/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CLwtListReply.h"

void CLwtListReply::setHasNext(int hasNext)
{
    m_16 = hasNext;
}

void CLwtListReply::setHasPrevious(int hasPrevious)
{
    m_20 = hasPrevious;
}
