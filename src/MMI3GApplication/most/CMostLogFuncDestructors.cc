/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CMostSubParam24D1Ev=0x0809cfb4 _ZN15CMostSubParam68D1Ev=0x0809b908 _ZN16CMostLogFuncBaseD2Ev=0x080ab768 _ZdlPv=0x0807e414 _ZTV17CMostLogFuncPairA=0x0955a76c _ZN17CMostLogFuncPairAD0Ev=0x08551988 _ZTV17CMostLogFuncPairB=0x095e4188 _ZN17CMostLogFuncPairBD0Ev=0x0875f8a4 _ZTV17CMostLogFuncMixed=0x095e1040 _ZN17CMostLogFuncMixedD0Ev=0x0874d660 */
#pragma interface

struct CMostSubParam24 {
    char m_pad[24];
    ~CMostSubParam24();
};

struct CMostSubParam68 {
    char m_pad[68];
    ~CMostSubParam68();
};

struct CMostLogFuncIface {
    virtual void v0();
};

struct CMostLogFuncBase {
    virtual ~CMostLogFuncBase();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    char m_pad[136];
};

struct CMostLogFuncPairA : CMostLogFuncBase, CMostLogFuncIface {
    char m_pad0[212];
    CMostSubParam24 m_param0;
    CMostSubParam24 m_param1;
    virtual ~CMostLogFuncPairA();
};
CMostLogFuncPairA::~CMostLogFuncPairA() {}

struct CMostLogFuncPairB : CMostLogFuncBase, CMostLogFuncIface {
    char m_pad0[212];
    CMostSubParam24 m_param0;
    CMostSubParam24 m_param1;
    virtual ~CMostLogFuncPairB();
};
CMostLogFuncPairB::~CMostLogFuncPairB() {}

struct CMostLogFuncMixed : CMostLogFuncBase, CMostLogFuncIface {
    char m_pad0[212];
    CMostSubParam24 m_param0;
    CMostSubParam68 m_param1;
    virtual ~CMostLogFuncMixed();
};
CMostLogFuncMixed::~CMostLogFuncMixed() {}
