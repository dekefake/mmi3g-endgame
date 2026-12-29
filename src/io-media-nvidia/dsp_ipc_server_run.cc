/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-defer-pop */
/* asmtree-syms: malloc=0x08045300 free=0x08045e64 MsgReceive=0x08045b28 MsgReply=0x08045d98 */
extern "C" {
void *malloc(unsigned int n);
void free(void *p);
void *memcpy(void *d, const void *s, unsigned int n);
int close(int fd);
int munmap(void *p, unsigned int n);
int sem_wait(void *s);
struct name_attach_t {
    int dpp;
    int chid;
    int mntid;
};
name_attach_t *name_attach(void *dpp, const char *path, unsigned flags);
int name_detach(name_attach_t *a, unsigned flags);
int name_open(const char *name, int flags);
int name_close(int coid);
int MsgReceive(int chid, void *msg, int bytes, void *info);
int MsgReply(int rcvid, int status, const void *msg, int bytes);
int MsgSend(int coid, const void *smsg, int sbytes, void *rmsg, int rbytes);
int ConnectAttach(unsigned nd, int pid, int chid, unsigned index, int flags);
int ConnectDetach(int coid);
}

struct IpcMsg {
    int hdr[4];
    int cmd;
    char data[0x400];
};

struct IpcServer {
    int run;
    int chid;
    name_attach_t *attach;
    int x12;
};

struct ShmEntry {
    int fd;
    char *map;
    int ref;
    int x12;
    int x16;
    int x20;
    int *conn;
};

struct IpcSem {
    int x0;
    int x4;
    int x8;
    int sem[4];
};

typedef int (*IpcHandler)(int cmd, void *in, int inlen, void *out, int outlen, void *arg);

extern int shm_pid __asm__("shm_pid");
extern ShmEntry **shm_tab[] __asm__("dsp_shm_attach_shm_tab");

int ipc_send(int *c, int cmd, void *msg, int len, void *reply, int rlen) __asm__("FUN_08147b00");
int ipc_close(int *c) __asm__("FUN_08147c00");

struct ShmMsg {
    int pid;
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
};

int ipc_server_run(IpcServer *s, IpcHandler h, void *arg) __asm__("FUN_081478e0");
int ipc_server_run(IpcServer *s, IpcHandler h, void *arg)
{
    char info[48];
    int st;
    if (__builtin_expect(!s || !h, 0))
        return 0x80000000;
    s->run = 1;
    IpcMsg *in = (IpcMsg *)malloc(sizeof(IpcMsg));
    IpcMsg *out = (IpcMsg *)malloc(sizeof(IpcMsg));
    while (s->run) {
        int st = 0;
        int rcvid = MsgReceive(s->chid, in, sizeof(IpcMsg), info);
        if (rcvid != 0) {
        if (rcvid > 0) {
            if (__builtin_expect(in->cmd == -1, 0))
                s->run = st;
            else
                st = h(in->cmd, in->data, 0x400, out->data, 0x400, arg);
            MsgReply(rcvid, st, out, sizeof(IpcMsg));
        }
        }
    }
    free(in);
    free(out);
    return 0;
}
