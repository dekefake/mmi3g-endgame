/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN9CHBStringD1Ev=0x08077774 _ZN17CSPHTTSAttribute1D2Ev=0x08739486 _ZN15CSPHTTSResponseD1Ev=0x08738958 */
#include "CHBString.h"
#include "CHBStringList.h"

class CSPHTTSAttribute1 {
public:
    ~CSPHTTSAttribute1();

    int m_0[2];
};

class CSPHTTSResponse : public CSPHTTSAttribute1 {
public:
    ~CSPHTTSResponse();

private:
    CHBString m_8;
    CHBString m_12;
    int m_16[3];
    CHBStringList m_28;
    CHBStringList m_44;
};

CSPHTTSResponse::~CSPHTTSResponse()
{
}
