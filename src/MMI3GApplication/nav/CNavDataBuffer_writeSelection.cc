/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavDataBuffer.h"

void CNavDataBuffer::writeSelection(int mode)
{
    int result;
    result = 0;
    if (mode)
        result = 1;
    writeByte(result);
}
