/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CPowerStateListener=0x099d8904 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN19CPowerStateListenerC2Ev=0x0919ccf8 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CPowerStateListener : public CHBStubBase {
public:
    CPowerStateListener();
    virtual ~CPowerStateListener();

private:
    int m_112;
};

extern const char textSPHPowerManagement[] __asm__("s_099d8934");

CPowerStateListener::CPowerStateListener()
    : CHBStubBase(textSPHPowerManagement, 4)
{
    m_112 = 0;
}
