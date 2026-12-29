/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CSpeechQueue.h"

void CSecJob::setPriority(int priority)
{
    m_priority = priority;
}
