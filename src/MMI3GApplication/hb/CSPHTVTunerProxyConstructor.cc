/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN16CSPHTVTunerProxyC1Eii=0x091c1614 _ZTV16CSPHTVTunerProxy=0x099daa10 _ZN14CTVServiceListC1Ev=0x089af1fc _ZN15CTVTunedProgramC1Ev=0x0907caf0 _ZN7CHBListIiEC1Ev=0x08099b5c _ZN10CTVEpgListC1Ev=0x089b3e0c _ZN12CTVEpgDetailC1Ev=0x0907d398 _ZN10CTVEwsListC1Ev=0x089b42f0 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091c13f0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[4];
};

struct CTVServiceList {
    CTVServiceList();

    int m_0[7];
};

struct CTVTunedProgram {
    CTVTunedProgram();

    int m_0[29];
};

struct CTVEpgList {
    CTVEpgList();

    int m_0[10];
};

struct CTVEpgDetail {
    CTVEpgDetail();

    int m_0[22];
};

struct CTVEwsList {
    CTVEwsList();

    int m_0[13];
};

class CSPHTVTunerProxy : public CHBClient {
public:
    CSPHTVTunerProxy(int a, int b);
    virtual ~CSPHTVTunerProxy();

private:
    int m_100[1];
    CTVServiceList m_104;
    CTVTunedProgram m_132;
    CHBList<int> m_248;
    CHBList<int> m_264;
    int m_280[3];
    CTVEpgList m_292;
    CTVEpgDetail m_332;
    CHBString m_420;
    int m_424[1];
    CTVEwsList m_428;
    int m_versions[26];
    int m_requests[2];
};

CSPHTVTunerProxy::CSPHTVTunerProxy(int a, int b)
    : CHBClient(a, b, 50, attributeInfo(), m_versions, m_requests)
{
}

CSPHTVTunerProxy *createCSPHTVTunerProxy(int a, int b) __asm__("FUN_091c16e4");

CSPHTVTunerProxy *createCSPHTVTunerProxy(int a, int b)
{
    return new CSPHTVTunerProxy(a, b);
}
