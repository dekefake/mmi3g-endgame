/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CNavCopyAlpha {
public:
    CNavCopyAlpha * copyFrom(const CNavCopyAlpha *b) __asm__("FUN_080d1930");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CNavCopyZeta {
public:
    CNavCopyZeta * copyFrom(const CNavCopyZeta *b) __asm__("FUN_081d61a8");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

struct SCNavCopyMuB {
    int m_0;
    short m_4;
};

class CNavCopyMu {
public:
    int copyFrom(SCNavCopyMuB *b) __asm__("FUN_0822db14");

private:
    int m_pad0[132];
    int m_528;
    short m_532;
};

class CNavCopyPi {
public:
    void copyFrom(const CNavCopyPi *b) __asm__("FUN_083356b4");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CNavRrdInfo {
public:
    void copyFrom(const CNavRrdInfo *b) __asm__("FUN_08339eb2");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CGDistanceToManeuver {
public:
    void copyFrom(const CGDistanceToManeuver *b) __asm__("FUN_08345560");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CPMapInternalData {
public:
    void copyFrom(const CPMapInternalData *b) __asm__("FUN_0856d670");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CNavCountryKey {
public:
    void copyFrom(const CNavCountryKey *b) __asm__("FUN_08d66f56");

private:
    int m_0;
    int m_4;
    int m_8;
};

struct SCNavCopyCedarB {
    int m_0;
    int m_4;
    int m_pad0[6];
    int m_32;
    int m_36;
    int m_pad1;
    int m_44;
};

class CNavCopyCedar {
public:
    CNavCopyCedar * copyFrom(SCNavCopyCedarB *b) __asm__("FUN_08d67216");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

struct SCNavCopyAlphaPsiB {
    int m_pad0[6000];
    int m_24000;
};

class CNavCopyAlphaPsi {
public:
    void copyFrom(SCNavCopyAlphaPsiB *b) __asm__("FUN_08f35d2e");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
};

struct SCNavCopyAlphaBirchB {
    int m_pad0;
    int m_4;
    int m_8;
};

class CNavCopyAlphaBirch {
public:
    CNavCopyAlphaBirch * copyFrom(SCNavCopyAlphaBirchB *b) __asm__("FUN_09391236");

private:
    int m_0;
    int m_4;
    int m_8;
};

CNavCopyAlpha * CNavCopyAlpha::copyFrom(const CNavCopyAlpha *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
    int t5 = b->m_16;
    m_16 = t5;
    int t6 = b->m_20;
    m_20 = t6;
    int t7 = b->m_24;
    m_24 = t7;
    int t8 = b->m_28;
    m_28 = t8;
    return this;
}

CNavCopyZeta * CNavCopyZeta::copyFrom(const CNavCopyZeta *b)
{
    int t1 = b->m_4;
    m_4 = t1;
    int t2 = b->m_8;
    m_8 = t2;
    return this;
}

int CNavCopyMu::copyFrom(SCNavCopyMuB *b)
{
    int t1 = m_528;
    b->m_0 = t1;
    short t2 = m_532;
    b->m_4 = t2;
    return (528 + 4);
}

void CNavCopyPi::copyFrom(const CNavCopyPi *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
}

void CNavRrdInfo::copyFrom(const CNavRrdInfo *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
    int t5 = b->m_16;
    m_16 = t5;
    int t6 = b->m_20;
    m_20 = t6;
    int t7 = b->m_24;
    m_24 = t7;
    int t8 = b->m_28;
    m_28 = t8;
    int t9 = b->m_32;
    m_32 = t9;
}

void CGDistanceToManeuver::copyFrom(const CGDistanceToManeuver *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
}

void CPMapInternalData::copyFrom(const CPMapInternalData *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
}

void CNavCountryKey::copyFrom(const CNavCountryKey *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
}

CNavCopyCedar * CNavCopyCedar::copyFrom(SCNavCopyCedarB *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_44;
    m_8 = t3;
    int t4 = b->m_36;
    m_12 = t4;
    int t5 = b->m_32;
    m_16 = t5;
    return this;
}

void CNavCopyAlphaPsi::copyFrom(SCNavCopyAlphaPsiB *b)
{
    m_4 = (int)b;
    m_12 = 1000;
    int t1 = b->m_24000;
    m_8 = t1;
}

CNavCopyAlphaBirch * CNavCopyAlphaBirch::copyFrom(SCNavCopyAlphaBirchB *b)
{
    int t1 = b->m_4;
    m_0 = t1;
    m_4 = t1;
    int t2 = b->m_8;
    m_8 = t2;
    return this;
}
