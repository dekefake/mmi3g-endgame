/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPProfMgrAdbRequestC1ER14CHBInputStream=0x091d0b10 */
#include "CHBString.h"

class CHBInputStream;

class CSPProfMgrAdbRequest {
public:
    CSPProfMgrAdbRequest(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPProfMgrAdbRequest &value) __asm__("FUN_091d0af0");

CSPProfMgrAdbRequest::CSPProfMgrAdbRequest(CHBInputStream &stream)
{
    stream >> *this;
}
