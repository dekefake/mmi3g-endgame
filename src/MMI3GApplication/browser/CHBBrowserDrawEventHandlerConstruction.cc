/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CHBBrowserDrawEventHandler=0x094f07ac _ZN15CBrowserObject2D1Ev=0x083bd794 _ZN14CBrowserObjectD2Ev=0x083bd714 _ZN26CHBBrowserDrawEventHandlerD1Ev=0x083bba30 _ZN26CHBBrowserDrawEventHandlerD0Ev=0x083bba60 _ZdlPv=0x0807e414 */

#pragma interface

class CBrowserObject {
public:
    virtual ~CBrowserObject();
};

class CBrowserObject2 {
public:
    ~CBrowserObject2();

    int m_0;
};

class CHBBrowserDrawEventHandler : public CBrowserObject {
public:
    virtual ~CHBBrowserDrawEventHandler();

private:
    CBrowserObject2 m_4;
};

CHBBrowserDrawEventHandler::~CHBBrowserDrawEventHandler()
{
}
