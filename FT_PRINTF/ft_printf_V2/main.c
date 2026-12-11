
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <limits.h>
#include <stdint.h>
#include <stdlib.h>
#include <signal.h>
#include "ft_printf.h"

static int saved_stdout;

#define NORMAL(fmt, ...) do { \
    int o = printf(fmt, __VA_ARGS__); \
    int m = ft_printf(fmt, __VA_ARGS__); \
    fprintf(stderr, "\n[RETURN] libc=%d mine=%d %s\n", \
        o, m, o == m ? "PASS" : "FAIL"); \
} while (0)

#define CLOSED(fmt, ...) do { \
    int o, m; \
    fflush(stdout); \
    close(1); \
    o = printf(fmt, __VA_ARGS__); \
    fflush(stdout); \
    dup2(saved_stdout, 1); \
    clearerr(stdout); \
    close(1); \
    m = ft_printf(fmt, __VA_ARGS__); \
    dup2(saved_stdout, 1); \
    clearerr(stdout); \
    fprintf(stderr, "\n[CLOSED] %s\nlibc=%d mine=%d %s\n", \
        fmt, o, m, o == m ? "PASS" : "FAIL"); \
} while (0)

#define FULL(fmt, ...) do { \
    int fd = open("/dev/full", O_WRONLY); \
    int o, m; \
    fflush(stdout); \
    dup2(fd, 1); \
    close(fd); \
    o = printf(fmt, __VA_ARGS__); \
    fflush(stdout); \
    dup2(saved_stdout, 1); \
    clearerr(stdout); \
    fd = open("/dev/full", O_WRONLY); \
    dup2(fd, 1); \
    close(fd); \
    m = ft_printf(fmt, __VA_ARGS__); \
    dup2(saved_stdout, 1); \
    clearerr(stdout); \
    fprintf(stderr, "\n[/DEV/FULL] %s\nlibc=%d mine=%d %s\n", \
        fmt, o, m, o == m ? "PASS" : "FAIL"); \
} while (0)

int main(void)
{
    saved_stdout = dup(1);
    setvbuf(stdout, NULL, _IONBF, 0);

    fprintf(stderr, "\n========== NORMAL TESTS ==========\n");

    NORMAL("%s%p", "hello", NULL);
    NORMAL("%s%p", "", NULL);
    NORMAL("%c%p", '\0', NULL);
    NORMAL("%d%p", INT_MIN, NULL);
    NORMAL("%p%s", (void *)NULL, "hello");
    NORMAL("%s%d%s%p", "A", 42, "B", (void *)0);
    NORMAL("%u%x%X", UINT_MAX, UINT_MAX, UINT_MAX);
    NORMAL("%c%c%c", 'A', '\0', 'Z');
    NORMAL("%d%d%d%d", INT_MIN, -1, 0, INT_MAX);
    NORMAL("%p%p%p",
        (void *)0, (void *)1, (void *)&saved_stdout);

    fprintf(stderr, "\n========== CLOSED FD TESTS ==========\n");

    CLOSED("%s%p", "hello", (void *)NULL);
    CLOSED("%p%s", (void *)NULL, "hello");
    CLOSED("%s%p", "", (void *)NULL);
    CLOSED("%c%p", '\0', (void *)NULL);
    CLOSED("%d%p", INT_MIN, (void *)NULL);
    CLOSED("%p%d", (void *)NULL, INT_MAX);
    CLOSED("%s%d%s%p", "A", 42, "B", (void *)NULL);
    CLOSED("%c%s%d%i%u%x%X%p%%",
        'A', "hello", -42, INT_MIN, UINT_MAX,
        255u, 255u, (void *)NULL);

    CLOSED("%s%s%s%s%s",
        "one", "two", "three", "four", "five");

    CLOSED("%d%d%d%d%d",
        INT_MIN, -1, 0, 1, INT_MAX);

    CLOSED("%u%u%u%u",
        0u, 1u, UINT_MAX, UINT_MAX - 1);

    CLOSED("%x%X%x%X",
        0u, UINT_MAX, 255u, 255u);

    CLOSED("%c%c%c%c%c",
        'a', 'b', '\0', 'd', 'e');

    fprintf(stderr, "\n========== /DEV/FULL TESTS ==========\n");

    FULL("%s%p", "hello", (void *)NULL);
    FULL("%p%s", (void *)NULL, "hello");
    FULL("%s%d%s%p", "A", 42, "B", (void *)NULL);
    FULL("%c%s%d%i%u%x%X%p%%",
        'A', "hello", -42, INT_MIN, UINT_MAX,
        255u, 255u, (void *)NULL);

    FULL("%s%s%s%s%s",
        "one", "two", "three", "four", "five");

    FULL("%d%d%d%d%d",
        INT_MIN, -1, 0, 1, INT_MAX);

    fprintf(stderr, "\n========== FINISHED ==========\n");

    close(saved_stdout);
    return 0;
}

//[/DEV/FULL] %s%s%s%s%s
//libc=-1 mine=19 FAIL
//[/DEV/FULL] %s%p
//libc=-1 mine=4 FAIL
//[CLOSED] %s%s%s%s%s
//libc=-1 mine=19 FAIL
//[CLOSED] %d%p
//libc=-1 mine=10 FAIL
//[CLOSED] %s%p
//libc=-1 mine=4 FAIL