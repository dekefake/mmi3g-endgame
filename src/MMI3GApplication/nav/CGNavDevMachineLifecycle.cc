/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGNavDevMachine=0x09844e60 _ZN15CGNavDevMachineC1ERK9CHBStringP12CGNavDevCtrl=0x08d847d8 _ZN15CGNavDevMachineD1Ev=0x08d84854 _ZN15CGNavDevMachineD0Ev=0x08d84888 _ZN18CGNavDevMachineRefD2Ev=0x08d84820 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 _ZTV12CGNavDevLISM=0x0984ab10 _ZN12CGNavDevLISMD0Ev=0x08d98f6c _ZN12CGNavDevLISMD1Ev=0x08d99098 _ZN12CLiStrBufferD1Ev=0x08d8e734 _ZN11CLiCmdQueueD1Ev=0x08da41e0 _ZN10CLiMember2D1Ev=0x08da3be0 _ZN10CLiMember3D1Ev=0x08da4794 _ZN10CLiMember4D1Ev=0x08da366c _ZN10CLiMember5D1Ev=0x08da2ee8 _ZN10CLiMember6D1Ev=0x08d98d48 _ZN10CLiMember7D1Ev=0x08d98da4 _ZN10CLiMember8D1Ev=0x08d98e00 _ZN10CLiMember9D1Ev=0x08d98e5c _ZN11CLiMember10D1Ev=0x08d98eb8 _ZN11CLiMember11D1Ev=0x08d98f10 */

#pragma interface

struct CHBString { CHBString(const CHBString &); ~CHBString(); int m_d; };
class CGNavDevMachine;
class CGNavDevEventBroker {
public:
    void registerMachine(CGNavDevMachine *m) __asm__("FUN_08d7b668");
    void unregisterMachine(CGNavDevMachine *m) __asm__("FUN_08d7b830");
};
struct CGNavDevCtrl {
    char m_pad[6696];
    CGNavDevEventBroker m_broker;
};
class CGNavDevMachine {
public:
    CGNavDevMachine(const CHBString &name, CGNavDevCtrl *ctrl);
    virtual ~CGNavDevMachine();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
private:
    CHBString m_name;
    CGNavDevCtrl *m_ctrl;
    CGNavDevEventBroker *m_broker;
    unsigned short m_state;
};

struct CLiBase1 { virtual void b1_0(); virtual void b1_1(); virtual void b1_2(); };
struct CLiBase2 { virtual void b2_0(); virtual void b2_1(); virtual void b2_2(); virtual void b2_3(); };
struct CLiBase3 { virtual void b3_0(); virtual void b3_1(); virtual void b3_2(); };
struct CLiBase4 { virtual void b4_0(); virtual void b4_1(); virtual void b4_2(); };
struct CLiBase5 { virtual void b5_0(); virtual void b5_1(); virtual void b5_2(); };
struct CLiBase6 { virtual void b6_0(); };
struct CLiStrBuffer { ~CLiStrBuffer(); char m_d[84]; };
struct CLiCmdQueue { ~CLiCmdQueue(); char m_d[108]; };
struct CLiMember2 { ~CLiMember2(); char m_d[68]; };
struct CLiMember3 { ~CLiMember3(); char m_d[84]; };
struct CLiMember4 { ~CLiMember4(); char m_d[64]; };
struct CLiMember5 { ~CLiMember5(); char m_d[80]; };
struct CLiMember6 { ~CLiMember6(); char m_d[96]; };
struct CLiMember7 { ~CLiMember7(); char m_d[120]; };
struct CLiMember8 { ~CLiMember8(); char m_d[80]; };
struct CLiMember9 { ~CLiMember9(); char m_d[96]; };
struct CLiMember10 { ~CLiMember10(); char m_d[76]; };
struct CLiMember11 { ~CLiMember11(); char m_d[4]; };

class CGNavDevMachineRef {
public:
    virtual ~CGNavDevMachineRef();
    virtual void r0();
    virtual void r1();
    virtual void r2();
    virtual void r3();
    virtual void r4();
    virtual void r5();
    virtual void r6();
    virtual void r7();
    virtual void r8();
    virtual void r9();
    virtual void r10();
    virtual void r11();
    virtual void r12();
    virtual void r13();
    virtual void r14();
    virtual void r15();
    virtual void r16();
    virtual void r17();
    virtual void r18();
    virtual void r19();
    virtual void r20();
    virtual void r21();
    virtual void r22();
    virtual void r23();
    virtual void r24();
    virtual void r25();
    virtual void r26();
    virtual void r27();
    virtual void r28();
    virtual void r29();
    virtual void r30();
    virtual void r31();
    virtual void r32();
    virtual void r33();
    virtual void r34();
    virtual void r35();
    virtual void r36();
    virtual void r37();
    virtual void r38();
    virtual void r39();
    virtual void r40();
    virtual void r41();
    virtual void r42();
private:
    char m_pad[16];
};

class CGNavDevLISM : public CGNavDevMachineRef, public CLiBase1, public CLiBase2, public CLiBase3, public CLiBase4, public CLiBase5, public CLiBase6 {
public:
    CGNavDevLISM();
    virtual ~CGNavDevLISM();
private:
    char m_pad[8];
    CLiStrBuffer m_m0;
    CLiCmdQueue m_m1;
    CLiMember2 m_m2;
    CLiMember3 m_m3;
    CLiMember4 m_m4;
    CLiMember5 m_m5;
    CLiMember6 m_m6;
    CLiMember7 m_m7;
    CLiMember8 m_m8;
    CLiMember9 m_m9;
    CLiMember10 m_m10;
    CLiMember11 m_m11;
};

CGNavDevMachine::CGNavDevMachine(const CHBString &name, CGNavDevCtrl *ctrl)
    : m_name(name), m_ctrl(ctrl), m_broker(&ctrl->m_broker), m_state(0)
{
    m_broker->registerMachine(this);
}

CGNavDevMachine::~CGNavDevMachine()
{
    m_broker->unregisterMachine(this);
}

CGNavDevLISM::~CGNavDevLISM()
{
}

