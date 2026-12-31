const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int priority;
        void *stack;
        unsigned int stack_size;
        int stack_segment;
        void *environment;
        const char *name;
        unsigned short exit_flag;
        unsigned short init_stack_flag;
    } data;
    unsigned char pad[4];
} cinit_tsk_attrs = {
    28U,
    0x8081cd48U,
    {
        .name = (const char *)0x80859ee3U,
        .exit_flag = 1,
        .init_stack_flag = 1,
    },
};
