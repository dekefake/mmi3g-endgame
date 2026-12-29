/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSwdlObjectD0Ev=0x0863b328 _ZN12CSwdlObject2D0Ev=0x0868dc3c _ZN12CSwdlObject3D0Ev=0x0868f740 _ZN16CSwdlObjectBase0D2Ev=0x087189b4 _ZN16CSwdlObjectBase2D2Ev=0x080857fc _ZN17CSwdlObject2Base0D2Ev=0x086cd950 _ZN17CSwdlObject3Base0D2Ev=0x086cd950 _ZN18CSwdlObjectMember0D1Ev=0x086ed054 _ZN18CSwdlObjectMember1D1Ev=0x08077774 _ZN19CSwdlObject2Member0D1Ev=0x0868dc10 _ZN19CSwdlObject2Member1D1Ev=0x086e32a4 _ZN19CSwdlObject3Member0D1Ev=0x0868f714 _ZN19CSwdlObject3Member1D1Ev=0x086e32a4 _ZTV11CSwdlObject=0x095af2bc _ZTV12CSwdlObject2=0x095be000 _ZTV12CSwdlObject3=0x095be0f4 _ZdlPv=0x0807e414 */
#pragma interface

class CSwdlObjectBase0 {
public:
    virtual ~CSwdlObjectBase0();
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
    int m_pad[3];
};

class CSwdlObjectBase1 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    int m_pad[2];
};

class CSwdlObjectBase2 {
public:
    virtual ~CSwdlObjectBase2();
};

class CSwdlObjectMember0 {
public:
    ~CSwdlObjectMember0();
    int m_0;
};

class CSwdlObjectMember1 {
public:
    ~CSwdlObjectMember1();
    int m_0;
};

class CSwdlObject : public CSwdlObjectBase0, public CSwdlObjectBase1, public CSwdlObjectBase2 {
public:
    virtual ~CSwdlObject();
private:
    int m_pad0[3];
    CSwdlObjectMember0 m_off44;
    int m_pad1[3];
    CSwdlObjectMember0 m_off60;
    int m_pad2[3];
    CSwdlObjectMember0 m_off76;
    int m_pad3[7];
    CSwdlObjectMember1 m_off108;
    CSwdlObjectMember1 m_off112;
    CSwdlObjectMember1 m_off116;
};

CSwdlObject::~CSwdlObject() {}

class CSwdlObject2Base0 {
public:
    virtual ~CSwdlObject2Base0();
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
    int m_pad[2];
};

class CSwdlObject2Base1 {
public:
    virtual void v0();
};

class CSwdlObject2Member0 {
public:
    ~CSwdlObject2Member0();
    int m_0;
};

class CSwdlObject2Member1 {
public:
    ~CSwdlObject2Member1();
    int m_0;
};

class CSwdlObject2 : public CSwdlObject2Base0, public CSwdlObject2Base1 {
public:
    virtual ~CSwdlObject2();
private:
    CSwdlObject2Member0 m_off16;
    int m_pad0[7];
    CSwdlObject2Member1 m_off48;
};

CSwdlObject2::~CSwdlObject2() {}

class CSwdlObject3Base0 {
public:
    virtual ~CSwdlObject3Base0();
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
    int m_pad[2];
};

class CSwdlObject3Base1 {
public:
    virtual void v0();
};

class CSwdlObject3Member0 {
public:
    ~CSwdlObject3Member0();
    int m_0;
};

class CSwdlObject3Member1 {
public:
    ~CSwdlObject3Member1();
    int m_0;
};

class CSwdlObject3 : public CSwdlObject3Base0, public CSwdlObject3Base1 {
public:
    virtual ~CSwdlObject3();
private:
    CSwdlObject3Member0 m_off16;
    int m_pad0[7];
    CSwdlObject3Member1 m_off48;
};

CSwdlObject3::~CSwdlObject3() {}
