/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CStateLs45NamedObject8=0x09537298 _ZN13CBSSValueBaseC2Ev=0x084814c8 _ZN22CStateLs45NamedObject8C1Ev=0x084ac4e4 _ZTV23CStateLs45NamedObject10=0x095372d8 _ZN23CStateLs45NamedObject10C1Ev=0x084ac68c _ZTV23CStateLs45NamedObject14=0x09537418 _ZN23CStateLs45NamedObject14C1Ev=0x084ac8b8 _ZTV22CStateLs45NamedObject7=0x09537278 _ZN22CStateLs45NamedObject7C1Ev=0x084acae4 _ZTV23CStateLs45NamedObject13=0x095373b0 _ZN23CStateLs45NamedObject13C1Ev=0x084acef0 _ZTV22CStateLs45NamedObject6=0x095370f0 _ZN22CStateLs45NamedObject6C1Ev=0x084ad300 _ZTV22CStateLs45NamedObject4=0x09536fa8 _ZN22CStateLs45NamedObject4C1Ev=0x084ad938 _ZTV22CStateLs45NamedObject3=0x09536f88 _ZN22CStateLs45NamedObject3C1Ev=0x084ada88 _ZTV22CStateLs45NamedObject2=0x09536f68 _ZN22CStateLs45NamedObject2C1Ev=0x084ae200 _ZTV21CStateLs45NamedObject=0x09536f48 _ZN21CStateLs45NamedObjectC1Ev=0x084af038 _ZTV22CStateLs45NamedObject9=0x095372b8 _ZN22CStateLs45NamedObject9C1Ev=0x084af2e4 _ZTV22CStateLs45NamedObject5=0x09537068 _ZN22CStateLs45NamedObject5C1Ev=0x084af9f4 _ZTV9SBtItem27=0x095373f8 _ZN13CBtItem27BaseC2Ev=0x08482a3c _ZN9SBtItem27C1ERKS_=0x084b33e8 _ZTV9SBtItem28=0x09537138 _ZN9SBtItem28C1ERKS_=0x084b35a8 _ZTV9SBtItem29=0x09537180 _ZN9SBtItem29C1ERKS_=0x084b3758 _ZTV9SBtItem30=0x095371c8 _ZN9SBtItem30C1ERKS_=0x084b3908 _ZTV9SBtItem31=0x09537210 _ZN9SBtItem31C1ERKS_=0x084b3ab8 _ZTV9SBtItem32=0x09537258 _ZN9SBtItem32C1ERKS_=0x084b3c68 _ZTV9SBtItem33=0x095370d0 _ZN9SBtItem33C1ERKS_=0x084b3e68 _ZTV13CGcfCallClass=0x09537048 _ZN13CGcfCallClassC1ERKS_=0x084b3ea8 */

#pragma interface

class CBSSValueBase {
public:
    CBSSValueBase();
    virtual ~CBSSValueBase();

    int m_4;
};

class CBtItem27Base {
public:
    CBtItem27Base();
    virtual ~CBtItem27Base();

    int m_4;
};

class CGcfCallClass : public CBtItem27Base {
public:
    CGcfCallClass(const CGcfCallClass &other);
    virtual ~CGcfCallClass();

    int m_8;
};

class CStateLs45NamedObject : public CBSSValueBase {
public:
    CStateLs45NamedObject();
    virtual ~CStateLs45NamedObject();

    int m_8;
};

class CStateLs45NamedObject10 : public CBSSValueBase {
public:
    CStateLs45NamedObject10();
    virtual ~CStateLs45NamedObject10();

    int m_8;
};

class CStateLs45NamedObject13 : public CBSSValueBase {
public:
    CStateLs45NamedObject13();
    virtual ~CStateLs45NamedObject13();

    int m_8;
};

class CStateLs45NamedObject14 : public CBSSValueBase {
public:
    CStateLs45NamedObject14();
    virtual ~CStateLs45NamedObject14();

    int m_8;
};

class CStateLs45NamedObject2 : public CBSSValueBase {
public:
    CStateLs45NamedObject2();
    virtual ~CStateLs45NamedObject2();

    int m_8;
};

class CStateLs45NamedObject3 : public CBSSValueBase {
public:
    CStateLs45NamedObject3();
    virtual ~CStateLs45NamedObject3();

    int m_8;
};

