/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CADBSpellerResult=0x09684ee4 _ZN9CHBStringD1Ev=0x08077774 _ZN17CADBSpellerResultD1Ev=0x08889f1c _ZN17CADBSpellerResultD0Ev=0x08889f54 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CADBSpellerResult {
public:
    virtual ~CADBSpellerResult();

private:
    CHBString m_text;
    CHBString m_validCharacters;
    CHBString m_lastCharacters;
};

CADBSpellerResult::~CADBSpellerResult()
{
}
