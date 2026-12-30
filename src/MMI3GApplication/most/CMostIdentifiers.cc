/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SMostItemId {
    int equals(const SMostItemId &other) const __asm__("FUN_08739494");

    char m_group;
    int m_index;
};

int SMostItemId::equals(const SMostItemId &other) const
{
    int result = 1;
    if (this != &other) {
        char group = m_group;
        char otherGroup = other.m_group;
        result = otherGroup == group;
        if (result)
            result = m_index == other.m_index;
    }
    return result;
}
