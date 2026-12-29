/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CDTCPStateListener=0x0954ef7c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN18CDTCPStateListenerC2Ev=0x08524330 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CDTCPStateListener : public CHBStubBase {
public:
    CDTCPStateListener();
    virtual ~CDTCPStateListener();

private:
    int m_112;
};

extern const char textSGDTCPParamLoader[] __asm__("s_0954efa8");

CDTCPStateListener::CDTCPStateListener()
    : CHBStubBase(textSGDTCPParamLoader, 3)
{
    m_112 = 0;
}
