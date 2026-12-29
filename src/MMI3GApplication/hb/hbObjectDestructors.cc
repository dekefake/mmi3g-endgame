/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHbObject2D0Ev=0x086f07e0 _ZN10CHbObject8D0Ev=0x09267784 _ZN10CHbObject9D0Ev=0x088904bc _ZN11CHbObject10D0Ev=0x08e72108 _ZN12SSDevImplDelD0Ev=0x081cb648 _ZN14CHbObjectBase0D2Ev=0x0806060c _ZN14CHbObjectBase1D2Ev=0x080753b4 _ZN15CHbObject2Base0D2Ev=0x08fd1e34 _ZN15CHbObject2Base1D2Ev=0x080753b4 _ZN15CHbObject8Base0D2Ev=0x092683cc _ZN15CHbObject8Base1D2Ev=0x080857fc _ZN15CHbObject9Base0D2Ev=0x080753b4 _ZN15CHbObject9Base1D2Ev=0x091981d8 _ZN16CGDTCPDSPCommDelD0Ev=0x08440c14 _ZN16CHbObject10Base0D2Ev=0x08e5b94c _ZN16CHbObject10Base1D2Ev=0x08084bf8 _ZN16CHbObjectMember0D1Ev=0x08060480 _ZN16CHbObjectMember1D1Ev=0x08085948 _ZN17CHbObject2Member0D1Ev=0x08739e2a _ZN17CHbObject8Member0D1Ev=0x0925b2b0 _ZN17CHbObject8Member1D1Ev=0x08094ab4 _ZN17CHbObject8Member2D1Ev=0x080847ec _ZN17SSDevImplDelBase0D2Ev=0x081c4028 _ZN17SSDevImplDelBase1D2Ev=0x08de6c10 _ZN19SSDevImplDelMember0D1Ev=0x08077774 _ZN19SSDevImplDelMember1D1Ev=0x081c412c _ZN19SSDevImplDelMember2D1Ev=0x081c42d4 _ZN19SSDevImplDelMember3D1Ev=0x081c4810 _ZN21CGDTCPDSPCommDelBase0D2Ev=0x0848c4c0 _ZN21CGDTCPDSPCommDelBase2D2Ev=0x084408a4 _ZN21CGDTCPDSPCommDelBase3D2Ev=0x0852a8a8 _ZN21CGDTCPDSPCommDelBase5D2Ev=0x08524364 _ZN23CGDTCPDSPCommDelMember0D1Ev=0x08441dd8 _ZN23CGDTCPDSPCommDelMember1D1Ev=0x08523fc4 _ZN9CHbObjectD0Ev=0x0805fa9c _ZTV10CHbObject2=0x095d0514 _ZTV10CHbObject8=0x099fa620 _ZTV10CHbObject9=0x09689d00 _ZTV11CHbObject10=0x0986e7a8 _ZTV12SSDevImplDel=0x0940dc70 _ZTV16CGDTCPDSPCommDel=0x0951a948 _ZTV9CHbObject=0x093d2c00 _ZdlPv=0x0807e414 */
#pragma interface

class CHbObjectBase0 {
public:
    virtual ~CHbObjectBase0();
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
    int m_pad[120];
};

class CHbObjectBase1 {
public:
    virtual ~CHbObjectBase1();
};

class CHbObjectMember0 {
public:
    ~CHbObjectMember0();
    int m_0;
};

class CHbObjectMember1 {
public:
    ~CHbObjectMember1();
    int m_0;
};

class CHbObject : public CHbObjectBase0, public CHbObjectBase1 {
public:
    virtual ~CHbObject();
private:
    int m_pad0[5];
    CHbObjectMember0 m_off508;
    int m_pad1[2];
    CHbObjectMember1 m_off520;
};

CHbObject::~CHbObject() {}

class SSDevImplDelBase0 {
public:
    virtual ~SSDevImplDelBase0();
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
    int m_pad[5];
};

class SSDevImplDelBase1 {
public:
    virtual ~SSDevImplDelBase1();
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
    int m_pad[3];
};

class SSDevImplDelBase2 {
public:
    virtual void v0();
};

class SSDevImplDelMember0 {
public:
    ~SSDevImplDelMember0();
    int m_0;
};

class SSDevImplDelMember1 {
public:
    ~SSDevImplDelMember1();
    int m_0;
};

class SSDevImplDelMember2 {
public:
    ~SSDevImplDelMember2();
    int m_0;
};

class SSDevImplDelMember3 {
public:
    ~SSDevImplDelMember3();
    int m_0;
};

