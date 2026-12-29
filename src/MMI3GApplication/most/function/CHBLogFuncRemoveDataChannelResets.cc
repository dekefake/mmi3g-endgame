/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN27CHBLogFuncRemoveDataChannel5resetEv=0x08c59bdc */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBParaTag.h"

class CHBLogFuncRemoveDataChannel : public CHBLogFuncMethodUnclassified {
public:
    CHBLogFuncRemoveDataChannel();
    virtual ~CHBLogFuncRemoveDataChannel();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

void CHBLogFuncRemoveDataChannel::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
}
