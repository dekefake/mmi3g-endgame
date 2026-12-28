/* asmtree-cflags: -O0 -fomit-frame-pointer */
struct graph_err {
    int code;
    int a;
    int b;
    int c;
};

struct iom_graph {
    int x0;
    int x4;
    unsigned long long track;
    void *owner;
    void *err_handle;
    char gr_mutex[8];
    char event_mutex[8];
    char stop_mutex[8];
    char pad[0x1f0 - 48];
    int pml_wait;
};

extern const char src_file[] __asm__("discplayer_map_error_src_file");
extern const char msg_stop_mutex[] __asm__("discplayer_stop_thread_stop_mutex");
extern const char discplayer_command_pml_wait[] = "DVD waiting for Tmp PML response.";

int dp_mutex_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08077228");
int dp_mutex_unlock(void *m, const char *name) __asm__("FUN_08077348");
void graph_error(void *h, struct graph_err *e, const char *msg) __asm__("FUN_0807c5e0");
int dp_command(struct iom_graph *g, void *cmd, int wait) __asm__("FUN_0806f260");

int discplayer_command(struct iom_graph *g, void *cmd) __asm__("FUN_0806f954");

int discplayer_command(struct iom_graph *g, void *cmd)
{
    int r;
    struct graph_err err;

    dp_mutex_lock(g->stop_mutex, msg_stop_mutex, src_file, 2087);
    if (g->pml_wait) {
        err.code = 0x30003;
        graph_error(g->err_handle, &err, discplayer_command_pml_wait);
        dp_mutex_unlock(g->stop_mutex, msg_stop_mutex);
        return -1;
    }
    r = dp_command(g, cmd, 1);
    dp_mutex_unlock(g->stop_mutex, msg_stop_mutex);
    return r;
}
