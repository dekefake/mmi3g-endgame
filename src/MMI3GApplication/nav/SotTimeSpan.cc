/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "SotWayPointTracer.h"

int SotTimeSpan::isSet() const
{
    return m_isSet;
}

int SotTimeSpan::first() const
{
    return m_first;
}

int SotTimeSpan::last() const
{
    return m_last;
}

void SotTimeSpan::set(int first, int last)
{
    m_first = first;
    m_last = last;
    m_isSet = 1;
}
