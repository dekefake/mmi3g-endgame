/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN17CHBLogFuncVersion5resetEv=0x08c7dab0 _ZN27CHBLogFuncSearchArrayWindow5resetEv=0x08c7daf4 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CHBLogFuncVersion : public CHBLogFuncPropUnclassified {
public:
    CHBLogFuncVersion();
    virtual ~CHBLogFuncVersion();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CHBLogFuncSearchArrayWindow : public CHBLogFuncMethodUnclassified {
public:
    CHBLogFuncSearchArrayWindow();
    virtual ~CHBLogFuncSearchArrayWindow();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

void CHBLogFuncVersion::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CHBLogFuncSearchArrayWindow::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}
