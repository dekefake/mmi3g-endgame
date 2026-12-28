/* asmtree-cflags: -O0 -fomit-frame-pointer */
/* asmtree-syms: memset=0x08045954 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Resume=0x082958a0 _Unwind_SjLj_Unregister=0x082952a0 */
__asm__(".set _ZN7nv_syncC1Ev, FUN_080634b0\n.set _ZN7nv_syncD1Ev, FUN_08063508\n.set _ZN7nv_sync4waitEi, FUN_08077a20");

struct dbg {
    char pad[0x38];
    int verbose;
};

#define DBG ((volatile struct dbg *)0x08380734)
#define DBG_TIME ((long *)0x083807f8)

#define TRACE0(fmt) \
    if (DBG->verbose > 0) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self()); \
    else \
        DBG->verbose = DBG->verbose

#define TRACE(fmt, ...) \
    if (DBG->verbose > 0) \
        printf(fmt, ctime((*DBG_TIME = time(0), DBG_TIME)) + 11, pthread_self(), __VA_ARGS__); \
    else \
        DBG->verbose = DBG->verbose

struct nv_sync {
    nv_sync();
    ~nv_sync();
    int wait(int hr);
    int x0;
    char mutex[8];
    char cond[8];
};

struct dp_event {
    int code;
    int x4;
    int x8;
    int xc;
};

struct dp_nav {
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8();
    virtual int prev(nv_sync *s);
    virtual int top(nv_sync *s);
    virtual int next(nv_sync *s);
    virtual int set_speed(int speed, nv_sync *s);
    virtual int frame_advance(nv_sync *s);
    virtual int frame_reverse(nv_sync *s);
    virtual int resume(nv_sync *s);
    virtual int cursor_up(nv_sync *s);
    virtual int cursor_down(nv_sync *s);
    virtual int cursor_left(nv_sync *s);
    virtual int cursor_right(nv_sync *s);
    virtual int enter(nv_sync *s);
    virtual void v21(), v22();
    virtual int pause_on(nv_sync *s);
    virtual int pause_off(nv_sync *s);
    virtual void v25(), v26(), v27(), v28(), v29(), v30(), v31(), v32(), v33(), v34(), v35(), v36(), v37(), v38(), v39(), v40(), v41(), v42();
    virtual int menu(int id, nv_sync *s);
};

struct dp_nav_src {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual dp_nav *get();
};

struct DPlayer {
    char pad[12];
    void *m_nav;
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
    char pad0[0x84 - 0x30];
    void *player;
    char pad1[0x1a8 - 0x88];
    unsigned play_state;
    char pad2[0x1f0 - 0x1ac];
    int pml_wait;
};

extern const char src_file[] __asm__("discplayer_map_error_src_file");
extern const char fmt_line[] __asm__("discplayer_map_error_fmt_line");
extern const char msg_stop_mutex[] __asm__("discplayer_stop_thread_stop_mutex");
extern const char msg_pml_wait[] __asm__("discplayer_command_pml_wait");
extern const char msg_iom_event[] __asm__("discplayer_shutdown_iom_event");

extern "C" {
namespace std {
int printf(const char *fmt, ...);
}
long time(long *t);
char *ctime(const long *t);
int pthread_self(void);
void *memset(void *d, int c, unsigned n) throw();
}
using std::printf;
int dp_mutex_lock(void *m, const char *name, const char *file, int line) __asm__("FUN_08077228");
int dp_mutex_unlock(void *m, const char *name) __asm__("FUN_08077348");
int nvptr_null(void **p) __asm__("FUN_08077788");
DPlayer *dp_player(void **p) __asm__("FUN_08077c98");
dp_nav_src *nvptr_deref(void **p) __asm__("FUN_080776ec");
int nv_failed(int r) throw() __asm__("FUN_0804f7ec");
int dp_map_error(unsigned hr) __asm__("FUN_08063e20");
void graph_error(void *h, struct dp_event *e, const char *msg, ...) __asm__("FUN_0807c5e0");
const char *nv_strerror(int r) __asm__("FUN_080bbbc0");
void nv_emit(void *owner, int what, void *data, int len) __asm__("FUN_0807b580");

int dp_button(struct iom_graph *gr, unsigned button) __asm__("FUN_0806fa08");

