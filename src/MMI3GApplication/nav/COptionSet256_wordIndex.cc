/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGrmSendOption.h"

int COptionSet256::wordIndex(int option) const
{
    return (unsigned)option >> 5;
}
