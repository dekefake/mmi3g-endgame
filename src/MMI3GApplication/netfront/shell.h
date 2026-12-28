#ifndef NETFRONT_SHELL_H
#define NETFRONT_SHELL_H

struct Engine;
struct NetRequest;
struct Shell;
struct ShellEvent;
struct ShellHooks;
struct Download;
struct Element;
struct Frame;
struct History;
struct Resource;
struct ShellBlock;

struct TextRef;
struct Pool;
struct TextRef *TextRef_retain(struct TextRef *text) __asm__("FUN_08b8f718");
void TextRef_release(struct TextRef *text) __asm__("FUN_08b03ec4");
char *TextRef_lock(struct TextRef *text) __asm__("FUN_08b03f08");
void TextRef_unlock(struct TextRef *text) __asm__("FUN_08b03f30");
int TextRef_length(struct TextRef *text) __asm__("FUN_08b8f848");
char *Handle_lock(void *handle) __asm__("FUN_08b03e80");
void Handle_unlock(void *handle) __asm__("FUN_08b03ea8");

void *nfAlloc(int size) __asm__("FUN_08b04b38");
void *nfAllocZeroed(int size) __asm__("FUN_08b04ad4");
void nfFree(void *memory) __asm__("FUN_08b03e10");
unsigned int nfTicks(void) __asm__("FUN_08f8dd54");

char *nfMemset(void *target, int value, int size) __asm__("FUN_08a68268");
char *nfMemcpy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
int nfStrlen(const char *text) __asm__("FUN_08a69288");
char *nfStrcat(char *target, const char *text) __asm__("FUN_08a69350");
char *nfStrncat(char *target, const char *text, int size) __asm__("FUN_08a693e0");
int nfEqual(const char *a, int aSize, const char *b, int bSize) __asm__("FUN_08a68cf8");
int nfEqualNoCase(const char *a, int aSize, const char *b, int bSize) __asm__("FUN_08a68d70");
int nfStartsWith(const char *text, int size, const char *prefix) __asm__("FUN_08a68d34");
int nfStartsWithNoCase(const char *text, int size, const char *prefix) __asm__("FUN_08a68db8");
int nfHasPrefix(const char *text, int size, const char *prefix) __asm__("FUN_08a68e34");
char *Pool_lock(struct Pool *pool, int item, int mode) __asm__("FUN_08b04cc8");
char *Pool_peek(struct Pool *pool, int item) __asm__("FUN_08b04d18");

#define POOL_UNLOCK(pool, item) Handle_unlock((pool)->m_chunks[((item) >> 12) & 0xfffff])

struct ShellTimer {
    void (*m_callback)(void *);
    void *m_arg;
    int m_interval;
    unsigned int m_start;
};

struct ShellPage {
    int m_id;
    struct ShellPage *m_next;
    char m_pad8[4];
    int m_optionBits;
    char m_pad10[4];
    int m_state;
    struct Download *m_download;
    struct Download *m_url;
    int m_zoom;
    char m_pad24[4];
    int m_progress;
    char m_pad2c[4];
    int m_isMarked;
    int m_kind;
    char m_pad38[4];
    int m_rect[4];
};

struct ShellRequest {
    struct ShellRequest *m_next;
    char m_pad4[8];
    struct NetRequest *m_net;
};

struct ShellOps {
    void *m_op0;
    int (*m_pageAdded)(struct ShellPage *page);
    int (*m_pageRemoved)(struct ShellPage *page);
    void *m_op3;
    void *m_op4;
    void *m_op5;
    int (*m_queryProgress)(struct Shell *shell, struct Frame *frame, int *progress);
    char m_pad1c[8];
    int (*m_isErrorStatus)(struct Shell *shell, const char *status);
    int (*m_runTimers)(struct Shell *shell);
    void *m_op11;
    void *m_op12;
    void (*m_showDialog)(struct Shell *shell, int title, int text, int type, int flag, int value);
    void *m_op14;
    void (*m_hooksChanged)(struct Shell *shell, struct ShellHooks *hooks);
    void *m_op16;
    void *m_op17;
    void *m_op18;
    void *m_op19;
    int (*m_event20)(struct Shell *shell, int id, int first, int second, int value);
    int (*m_event21)(struct Shell *shell, int id, int first, int second, int value);
    int (*m_event22)(struct Shell *shell, int id, int first, int second, int value);
    void *m_op23;
};

struct DialogText {
    int m_kind;
    int m_type;
    unsigned int m_flags;
    int m_default;
    int m_title;
    int m_text;
};

