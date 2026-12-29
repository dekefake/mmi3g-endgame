/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct Trace {
    int m_module;
};

struct Trail {
    char m_pad0[1900];
    char m_route[4];
    char m_pad770[420];
    void *m_navigation;
    char m_pad918[2164];
    int m_first;
    int m_last;
    char m_pad1194[1548];
    char m_isShown;
    char m_pad17a1[3];
    char m_bounds[4];
};

struct Map {
    char m_pad0[656];
    char m_scroller[100];
    char m_browser[4];
    char m_pad2f8[1148];
    int m_state;
    char m_pad778[8];
    int m_speed;
};

struct Window {
    char m_pad0[728];
    char m_listener[4];
    char m_pad2dc[384];
    void *m_service;
    char m_pad460[104];
    int m_isRequested;
};

extern char traceNextSegment[] __asm__("d_09ce0584");
extern char textNext[] __asm__("s_0955e730");
extern char tracePreviousSegment[] __asm__("d_09ce0578");
extern char textPrevious[] __asm__("s_0955e794");
extern char traceRouteGuidance[] __asm__("d_09ce0930");
extern char textStartGuidance[] __asm__("s_09564ec8");
extern char traceTmcWindow[] __asm__("d_09ce1690");
extern char textWindow[] __asm__("s_0957b5bc");
extern char textMessage[] __asm__("s_0957b560");

void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
int isTraced(struct Trace *trace, int level) __asm__("FUN_080796b0");
void traceInfo(struct Trace *trace, const char *format, ...) __asm__("FUN_08079b9c");
void scrollRoute(char *scroller, int speed, const int *mode, int isForward, int option) __asm__("FUN_08560768");
void selectNextSegment(char *browser) __asm__("FUN_0856c428");
void selectPreviousSegment(char *browser) __asm__("FUN_0856c4cc");
void showRoute(void *first, void *second, int from, int to, char isShown, char *bounds, int unused, int option) __asm__("FUN_09028c98");
int startGuidance(void *navigation, char *route, int index) __asm__("FUN_08177218");
void traceLog(struct Trace *trace, const char *format, ...) __asm__("FUN_08079ddc");
const int *codeAt(const void *list, int index) __asm__("FUN_080d3950");
int requestWindow(void *service, void *listener, int size, int offset, const void *codes, int option) __asm__("FUN_090721b4");

void requestNextSegment(struct Map *map) __asm__("FUN_08561b08");
void requestPreviousSegment(struct Map *map) __asm__("FUN_08561ba8");
void requestGuidanceStart(struct Trail *trail, const int *index) __asm__("FUN_085716ec");
void requestTmcWindow(struct Window *window, const int *size, const int *offset, const int *codes) __asm__("FUN_085ad82c");

void requestNextSegment(struct Map *map)
{
    struct Trace trace;
    int mode;
    traceEnter(&trace, traceNextSegment);
    if (map->m_state == 5) {
        if (isTraced(&trace, 64))
            traceInfo(&trace, textNext, map->m_speed);
        mode = 3;
        scrollRoute(map->m_scroller, map->m_speed, &mode, 1, 0);
    } else {
        selectNextSegment(map->m_browser);
    }
    traceLeave(&trace);
}

void requestPreviousSegment(struct Map *map)
{
    struct Trace trace;
    int mode;
    traceEnter(&trace, tracePreviousSegment);
    if (map->m_state == 5) {
        if (isTraced(&trace, 64))
            traceInfo(&trace, textPrevious, -map->m_speed);
        mode = 3;
        scrollRoute(map->m_scroller, -map->m_speed, &mode, 0, 0);
    } else {
        selectPreviousSegment(map->m_browser);
    }
    traceLeave(&trace);
}

void requestGuidanceStart(struct Trail *trail, const int *index)
{
    struct Trace trace;
    traceEnter(&trace, traceRouteGuidance);
    if (isTraced(&trace, 64))
        traceInfo(&trace, textStartGuidance, *index);
    showRoute(0, 0, trail->m_first, trail->m_last, trail->m_isShown, trail->m_bounds, 0, 0);
    startGuidance(trail->m_navigation, trail->m_route, *index);
    traceLeave(&trace);
}

void requestTmcWindow(struct Window *window, const int *size, const int *offset, const int *codes)
{
    struct Trace trace;
    void *listener;
    traceEnter(&trace, traceTmcWindow);
    traceLog(&trace, textWindow, *size, *offset);
    if (*codes)
        traceLog(&trace, textMessage, *codeAt(codes, 0));
    window->m_isRequested = 1;
    listener = window ? window->m_listener : 0;
    requestWindow(window->m_service, listener, *size, *offset, codes, 1);
    traceLeave(&trace);
}
