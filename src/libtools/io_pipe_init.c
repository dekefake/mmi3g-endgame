typedef int (*IoFn)(void);

typedef struct IoPH {
    IoFn fn[5];
    char p20[168];
    char pipe[4];
} IoPH;

extern int io_pipe_read(void) __attribute__((visibility("hidden")));
extern int io_pipe_write(void) __attribute__((visibility("hidden")));
extern int io_stub1(void) __attribute__((visibility("hidden")));
extern int io_stub2(void) __attribute__((visibility("hidden")));
extern int io_stub3(void) __attribute__((visibility("hidden")));
extern int io_init(IoPH *h, int mode, int arg);
extern int StarRec_PAL_PipeCreate(void *p, void *name, int mode);
extern void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
extern void internStarRec_PAL_free(void *p);

int io_pipe_init(IoPH **out, void *name, int mode, int arg);

int io_pipe_init(IoPH **out, void *name, int mode, int arg)
{
    int dir = 1;
    int rc = 0;
    IoPH *h;

    if (out == 0)
        rc = 2;
    else if (name == 0)
        rc = 2;
    else {
        switch (mode) {
        case 0:
        case 1:
            dir = 0;
            break;
        case 3:
        case 4:
            dir = 1;
            break;
        default:
            rc = 2;
        }
        if (rc == 0) {
            h = internStarRec_PAL_calloc(0xc0, 1);
            if (h == 0)
                rc = 10;
            else {
                *out = h;
                h->fn[0] = io_pipe_read;
                h->fn[1] = io_pipe_write;
                h->fn[2] = io_stub1;
                h->fn[3] = io_stub2;
                h->fn[4] = io_stub3;
                if (StarRec_PAL_PipeCreate(h->pipe, name, dir) != 0)
                    rc = 10;
                else if ((rc = io_init(*out, mode, arg)) != 0) {
                    internStarRec_PAL_free(h);
                    *out = 0;
                }
            }
        }
    }
    return rc;
}
