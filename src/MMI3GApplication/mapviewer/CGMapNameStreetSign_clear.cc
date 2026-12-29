/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CGMapStreetSignItem {
    int m_0[6];
    CGMapStreetSignItem *m_next;
    int m_28[6];
    int m_value;
};

struct CGMapStreetSignList {
    int m_0[7];
    CGMapStreetSignItem *m_head;
    int m_32[6];
    int m_locked;
    void resetValues() __asm__("FUN_09292114");
};

void CGMapStreetSignList::resetValues()
{
    for (CGMapStreetSignItem *item = m_head; item; item = item->m_next) {
        if (!m_locked)
            item->m_value = 0;
    }
}
