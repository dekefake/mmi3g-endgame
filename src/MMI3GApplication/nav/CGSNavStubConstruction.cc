/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CGSNavStub=0x09851dcc _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN10CGSNavStubC2Ev=0x08dce634 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[32];
};

class CNavLocation {
public:
    CNavLocation();

    int m_0;
};

class CGSNavStub : public CHBStubBase {
public:
    CGSNavStub();
    virtual ~CGSNavStub();

private:
    CNavLocation m_132;
    int m_136[7];
    int m_164;
    int m_168;
    int m_172;
    int m_176;
    int m_180;
    int m_184;
};

extern const char textSGSNav[] __asm__("s_09851ea0");

CGSNavStub::CGSNavStub()
    : CHBStubBase(textSGSNav, 45)
{
    m_164 = 0;
    m_168 = 0;
    m_172 = 0;
    m_176 = 0;
    m_180 = 0;
    m_184 = 0;
}
