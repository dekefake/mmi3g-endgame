/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN15CTmcStreamWrapA7onSlot7Ev=0x080e026e _ZN15CTmcStreamWrapA8onSlot10Ev=0x080e02e8 _ZN13CGNavDevAFASMC1EP12CGNavDevCtrli=0x08d7a130 _ZTV13CGNavDevAFASM=0x098414ac _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN15CGNavDevMachineC2ERK9CHBStringP12CGNavDevCtrl=0x08d847d8 _ZN15CGNavDevWatcherC1EP13CGNavDevAFASM=0x08d84b20 */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");

class CHBString {
    void *m_data;
public:
    CHBString(const char *s);
    ~CHBString();
};

struct CTmcStreamInner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int call7();
    virtual void v8(); virtual void v9();
    virtual int call10();
};

class CTmcStreamWrapA {
    char m_pad0[112];
    CTmcStreamInner *m_inner;
    int m_pad1[2];
    int m_errFlag;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int onSlot7();
    virtual void v8(); virtual void v9();
    virtual int onSlot10();
};

int CTmcStreamWrapA::onSlot7() {
    if (m_inner != 0) {
        return m_inner->call7();
    }
    m_errFlag = 1;
    return 0;
}

int CTmcStreamWrapA::onSlot10() {
    if (m_inner != 0) {
        return m_inner->call10();
    }
    return 0;
}

struct CGNavDevCtrl;
class CGNavDevAFASM;

class CGNavDevWatcher {
    int m_data[9];
public:
    CGNavDevWatcher(CGNavDevAFASM *owner);
};

class CGNavDevMachine {
    int m_base[4];
public:
    CGNavDevMachine(const CHBString &name, CGNavDevCtrl *ctrl);
    virtual void v0();
};

extern const char kStrAfaSm[] __asm__("s_0984152c");

class CGNavDevAFASM : public CGNavDevMachine {
    CGNavDevCtrl *m_ctrl;
    void *m_24;
    void *m_28;
    CGNavDevWatcher *m_watcher;
    void *m_36;
public:
    void initStates() __asm__("FUN_08d7a108");
    CGNavDevAFASM(CGNavDevCtrl *ctrl, int createWatcher);
};

CGNavDevAFASM::CGNavDevAFASM(CGNavDevCtrl *ctrl, int createWatcher)
    : CGNavDevMachine(CHBString(kStrAfaSm), ctrl),
      m_ctrl(ctrl),
      m_24(0),
      m_28(0),
      m_watcher(0),
      m_36(0) {
    if (createWatcher != 0) {
        m_watcher = new CGNavDevWatcher(this);
    }
    initStates();
}
