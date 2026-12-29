/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CLwtObjectD1Ev=0x08f27ac8 _ZN11CLwtObject2D1Ev=0x08f07374 _ZN11CSwdlObjectD1Ev=0x086cd950 _ZN12CAudioObjectD1Ev=0x08095a84 _ZN12CSwdlObject2D1Ev=0x086cd990 _ZN14CBtObjectBase0D2Ev=0x08f5db80 _ZN15CLwtObjectBase0D2Ev=0x08f284cc _ZN16CLwtObject2Base0D2Ev=0x08ebb9d8 _ZN16CLwtObject2Base1D2Ev=0x08f072fc _ZN16CSwdlObjectBase0D2Ev=0x086c7734 _ZN16CSwdlObjectBase1D2Ev=0x086c7798 _ZN16CTelephonyObjectD1Ev=0x089a2e4c _ZN17CAudioObjectBase0D2Ev=0x0809b45c _ZN17CAudioObjectBase1D2Ev=0x0809b3f8 _ZN17CGDTCPDSPCommDtorD1Ev=0x08440b3c _ZN17CLwtObjectMember0D1Ev=0x08f27a50 _ZN17CSwdlObject2Base0D2Ev=0x086c7734 _ZN17CSwdlObject2Base1D2Ev=0x086c7798 _ZN21CTelephonyObjectBase0D2Ev=0x091c7910 _ZN21CTelephonyObjectBase2D2Ev=0x091ca720 _ZN21CTelephonyObjectBase4D2Ev=0x0873084c _ZN22CGDTCPDSPCommDtorBase0D2Ev=0x0848c4c0 _ZN22CGDTCPDSPCommDtorBase2D2Ev=0x084408a4 _ZN22CGDTCPDSPCommDtorBase3D2Ev=0x0852a8a8 _ZN22CGDTCPDSPCommDtorBase5D2Ev=0x08524364 _ZN24CGDTCPDSPCommDtorMember0D1Ev=0x08441dd8 _ZN24CGDTCPDSPCommDtorMember1D1Ev=0x08523fc4 _ZN31CLwtSimpleSurroundingSearchDtorD1Ev=0x08f281e8 _ZN36CLwtSimpleSurroundingSearchDtorBase0D2Ev=0x08f284cc _ZN9CBtObjectD1Ev=0x08f5efa4 _ZTV10CLwtObject=0x09922b84 _ZTV11CLwtObject2=0x0991dc00 _ZTV11CSwdlObject=0x095c9084 _ZTV12CAudioObject=0x093d7eac _ZTV12CSwdlObject2=0x095c9084 _ZTV16CTelephonyObject=0x0970dd18 _ZTV17CGDTCPDSPCommDtor=0x0951a948 _ZTV31CLwtSimpleSurroundingSearchDtor=0x09922dd8 _ZTV9CBtObject=0x09930480 */
#pragma interface

