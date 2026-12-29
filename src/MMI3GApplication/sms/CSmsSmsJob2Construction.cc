/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV11CSmsSmsJob2=0x096ef44c _ZN9CHBStringD1Ev=0x08077774 _ZN7CSmsJobD2Ev=0x0896e9e8 _ZN11CSmsSmsJob2D1Ev=0x0896d1c0 _ZN11CSmsSmsJob2D0Ev=0x0896d1f0 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CSmsJob {
public:
    virtual ~CSmsJob();

    int m_4[11];
};

class CSmsSmsJob2 : public CSmsJob {
public:
    virtual ~CSmsSmsJob2();

private:
    CHBString m_48;
};

CSmsSmsJob2::~CSmsSmsJob2()
{
}
