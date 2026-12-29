/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CFufObjectD1Ev=0x08e74018 _ZN11CFufObject2D1Ev=0x08e7404c _ZN11CFufObject3D1Ev=0x08e69c54 _ZN11CFufObject4D1Ev=0x08e6bf28 _ZN11CFufObject5D1Ev=0x08e6c184 _ZN11CFufObject6D1Ev=0x08e72088 _ZN15CFufObjectBase0D2Ev=0x08e735e8 _ZN16CFufObject2Base0D2Ev=0x08e735e8 _ZN16CFufObject3Base0D2Ev=0x08e72088 _ZN16CFufObject4Base0D2Ev=0x08e72088 _ZN16CFufObject5Base0D2Ev=0x08e5b94c _ZN16CFufObject5Base1D2Ev=0x08084bf8 _ZN16CFufObject6Base0D2Ev=0x08e5b94c _ZN16CFufObject6Base1D2Ev=0x08084bf8 _ZN18CFufObject3Member0D1Ev=0x08e668e8 _ZN18CFufObject4Member0D1Ev=0x08e6be30 _ZTV10CFufObject=0x0986eb18 _ZTV11CFufObject2=0x0986eb18 _ZTV11CFufObject3=0x0986de64 _ZTV11CFufObject4=0x0986e2f8 _ZTV11CFufObject5=0x0986e38c _ZTV11CFufObject6=0x0986e7a8 */
#pragma interface

class CFufObjectBase0 {
public:
    virtual ~CFufObjectBase0();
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
    int m_pad[1];
};

class CFufObjectBase1 {
public:
    virtual void v0();
};

class CFufObject : public CFufObjectBase0, public CFufObjectBase1 {
public:
    virtual ~CFufObject();
private:
    int m_off12;
};

CFufObject::~CFufObject()
{
    m_off12 = 0;
}

class CFufObject2Base0 {
public:
    virtual ~CFufObject2Base0();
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
    int m_pad[1];
};

class CFufObject2Base1 {
public:
    virtual void v0();
};

class CFufObject2 : public CFufObject2Base0, public CFufObject2Base1 {
public:
    virtual ~CFufObject2();
private:
    int m_off12;
};

CFufObject2::~CFufObject2()
{
    m_off12 = 0;
}

class CFufObject3Base0 {
public:
    virtual ~CFufObject3Base0();
    virtual void v0();
    virtual void v1();
    int m_pad[1];
};

class CFufObject3Base1 {
public:
    virtual void v0();
};

class CFufObject3Member0 {
public:
    ~CFufObject3Member0();
    int m_0;
};

class CFufObject3 : public CFufObject3Base0, public CFufObject3Base1 {
public:
    virtual ~CFufObject3();
private:
    CFufObject3Member0 m_off12;
};

CFufObject3::~CFufObject3() {}

class CFufObject4Base0 {
public:
    virtual ~CFufObject4Base0();
    virtual void v0();
    virtual void v1();
    int m_pad[1];
};

class CFufObject4Base1 {
public:
    virtual void v0();
};

class CFufObject4Member0 {
public:
    ~CFufObject4Member0();
    int m_0;
};

class CFufObject4 : public CFufObject4Base0, public CFufObject4Base1 {
public:
    virtual ~CFufObject4();
private:
    CFufObject4Member0 m_off12;
};

CFufObject4::~CFufObject4() {}

class CFufObject5Base0 {
public:
    virtual ~CFufObject5Base0();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    int m_pad[1];
};

class CFufObject5Base1 {
public:
    virtual ~CFufObject5Base1();
};

class CFufObject5 : public CFufObject5Base0, public CFufObject5Base1 {
public:
    virtual ~CFufObject5();
};

CFufObject5::~CFufObject5() {}

class CFufObject6Base0 {
public:
    virtual ~CFufObject6Base0();
    virtual void v0();
    virtual void v1();
    int m_pad[1];
};

class CFufObject6Base1 {
public:
    virtual ~CFufObject6Base1();
};

class CFufObject6 : public CFufObject6Base0, public CFufObject6Base1 {
public:
    virtual ~CFufObject6();
};

CFufObject6::~CFufObject6() {}
