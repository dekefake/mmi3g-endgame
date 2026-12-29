/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPAdbEngineeringRequestC1ER14CHBInputStream=0x091220f8 */
#include "CHBString.h"

class CHBInputStream;

class CSPAdbEngineeringRequest {
public:
    CSPAdbEngineeringRequest(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPAdbEngineeringRequest &value) __asm__("FUN_091220c4");

CSPAdbEngineeringRequest::CSPAdbEngineeringRequest(CHBInputStream &stream)
{
    stream >> *this;
}
