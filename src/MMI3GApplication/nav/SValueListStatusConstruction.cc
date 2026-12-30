/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN16SValueListStatusD1Ev=0x081d7c58 */

#include "CHBStringList.h"

class SValueListStatus {
public:
    ~SValueListStatus();

private:
    int m_0[4];
    CHBStringList m_16;
};

SValueListStatus::~SValueListStatus()
{
}