class CStateLs45NamedObject4 : public CBSSValueBase {
public:
    CStateLs45NamedObject4();
    virtual ~CStateLs45NamedObject4();

    int m_8;
};

class CStateLs45NamedObject5 : public CBSSValueBase {
public:
    CStateLs45NamedObject5();
    virtual ~CStateLs45NamedObject5();

    int m_8;
};

class CStateLs45NamedObject6 : public CBSSValueBase {
public:
    CStateLs45NamedObject6();
    virtual ~CStateLs45NamedObject6();

    int m_8;
};

class CStateLs45NamedObject7 : public CBSSValueBase {
public:
    CStateLs45NamedObject7();
    virtual ~CStateLs45NamedObject7();

    int m_8;
};

class CStateLs45NamedObject8 : public CBSSValueBase {
public:
    CStateLs45NamedObject8();
    virtual ~CStateLs45NamedObject8();

    int m_8;
};

class CStateLs45NamedObject9 : public CBSSValueBase {
public:
    CStateLs45NamedObject9();
    virtual ~CStateLs45NamedObject9();

    int m_8;
};

class SBtItem27 : public CBtItem27Base {
public:
    SBtItem27(const SBtItem27 &other);
    virtual ~SBtItem27();

    int m_8;
};

class SBtItem28 : public CBtItem27Base {
public:
    SBtItem28(const SBtItem28 &other);
    virtual ~SBtItem28();

    int m_8;
};

class SBtItem29 : public CBtItem27Base {
public:
    SBtItem29(const SBtItem29 &other);
    virtual ~SBtItem29();

    int m_8;
};

class SBtItem30 : public CBtItem27Base {
public:
    SBtItem30(const SBtItem30 &other);
    virtual ~SBtItem30();

    int m_8;
};

class SBtItem31 : public CBtItem27Base {
public:
    SBtItem31(const SBtItem31 &other);
    virtual ~SBtItem31();

    int m_8;
};

class SBtItem32 : public CBtItem27Base {
public:
    SBtItem32(const SBtItem32 &other);
    virtual ~SBtItem32();

    int m_8;
};

class SBtItem33 : public CBtItem27Base {
public:
    SBtItem33(const SBtItem33 &other);
    virtual ~SBtItem33();

    int m_8;
};

CStateLs45NamedObject8::CStateLs45NamedObject8()
{
    m_8 = 0;
}

CStateLs45NamedObject10::CStateLs45NamedObject10()
{
    m_8 = 2;
}

CStateLs45NamedObject14::CStateLs45NamedObject14()
{
    m_8 = 3;
}

CStateLs45NamedObject7::CStateLs45NamedObject7()
{
    m_8 = 4;
}

CStateLs45NamedObject13::CStateLs45NamedObject13()
{
    m_8 = 5;
}

CStateLs45NamedObject6::CStateLs45NamedObject6()
{
    m_8 = 13;
}

CStateLs45NamedObject4::CStateLs45NamedObject4()
{
    m_8 = 0;
}

CStateLs45NamedObject3::CStateLs45NamedObject3()
{
    m_8 = 0;
}

CStateLs45NamedObject2::CStateLs45NamedObject2()
{
    m_8 = 0;
}

CStateLs45NamedObject::CStateLs45NamedObject()
{
    m_8 = 0;
}

CStateLs45NamedObject9::CStateLs45NamedObject9()
{
    m_8 = 0;
}

CStateLs45NamedObject5::CStateLs45NamedObject5()
{
    m_8 = 9;
}

SBtItem27::SBtItem27(const SBtItem27 &other)
{
    m_8 = other.m_8;
}

SBtItem28::SBtItem28(const SBtItem28 &other)
{
    m_8 = other.m_8;
}

SBtItem29::SBtItem29(const SBtItem29 &other)
{
    m_8 = other.m_8;
}

SBtItem30::SBtItem30(const SBtItem30 &other)
{
    m_8 = other.m_8;
}

SBtItem31::SBtItem31(const SBtItem31 &other)
{
    m_8 = other.m_8;
}

SBtItem32::SBtItem32(const SBtItem32 &other)
{
    m_8 = other.m_8;
}

SBtItem33::SBtItem33(const SBtItem33 &other)
{
    m_8 = other.m_8;
}

CGcfCallClass::CGcfCallClass(const CGcfCallClass &other)
{
    m_8 = other.m_8;
}
