/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CMostBuffer.h"

const char *CMostBuffer::data() const
{
    return m_data;
}
