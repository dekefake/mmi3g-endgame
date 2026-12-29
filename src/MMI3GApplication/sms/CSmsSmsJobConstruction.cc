/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV10CSmsSmsJob=0x096ef394 _ZN9CHBStringD1Ev=0x08077774 _ZN7CSmsJobD2Ev=0x0896e9e8 _ZN10CSmsSmsJobD1Ev=0x0896cf64 _ZN10CSmsSmsJobD0Ev=0x0896cf94 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CSmsJob {
public:
    virtual ~CSmsJob();

    int m_4[5];
};

class CSmsSmsJob : public CSmsJob {
public:
    virtual ~CSmsSmsJob();

private:
    CHBString m_24;
};

CSmsSmsJob::~CSmsSmsJob()
{
}
