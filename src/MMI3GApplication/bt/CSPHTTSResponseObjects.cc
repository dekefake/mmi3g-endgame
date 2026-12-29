/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHTTSResponseBaseC2Ev=0x08739454 _ZN14CNavStringListC1Ev=0x080642b0 _ZN15CSPHTTSResponseC1Ev=0x08738a04 */
#include "CHBString.h"

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CSPHTTSResponseBase {
public:
    CSPHTTSResponseBase();

    int m_0[2];
};

class CSPHTTSResponse : public CSPHTTSResponseBase {
public:
    CSPHTTSResponse();

private:
    CHBString m_8;
    CHBString m_12;
    int m_16[3];
    CNavStringList m_28;
    int m_32[3];
    CNavStringList m_44;
};

CSPHTTSResponse::CSPHTTSResponse()
{
}
