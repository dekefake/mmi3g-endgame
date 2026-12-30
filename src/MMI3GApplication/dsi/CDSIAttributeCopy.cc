/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CDSIAttribute {
    int m_value;
    int m_state;
};

void copyDsiAttribute(CDSIAttribute *dst, const CDSIAttribute *src) __asm__("FUN_081212aa");
void copyDsiAttribute(CDSIAttribute *dst, const CDSIAttribute *src)
{
    dst->m_value = src->m_value;
    dst->m_state = src->m_state;
}
