/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhonebookPrio {
    int val;
    const char *name;
};

const struct PhonebookPrio prioTab[7] __asm__("d_0824c0bc") = {
    { 0, "THREAD_PRIO_LOW_LEVEL_3" },
    { 1, "THREAD_PRIO_LOW_LEVEL_2" },
    { 2, "THREAD_PRIO_LOW_LEVEL_1" },
    { 3, "THREAD_PRIO_NORMAL" },
    { 4, "THREAD_PRIO_HIGH_LEVEL_1" },
    { 5, "THREAD_PRIO_HIGH_LEVEL_2" },
    { 6, "THREAD_PRIO_HIGH_LEVEL_3" },
};
