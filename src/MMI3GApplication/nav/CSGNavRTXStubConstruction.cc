/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CSGNavRTXStub=0x094019ec _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN13CNavSelectionC1Ev=0x08d66e20 _ZN16CNavSegmentCardsC1Ev=0x0815d990 _ZN13CSGNavRTXStubC2Ev=0x0817f51c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[31];
};

class CNavSegmentCards {
public:
    CNavSegmentCards();

    int m_0;
};

class CNavSelection {
public:
    CNavSelection();

    int m_0;
};

class CSGNavRTXStub : public CHBStubBase {
public:
    CSGNavRTXStub();
    virtual ~CSGNavRTXStub();

private:
    CNavSelection m_128;
    int m_132[184];
    CNavSegmentCards m_868;
    int m_872[24];
    int m_968;
    int m_972;
    int m_976;
    int m_980;
    int m_984;
    int m_988;
    int m_992;
    int m_996;
    int m_1000;
    int m_1004;
};

extern const char textSGRouteTreeExtension[] __asm__("s_09401a70");

CSGNavRTXStub::CSGNavRTXStub()
    : CHBStubBase(textSGRouteTreeExtension, 25)
{
    m_968 = 0;
    m_972 = 0;
    m_976 = 0;
    m_980 = 0;
    m_984 = 0;
    m_988 = 0;
    m_992 = 0;
    m_996 = 0;
    m_1000 = 0;
    m_1004 = 0;
}
