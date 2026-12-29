/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcHandleC1Ev=0x080d4244 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN13CTmcEventListC1Ev=0x080e3b00 _ZN15CTmcCountryNameC1Ev=0x080f165c _ZN17CSGTmcCmdCtrlStubC1Ev=0x080f1f50 _ZTV17CSGTmcCmdCtrlStub=0x093e6b48 */
#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *name, int count);
    virtual void vf00();

    int m_4[27];
};

class CTmcCountryName {
public:
    CTmcCountryName();

    int m_0[3];
};

class CTmcEventList {
public:
    CTmcEventList();

    int m_0[5];
};

class CTmcHandle {
public:
    CTmcHandle();

    int m_0;
};

extern const char serviceName[] __asm__("s_093e6ba0");

class CSGTmcCmdCtrlStub : public CHBStubBase {
public:
    CSGTmcCmdCtrlStub();

private:
    CTmcCountryName m_countryName;
    CTmcEventList m_events;
    CTmcHandle m_144;
    CTmcHandle m_148;
    int m_152[3];
    int m_164;
    int m_168;
    int m_172;
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    int m_192;
    int m_196;
};

CSGTmcCmdCtrlStub::CSGTmcCmdCtrlStub() : CHBStubBase(serviceName, 14)
{
    m_164 = 0;
    m_168 = 0;
    m_172 = 0;
    m_176 = 0;
    m_180 = 0;
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
}
