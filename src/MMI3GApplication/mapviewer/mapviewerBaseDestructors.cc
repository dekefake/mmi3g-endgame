/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12RTXDtorBase0D2Ev=0x080753b4 _ZN12RTXDtorBase1D2Ev=0x0817f4d4 _ZN12RTXDtorBase2D2Ev=0x08108b10 _ZN12RTXDtorBase3D2Ev=0x0804d544 _ZN13RTXDtor2Base0D2Ev=0x080753b4 _ZN13RTXDtor2Base1D2Ev=0x0817f4d4 _ZN13RTXDtor2Base2D2Ev=0x08108b10 _ZN13RTXDtor2Base3D2Ev=0x0804d544 _ZN14RTXDtorMember0D1Ev=0x0815e660 _ZN14RTXDtorMember1D1Ev=0x081651cc _ZN14RTXDtorMember2D1Ev=0x08163618 _ZN14RTXDtorMember3D1Ev=0x081b0388 _ZN14RTXDtorMember4D1Ev=0x08111ac0 _ZN14RTXDtorMember5D1Ev=0x08111a68 _ZN14RTXDtorMember6D1Ev=0x0815d2c8 _ZN15RTXDtor2Member0D1Ev=0x0815e660 _ZN15RTXDtor2Member1D1Ev=0x081651cc _ZN15RTXDtor2Member2D1Ev=0x08163618 _ZN15RTXDtor2Member3D1Ev=0x081b0388 _ZN15RTXDtor2Member4D1Ev=0x08111ac0 _ZN15RTXDtor2Member5D1Ev=0x08111a68 _ZN15RTXDtor2Member6D1Ev=0x0815d2c8 _ZN16CMapviewerObjectD1Ev=0x08125254 _ZN17CMapviewerObject2D1Ev=0x08125c54 _ZN17CMapviewerObject3D1Ev=0x08d2157c _ZN17CMapviewerObject4D1Ev=0x08d215b4 _ZN21CGCarPositionDataDtorD1Ev=0x08d2090c _ZN21CMapviewerObjectBase0D2Ev=0x0804d544 _ZN21CMapviewerObjectBase1D2Ev=0x08125178 _ZN21CMapviewerObjectBase2D2Ev=0x081250f4 _ZN21CMapviewerObjectBase3D2Ev=0x08d24f2c _ZN22CMapviewerObject2Base0D2Ev=0x0804d544 _ZN22CMapviewerObject2Base1D2Ev=0x08125b10 _ZN22CMapviewerObject2Base2D2Ev=0x081259e8 _ZN22CMapviewerObject2Base3D2Ev=0x08125a00 _ZN22CMapviewerObject2Base4D2Ev=0x08125a30 _ZN22CMapviewerObject2Base5D2Ev=0x08d2768c _ZN22CMapviewerObject3Base0D2Ev=0x080d14a0 _ZN22CMapviewerObject4Base0D2Ev=0x080d14a0 _ZN23CMapviewerObjectMember0D1Ev=0x080c0a0c _ZN24CMapviewerObject2Member0D1Ev=0x080c0a0c _ZN26CGCarPositionDataDtorBase0D2Ev=0x08d20be4 _ZN26CGCarPositionDataDtorBase1D2Ev=0x080857fc _ZN28CGCarPositionDataDtorMember0D1Ev=0x08094ab4 _ZN7RTXDtorD1Ev=0x0815e7ec _ZN8RTXDtor2D1Ev=0x0815e8dc _ZTV16CMapviewerObject=0x093ebe1c _ZTV17CMapviewerObject2=0x093ebeb4 _ZTV17CMapviewerObject3=0x09832788 _ZTV17CMapviewerObject4=0x09832788 _ZTV21CGCarPositionDataDtor=0x098324f4 _ZTV7RTXDtor=0x093fff2c _ZTV8RTXDtor2=0x093fff2c */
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
    int m_pad[3];
};

