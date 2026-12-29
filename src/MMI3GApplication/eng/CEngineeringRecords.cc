/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SEngineeringItemId {
    int equals(const SEngineeringItemId &other) const __asm__("FUN_087367ce");

    short m_group;
    int m_index;
};

struct SEngineeringData {
    SEngineeringData &operator=(const SEngineeringData &other) __asm__("FUN_08c7c580");

    int m_data[3];
};

struct SEngineeringRecord {
    SEngineeringRecord &operator=(const SEngineeringRecord &other) __asm__("FUN_0876d064");

    int m_id;
    int m_type;
    SEngineeringData m_data;
};

int SEngineeringItemId::equals(const SEngineeringItemId &other) const
{
    int result = 1;
    if (this != &other) {
        result = m_group == other.m_group;
        if (result)
            result = m_index == other.m_index;
    }
    return result;
}

SEngineeringRecord &SEngineeringRecord::operator=(const SEngineeringRecord &other)
{
    if (&other != this) {
        m_data = other.m_data;
        m_id = other.m_id;
        m_type = other.m_type;
    }
    return *this;
}
