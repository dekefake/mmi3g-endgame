/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9SBtItem50=0x095398d4 _ZN13CBtItem50BaseC2Ev=0x084814c8 _ZN9SBtItem50C1Ev=0x084be008 _ZTV9SBtItem49=0x09539914 _ZN9SBtItem49C1Ev=0x084be2a4 _ZN11StorageListC1Ev=0x084be93c _ZTV9SBtItem51=0x09539a14 _ZN9SBtItem51C1Ev=0x084beedc */

#pragma interface

class CBtItem50Base {
public:
    CBtItem50Base();
    virtual ~CBtItem50Base();

    int m_4;
};

class SBtItem49 : public CBtItem50Base {
public:
    SBtItem49();
    virtual ~SBtItem49();

    int m_8;
};

class SBtItem50 : public CBtItem50Base {
public:
    SBtItem50();
    virtual ~SBtItem50();

    int m_8;
};

class SBtItem51 : public CBtItem50Base {
public:
    SBtItem51();
    virtual ~SBtItem51();

    int m_8;
};

class StorageList {
public:
    StorageList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

SBtItem50::SBtItem50()
{
    m_8 = 0;
}

SBtItem49::SBtItem49()
{
    m_8 = 5;
}

StorageList::StorageList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

SBtItem51::SBtItem51()
{
    m_8 = 2;
}