struct ShellDialog {
    char m_pad0[16];
    struct DialogText m_text;
};

struct ShellHooks {
    char m_pad0[48];
    int (*m_before[10])(int event, struct ShellEvent *data);
    int (*m_after[10])(int event, struct ShellEvent *data);
};

struct ShellEvent {
    char m_pad0[4];
    struct Engine *m_engine;
    char m_pad8[4];
    int m_id;
    char m_pad10[12];
    int m_type;
    char m_pad20[4];
    int m_value;
    char m_pad28[4];
    int m_first;
    int m_second;
};

struct Shell {
    struct Engine *m_engine;
    int m_scheduler[10];
    int m_poster[3];
    int (*m_addTimer)(struct Shell *shell, int interval, void (*callback)(void *), void *arg);
    int (*m_removeTimer)(struct Shell *shell, int id);
    struct Shell *m_owner;
    struct ShellTimer m_timers[34];
    struct ShellBlock *m_free;
    struct ShellBlock *m_used;
    int m_width;
    int m_height;
    struct TextRef *m_homeUrl;
    struct TextRef *m_basePath;
    struct TextRef *m_textRef27c;
    int m_state;
    int m_value284;
    struct TextRef *m_textRef288;
    struct TextRef *m_textRef28c;
    void *m_value290;
    void *m_value294;
    void *m_value298;
    void *m_value29c;
    void *m_value2a0;
    int m_runMode;
    int m_isQuitting;
    struct ShellDialog *m_dialog;
    char m_pad2b0[48];
    struct ShellPage *m_pages;
    struct ShellRequest *m_requests;
    char m_pad2e8[4];
    int m_observer[13];
    int m_defaultKind;
    char m_pad324[8];
    int (*m_initScheduler)(struct Engine *engine, struct Shell *shell);
    void *m_callback330;
    struct ShellOps *m_ops;
    int m_zoom;
    int m_savedValue;
    struct ShellHooks *m_hooks;
    int (*m_before[10])(int event, struct ShellEvent *data);
    int (*m_after[10])(int event, struct ShellEvent *data);
    int m_value394;
    int (*m_openFrame)(int, int, struct Engine *, int, int, int, int, int);
    int (*m_closeFrame)(int);
    int (*m_openWindow)(int, int, struct Engine *, int, int, int, int, int);
    int (*m_closeWindow)(int);
    int m_poster2[3];
    int (*m_readBody)(struct Shell *shell, int id, int offset, char **data, int *size);
    void (*m_bodyDone)(struct Shell *shell, int id, int result);
    void (*m_navigate)(struct History *history, struct Element *element, int mode);
    int m_hasLoader;
    void *m_loaderArg;
    void *m_loaderPool;
    void *m_loader;
    char m_pad3d0[8];
    int m_plugins[4];
};

struct Pool {
    void **m_chunks;
    char m_pad4[12];
    short m_dataOffset;
    char m_pad12[2];
};

struct EditState {
    char m_pad0[32];
    unsigned int m_flags;
};

struct Frame {
    char m_pad0[4];
    unsigned int m_flags;
    char m_pad8[152];
    struct Element *m_root;
    char m_pada4[80];
    struct Element *m_lastFocus;
    struct Element *m_focus;
    struct Element *m_nextFocus;
    char m_pad100[5064];
    struct EditState m_edit;
    char m_pad14ec[540];
    int m_savedY;
    char m_pad170c[36];
    int m_id;
};

struct Element {
    char m_pad0[128];
    struct Resource **m_resource;
};

struct Engine *Shell_engine(struct Shell *shell) __asm__("FUN_089f75ae");
struct Shell *Shell_fromEngine(struct Engine *engine) __asm__("FUN_089f878c");
int Shell_addTimer(struct Shell *shell, int interval, void (*callback)(void *), void *arg) __asm__("FUN_089f752c");
struct ShellPage *Shell_findPage(struct Shell *shell, int id) __asm__("FUN_089f77d8");
void Shell_clearPageMarks(struct Shell *shell) __asm__("FUN_089f7800");
void Shell_defaultRect(int *rect, struct TextRef **home) __asm__("FUN_089f86b0");
int Shell_state(struct Shell *shell) __asm__("FUN_089fb9bc");
void Shell_setState(struct Shell *shell, int state) __asm__("FUN_089fb8cc");
void Shell_wakeUp(void *shell) __asm__("FUN_089f74fc");

#endif
