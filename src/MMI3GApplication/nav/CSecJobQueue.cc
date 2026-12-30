/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CSpeechQueue.h"

int CSecJobQueue::count() const
{
    return m_count;
}
