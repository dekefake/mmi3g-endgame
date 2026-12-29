/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _Z20getDisplayManagementv=0x085e6bc4 _ZN12CDisplayable11setPositionERKiS1_S1_=0x085eea88 _Z20getSplashscreenProxyv=0x088cf4c4 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

void hbCheckFailed(int line, const char *file, const char *text) __asm__("FUN_0807eea8");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
};

struct CSPHDisplayManagementProxy;
struct CSPHSplashscreenCtrlProxy;

CSPHDisplayManagementProxy *getDisplayMgmtProxyRaw(const char *name) __asm__("FUN_085f53ec");
CSPHSplashscreenCtrlProxy *getSplashscreenProxyRaw(const char *name) __asm__("FUN_088d3c88");

extern const char kStrDispMgmtName[] __asm__("s_09595a50");
extern const char kStrDispMgmtCpp[] __asm__("s_09595a6c");
extern const char kStrDispMgmtErr[] __asm__("s_09595a8c");
extern unsigned char gDispMgmtInit __asm__("d_09ce24e4");
extern CSPHDisplayManagementProxy *gDispMgmtProxy __asm__("d_09ce24ec");

CSPHDisplayManagementProxy *getDisplayManagement() {
    if (!gDispMgmtInit) {
        gDispMgmtProxy = getDisplayMgmtProxyRaw(kStrDispMgmtName);
        gDispMgmtInit = 1;
    }
    if (gDispMgmtProxy != 0) {
        return gDispMgmtProxy;
    }
    hbCheckFailed(1783, kStrDispMgmtCpp, kStrDispMgmtErr);
    return 0;
}

extern const char kStrDispPresName[] __asm__("s_096a3160");
extern const char kStrDispPresCpp[] __asm__("s_096a2144");
extern const char kStrSplashErr[] __asm__("s_096a317c");
extern unsigned char gSplashInit __asm__("d_09d017cc");
extern CSPHSplashscreenCtrlProxy *gSplashProxy __asm__("d_09d017d4");

CSPHSplashscreenCtrlProxy *getSplashscreenProxy() {
    if (!gSplashInit) {
        gSplashProxy = getSplashscreenProxyRaw(kStrDispPresName);
        gSplashInit = 1;
    }
    if (gSplashProxy != 0) {
        return gSplashProxy;
    }
    hbCheckFailed(1282, kStrDispPresCpp, kStrSplashErr);
    return 0;
}

struct CDisplayableSettingEntry {
    int m_pad;
    int m_x;
    int m_y;
};

struct CDisplaySettingsMap {
    int find(const int &display) const __asm__("FUN_085ee614");
    CDisplayableSettingEntry *at(int index) __asm__("FUN_085ee474");
};

extern const CHBTraceInfo traceSetPos __asm__("d_09ce2604");

class CDisplayable {
    int m_pad;
    CDisplaySettingsMap m_map;
public:
    void setPosition(const int &display, const int &x, const int &y);
};

void CDisplayable::setPosition(const int &display, const int &x, const int &y) {
    Log log(&traceSetPos);
    int key = display;
    int idx = m_map.find(key);
    if (idx != -1) {
        CDisplayableSettingEntry *e = m_map.at(idx);
        e->m_x = x;
        e->m_y = y;
    }
}
