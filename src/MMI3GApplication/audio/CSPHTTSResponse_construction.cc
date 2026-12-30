/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC1Ev=0x080642b0 _ZN15CSPHTTSResponseC1ER14CHBInputStream=0x08738dac _ZN19CSPHTTSResponseBaseC2Ev=0x08739454 */
#include "CHBString.h"
#include "CHBStringList.h"

class CHBInputStream;

class CSPHTTSResponseBase {
public:
    CSPHTTSResponseBase();

    char m_data0[8];
};

class CSPHTTSResponse : public CSPHTTSResponseBase {
public:
    CSPHTTSResponse(CHBInputStream &stream);

    CHBString m_8;
    CHBString m_12;
    char m_unused16[12];
    CHBStringList m_28;
    CHBStringList m_44;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTTSResponseBase &value) __asm__("FUN_08738cb4");

CSPHTTSResponse::CSPHTTSResponse(CHBInputStream &stream)
{
    stream >> *this;
}
