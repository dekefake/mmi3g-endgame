/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CMmeObjectD0Ev=0x083e2594 _ZN11CMmeObject2D0Ev=0x083f093c _ZN11CMmeObject3D0Ev=0x083f6768 _ZN11CMmeObject4D0Ev=0x0874b39c _ZN15CGMmeRipImplDelD0Ev=0x083d8cdc _ZN15CMmeObjectBase0D2Ev=0x08f95740 _ZN15CMmeObjectBase1D2Ev=0x080857fc _ZN16CMmeObject2Base0D2Ev=0x083ff870 _ZN16CMmeObject2Base1D2Ev=0x080857fc _ZN16CMmeObject3Base0D2Ev=0x083ff870 _ZN16CMmeObject3Base1D2Ev=0x08402ff4 _ZN16CMmeObject3Base2D2Ev=0x08400f30 _ZN16CMmeObject4Base0D2Ev=0x09034c2c _ZN17CMmeObjectMember0D1Ev=0x0804d4b0 _ZN17CMmeObjectMember1D1Ev=0x08094ab4 _ZN18CMmeObject2Member0D1Ev=0x083f2134 _ZN18CMmeObject2Member1D1Ev=0x083f08d4 _ZN18CMmeObject3Member0D1Ev=0x08403344 _ZN18CMmeObject3Member1D1Ev=0x084011b8 _ZN18CMmeObject3Member2D1Ev=0x083fc264 _ZN18CMmeObject3Member3D1Ev=0x084073b4 _ZN20CGMmeRipImplDelBase0D2Ev=0x083d8c90 _ZN20CGMmeRipImplDelBase1D2Ev=0x083d8cb0 _ZN22CGMmeRipImplDelMember0D1Ev=0x083df038 _ZN22CGMmeRipImplDelMember1D1Ev=0x083eca54 _ZN22CGMmeRipImplDelMember2D1Ev=0x083d80ba _ZN22CGMmeRipImplDelMember3D1Ev=0x083d8c68 _ZN22CGMmeRipImplDelMember4D1Ev=0x08077774 _ZN22CGMmeRipImplDelMember5D1Ev=0x083eea98 _ZTV10CMmeObject=0x094fd850 _ZTV11CMmeObject2=0x09501ed0 _ZTV11CMmeObject3=0x09502fac _ZTV11CMmeObject4=0x095e0360 _ZTV15CGMmeRipImplDel=0x094f9d54 _ZdlPv=0x0807e414 */
#pragma interface

class CGMmeRipImplDelBase0 {
public:
    virtual ~CGMmeRipImplDelBase0();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    int m_pad[3];
};

class CGMmeRipImplDelBase1 {
public:
    virtual ~CGMmeRipImplDelBase1();
};

class CGMmeRipImplDelMember0 {
public:
    ~CGMmeRipImplDelMember0();
    int m_0;
};

class CGMmeRipImplDelMember1 {
public:
    ~CGMmeRipImplDelMember1();
    int m_0;
};

class CGMmeRipImplDelMember2 {
public:
    ~CGMmeRipImplDelMember2();
    int m_0;
};

class CGMmeRipImplDelMember3 {
public:
    ~CGMmeRipImplDelMember3();
    int m_0;
};

class CGMmeRipImplDelMember4 {
public:
    ~CGMmeRipImplDelMember4();
    int m_0;
};

class CGMmeRipImplDelMember5 {
public:
    ~CGMmeRipImplDelMember5();
    int m_0;
};

class CGMmeRipImplDel : public CGMmeRipImplDelBase0, public CGMmeRipImplDelBase1 {
public:
    virtual ~CGMmeRipImplDel();
private:
    int m_pad0[5];
    CGMmeRipImplDelMember0 m_off40;
    int m_pad1[58];
    CGMmeRipImplDelMember1 m_off276;
    int m_pad2[5];
    CGMmeRipImplDelMember2 m_off300;
    int m_pad3[2];
    CGMmeRipImplDelMember3 m_off312;
    int m_pad4[12];
    CGMmeRipImplDelMember4 m_off364;
    int m_pad5[5];
    CGMmeRipImplDelMember4 m_off388;
    int m_pad6[5];
    CGMmeRipImplDelMember5 m_off412;
    int m_pad7[30];
    CGMmeRipImplDelMember4 m_off536;
    int m_pad8[1];
    CGMmeRipImplDelMember4 m_off544;
    CGMmeRipImplDelMember4 m_off548;
    int m_pad9[13];
    CGMmeRipImplDelMember4 m_off604;
    int m_pad10[8];
    CGMmeRipImplDelMember4 m_off640;
    CGMmeRipImplDelMember4 m_off644;
};

CGMmeRipImplDel::~CGMmeRipImplDel() {}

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
    int m_pad[1];
};

class CMmeObjectBase1 {
public:
    virtual ~CMmeObjectBase1();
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

class CMmeObject : public CMmeObjectBase0, public CMmeObjectBase1 {
public:
    virtual ~CMmeObject();
private:
    int m_pad0[4];
    CMmeObjectMember0 m_off28;
    int m_pad1[3];
    CMmeObjectMember0 m_off44;
    int m_pad2[6];
    CMmeObjectMember1 m_off72;
};

CMmeObject::~CMmeObject() {}

class CMmeObject2Base0 {
public:
    virtual ~CMmeObject2Base0();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    int m_pad[2];
};

class CMmeObject2Base1 {
public:
    virtual ~CMmeObject2Base1();
};

class CMmeObject2Member0 {
public:
    ~CMmeObject2Member0();
    int m_0;
};

class CMmeObject2Member1 {
public:
    ~CMmeObject2Member1();
    int m_0;
};

class CMmeObject2 : public CMmeObject2Base0, public CMmeObject2Base1 {
public:
    virtual ~CMmeObject2();
private:
    int m_pad0[3];
    CMmeObject2Member0 m_off28;
    int m_pad1[28];
    CMmeObject2Member1 m_off144;
};

CMmeObject2::~CMmeObject2() {}

class CMmeObject3Base0 {
public:
    virtual ~CMmeObject3Base0();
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

class CMmeObject3Base1 {
public:
    virtual ~CMmeObject3Base1();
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

class CMmeObject3Base2 {
public:
    virtual ~CMmeObject3Base2();
};

class CMmeObject3Member0 {
public:
    ~CMmeObject3Member0();
    int m_0;
};

class CMmeObject3Member1 {
public:
    ~CMmeObject3Member1();
    int m_0;
};

class CMmeObject3Member2 {
public:
    ~CMmeObject3Member2();
    int m_0;
};

class CMmeObject3Member3 {
public:
    ~CMmeObject3Member3();
    int m_0;
};

class CMmeObject3 : public CMmeObject3Base0, public CMmeObject3Base1, public CMmeObject3Base2 {
public:
    virtual ~CMmeObject3();
private:
    int m_pad0[1];
    CMmeObject3Member0 m_off28;
    int m_pad1[89];
    CMmeObject3Member1 m_off388;
    int m_pad2[41];
    CMmeObject3Member2 m_off556;
    int m_pad3[88];
    CMmeObject3Member3 m_off912;
};

CMmeObject3::~CMmeObject3() {}

class CMmeObject4Base0 {
public:
    virtual ~CMmeObject4Base0();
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
    int m_pad[14];
};

class CMmeObject4Base1 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};

class CMmeObject4Base2 {
public:
    virtual void v0();
};

class CMmeObject4 : public CMmeObject4Base0, public CMmeObject4Base1, public CMmeObject4Base2 {
public:
    virtual ~CMmeObject4();
};

CMmeObject4::~CMmeObject4() {}
