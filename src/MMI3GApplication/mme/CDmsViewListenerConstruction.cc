/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CDmsViewListener=0x099430c8 _ZN16CDmsViewListenerC2Ev=0x08f95724 */

#pragma interface

class CDmsViewListener {
public:
    CDmsViewListener();
    virtual ~CDmsViewListener();

private:
    int m_4;
};

CDmsViewListener::CDmsViewListener()
{
    m_4 = 0;
}
