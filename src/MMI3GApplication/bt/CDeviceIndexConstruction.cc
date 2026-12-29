/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CGcfResult=0x0952df10 _ZN14CGcfResultBaseC2Ev=0x084814c8 _ZN10CGcfResultC1Ev=0x084a19f8 _ZTV8SBtItem6=0x0952ded0 _ZN8SBtItem6C1Ev=0x084a22f8 _ZN12CStorageListC1Ev=0x084a2b38 _ZN12CDeviceIndexC1Ev=0x084a2d7c _ZTV8SBtItem7=0x0952e018 _ZN8SBtItem7C1Ev=0x084a2f74 _ZTV8SBtItem8=0x0952dfa8 _ZN8SBtItem8C1Ev=0x084a316c */

#pragma interface

class CDeviceIndex {
public:
    CDeviceIndex();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGcfResultBase {
public:
    CGcfResultBase();
    virtual ~CGcfResultBase();

    int m_4;
};

class CGcfResult : public CGcfResultBase {
public:
    CGcfResult();
    virtual ~CGcfResult();

    int m_8;
};

class CStorageList {
public:
    CStorageList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SBtItem6 : public CGcfResultBase {
public:
    SBtItem6();
    virtual ~SBtItem6();

    int m_8;
};

class SBtItem7 : public CGcfResultBase {
public:
    SBtItem7();
    virtual ~SBtItem7();

    int m_8;
};

class SBtItem8 : public CGcfResultBase {
public:
    SBtItem8();
    virtual ~SBtItem8();

    int m_8;
};

CGcfResult::CGcfResult()
{
    m_8 = 1;
}

SBtItem6::SBtItem6()
{
    m_8 = 3;
}

CStorageList::CStorageList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CDeviceIndex::CDeviceIndex()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

SBtItem7::SBtItem7()
{
    m_8 = 2;
}

SBtItem8::SBtItem8()
{
    m_8 = 2;
}
