/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/navcore/kdv */
/* asmtree-syms: strlen=0x0804cc08 */
#include "CSecDriver.h"

int CSecLanguage::isValid(const char *name) const
{
    int result;
    if (!name || strlen(name) <= 4) {
        result = 0;
    } else {
        if (name[2] != 95) {
            if (name[3] != 95)
                return 0;
        }
        result = 1;
    }
    return result;
}
