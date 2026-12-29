/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CBrowserStateListener=0x0965647c _ZN21CBrowserStateListenerD1Ev=0x0881a430 _ZN21CBrowserStateListenerD0Ev=0x0881a44c _ZdlPv=0x0807e414 */

#pragma interface

class CBrowserStateListener {
public:
    virtual ~CBrowserStateListener();

private:
    int m_4;
};

CBrowserStateListener::~CBrowserStateListener()
{
    m_4 = 0;
}
