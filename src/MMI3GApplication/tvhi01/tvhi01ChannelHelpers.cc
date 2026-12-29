/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN18CMemorylistAdapter21requestStartAutostoreEv=0x08fa726c _ZN18CMemorylistAdapter20requestStopAutostoreEv=0x08fa72d4 _ZN16CTerminalAdapter24requestSetTVTerminalModeERK15STVTerminalMode=0x08fa8700 _ZN16CTerminalAdapter26requestSetTVKeyPanelStatusERKi=0x08fa8790 _ZN16CTerminalAdapter19requestSetTVDDATurnERK10STVDDATurn=0x08fa88b4 _ZN16CTerminalAdapter32requestSetTVPresetKeyPanelFBlockERKi=0x08fa895c _ZN14CSourceAdapter16requestSetAVNormERKj=0x08fa929c _ZN15CFixModeAdapter19requestSetTVFixModeERKi=0x08faa348 _ZN14CTVHI01Manager15requestActivateERKi=0x093a541c _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
};

struct CMemorylistStub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void setAutostoreState(const int &state);
};

struct CMemorylistMost {
    int prepare() __asm__("FUN_09022ca8");
    int send(int op) __asm__("FUN_08c65774");
};

extern const CHBTraceInfo traceMemList __asm__("d_09d7802c");
extern const char kStrStartAutostore[] __asm__("s_0994dda8");
extern const char kStrStopAutostore[] __asm__("s_0994ddd4");

class CMemorylistAdapter {
    CMemorylistStub *m_stub;
    CMemorylistMost *m_most;
public:
    virtual void v0(); virtual void v1();
    virtual void requestStartAutostore();
    virtual void requestStopAutostore();
};

void CMemorylistAdapter::requestStartAutostore() {
    Log log(&traceMemList);
    log.info(kStrStartAutostore);
    m_stub->setAutostoreState(1);
    m_most->prepare();
    m_most->send(2);
}

void CMemorylistAdapter::requestStopAutostore() {
    Log log(&traceMemList);
    log.info(kStrStopAutostore);
    m_stub->setAutostoreState(0);
    m_most->prepare();
    m_most->send(1);
}

struct STVTerminalMode {
    int m_tmStatus;
    int m_screenMode;
};

struct STVDDATurn {
    int m_kbdId;
    unsigned char m_keyIdx;
    signed char m_incCounter;
};

int convertTmStatus(const int &v) __asm__("FUN_08fac6e0");
int convertScreenMode(const int &v) __asm__("FUN_08fac7f0");
int convertKeyPanelStatus(const int &v) __asm__("FUN_08fac950");
int convertKbdId(const int &v) __asm__("FUN_08facb0c");
int convertPresetFBlock(const int &v) __asm__("FUN_08facd40");

struct CTerminalProp {
    int setTmStatus(int v) __asm__("FUN_08fa8394");
    int setScreenMode(int v) __asm__("FUN_08fa83d4");
    int setKeyPanelStatus(int v) __asm__("FUN_08fa8414");
    int setKbdId(int v) __asm__("FUN_08fa8538");
    int setKeyIdx(unsigned char v) __asm__("FUN_08fa8584");
    int setIncCounter(signed char v) __asm__("FUN_08fa85d0");
    int setPresetFBlock(int v) __asm__("FUN_08fa861c");
    int send(unsigned op) __asm__("FUN_08c5ae20");
};

extern const CHBTraceInfo traceTerminal __asm__("d_09d7805c");
extern const char kStrSetTerminalMode[] __asm__("s_0994e738");
extern const char kStrSetKeyPanelStatus[] __asm__("s_0994e780");
extern const char kStrSetDDATurn[] __asm__("s_0994e80c");
extern const char kStrSetPresetFBlock[] __asm__("s_0994e858");

class CTerminalAdapter {
    int m_pad;
    CTerminalProp *m_modeProp;
    CTerminalProp *m_keyProp;
    int m_pad2;
    CTerminalProp *m_ddaProp;
    CTerminalProp *m_presetProp;
public:
    virtual void v0(); virtual void v1();
    virtual void requestSetTVTerminalMode(const STVTerminalMode &mode);
    virtual void requestSetTVKeyPanelStatus(const int &status);
    virtual void v4();
    virtual void requestSetTVDDATurn(const STVDDATurn &turn);
    virtual void requestSetTVPresetKeyPanelFBlock(const int &fblock);
};

