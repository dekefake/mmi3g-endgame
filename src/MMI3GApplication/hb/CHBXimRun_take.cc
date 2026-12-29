/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN9CHBXimRunIhE4takeEv=0x09243e38 _ZN9CHBXimRunIhE4nextEv=0x09242568 */
#include "CHBXimStreams.h"

template <>
unsigned CHBXimRun<unsigned char>::take()
{
    next();

    unsigned value;
    if (m_state == XIM_RUN_LITERAL)
        value = *m_data++;
    else
        value = m_value;
    set(m_count == 1 ? XIM_RUN_NONE : m_state, m_count - 1, m_value);
    return value;
}
