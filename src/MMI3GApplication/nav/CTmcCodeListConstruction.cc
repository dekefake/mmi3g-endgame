/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CTmcCodeListC1Ev=0x085b0150 _ZTV13CTmcEventText=0x0957c010 _ZN14CNavStringListC1Ev=0x080642b0 _ZN13CTmcEventTextC1Ev=0x085b0218 _ZTV16CTmcEventDetails=0x0957c04c _ZN1TC2Ev=0x085bc214 _ZN16CTmcEventDetailsC1Ev=0x085bc28c */

#pragma interface

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CTmcCodeList {
public:
    CTmcCodeList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class T {
public:
    T();
    virtual ~T();
};

class CTmcEventDetails : public T {
public:
    CTmcEventDetails();
    virtual ~CTmcEventDetails();
};

class CTmcEventText {
public:
    CTmcEventText();
    virtual ~CTmcEventText();

    CNavStringList m_4;
    int m_8[3];
    CTmcCodeList m_20;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

CTmcCodeList::CTmcCodeList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CTmcEventText::CTmcEventText()
{
    m_36 = 0;
    m_44 = 2147483647;
    m_40 = -1;
    m_52 = 2147483647;
    m_48 = 21;
}

CTmcEventDetails::CTmcEventDetails()
{
}
