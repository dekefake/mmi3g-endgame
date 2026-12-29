/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CMostObjectD1Ev=0x0805f9b4 _ZN12CMostObject2D1Ev=0x0805fa28 _ZN12CMostObject3D1Ev=0x087592b8 _ZN12CMostObject4D1Ev=0x0875946c _ZN12CMostObject5D1Ev=0x0875964c _ZN12CMostObject6D1Ev=0x0875a400 _ZN12CMostObject7D1Ev=0x08de65d8 _ZN12CMostObject8D1Ev=0x08e048e4 _ZN12CMostObject9D1Ev=0x08e04a44 _ZN13CMostObject10D1Ev=0x08e1803c _ZN16CMostObjectBase0D2Ev=0x0806060c _ZN16CMostObjectBase1D2Ev=0x080753b4 _ZN17CMostObject2Base0D2Ev=0x0806060c _ZN17CMostObject2Base1D2Ev=0x080753b4 _ZN17CMostObject3Base0D2Ev=0x080ab768 _ZN17CMostObject4Base0D2Ev=0x080ab768 _ZN17CMostObject5Base0D2Ev=0x080ab768 _ZN17CMostObject6Base0D2Ev=0x080ab768 _ZN17CMostObject7Base0D2Ev=0x0923fc30 _ZN17CMostObject8Base0D2Ev=0x0923fc30 _ZN17CMostObject9Base0D2Ev=0x080ab768 _ZN18CMostObject10Base0D2Ev=0x0923fc30 _ZN18CMostObjectMember0D1Ev=0x08060480 _ZN18CMostObjectMember1D1Ev=0x08085948 _ZN19CMostObject2Member0D1Ev=0x08060480 _ZN19CMostObject2Member1D1Ev=0x08085948 _ZN19CMostObject5Member0D1Ev=0x0809cfb4 _ZTV11CMostObject=0x093d2c00 _ZTV12CMostObject2=0x093d2c00 _ZTV12CMostObject3=0x095e2bf0 _ZTV12CMostObject4=0x095e2c88 _ZTV12CMostObject5=0x095e2d20 _ZTV12CMostObject6=0x095e30a8 _ZTV12CMostObject7=0x09858be0 _ZTV12CMostObject8=0x0985e2a4 _ZTV12CMostObject9=0x0985e33c _ZTV13CMostObject10=0x0986144c */
#pragma interface

class CMostObjectBase0 {
public:
    virtual ~CMostObjectBase0();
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

class CMostObjectBase1 {
public:
    virtual ~CMostObjectBase1();
};

class CMostObjectMember0 {
public:
    ~CMostObjectMember0();
    int m_0;
};

class CMostObjectMember1 {
public:
    ~CMostObjectMember1();
    int m_0;
};

class CMostObject : public CMostObjectBase0, public CMostObjectBase1 {
public:
    virtual ~CMostObject();
private:
    int m_pad0[5];
    CMostObjectMember0 m_off508;
    int m_pad1[2];
    CMostObjectMember1 m_off520;
};

CMostObject::~CMostObject() {}

class CMostObject2Base0 {
public:
    virtual ~CMostObject2Base0();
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

class CMostObject2Base1 {
public:
    virtual ~CMostObject2Base1();
};

class CMostObject2Member0 {
public:
    ~CMostObject2Member0();
    int m_0;
};

class CMostObject2Member1 {
public:
    ~CMostObject2Member1();
    int m_0;
};

class CMostObject2 : public CMostObject2Base0, public CMostObject2Base1 {
public:
    virtual ~CMostObject2();
private:
    int m_pad0[5];
    CMostObject2Member0 m_off508;
    int m_pad1[2];
    CMostObject2Member1 m_off520;
};

CMostObject2::~CMostObject2() {}

class CMostObject3Base0 {
public:
    virtual ~CMostObject3Base0();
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
    int m_pad[34];
};

class CMostObject3Base1 {
public:
    virtual void v0();
};

class CMostObject3 : public CMostObject3Base0, public CMostObject3Base1 {
public:
    virtual ~CMostObject3();
};

CMostObject3::~CMostObject3() {}

class CMostObject4Base0 {
public:
    virtual ~CMostObject4Base0();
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
    int m_pad[34];
};

class CMostObject4Base1 {
public:
    virtual void v0();
};

class CMostObject4 : public CMostObject4Base0, public CMostObject4Base1 {
public:
    virtual ~CMostObject4();
};

CMostObject4::~CMostObject4() {}

class CMostObject5Base0 {
public:
    virtual ~CMostObject5Base0();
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
    int m_pad[34];
};

class CMostObject5Base1 {
public:
    virtual void v0();
};

class CMostObject5Member0 {
public:
    ~CMostObject5Member0();
    int m_0;
};

class CMostObject5 : public CMostObject5Base0, public CMostObject5Base1 {
public:
    virtual ~CMostObject5();
private:
    int m_pad0[53];
    CMostObject5Member0 m_off356;
};

CMostObject5::~CMostObject5() {}

class CMostObject6Base0 {
public:
    virtual ~CMostObject6Base0();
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
    int m_pad[34];
};

class CMostObject6Base1 {
public:
    virtual void v0();
};

class CMostObject6 : public CMostObject6Base0, public CMostObject6Base1 {
public:
    virtual ~CMostObject6();
};

CMostObject6::~CMostObject6() {}

class CMostObject7Base0 {
public:
    virtual ~CMostObject7Base0();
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
    int m_pad[34];
};

class CMostObject7Base1 {
public:
    virtual void v0();
};

class CMostObject7 : public CMostObject7Base0, public CMostObject7Base1 {
public:
    virtual ~CMostObject7();
};

CMostObject7::~CMostObject7() {}

class CMostObject8Base0 {
public:
    virtual ~CMostObject8Base0();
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
    int m_pad[34];
};

class CMostObject8Base1 {
public:
    virtual void v0();
};

class CMostObject8 : public CMostObject8Base0, public CMostObject8Base1 {
public:
    virtual ~CMostObject8();
};

CMostObject8::~CMostObject8() {}

class CMostObject9Base0 {
public:
    virtual ~CMostObject9Base0();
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
    int m_pad[34];
};

class CMostObject9Base1 {
public:
    virtual void v0();
};

class CMostObject9 : public CMostObject9Base0, public CMostObject9Base1 {
public:
    virtual ~CMostObject9();
};

CMostObject9::~CMostObject9() {}

class CMostObject10Base0 {
public:
    virtual ~CMostObject10Base0();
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
    int m_pad[34];
};

class CMostObject10Base1 {
public:
    virtual void v0();
};

class CMostObject10 : public CMostObject10Base0, public CMostObject10Base1 {
public:
    virtual ~CMostObject10();
};

CMostObject10::~CMostObject10() {}
