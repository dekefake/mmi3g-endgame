/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotMatchMessage.h"

int isPointSet(const int *position) __asm__("FUN_0827c2f0");

struct SInputState {
    int m_0[14];
    int m_point[110];
    int m_isReceived;
};

int SotInput::isRead() const
{
    const SInputState *input = (const SInputState *)this;
    if (!input->m_isReceived)
        return 0;
    return !isPointSet(input->m_point);
}
