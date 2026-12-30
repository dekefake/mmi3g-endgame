/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SKdvAttributes {
    unsigned m_twid;
    int m_unknown4[3];
    unsigned m_class;
    unsigned m_kind;
};

static inline unsigned hasBits(unsigned value, unsigned bits)
{
    return value & bits;
}

int linkDistance(const SKdvAttributes *from, const SKdvAttributes *to) __asm__("FUN_08ecdcb8");

int linkDistance(const SKdvAttributes *from, const SKdvAttributes *to)
{
    int result = 0;
    if (from->m_twid && to->m_twid && !hasBits(from->m_kind, 0x400) && hasBits(to->m_kind, 0x400))
        result = 1200000;
    return result;
}
