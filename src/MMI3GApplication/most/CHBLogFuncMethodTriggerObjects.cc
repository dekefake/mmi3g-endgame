/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZTV23CHBLogFuncMethodTrigger=0x09803c04 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN16CHBLogFuncMethodD2Ev=0x08c68e9c _ZN23CHBLogFuncMethodTriggerD1Ev=0x08c661c4 _ZN23CHBLogFuncMethodTriggerD0Ev=0x08c661f8 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBParaTag.h"

class CHBLogFuncMethod {
public:
    virtual ~CHBLogFuncMethod();

    int m_4[107];
};

class CHBLogFuncMethodTrigger : public CHBLogFuncMethod {
public:
    virtual ~CHBLogFuncMethodTrigger();

private:
    CHBParaTag m_432;
};

CHBLogFuncMethodTrigger::~CHBLogFuncMethodTrigger()
{
}
