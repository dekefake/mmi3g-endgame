/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 .LC0=0x09627330 */
#include "CHBString.h"

class CHBDmsSqlClient;
class ListD17;

class ListD17 {
public:
    void dmsSqlClient() __asm__("FUN_087cfecc");

    int m_0[12];
    CHBDmsSqlClient *m_48;
};

CHBDmsSqlClient *dmsSqlClient(const CHBString &) __asm__("FUN_08f5b488");

void ListD17::dmsSqlClient()
{
    if (!m_48)
        m_48 = ::dmsSqlClient(CHBString("mme"));
}
