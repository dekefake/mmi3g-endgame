/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo g_browserFontTrace __asm__("d_09cd9a50");
extern const char g_errFontMaxWidth[] __asm__("s_094f178c");
extern const char g_errFontDescent[] __asm__("s_094f17bc");
extern const char g_errFontAscent[] __asm__("s_094f17ec");
extern const char g_errFontHeight[] __asm__("s_094f181c");

int *browserFontLookupHandle(void *table, int idx) __asm__("FUN_0805f3e4");

struct IBrowserFontEngine {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int getFontHeight(int handle);
    virtual int getFontAscent(int handle);
    virtual int getFontDescent(int handle);
    virtual int getFontMaxWidth(int handle);
};

struct CBrowserFontMgr {
    char m_pad0[28];
    IBrowserFontEngine *m_engine;
    char m_pad1[4];
    int m_fontIndex;
    char m_pad2[8];
    char m_fontTable[4];
    int getFontMaxWidth() __asm__("FUN_083be4a8");
    int getFontDescent() __asm__("FUN_083be524");
    int getFontAscent() __asm__("FUN_083be5a0");
    int getFontHeight() __asm__("FUN_083be61c");
};

int CBrowserFontMgr::getFontMaxWidth()
{
    CHBTrace trace(&g_browserFontTrace);
    int r = 0;
    int id = m_fontIndex;
    if (id < 0) {
        trace.warning(g_errFontMaxWidth);
        return -1;
    }
    if (m_engine) {
        int *h = browserFontLookupHandle(m_fontTable, id);
        r = m_engine->getFontMaxWidth(*h);
    }
    return r;
}

int CBrowserFontMgr::getFontDescent()
{
    CHBTrace trace(&g_browserFontTrace);
    int r = -1;
    int id = m_fontIndex;
    if (id < 0) {
        trace.warning(g_errFontDescent);
        return -1;
    }
    if (m_engine) {
        int *h = browserFontLookupHandle(m_fontTable, id);
        r = m_engine->getFontDescent(*h);
    }
    return r;
}

int CBrowserFontMgr::getFontAscent()
{
    CHBTrace trace(&g_browserFontTrace);
    int r = -1;
    int id = m_fontIndex;
    if (id < 0) {
        trace.warning(g_errFontAscent);
        return -1;
    }
    if (m_engine) {
        int *h = browserFontLookupHandle(m_fontTable, id);
        r = m_engine->getFontAscent(*h);
    }
    return r;
}

int CBrowserFontMgr::getFontHeight()
{
    CHBTrace trace(&g_browserFontTrace);
    int r = -1;
    int id = m_fontIndex;
    if (id < 0) {
        trace.warning(g_errFontHeight);
        return -1;
    }
    if (m_engine) {
        int *h = browserFontLookupHandle(m_fontTable, id);
        r = m_engine->getFontHeight(*h);
    }
    return r;
}

extern const CHBTraceInfo g_browserFileReadTrace __asm__("d_09cd9c04");
extern const char g_msgFileRead[] __asm__("s_094f49a8");
extern const char g_errFileRead[] __asm__("s_094f49c8");
extern const CHBTraceInfo g_browserFileWriteTrace __asm__("d_09cd9bf8");
extern const char g_msgFileWrite[] __asm__("s_094f49e4");
extern const char g_errFileWrite[] __asm__("s_094f4a04");

int browserPosixRead(int fd, int buf, int len) __asm__("FUN_0804af98");
int browserPosixWrite(int fd, int buf, int len) __asm__("FUN_0804a72c");

struct CBrowserFileIO {
    int fileRead(int fd, int buf, int len) __asm__("FUN_083c6564");
    int fileWrite(int fd, int buf, int len) __asm__("FUN_083c65e0");
};

int CBrowserFileIO::fileRead(int fd, int buf, int len)
{
    CHBTrace trace(&g_browserFileReadTrace);
    trace.info(g_msgFileRead, buf, len);
    int r = browserPosixRead(fd, buf, len);
    if (r < 0) {
        r = -1;
        trace.warning(g_errFileRead);
    }
    return r;
}

int CBrowserFileIO::fileWrite(int fd, int buf, int len)
{
    CHBTrace trace(&g_browserFileWriteTrace);
    trace.info(g_msgFileWrite, buf, len);
    int r = browserPosixWrite(fd, buf, len);
    if (r < 0) {
        r = -1;
        trace.warning(g_errFileWrite);
    }
    return r;
}

extern const char g_paneStateDocStart[] __asm__("s_094eeb8c");
extern const char g_paneStateDocChange[] __asm__("s_094eeba0");
extern const char g_paneStateDocDone[] __asm__("s_094eebb4");
extern const char g_paneStateUnknown[] __asm__("s_094eebc8");
extern const char g_winStateDocStart[] __asm__("s_094eebdc");
extern const char g_winStateDocNetRead[] __asm__("s_094eebf0");
extern const char g_winStateDocDone[] __asm__("s_094eec04");
extern const char g_winStateUnknown[] __asm__("s_094eec18");

struct CBrowserStateFormatter {
    const char *paneStateToString(int state) __asm__("FUN_083b373c");
    const char *winStateToString(int state) __asm__("FUN_083b3774");
};

const char *CBrowserStateFormatter::paneStateToString(int state)
{
    const char *r;
    if (state == 0)
        r = g_paneStateDocStart;
    else if (state == 1)
        r = g_paneStateDocChange;
    else if (state == 2)
        r = g_paneStateDocDone;
    else
        r = g_paneStateUnknown;
    return r;
}

const char *CBrowserStateFormatter::winStateToString(int state)
{
    const char *r;
    if (state == 0)
        r = g_winStateDocStart;
    else if (state == 1)
        r = g_winStateDocNetRead;
    else if (state == 2)
        r = g_winStateDocDone;
    else
        r = g_winStateUnknown;
    return r;
}
