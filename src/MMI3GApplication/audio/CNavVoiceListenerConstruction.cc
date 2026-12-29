/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CNavVoiceListener=0x0998b998 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CNavVoiceListenerC2Ev=0x09068c50 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CNavVoiceListener : public CHBStubBase {
public:
    CNavVoiceListener();
    virtual ~CNavVoiceListener();

private:
    int m_112;
};

extern const char textSPHNavDiagInfo[] __asm__("s_0998b9e4");

CNavVoiceListener::CNavVoiceListener()
    : CHBStubBase(textSPHNavDiagInfo, 5)
{
    m_112 = 0;
}
