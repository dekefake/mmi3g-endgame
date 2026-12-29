/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN24CBrowserPromptDialogDataD1Ev=0x083a4db0 */
#include "CHBString.h"

class CBrowserPromptDialogData {
public:
    ~CBrowserPromptDialogData();

private:
    CHBString m_0;
    CHBString m_4;
};

CBrowserPromptDialogData::~CBrowserPromptDialogData()
{
}
