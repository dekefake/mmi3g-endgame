/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV11CSmsSmsJob4=0x096ef74c _ZN9CHBStringD1Ev=0x08077774 _ZN7CSmsJobD2Ev=0x0896e9e8 _ZN11CSmsSmsJob4D1Ev=0x0896daf4 _ZN11CSmsSmsJob4D0Ev=0x0896db24 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CSmsJob {
public:
    virtual ~CSmsJob();

    int m_4[9];
};

class CSmsSmsJob4 : public CSmsJob {
public:
    virtual ~CSmsSmsJob4();

private:
    CHBString m_40;
};

CSmsSmsJob4::~CSmsSmsJob4()
{
}