class SSDevImplDel : public SSDevImplDelBase0, public SSDevImplDelBase1, public SSDevImplDelBase2 {
public:
    virtual ~SSDevImplDel();
private:
    int m_pad0[8];
    SSDevImplDelMember0 m_off76;
    SSDevImplDelMember1 m_off80;
    int m_pad1[10];
    SSDevImplDelMember2 m_off124;
    int m_pad2[11];
    SSDevImplDelMember3 m_off172;
};

SSDevImplDel::~SSDevImplDel() {}

class CGDTCPDSPCommDelBase0 {
public:
    virtual ~CGDTCPDSPCommDelBase0();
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
    int m_pad[3];
};

class CGDTCPDSPCommDelBase1 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    int m_pad[2];
};

class CGDTCPDSPCommDelBase2 {
public:
    virtual ~CGDTCPDSPCommDelBase2();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};

class CGDTCPDSPCommDelBase3 {
public:
    virtual ~CGDTCPDSPCommDelBase3();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    int m_pad[3];
};

class CGDTCPDSPCommDelBase4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    int m_pad[2];
};

class CGDTCPDSPCommDelBase5 {
public:
    virtual ~CGDTCPDSPCommDelBase5();
};

class CGDTCPDSPCommDelMember0 {
public:
    ~CGDTCPDSPCommDelMember0();
    int m_0;
};

class CGDTCPDSPCommDelMember1 {
public:
    ~CGDTCPDSPCommDelMember1();
    int m_0;
};

class CGDTCPDSPCommDel : public CGDTCPDSPCommDelBase0, public CGDTCPDSPCommDelBase1, public CGDTCPDSPCommDelBase2, public CGDTCPDSPCommDelBase3, public CGDTCPDSPCommDelBase4, public CGDTCPDSPCommDelBase5 {
public:
    virtual ~CGDTCPDSPCommDel();
private:
    int m_pad0[29];
    CGDTCPDSPCommDelMember0 m_off180;
    int m_pad1[30];
    CGDTCPDSPCommDelMember1 m_off304;
};

CGDTCPDSPCommDel::~CGDTCPDSPCommDel() {}

class CHbObject2Base0 {
public:
    virtual ~CHbObject2Base0();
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
    int m_pad[26];
};

class CHbObject2Base1 {
public:
    virtual ~CHbObject2Base1();
};

class CHbObject2Member0 {
public:
    ~CHbObject2Member0();
    int m_0;
};

class CHbObject2 : public CHbObject2Base0, public CHbObject2Base1 {
public:
    virtual ~CHbObject2();
private:
    int m_pad0[4];
    CHbObject2Member0 m_off128;
};

CHbObject2::~CHbObject2() {}

class CHbObject8Base0 {
public:
    virtual ~CHbObject8Base0();
    virtual void v0();
    virtual void v1();
};

class CHbObject8Base1 {
public:
    virtual ~CHbObject8Base1();
};

class CHbObject8Member0 {
public:
    ~CHbObject8Member0();
    int m_0;
};

class CHbObject8Member1 {
public:
    ~CHbObject8Member1();
    int m_0;
};

class CHbObject8Member2 {
public:
    ~CHbObject8Member2();
    int m_0;
};

class CHbObject8 : public CHbObject8Base0, public CHbObject8Base1 {
public:
    virtual ~CHbObject8();
private:
    int m_pad0[4];
    CHbObject8Member0 m_off24;
    int m_pad1[3];
    CHbObject8Member1 m_off40;
    int m_pad2[5];
    CHbObject8Member2 m_off64;
    int m_pad3[1];
    CHbObject8Member2 m_off72;
};

CHbObject8::~CHbObject8() {}

class CHbObject9Base0 {
public:
    virtual ~CHbObject9Base0();
    virtual void v0();
    virtual void v1();
    int m_pad[4];
};

class CHbObject9Base1 {
public:
    virtual ~CHbObject9Base1();
};

class CHbObject9 : public CHbObject9Base0, public CHbObject9Base1 {
public:
    virtual ~CHbObject9();
};

CHbObject9::~CHbObject9() {}

class CHbObject10Base0 {
public:
    virtual ~CHbObject10Base0();
    virtual void v0();
    virtual void v1();
    int m_pad[1];
};

class CHbObject10Base1 {
public:
    virtual ~CHbObject10Base1();
};

class CHbObject10 : public CHbObject10Base0, public CHbObject10Base1 {
public:
    virtual ~CHbObject10();
};

CHbObject10::~CHbObject10() {}
