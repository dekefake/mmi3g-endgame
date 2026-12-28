#ifndef MM_CLOCK_H
#define MM_CLOCK_H

struct mm_clock {
    int pad[4];
    long long *start;
    int pad1[2];
};

struct mm_clock_class {
    struct mm_clock *(*create)(void *arg);
    int (*destroy)(struct mm_clock *clk);
};

struct mm_clock_ops {
    int (*attach)(void *clk);
    int (*reset)(void *clk);
    int (*detach)(void *clk);
    int (*set)(void *clk, unsigned unit, long long v);
    long long (*time)(void *clk, unsigned unit);
    long long (*convert)(void *clk, unsigned from, long long v, unsigned to);
};

extern struct mm_clock_class default_clock __asm__("d_082c4794");
extern struct mm_clock_ops default_clock_ops __asm__("d_082c479c");

#endif
