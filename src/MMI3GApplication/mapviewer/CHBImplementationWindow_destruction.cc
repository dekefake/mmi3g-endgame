/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBWindowBaseD2Ev=0x09243fb4 _ZN23CHBImplementationWindowD0Ev=0x09243f5c _ZTV23CHBImplementationWindow=0x099f0500 _ZdlPv=0x0807e414 */
#pragma interface

class CHBWindowBase {
public:
    virtual ~CHBWindowBase();
};

class CHBImplementationWindow : public CHBWindowBase {
public:
    virtual ~CHBImplementationWindow();
};

CHBImplementationWindow::~CHBImplementationWindow()
{
}
