/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CStartupListener=0x099d9c38 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN16CStartupListenerC2Ev=0x091b13dc */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[39];
};

class CStartupListener : public CHBStubBase {
public:
    CStartupListener();
    virtual ~CStartupListener();

private:
    int m_160;
    int m_164;
    int m_168;
    int m_172;
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    int m_192;
    int m_196;
    int m_200;
    int m_204;
    int m_208;
};

extern const char textSPHStartup[] __asm__("s_099d9c94");

CStartupListener::CStartupListener()
    : CHBStubBase(textSPHStartup, 15)
{
    m_160 = 0;
    m_164 = 0;
    m_168 = 0;
    m_172 = 0;
    m_176 = 0;
    m_180 = 0;
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
    m_200 = 0;
    m_204 = 0;
    m_208 = 0;
}
