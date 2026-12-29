/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV11CNavVersion=0x09868bdc _ZN9CHBStringD1Ev=0x08077774 _ZN11CNavVersionD0Ev=0x08e318a4 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CNavVersion {
public:
    virtual ~CNavVersion();

private:
    int m_4;
    CHBString m_8;
    CHBString m_12;
};

CNavVersion::~CNavVersion()
{
}
