/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN13CSWHandleListD1Ev=0x085569d4 _ZN18CASWDLUpdateResultD1Ev=0x08656048 _ZTV19CSwdlUnsignedVector=0x0955b3cc _ZN11SAIndexListC1Ei=0x08069378 _ZN19CSwdlUnsignedVectorC1Eii=0x08656300 */

#pragma interface

class CASWDLString {
public:
    ~CASWDLString();

    int m_0;
};

class CSWHandleList {
public:
    ~CSWHandleList();

    int m_0;
};

class CASWDLUpdateResult {
public:
    ~CASWDLUpdateResult();

    CASWDLString m_0;
    int m_4[2];
    CASWDLString m_12;
    int m_16[8];
    CSWHandleList m_48;
    int m_52[4];
    CSWHandleList m_68;
    int m_72[6];
    CASWDLString m_96;
    int m_100[3];
    CASWDLString m_112;
};

class SAIndexList {
public:
    SAIndexList(int value);

    int m_0;
};

class CSwdlUnsignedVector {
public:
    CSwdlUnsignedVector(int value1, int value2);
    virtual ~CSwdlUnsignedVector();

    SAIndexList m_4;
};

CASWDLUpdateResult::~CASWDLUpdateResult()
{
}

CSwdlUnsignedVector::CSwdlUnsignedVector(int value1, int value2)
    : m_4(value1)
{
}
