/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGMap2DClientBase;
#include "../most/HBNal.h"

class CGMap2DClientBase {
public:
    static int state() __asm__("FUN_09372748");
};

extern CGNalNetServices netServices __asm__("d_09d8c664");

int CGMap2DClientBase::state()
{
    return netServices.status().state();
}