class CMapviewerObjectBase3 {
public:
    virtual ~CMapviewerObjectBase3();
};

class CMapviewerObjectMember0 {
public:
    ~CMapviewerObjectMember0();
    int m_0;
};

class CMapviewerObject : public CMapviewerObjectBase0, public CMapviewerObjectBase1, public CMapviewerObjectBase2, public CMapviewerObjectBase3 {
public:
    virtual ~CMapviewerObject();
private:
    int m_pad0[4];
    CMapviewerObjectMember0 m_off84;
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
    int m_pad[13];
};

class CMapviewerObject2Base2 {
public:
    virtual ~CMapviewerObject2Base2();
    virtual void v0();
    int m_pad[5];
};

class CMapviewerObject2Base3 {
public:
    virtual ~CMapviewerObject2Base3();
    virtual void v0();
    int m_pad[3];
};

class CMapviewerObject2Base4 {
public:
    virtual ~CMapviewerObject2Base4();
    int m_pad[1];
};

class CMapviewerObject2Base5 {
public:
    virtual ~CMapviewerObject2Base5();
};

class CMapviewerObject2Member0 {
public:
    ~CMapviewerObject2Member0();
    int m_0;
};

class CMapviewerObject2 : public CMapviewerObject2Base0, public CMapviewerObject2Base1, public CMapviewerObject2Base2, public CMapviewerObject2Base3, public CMapviewerObject2Base4, public CMapviewerObject2Base5 {
public:
    virtual ~CMapviewerObject2();
private:
    int m_pad0[5];
    CMapviewerObject2Member0 m_off144;
};

CMapviewerObject2::~CMapviewerObject2() {}

class RTXDtorBase0 {
public:
    virtual ~RTXDtorBase0();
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
    int m_pad[4];
};

class RTXDtorBase1 {
public:
    virtual ~RTXDtorBase1();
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
    int m_pad[251];
};

class RTXDtorBase2 {
public:
    virtual ~RTXDtorBase2();
    virtual void v0();
    int m_pad[3];
};

class RTXDtorBase3 {
public:
    virtual ~RTXDtorBase3();
};

class RTXDtorMember0 {
public:
    ~RTXDtorMember0();
    int m_0;
};

class RTXDtorMember1 {
public:
    ~RTXDtorMember1();
    int m_0;
};

class RTXDtorMember2 {
public:
    ~RTXDtorMember2();
    int m_0;
};

class RTXDtorMember3 {
public:
    ~RTXDtorMember3();
    int m_0;
};

class RTXDtorMember4 {
public:
    ~RTXDtorMember4();
    int m_0;
};

class RTXDtorMember5 {
public:
    ~RTXDtorMember5();
    int m_0;
};

class RTXDtorMember6 {
public:
    ~RTXDtorMember6();
    int m_0;
};

class RTXDtor : public RTXDtorBase0, public RTXDtorBase1, public RTXDtorBase2, public RTXDtorBase3 {
public:
    virtual ~RTXDtor();
private:
    int m_pad0[9];
    RTXDtorMember0 m_off1084;
    int m_pad1[29];
    RTXDtorMember1 m_off1204;
    int m_pad2[11];
    RTXDtorMember2 m_off1252;
    int m_pad3[288];
    RTXDtorMember3 m_off2408;
    int m_pad4[8];
    RTXDtorMember4 m_off2444;
    int m_pad5[19];
    RTXDtorMember5 m_off2524;
    int m_pad6[18];
    RTXDtorMember6 m_off2600;
};

RTXDtor::~RTXDtor() {}

class RTXDtor2Base0 {
public:
    virtual ~RTXDtor2Base0();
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
    int m_pad[4];
};

class RTXDtor2Base1 {
public:
    virtual ~RTXDtor2Base1();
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
    int m_pad[251];
};

