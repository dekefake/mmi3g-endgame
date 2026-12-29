/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CMapviewerObjectD0Ev=0x08121c80 _ZN17CMapviewerObject2D0Ev=0x081251b4 _ZN17CMapviewerObject3D0Ev=0x08125b6c _ZN17CMapviewerObject4D0Ev=0x085571a8 _ZN17CMapviewerObject5D0Ev=0x093648c8 _ZN20CGCarPositionDataDelD0Ev=0x08d208a4 _ZN21CMapviewerObjectBase0D2Ev=0x0804d544 _ZN21CMapviewerObjectBase1D2Ev=0x08121c44 _ZN21CMapviewerObjectBase2D2Ev=0x08121c00 _ZN21CMapviewerObjectBase3D2Ev=0x08d233c4 _ZN22CMapviewerObject2Base0D2Ev=0x0804d544 _ZN22CMapviewerObject2Base1D2Ev=0x08125178 _ZN22CMapviewerObject2Base2D2Ev=0x081250f4 _ZN22CMapviewerObject2Base3D2Ev=0x08d24f2c _ZN22CMapviewerObject3Base0D2Ev=0x0804d544 _ZN22CMapviewerObject3Base1D2Ev=0x08125b10 _ZN22CMapviewerObject3Base2D2Ev=0x081259e8 _ZN22CMapviewerObject3Base3D2Ev=0x08125a00 _ZN22CMapviewerObject3Base4D2Ev=0x08125a30 _ZN22CMapviewerObject3Base5D2Ev=0x08d2768c _ZN22CMapviewerObject4Base0D2Ev=0x08d5bfe4 _ZN22CMapviewerObject5Base0D2Ev=0x093c77b8 _ZN24CMapviewerObject2Member0D1Ev=0x080c0a0c _ZN24CMapviewerObject3Member0D1Ev=0x080c0a0c _ZN24CMapviewerObject5Member0D1Ev=0x09363004 _ZN24CMapviewerObject5Member1D1Ev=0x0936a1c4 _ZN24CMapviewerObject5Member2D1Ev=0x093648b0 _ZN24CMapviewerObject5Member3D1Ev=0x09323aec _ZN24CMapviewerObject5Member4D1Ev=0x09362f80 _ZN24CMapviewerObject5Member5D1Ev=0x08084844 _ZN24CMapviewerObject5Member6D1Ev=0x08d12eec _ZN24CMapviewerObject5Member7D1Ev=0x08d12ff8 _ZN25CGCarPositionDataDelBase0D2Ev=0x08d20be4 _ZN25CGCarPositionDataDelBase1D2Ev=0x080857fc _ZN27CGCarPositionDataDelMember0D1Ev=0x08094ab4 _ZTV16CMapviewerObject=0x093ebb58 _ZTV17CMapviewerObject2=0x093ebe1c _ZTV17CMapviewerObject3=0x093ebeb4 _ZTV17CMapviewerObject4=0x0955b6c0 _ZTV17CMapviewerObject5=0x09a177a8 _ZTV20CGCarPositionDataDel=0x098324f4 _ZdlPv=0x0807e414 */
#pragma interface

class CMapviewerObjectBase0 {
public:
    virtual ~CMapviewerObjectBase0();
    virtual void v0();
    int m_pad[3];
};

class CMapviewerObjectBase1 {
public:
    virtual ~CMapviewerObjectBase1();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    int m_pad[7];
};

class CMapviewerObjectBase2 {
public:
    virtual ~CMapviewerObjectBase2();
    virtual void v0();
    int m_pad[2];
};

class CMapviewerObjectBase3 {
public:
    virtual ~CMapviewerObjectBase3();
};

class CMapviewerObject : public CMapviewerObjectBase0, public CMapviewerObjectBase1, public CMapviewerObjectBase2, public CMapviewerObjectBase3 {
public:
    virtual ~CMapviewerObject();
};

CMapviewerObject::~CMapviewerObject() {}

class CMapviewerObject2Base0 {
public:
    virtual ~CMapviewerObject2Base0();
    virtual void v0();
    int m_pad[3];
};

class CMapviewerObject2Base1 {
public:
    virtual ~CMapviewerObject2Base1();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    int m_pad[7];
};

class CMapviewerObject2Base2 {
public:
    virtual ~CMapviewerObject2Base2();
    virtual void v0();
    int m_pad[3];
};

class CMapviewerObject2Base3 {
public:
    virtual ~CMapviewerObject2Base3();
};

class CMapviewerObject2Member0 {
public:
    ~CMapviewerObject2Member0();
    int m_0;
};

class CMapviewerObject2 : public CMapviewerObject2Base0, public CMapviewerObject2Base1, public CMapviewerObject2Base2, public CMapviewerObject2Base3 {
public:
    virtual ~CMapviewerObject2();
private:
    int m_pad0[4];
    CMapviewerObject2Member0 m_off84;
};

