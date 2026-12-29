/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSNCNavRouteStub=0x0986ce24 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN19SNavTripDestinationC1Ev=0x081d2a6c _ZN12SNavTripInfoC1Ev=0x081d2bc8 _ZN16CSNCNavRouteStubC2Ev=0x08e52574 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class SNavTripDestination {
public:
    SNavTripDestination();

    int m_0;
};

class SNavTripInfo {
public:
    SNavTripInfo();

    int m_0;
};

class CSNCNavRouteStub : public CHBStubBase {
public:
    CSNCNavRouteStub();
    virtual ~CSNCNavRouteStub();

private:
    SNavTripDestination m_108;
    int m_112[4];
    SNavTripInfo m_128;
    int m_132[7];
    int m_160;
    int m_164;
    int m_168;
};

extern const char textSNCNavRoute[] __asm__("s_0986cef8");

CSNCNavRouteStub::CSNCNavRouteStub()
    : CHBStubBase(textSNCNavRoute, 39)
{
    m_160 = 0;
    m_164 = 0;
    m_168 = 0;
}