class RTXDtor2Base2 {
public:
    virtual ~RTXDtor2Base2();
    virtual void v0();
    int m_pad[3];
};

class RTXDtor2Base3 {
public:
    virtual ~RTXDtor2Base3();
};

class RTXDtor2Member0 {
public:
    ~RTXDtor2Member0();
    int m_0;
};

class RTXDtor2Member1 {
public:
    ~RTXDtor2Member1();
    int m_0;
};

class RTXDtor2Member2 {
public:
    ~RTXDtor2Member2();
    int m_0;
};

class RTXDtor2Member3 {
public:
    ~RTXDtor2Member3();
    int m_0;
};

class RTXDtor2Member4 {
public:
    ~RTXDtor2Member4();
    int m_0;
};

class RTXDtor2Member5 {
public:
    ~RTXDtor2Member5();
    int m_0;
};

class RTXDtor2Member6 {
public:
    ~RTXDtor2Member6();
    int m_0;
};

class RTXDtor2 : public RTXDtor2Base0, public RTXDtor2Base1, public RTXDtor2Base2, public RTXDtor2Base3 {
public:
    virtual ~RTXDtor2();
private:
    int m_pad0[9];
    RTXDtor2Member0 m_off1084;
    int m_pad1[29];
    RTXDtor2Member1 m_off1204;
    int m_pad2[11];
    RTXDtor2Member2 m_off1252;
    int m_pad3[288];
    RTXDtor2Member3 m_off2408;
    int m_pad4[8];
    RTXDtor2Member4 m_off2444;
    int m_pad5[19];
    RTXDtor2Member5 m_off2524;
    int m_pad6[18];
    RTXDtor2Member6 m_off2600;
};

RTXDtor2::~RTXDtor2() {}

class CGCarPositionDataDtorBase0 {
public:
    virtual ~CGCarPositionDataDtorBase0();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    int m_pad[6];
};

class CGCarPositionDataDtorBase1 {
public:
    virtual ~CGCarPositionDataDtorBase1();
    virtual void v0();
    int m_pad[3];
};

class CGCarPositionDataDtorBase2 {
public:
    virtual void v0();
};

class CGCarPositionDataDtorBase3 {
public:
    virtual void v0();
};

class CGCarPositionDataDtorMember0 {
public:
    ~CGCarPositionDataDtorMember0();
    int m_0;
};

class CGCarPositionDataDtor : public CGCarPositionDataDtorBase0, public CGCarPositionDataDtorBase1, public CGCarPositionDataDtorBase2, public CGCarPositionDataDtorBase3 {
public:
    virtual ~CGCarPositionDataDtor();
private:
    int m_pad0[21];
    CGCarPositionDataDtorMember0 m_off136;
};

CGCarPositionDataDtor::~CGCarPositionDataDtor() {}

class CMapviewerObject3Base0 {
public:
    virtual ~CMapviewerObject3Base0();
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
    int m_pad[3];
};

class CMapviewerObject3Base1 {
public:
    virtual void v0();
};

class CMapviewerObject3 : public CMapviewerObject3Base0, public CMapviewerObject3Base1 {
public:
    virtual ~CMapviewerObject3();
private:
    int m_pad0[2];
    int m_off28;
    int m_off32;
    int m_off36;
};

CMapviewerObject3::~CMapviewerObject3()
{
    m_off28 = 0;
    m_off32 = 0;
    m_off36 = 0;
}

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
    int m_pad[3];
};

class CMapviewerObject4Base1 {
public:
    virtual void v0();
};

class CMapviewerObject4 : public CMapviewerObject4Base0, public CMapviewerObject4Base1 {
public:
    virtual ~CMapviewerObject4();
private:
    int m_pad0[2];
    int m_off28;
    int m_off32;
    int m_off36;
};

CMapviewerObject4::~CMapviewerObject4()
{
    m_off28 = 0;
    m_off32 = 0;
    m_off36 = 0;
}
