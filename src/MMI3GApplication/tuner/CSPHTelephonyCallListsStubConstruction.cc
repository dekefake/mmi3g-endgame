/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CSPHTelephonyCallListsStub=0x099d3748 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN30CSPHTelephonyCallListsStubDataC1Ev=0x09141e18 _ZN26CSPHTelephonyCallListsStubC2Ev=0x09141f78 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSPHTelephonyCallListsStubData {
public:
    CSPHTelephonyCallListsStubData();

    int m_0;
};

class CSPHTelephonyCallListsStub : public CHBStubBase {
public:
    CSPHTelephonyCallListsStub();
    virtual ~CSPHTelephonyCallListsStub();

private:
    CSPHTelephonyCallListsStubData m_112;
    int m_116[8];
    CSPHTelephonyCallListsStubData m_148;
    int m_152[8];
    CSPHTelephonyCallListsStubData m_184;
    int m_188[8];
    CSPHTelephonyCallListsStubData m_220;
    int m_224[8];
    CSPHTelephonyCallListsStubData m_256;
    int m_260[8];
    CSPHTelephonyCallListsStubData m_292;
    int m_296[10];
    int m_336;
    int m_340;
    int m_344;
    int m_348;
    int m_352;
    int m_356;
    int m_360;
    int m_364;
    int m_368;
};

extern const char textSPHCallLists[] __asm__("s_099d379c");

CSPHTelephonyCallListsStub::CSPHTelephonyCallListsStub()
    : CHBStubBase(textSPHCallLists, 13)
{
    m_336 = 0;
    m_340 = 0;
    m_344 = 0;
    m_348 = 0;
    m_352 = 0;
    m_356 = 0;
    m_360 = 0;
    m_364 = 0;
    m_368 = 0;
}
