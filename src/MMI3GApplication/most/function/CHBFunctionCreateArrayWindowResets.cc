/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN28CHBFunctionCreateArrayWindow5resetEv=0x09241d44 */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"

class CHBFunctionCreateArrayWindow : public CHBFunctionMethodUnclassified {
public:
    CHBFunctionCreateArrayWindow();
    virtual ~CHBFunctionCreateArrayWindow();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

void CHBFunctionCreateArrayWindow::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}
