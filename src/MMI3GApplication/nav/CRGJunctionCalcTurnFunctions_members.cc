/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGManeuverElementDataBase {
public:
    CGManeuverElementDataBase &operator=(const CGManeuverElementDataBase &other)
    {
        m_value = other.m_value;
        m_flag = other.m_flag;
        return *this;
    }

    int m_value;
    signed char m_flag;
};

class CGManeuverElementData : public CGManeuverElementDataBase {
public:
    CGManeuverElementData &operator=(CGManeuverElementData &maneuverElementData) __asm__("FUN_0833f9f6");

    signed char m_flag2;
};

CGManeuverElementData &CGManeuverElementData::operator=(CGManeuverElementData &maneuverElementData)
{
    if (this != &maneuverElementData) {
        CGManeuverElementDataBase::operator=(maneuverElementData);
        m_flag2 = maneuverElementData.m_flag2;
    }
    return *this;
}