CMapviewerObject2::~CMapviewerObject2() {}

class CMapviewerObject3Base0 {
public:
    virtual ~CMapviewerObject3Base0();
    virtual void v0();
    int m_pad[3];
};

class CMapviewerObject3Base1 {
public:
    virtual ~CMapviewerObject3Base1();
    virtual void v0();
    int m_pad[13];
};

class CMapviewerObject3Base2 {
public:
    virtual ~CMapviewerObject3Base2();
    virtual void v0();
    int m_pad[5];
};

class CMapviewerObject3Base3 {
public:
    virtual ~CMapviewerObject3Base3();
    virtual void v0();
    int m_pad[3];
};

class CMapviewerObject3Base4 {
public:
    virtual ~CMapviewerObject3Base4();
    int m_pad[1];
};

class CMapviewerObject3Base5 {
public:
    virtual ~CMapviewerObject3Base5();
};

class CMapviewerObject3Member0 {
public:
    ~CMapviewerObject3Member0();
    int m_0;
};

class CMapviewerObject3 : public CMapviewerObject3Base0, public CMapviewerObject3Base1, public CMapviewerObject3Base2, public CMapviewerObject3Base3, public CMapviewerObject3Base4, public CMapviewerObject3Base5 {
public:
    virtual ~CMapviewerObject3();
private:
    int m_pad0[5];
    CMapviewerObject3Member0 m_off144;
};

CMapviewerObject3::~CMapviewerObject3() {}

class CMapviewerObject4Base0 {
public:
    virtual ~CMapviewerObject4Base0();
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
    int m_pad[26];
};

class CMapviewerObject4Base1 {
public:
    virtual void v0();
};

class CMapviewerObject4 : public CMapviewerObject4Base0, public CMapviewerObject4Base1 {
public:
    virtual ~CMapviewerObject4();
};

CMapviewerObject4::~CMapviewerObject4() {}

class CGCarPositionDataDelBase0 {
public:
    virtual ~CGCarPositionDataDelBase0();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    int m_pad[6];
};

class CGCarPositionDataDelBase1 {
public:
    virtual ~CGCarPositionDataDelBase1();
    virtual void v0();
    int m_pad[3];
};

class CGCarPositionDataDelBase2 {
public:
    virtual void v0();
};

class CGCarPositionDataDelBase3 {
public:
    virtual void v0();
};

class CGCarPositionDataDelMember0 {
public:
    ~CGCarPositionDataDelMember0();
    int m_0;
};

class CGCarPositionDataDel : public CGCarPositionDataDelBase0, public CGCarPositionDataDelBase1, public CGCarPositionDataDelBase2, public CGCarPositionDataDelBase3 {
public:
    virtual ~CGCarPositionDataDel();
private:
    int m_pad0[21];
    CGCarPositionDataDelMember0 m_off136;
};

CGCarPositionDataDel::~CGCarPositionDataDel() {}

class CMapviewerObject5Base0 {
public:
    virtual ~CMapviewerObject5Base0();
};

class CMapviewerObject5Member0 {
public:
    ~CMapviewerObject5Member0();
    int m_0;
};

class CMapviewerObject5Member1 {
public:
    ~CMapviewerObject5Member1();
    int m_0;
};

class CMapviewerObject5Member2 {
public:
    ~CMapviewerObject5Member2();
    int m_0;
};

class CMapviewerObject5Member3 {
public:
    ~CMapviewerObject5Member3();
    int m_0;
};

class CMapviewerObject5Member4 {
public:
    ~CMapviewerObject5Member4();
    int m_0;
};

class CMapviewerObject5Member5 {
public:
    ~CMapviewerObject5Member5();
    int m_0;
};

class CMapviewerObject5Member6 {
public:
    ~CMapviewerObject5Member6();
    int m_0;
};

class CMapviewerObject5Member7 {
public:
    ~CMapviewerObject5Member7();
    int m_0;
};

class CMapviewerObject5 : public CMapviewerObject5Base0 {
public:
    virtual ~CMapviewerObject5();
private:
    int m_pad0[8];
    CMapviewerObject5Member0 m_off36;
    int m_pad1[7];
    CMapviewerObject5Member1 m_off68;
    int m_pad2[72];
    CMapviewerObject5Member2 m_off360;
    int m_pad3[9];
    CMapviewerObject5Member3 m_off400;
    int m_pad4[6];
    CMapviewerObject5Member4 m_off428;
    int m_pad5[22];
    CMapviewerObject5Member5 m_off520;
    int m_pad6[7];
    CMapviewerObject5Member6 m_off552;
    int m_pad7[3];
    CMapviewerObject5Member7 m_off568;
    int m_pad8[3];
    int m_off584;
};

CMapviewerObject5::~CMapviewerObject5()
{
    m_off584 = 0;
}
