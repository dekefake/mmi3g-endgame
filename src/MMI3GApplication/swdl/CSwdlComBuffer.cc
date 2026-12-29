/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo s_paddingTrace __asm__("d_09ce56f8");
extern const char s_removePadding[] __asm__("s_095cbf88");

struct CSwdlComBuffer {
    int removePadding() __asm__("FUN_086d87c4");
    int m_0;
    char *m_data;
    int m_size;
    int m_position;
};

int CSwdlComBuffer::removePadding()
{
    CHBTrace trace(&s_paddingTrace);
    for (int i = m_position; i < m_size - 16; i++) {
        if (m_data[i] == 0 && m_data[i + 1] == 0 && m_data[i + 2] == 0 && m_data[i + 3] == 0 && m_data[i + 4] == 0
            && m_data[i + 5] == 0 && m_data[i + 6] == 0 && m_data[i + 7] == 0 && m_data[i + 8] == 0
            && m_data[i + 9] == 0 && m_data[i + 10] == 0 && m_data[i + 11] == 0 && m_data[i + 12] == 0
            && m_data[i + 13] == 0 && m_data[i + 14] == 0 && m_data[i + 15] == 0) {
            trace.info(s_removePadding, i, m_size);
            for (int j = i; j < m_size - 8; j++)
                m_data[j] = m_data[j + 8];
            m_position = i + 8;
            m_size -= 8;
            return 1;
        }
    }
    return 0;
}