int dp_button(struct iom_graph *gr, unsigned button)
{
    int r = 0;
    struct dp_event ev;
    int hr;
    dp_nav *n;

    memset(&ev, 0, 16);
    dp_mutex_lock(gr->stop_mutex, msg_stop_mutex, src_file, 2103);
    if (nvptr_null(&gr->player) || gr->play_state <= 1) {
        ev.code = 0x20002;
        graph_error(gr->err_handle, &ev, "DVD must be in play state to receive control commands.");
        dp_mutex_unlock(gr->stop_mutex, msg_stop_mutex);
        return -1;
    }
    if (gr->pml_wait) {
        ev.code = 0x30003;
        graph_error(gr->err_handle, &ev, msg_pml_wait);
        dp_mutex_unlock(gr->stop_mutex, msg_stop_mutex);
        return -1;
    }
    hr = 0;
    n = nvptr_deref(&dp_player(&gr->player)->m_nav)->get();
    nv_sync sync;
    switch (button) {
    case 0:
        TRACE(fmt_line, "MM_BUTTON_NEXT");
        hr = sync.wait(n->next(&sync));
        break;
    case 1:
        TRACE(fmt_line, "MM_BUTTON_PREV");
        hr = sync.wait(n->prev(&sync));
        break;
    case 2:
        TRACE(fmt_line, "MM_BUTTON_TOP");
        hr = sync.wait(n->top(&sync));
        break;
    case 3:
        TRACE(fmt_line, "MM_BUTTON_CURSOR_LEFT");
        hr = sync.wait(n->cursor_left(&sync));
        break;
    case 4:
        TRACE(fmt_line, "MM_BUTTON_CURSOR_RIGHT");
        hr = sync.wait(n->cursor_right(&sync));
        break;
    case 5:
        TRACE(fmt_line, "MM_BUTTON_CURSOR_UP");
        hr = sync.wait(n->cursor_up(&sync));
        break;
    case 6:
        TRACE(fmt_line, "MM_BUTTON_CURSOR_DOWN");
        hr = sync.wait(n->cursor_down(&sync));
        break;
    case 7:
        TRACE(fmt_line, "MM_BUTTON_ENTER");
        hr = sync.wait(n->enter(&sync));
        break;
    case 8:
        TRACE(fmt_line, "MM_BUTTON_RETURN");
        hr = sync.wait(n->resume(&sync));
        break;
    case 9:
        TRACE(fmt_line, "MM_BUTTON_GROUP");
        break;
    case 10:
        TRACE(fmt_line, "MM_BUTTON_MENU_TITLE");
        sync.wait(n->set_speed(0x10000, &sync));
        hr = sync.wait(n->menu(2, &sync));
        break;
    case 11:
        TRACE(fmt_line, "MM_BUTTON_MENU_ROOT");
        sync.wait(n->set_speed(0x10000, &sync));
        hr = sync.wait(n->menu(3, &sync));
        break;
    case 14:
        TRACE(fmt_line, "MM_BUTTON_MENU_SUBTITLE");
        sync.wait(n->set_speed(0x10000, &sync));
        hr = sync.wait(n->menu(4, &sync));
        break;
    case 12:
        TRACE(fmt_line, "MM_BUTTON_MENU_AUDIO");
        sync.wait(n->set_speed(0x10000, &sync));
        hr = sync.wait(n->menu(5, &sync));
        break;
    case 13:
        TRACE(fmt_line, "MM_BUTTON_MENU_ANGLE");
        sync.wait(n->set_speed(0x10000, &sync));
        hr = sync.wait(n->menu(6, &sync));
        break;
    case 15:
        TRACE(fmt_line, "MM_BUTTON_MENU_PIT");
        sync.wait(n->set_speed(0x10000, &sync));
        hr = sync.wait(n->menu(7, &sync));
        break;
    case 19:
        TRACE(fmt_line, "MM_BUTTON_REPEAT_OFF");
        break;
    case 20:
        TRACE(fmt_line, "MM_BUTTON_CHAPTER");
        break;
    case 21:
        TRACE(fmt_line, "MM_BUTTON_REPEATE_TITLE");
        break;
    case 22:
        TRACE(fmt_line, "MM_BUTTON_REPEAT_DISK");
        break;
    case 16:
        TRACE(fmt_line, "MM_BUTTON_REPEAT_AB_OFF");
        break;
    case 17:
        TRACE(fmt_line, "MM_BUTTON_REPEAT_AB_POINT_A");
        break;
    case 18:
        TRACE(fmt_line, "MM_BUTTON_REPEAT_AB_POINT_B");
        break;
    case 27:
        TRACE0("%.8s  (( %d )) MM_BUTTON_PLAY == ");
    case 23:
        TRACE(fmt_line, "MM_BUTTON_RESUME");
        hr = sync.wait(n->resume(&sync));
        break;
    case 24:
        TRACE(fmt_line, "MM_BUTTON_FRAME_ADVANCE");
        hr = sync.wait(n->frame_advance(&sync));
        break;
    case 25:
        TRACE(fmt_line, "MM_BUTTON_FRAME_REVERSE");
        hr = sync.wait(n->frame_reverse(&sync));
        break;
    case 26:
        TRACE(fmt_line, "MM_BUTTON_PAUSE");
        if (gr->play_state == 4) {
            TRACE(fmt_line, "Pause: ON -- Paused");
            hr = sync.wait(n->pause_on(&sync));
            TRACE(fmt_line, msg_iom_event);
            nv_emit(gr->owner, 4, 0, 0);
        } else if (gr->play_state == 2) {
            TRACE(fmt_line, "Pause: OFF -- Playing");
            hr = sync.wait(n->pause_off(&sync));
            gr->play_state = 4;
            TRACE(fmt_line, msg_iom_event);
            nv_emit(gr->owner, 4, 0, 0);
        }
        break;
    }
    if (nv_failed(hr)) {
        ev.code = dp_map_error(hr);
        graph_error(gr->err_handle, &ev, "Button command failed: %s", nv_strerror(hr));
        r = -1;
    }
    dp_mutex_unlock(gr->stop_mutex, msg_stop_mutex);
    return r;
}
