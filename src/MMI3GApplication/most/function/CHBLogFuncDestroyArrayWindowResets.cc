/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN28CHBLogFuncDestroyArrayWindow5resetEv=0x08c81228 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CHBLogFuncDestroyArrayWindow : public CHBLogFuncMethodUnclassified {
public:
    CHBLogFuncDestroyArrayWindow();
    virtual ~CHBLogFuncDestroyArrayWindow();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

void CHBLogFuncDestroyArrayWindow::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
}
