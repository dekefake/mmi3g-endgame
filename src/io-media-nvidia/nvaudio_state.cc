/* asmtree-cflags: -gcc=q3.3 -O2 */
struct route {
    int id;
    int a;
    int b;
};

struct nv_trace {
    int x0;
    int x4;
    int level;
    int size;
    char *buf;
};

struct nv_global {
    int x0;
    int x4;
    int x8;
    int player[10];
    void *iolist;
    int verbose;
    int dsp_users;
    int dsp_busy;
};

struct render_mgr *render_mgr;
route nv_routes[5];
nv_global nv_global;
int dsp_mutex[2];
int dsp_cond[2];
int pml_mutex[2];
int pml_cond[2];
long mixer_trace_time;
long long nv_trace_guard;
long long nv_trace_mutex_guard;
nv_trace nv_trace_obj;
int nv_trace_mutex;
long nvaudio_trace_time;
int render_users;
int nvaudio_drives;
int id3_frame_ids[6];
int wstring_empty_rep[4];
long discplayer_trace_time;
int discplayer_spare;
