/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV11CSmsSmsJob5=0x096f173c _ZN9CHBStringD1Ev=0x08077774 _ZN7CSmsJobD2Ev=0x0896e9e8 _ZN11CSmsSmsJob5D1Ev=0x08972568 _ZN11CSmsSmsJob5D0Ev=0x08972598 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CSmsJob {
public:
    virtual ~CSmsJob();

    int m_4[11];
};

class CSmsSmsJob5 : public CSmsJob {
public:
    virtual ~CSmsSmsJob5();

private:
    CHBString m_48;
};

CSmsSmsJob5::~CSmsSmsJob5()
{
}
