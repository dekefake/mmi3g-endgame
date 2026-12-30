/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC1Ev=0x080642b0 _ZN16SValueListStatusC1Ev=0x081d7c70 */

#include "CHBStringList.h"

class SValueListStatus {
public:
    SValueListStatus();

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CHBStringList m_16;
};

SValueListStatus::SValueListStatus()
    : m_0(0), m_4(0), m_8(0), m_12(0)
{
}