class CAudioObjectBase0 {
public:
    virtual ~CAudioObjectBase0();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CAudioObjectBase1 {
public:
    virtual ~CAudioObjectBase1();
};

class CAudioObject : public CAudioObjectBase0, public CAudioObjectBase1 {
public:
    virtual ~CAudioObject();
};

CAudioObject::~CAudioObject() {}

class CBtObjectBase0 {
public:
    virtual ~CBtObjectBase0();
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
    int m_pad[3];
};

class CBtObjectBase1 {
public:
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
};

class CBtObjectBase2 {
public:
    virtual void v0();
};

class CBtObject : public CBtObjectBase0, public CBtObjectBase1, public CBtObjectBase2 {
public:
    virtual ~CBtObject();
};

CBtObject::~CBtObject() {}

class CGDTCPDSPCommDtorBase0 {
public:
    virtual ~CGDTCPDSPCommDtorBase0();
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

class CGDTCPDSPCommDtorBase1 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    int m_pad[2];
};

class CGDTCPDSPCommDtorBase2 {
public:
    virtual ~CGDTCPDSPCommDtorBase2();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};

class CGDTCPDSPCommDtorBase3 {
public:
    virtual ~CGDTCPDSPCommDtorBase3();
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

class CGDTCPDSPCommDtorBase4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    int m_pad[2];
};

class CGDTCPDSPCommDtorBase5 {
public:
    virtual ~CGDTCPDSPCommDtorBase5();
};

class CGDTCPDSPCommDtorMember0 {
public:
    ~CGDTCPDSPCommDtorMember0();
    int m_0;
};

class CGDTCPDSPCommDtorMember1 {
public:
    ~CGDTCPDSPCommDtorMember1();
    int m_0;
};

class CGDTCPDSPCommDtor : public CGDTCPDSPCommDtorBase0, public CGDTCPDSPCommDtorBase1, public CGDTCPDSPCommDtorBase2, public CGDTCPDSPCommDtorBase3, public CGDTCPDSPCommDtorBase4, public CGDTCPDSPCommDtorBase5 {
public:
    virtual ~CGDTCPDSPCommDtor();
private:
    int m_pad0[29];
    CGDTCPDSPCommDtorMember0 m_off180;
    int m_pad1[30];
    CGDTCPDSPCommDtorMember1 m_off304;
};

CGDTCPDSPCommDtor::~CGDTCPDSPCommDtor() {}

class CLwtObjectBase0 {
public:
    virtual ~CLwtObjectBase0();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    int m_pad[17];
};

class CLwtObjectBase1 {
public:
    virtual void v0();
};

class CLwtObjectMember0 {
public:
    ~CLwtObjectMember0();
    int m_0;
};

class CLwtObject : public CLwtObjectBase0, public CLwtObjectBase1 {
public:
    virtual ~CLwtObject();
private:
    int m_pad0[7];
    CLwtObjectMember0 m_off104;
};

CLwtObject::~CLwtObject() {}

class CLwtSimpleSurroundingSearchDtorBase0 {
public:
    virtual ~CLwtSimpleSurroundingSearchDtorBase0();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    int m_pad[17];
};

class CLwtSimpleSurroundingSearchDtorBase1 {
public:
    virtual void v0();
};

class CLwtSimpleSurroundingSearchDtor : public CLwtSimpleSurroundingSearchDtorBase0, public CLwtSimpleSurroundingSearchDtorBase1 {
public:
    virtual ~CLwtSimpleSurroundingSearchDtor();
};

CLwtSimpleSurroundingSearchDtor::~CLwtSimpleSurroundingSearchDtor() {}

class CLwtObject2Base0 {
public:
    virtual ~CLwtObject2Base0();
    int m_pad[1];
};

class CLwtObject2Base1 {
public:
    virtual ~CLwtObject2Base1();
};

class CLwtObject2 : public CLwtObject2Base0, public CLwtObject2Base1 {
public:
    virtual ~CLwtObject2();
};

CLwtObject2::~CLwtObject2() {}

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
    int m_pad[2];
};

class CSwdlObjectBase1 {
public:
    virtual ~CSwdlObjectBase1();
};

class CSwdlObject : public CSwdlObjectBase0, public CSwdlObjectBase1 {
public:
    virtual ~CSwdlObject();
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
    int m_pad[2];
};

class CSwdlObject2Base1 {
public:
    virtual ~CSwdlObject2Base1();
};

class CSwdlObject2 : public CSwdlObject2Base0, public CSwdlObject2Base1 {
public:
    virtual ~CSwdlObject2();
};

CSwdlObject2::~CSwdlObject2() {}

class CTelephonyObjectBase0 {
public:
    virtual ~CTelephonyObjectBase0();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    int m_pad[3];
};

class CTelephonyObjectBase1 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    int m_pad[2];
};

class CTelephonyObjectBase2 {
public:
    virtual ~CTelephonyObjectBase2();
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
    int m_pad[3];
};

class CTelephonyObjectBase3 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    int m_pad[2];
};

class CTelephonyObjectBase4 {
public:
    virtual ~CTelephonyObjectBase4();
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
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    int m_pad[3];
};

class CTelephonyObjectBase5 {
public:
    virtual void v0();
};

class CTelephonyObject : public CTelephonyObjectBase0, public CTelephonyObjectBase1, public CTelephonyObjectBase2, public CTelephonyObjectBase3, public CTelephonyObjectBase4, public CTelephonyObjectBase5 {
public:
    virtual ~CTelephonyObject();
};

CTelephonyObject::~CTelephonyObject() {}
