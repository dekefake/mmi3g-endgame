#ifndef NETFRONT_BROWSER_H
#define NETFRONT_BROWSER_H

#include "shell.h"

struct Browser;
struct Page;
struct View;

struct Scroller {
    int m_kind;
};

struct Window {
    char m_pad0[1856];
    struct Scroller *m_scroller;
};

struct NodeList {
    int m_count;
    char m_pad4[32];
};

struct Page {
    int m_id;
    struct View *m_view;
    struct Browser **m_browser;
    int m_node;
    int m_state;
    char m_pad14[4];
    int m_zoom;
    int m_isLoading;
};

struct Browser {
    int m_id;
    char m_pad4[28];
    int m_width;
    int m_height;
    void (*m_free)(void *memory);
    void *(*m_alloc)(int size);
    char m_pad30[4];
    int (*m_beforeDialog)(struct Browser **browser, void *owner, struct ShellDialog *dialog, struct DialogReply *reply);
    int (*m_afterDialog)(struct Browser **browser, void *owner, struct ShellDialog *dialog, struct DialogReply *reply);
    int m_owner;
    char m_pad40[8];
    void (*m_focusMoved)(void *owner, struct Page **from, struct Page **to);
    void *m_focusOwner;
    void (*m_scrolled)(struct Page **page, void *owner, int a, int b, int c, int d);
    void *m_scrollOwner;
    char m_pad58[8];
    void (*m_drawn)(void *owner, int a);
    void *m_drawOwner;
    struct Page **m_page;
    struct Shell *m_shell;
    int m_surface;
    int m_rect[4];
    void *m_memory;
    int m_isMemoryOwned;
    struct NodeList m_events;
    struct NodeList m_pages;
    char m_padd4[16];
    void (*m_historyMoved)(struct Browser **browser, void *owner, const char *a, const char *b, const char *c);
    void *m_historyOwner;
    void (*m_selectChanged)(struct Browser **browser, void *owner, void *event);
    void *m_selectOwner;
    int m_selectDepth;
    int (*m_onKey)(struct Browser **browser, void *owner, int key);
    void *m_keyOwner;
    int m_isClosing;
    void *m_history;
    void *m_firstHistory;
    void *m_config;
    void *m_downloads;
    void *m_plugins;
    int m_hasCache;
    int m_pendingResult;
    char m_pad120[208];
    struct Window m_window;
    char m_pad934[156];
    int m_unusedTail;
    char m_pad9d4[1044];
};

struct BrowserSettings {
    char m_pad0[4];
    int m_unused1;
    int m_mode;
    char m_padc[4];
    int m_bars;
    char m_pad14[8];
    int m_first;
    int m_second;
    char m_pad24[16];
    struct TextRef *m_text34;
    struct TextRef *m_text38;
    struct TextRef *m_text3c;
    struct TextRef *m_text40;
    char m_pad44[4];
    struct TextRef *m_text48;
    char m_pad4c[44];
    struct TextRef *m_text78;
    struct TextRef *m_text7c;
    struct TextRef *m_text80;
    struct TextRef *m_text84;
    struct TextRef *m_text88;
    char m_pad8c[8];
    int m_hasMode;
    char m_pad98[4];
    int m_hasBars;
    char m_pada0[8];
    int m_hasFirst;
    int m_hasSecond;
    char m_padb0[104];
};

struct Browser *Browser_lock(struct Browser **browser) __asm__("FUN_08b03e80");
void Browser_unlock(struct Browser **browser) __asm__("FUN_08b03ea8");
struct Page *Page_lock(struct Page **page) __asm__("FUN_08b03e80");
void Page_unlock(struct Page **page) __asm__("FUN_08b03ea8");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");

int NodeList_first(struct NodeList *list) __asm__("FUN_08a0d430");
int NodeList_next(struct NodeList *list, int node) __asm__("FUN_08a0d48c");
int NodeList_isEmpty(struct NodeList *list) __asm__("FUN_08a0d4bc");
void NodeList_get(struct NodeList *list, int node, void *value) __asm__("FUN_08a0d45c");
void NodeList_clear(struct NodeList *list) __asm__("FUN_08a0d400");

void BrowserSettings_init(struct BrowserSettings *settings, int mode) __asm__("FUN_08a009c8");
void BrowserSettings_clear(struct BrowserSettings *settings) __asm__("FUN_08a00cc4");
void Browser_applySettings(struct Browser **browser, void *engineSettings, struct BrowserSettings *settings)
    __asm__("FUN_08a01464");
void Browser_postKey(struct Browser **browser, int event, int x, int y, int width, int height, int a, int b)
    __asm__("FUN_08a0d1bc");
struct Page **Browser_findPage(struct Browser **browser, int id) __asm__("FUN_08a02088");

#endif
