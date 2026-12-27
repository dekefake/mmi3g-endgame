/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav */
#include "CNavTreeReader.h"

#define NEXT_BIT(bit) \
    __asm__("add %1, %1;" \
            "extu.b %1, %0;" \
            "tst %0, %0;" \
            "bf.s 0f;" \
            "swap.b %1, %0;" \
            "mov.b @%2+, %1;" \
            "bra 1f;" \
            "rotcl %1;" \
            "0: shlr %0;" \
            "1: movt %0" \
            : "=&r"(bit), "+r"(bits), "+r"(data) : : "t")

#define NEXT_DELTA(delta, code) \
    do { \
        delta = 1; \
        for (int i = ((code) & 7) - 1; i >= 0; i--) { \
            NEXT_BIT(bit); \
            delta = delta * 2 | bit; \
        } \
        NEXT_BIT(bit); \
        while (bit) { \
            delta = delta << 8 | *data++; \
            NEXT_BIT(bit); \
        } \
        delta--; \
        if ((code) >> 3 & 1) \
            delta = -delta; \
    } while (0)

int CNavTreeReader::selectPoint(const SNavTreeState &parent, unsigned offset)
{
    SNavTreePosition position;
    int x;
    int y;
    if (m_stack.current(position) && position.m_offset) {
        if ((unsigned)position.m_offset >= m_pointEnd) {
            m_stack.next();
            x = m_x;
            y = m_y;
        } else {
            return 0;
        }
    } else {
        position.m_offset = offset;
        position.m_child = 0;
        if (!m_stack.push(position))
            return 0;
        x = parent.m_area.m_x;
        y = parent.m_area.m_y;
    }
    const unsigned char *data = m_data + position.m_offset;
    unsigned bits = position.m_child;
    unsigned bit;
    NEXT_BIT(bit);
    while (bit) {
        unsigned code = *data++;
        int delta;
        NEXT_DELTA(delta, code);
        x += delta;
        code >>= 4;
        NEXT_DELTA(delta, code);
        y += delta;
        if (contains(x, y)) {
            const unsigned char *names = 0;
            if (m_namesOffset)
                names = m_data + m_namesOffset;
            if (m_visitor->visit(x, y, data, parent.m_valueWidth, names)) {
                position.m_offset = data + parent.m_valueWidth - m_data;
                position.m_child = bits;
                m_stack.setTop(position);
                m_stack.pop();
                m_x = x;
                m_y = y;
                return 1;
            }
        }
        data += parent.m_valueWidth;
        NEXT_BIT(bit);
    }
    m_stack.clear();
    return 0;
}
