/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CSISAdaptor.h"

void *CSisNotification::buffer() const
{
    return m_buffer;
}

int CSisNotification::size() const
{
    return m_size;
}
