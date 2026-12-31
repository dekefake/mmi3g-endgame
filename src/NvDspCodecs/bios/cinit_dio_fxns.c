extern void dio_close(void);
extern void dio_ctrl(void);
extern void dio_idle(void);
extern void dio_issue(void);
extern void dio_open(void);
extern void dio_ready(void);
extern void dio_reclaim(void);

const struct {
    unsigned int size;
    unsigned int address;
    struct {
        void (*close)(void);
        void (*ctrl)(void);
        void (*idle)(void);
        void (*issue)(void);
        void (*open)(void);
        void (*ready)(void);
        void (*reclaim)(void);
    } data;
    unsigned char pad[4];
} cinit_dio_fxns = {
    28U,
    0x8081d20cU,
    {
        .close = dio_close,
        .ctrl = dio_ctrl,
        .idle = dio_idle,
        .issue = dio_issue,
        .open = dio_open,
        .ready = dio_ready,
        .reclaim = dio_reclaim,
    },
};
