/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CGcfResultNamedObject4=0x0952df60 _ZN13CBSSValueBaseC2Ev=0x084814c8 _ZN22CGcfResultNamedObject4C1Ev=0x084a1cc4 _ZTV21CGcfResultNamedObject=0x0952deb0 _ZN21CGcfResultNamedObjectC1Ev=0x084a20b0 _ZTV22CGcfResultNamedObject2=0x0952def0 _ZN22CGcfResultNamedObject2C1Ev=0x084a2200 _ZTV8SBtItem6=0x0952ded0 _ZN12CBtItem6BaseC2Ev=0x08482a3c _ZN8SBtItem6C1ERKS_=0x084a2ed8 _ZTV8SBtItem7=0x0952e018 _ZN8SBtItem7C1ERKS_=0x084a30f4 _ZTV19CGcfResultStateLs45=0x0952df80 _ZN16CBSSValueSetBaseC2Ev=0x0848157c _ZN23CGcfResultStateLs45DataC1Ev=0x084a31b4 _ZN24CGcfResultStateLs45Data2C1Ev=0x084a2dbc _ZN19CGcfResultStateLs45C1Ev=0x084a3230 _ZTV8SBtItem8=0x0952dfa8 _ZN8SBtItem8C1ERKS_=0x084a32ec */

#pragma interface

class CBSSValueBase {
public:
    CBSSValueBase();
    virtual ~CBSSValueBase();

    int m_4;
};

class CBSSValueSetBase {
public:
    CBSSValueSetBase();
    virtual ~CBSSValueSetBase();
};

class CBtItem6Base {
public:
    CBtItem6Base();
    virtual ~CBtItem6Base();

    int m_4;
};

class CGcfResultNamedObject : public CBSSValueBase {
public:
    CGcfResultNamedObject();
    virtual ~CGcfResultNamedObject();

    int m_8;
};

class CGcfResultNamedObject2 : public CBSSValueBase {
public:
    CGcfResultNamedObject2();
    virtual ~CGcfResultNamedObject2();

    int m_8;
};

class CGcfResultNamedObject4 : public CBSSValueBase {
public:
    CGcfResultNamedObject4();
    virtual ~CGcfResultNamedObject4();

    int m_8;
};

class CGcfResultStateLs45Data {
public:
    CGcfResultStateLs45Data();

    int m_0;
};

class CGcfResultStateLs45Data2 {
public:
    CGcfResultStateLs45Data2();

    int m_0;
};

class CGcfResultStateLs45 : public CBSSValueSetBase {
public:
    CGcfResultStateLs45();
    virtual ~CGcfResultStateLs45();

    CGcfResultStateLs45Data m_4;
    int m_8[5];
    CGcfResultStateLs45Data2 m_28;
};

class SBtItem6 : public CBtItem6Base {
public:
    SBtItem6(const SBtItem6 &other);
    virtual ~SBtItem6();

    int m_8;
};

class SBtItem7 : public CBtItem6Base {
public:
    SBtItem7(const SBtItem7 &other);
    virtual ~SBtItem7();

    int m_8;
};

class SBtItem8 : public CBtItem6Base {
public:
    SBtItem8(const SBtItem8 &other);
    virtual ~SBtItem8();

    int m_8;
};

CGcfResultNamedObject4::CGcfResultNamedObject4()
{
    m_8 = 0;
}

CGcfResultNamedObject::CGcfResultNamedObject()
{
    m_8 = 0;
}

CGcfResultNamedObject2::CGcfResultNamedObject2()
{
    m_8 = 0;
}

SBtItem6::SBtItem6(const SBtItem6 &other)
{
    m_8 = other.m_8;
}

SBtItem7::SBtItem7(const SBtItem7 &other)
{
    m_8 = other.m_8;
}

CGcfResultStateLs45::CGcfResultStateLs45()
{
}

SBtItem8::SBtItem8(const SBtItem8 &other)
{
    m_8 = other.m_8;
}
