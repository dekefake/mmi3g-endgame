/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CMmeObjectD1Ev=0x083f66b8 _ZN11CMmeObject2D1Ev=0x083ff988 _ZN15CMmeObjectBase0D2Ev=0x083ff870 _ZN15CMmeObjectBase1D2Ev=0x08402ff4 _ZN15CMmeObjectBase2D2Ev=0x08400f30 _ZN16CGMmeRipImplDtorD1Ev=0x083d8dd8 _ZN16CMmeObject2Base0D2Ev=0x083ff870 _ZN16CMmeObject2Base1D2Ev=0x08f95740 _ZN17CMmeObjectMember0D1Ev=0x08403344 _ZN17CMmeObjectMember1D1Ev=0x084011b8 _ZN17CMmeObjectMember2D1Ev=0x083fc264 _ZN17CMmeObjectMember3D1Ev=0x084073b4 _ZN21CGMmeRipImplDtorBase0D2Ev=0x083d8c90 _ZN21CGMmeRipImplDtorBase1D2Ev=0x083d8cb0 _ZN23CGMmeRipImplDtorMember0D1Ev=0x083df038 _ZN23CGMmeRipImplDtorMember1D1Ev=0x083eca54 _ZN23CGMmeRipImplDtorMember2D1Ev=0x083d80ba _ZN23CGMmeRipImplDtorMember3D1Ev=0x083d8c68 _ZN23CGMmeRipImplDtorMember4D1Ev=0x08077774 _ZN23CGMmeRipImplDtorMember5D1Ev=0x083eea98 _ZTV10CMmeObject=0x09502fac _ZTV11CMmeObject2=0x095055d8 _ZTV16CGMmeRipImplDtor=0x094f9d54 */
#pragma interface

class CGMmeRipImplDtorBase0 {
public:
    virtual ~CGMmeRipImplDtorBase0();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    int m_pad[3];
};

class CGMmeRipImplDtorBase1 {
public:
    virtual ~CGMmeRipImplDtorBase1();
};

class CGMmeRipImplDtorMember0 {
public:
    ~CGMmeRipImplDtorMember0();
    int m_0;
};

class CGMmeRipImplDtorMember1 {
public:
    ~CGMmeRipImplDtorMember1();
    int m_0;
};

class CGMmeRipImplDtorMember2 {
public:
    ~CGMmeRipImplDtorMember2();
    int m_0;
};

class CGMmeRipImplDtorMember3 {
public:
    ~CGMmeRipImplDtorMember3();
    int m_0;
};

class CGMmeRipImplDtorMember4 {
public:
    ~CGMmeRipImplDtorMember4();
    int m_0;
};

class CGMmeRipImplDtorMember5 {
public:
    ~CGMmeRipImplDtorMember5();
    int m_0;
};

class CGMmeRipImplDtor : public CGMmeRipImplDtorBase0, public CGMmeRipImplDtorBase1 {
public:
    virtual ~CGMmeRipImplDtor();
private:
    int m_pad0[5];
    CGMmeRipImplDtorMember0 m_off40;
    int m_pad1[58];
    CGMmeRipImplDtorMember1 m_off276;
    int m_pad2[5];
    CGMmeRipImplDtorMember2 m_off300;
    int m_pad3[2];
    CGMmeRipImplDtorMember3 m_off312;
    int m_pad4[12];
    CGMmeRipImplDtorMember4 m_off364;
    int m_pad5[5];
    CGMmeRipImplDtorMember4 m_off388;
    int m_pad6[5];
    CGMmeRipImplDtorMember5 m_off412;
    int m_pad7[30];
    CGMmeRipImplDtorMember4 m_off536;
    int m_pad8[1];
    CGMmeRipImplDtorMember4 m_off544;
    CGMmeRipImplDtorMember4 m_off548;
    int m_pad9[13];
    CGMmeRipImplDtorMember4 m_off604;
    int m_pad10[8];
    CGMmeRipImplDtorMember4 m_off640;
    CGMmeRipImplDtorMember4 m_off644;
};

CGMmeRipImplDtor::~CGMmeRipImplDtor() {}

class CMmeObjectBase0 {
public:
    virtual ~CMmeObjectBase0();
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
    virtual void v43();
    virtual void v44();
    virtual void v45();
    int m_pad[2];
};

class CMmeObjectBase1 {
public:
    virtual ~CMmeObjectBase1();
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
    int m_pad[1];
};

class CMmeObjectBase2 {
public:
    virtual ~CMmeObjectBase2();
};

class CMmeObjectMember0 {
public:
    ~CMmeObjectMember0();
    int m_0;
};

class CMmeObjectMember1 {
public:
    ~CMmeObjectMember1();
    int m_0;
};

class CMmeObjectMember2 {
public:
    ~CMmeObjectMember2();
    int m_0;
};

class CMmeObjectMember3 {
public:
    ~CMmeObjectMember3();
    int m_0;
};

class CMmeObject : public CMmeObjectBase0, public CMmeObjectBase1, public CMmeObjectBase2 {
public:
    virtual ~CMmeObject();
private:
    int m_pad0[1];
    CMmeObjectMember0 m_off28;
    int m_pad1[89];
    CMmeObjectMember1 m_off388;
    int m_pad2[41];
    CMmeObjectMember2 m_off556;
    int m_pad3[88];
    CMmeObjectMember3 m_off912;
};

CMmeObject::~CMmeObject() {}

class CMmeObject2Base0 {
public:
    virtual ~CMmeObject2Base0();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    int m_pad[2];
};

class CMmeObject2Base1 {
public:
    virtual ~CMmeObject2Base1();
};

class CMmeObject2 : public CMmeObject2Base0, public CMmeObject2Base1 {
public:
    virtual ~CMmeObject2();
};

CMmeObject2::~CMmeObject2() {}
