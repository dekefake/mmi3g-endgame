extern void HOSTopen(void);
extern void HOSTclose(void);
extern void HOSTread(void);
extern void HOSTwrite(void);
extern void HOSTlseek(void);
extern void HOSTunlink(void);
extern void HOSTrename(void);

const struct {
    unsigned int size;
    unsigned int address;
    struct {
        char name[9];
        unsigned short flags;
        void (*open)(void);
        void (*close)(void);
        void (*read)(void);
        void (*write)(void);
        void (*lseek)(void);
        void (*unlink)(void);
        void (*rename)(void);
    } data;
} cinit_host_device = {
    40U,
    0x8081bd20U,
    {
        "",
        0x0002,
        HOSTopen,
        HOSTclose,
        HOSTread,
        HOSTwrite,
        HOSTlseek,
        HOSTunlink,
        HOSTrename,
    },
};
