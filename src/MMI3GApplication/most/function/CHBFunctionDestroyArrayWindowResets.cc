/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN29CHBFunctionDestroyArrayWindow5resetEv=0x09241804 */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"

class CHBFunctionDestroyArrayWindow : public CHBFunctionMethodUnclassified {
public:
    CHBFunctionDestroyArrayWindow();
    virtual ~CHBFunctionDestroyArrayWindow();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

void CHBFunctionDestroyArrayWindow::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
}
