/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CPhonebookConnectionInfoC1Ev=0x089a2550 */
#include "CHBString.h"

class CPhonebookConnectionInfo {
public:
    CPhonebookConnectionInfo();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CPhonebookConnectionInfo::CPhonebookConnectionInfo()
{
}
