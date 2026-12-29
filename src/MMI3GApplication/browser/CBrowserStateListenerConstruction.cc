/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CBrowserStateListener=0x0965647c _ZN21CBrowserStateListenerC2Ev=0x0881a3f8 _ZN21CBrowserStateListenerD2Ev=0x0881a414 */

#pragma interface

class CBrowserStateListener {
public:
    CBrowserStateListener();
    virtual ~CBrowserStateListener();

private:
    int m_4;
};

CBrowserStateListener::CBrowserStateListener()
{
    m_4 = 0;
}

CBrowserStateListener::~CBrowserStateListener()
{
    m_4 = 0;
}