void CTerminalAdapter::requestSetTVTerminalMode(const STVTerminalMode &mode) {
    Log log(&traceTerminal);
    log.info(kStrSetTerminalMode, mode.m_tmStatus, mode.m_screenMode);
    m_modeProp->setTmStatus(convertTmStatus(mode.m_tmStatus));
    m_modeProp->setScreenMode(convertScreenMode(mode.m_screenMode));
    m_modeProp->send(0);
}

void CTerminalAdapter::requestSetTVKeyPanelStatus(const int &status) {
    Log log(&traceTerminal);
    log.info(kStrSetKeyPanelStatus, status);
    m_keyProp->setKeyPanelStatus(convertKeyPanelStatus(status));
    m_keyProp->send(0);
}

void CTerminalAdapter::requestSetTVDDATurn(const STVDDATurn &turn) {
    Log log(&traceTerminal);
    log.info(kStrSetDDATurn, turn.m_kbdId, turn.m_keyIdx, turn.m_incCounter);
    m_ddaProp->setKbdId(convertKbdId(turn.m_kbdId));
    m_ddaProp->setKeyIdx(turn.m_keyIdx);
    m_ddaProp->setIncCounter(turn.m_incCounter);
    m_ddaProp->send(0);
}

void CTerminalAdapter::requestSetTVPresetKeyPanelFBlock(const int &fblock) {
    Log log(&traceTerminal);
    log.info(kStrSetPresetFBlock, fblock);
    m_presetProp->setPresetFBlock(convertPresetFBlock(fblock));
    m_presetProp->send(0);
}

int convertAvNorm(const unsigned &v) __asm__("FUN_08fac5f8");

struct CSourceAvNormProp {
    int setNorm(int v) __asm__("FUN_08fa9090");
    int prepare() __asm__("FUN_090214b8");
    int send(unsigned op) __asm__("FUN_08c5ae20");
};

extern const CHBTraceInfo traceSource __asm__("d_09d78074");
extern const char kStrSetAVNorm[] __asm__("s_0994ee5c");

class CSourceAdapter {
    int m_pad[4];
    CSourceAvNormProp *m_normProp;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void requestSetAVNorm(const unsigned &norm);
};

void CSourceAdapter::requestSetAVNorm(const unsigned &norm) {
    Log log(&traceSource);
    log.info(kStrSetAVNorm, norm);
    m_normProp->setNorm(convertAvNorm(norm));
    m_normProp->prepare();
    m_normProp->send(0);
}

int convertFixMode(const int &v) __asm__("FUN_08fac5e0");

struct CFixModeProp {
    int setFixMode(int v) __asm__("FUN_08faa288");
    int prepare() __asm__("FUN_090212a4");
    int send(unsigned op) __asm__("FUN_08c5ae20");
};

extern const CHBTraceInfo traceFixMode __asm__("d_09d780bc");
extern const char kStrSetFixMode[] __asm__("s_0994faa0");

class CFixModeAdapter {
    int m_pad;
    CFixModeProp *m_prop;
public:
    virtual void v0(); virtual void v1();
    virtual void requestSetTVFixMode(const int &fixMode);
};

void CFixModeAdapter::requestSetTVFixMode(const int &fixMode) {
    Log log(&traceFixMode);
    log.info(kStrSetFixMode, fixMode);
    m_prop->setFixMode(convertFixMode(fixMode));
    m_prop->prepare();
    m_prop->send(0);
}

struct CTVHI01Stub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void setActive(int active);
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void v47(); virtual void v48();
    virtual void notifyActivated(const int &ok);
};

extern const CHBTraceInfo traceTvhiMgr __asm__("d_09da5250");
extern const char kStrRequestActivate[] __asm__("s_09a247d8");

class CTVHI01Manager {
    CTVHI01Stub *m_stub;
    int m_pad;
    int m_ready;
    int m_active;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int applyActivate(int active);
    virtual void requestActivate(const int &active);
};

void CTVHI01Manager::requestActivate(const int &active) {
    Log log(&traceTvhiMgr);
    log.info(kStrRequestActivate);
    if (m_ready != 0) {
        applyActivate(active);
        m_stub->setActive(active);
        m_stub->notifyActivated(1);
    }
    m_active = active;
}
