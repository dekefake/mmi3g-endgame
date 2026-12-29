/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CHBString.h"

extern const char modeFormat[] __asm__("s_0948a6d4");

enum EWaypointOperatingMode {
    WPOM_Default,
    WPOM_Automatic,
    WPOM_Equidistant,
    WPOM_Disable
};

const char *operatingModeName(EWaypointOperatingMode mode) __asm__("FUN_08339a18");

class CGWaypointOperatingMode {
public:
    CHBString toString() const __asm__("FUN_08335bb8");

private:
    EWaypointOperatingMode m_mode;
    int m_buffer;
    int m_parameter1;
    int m_parameter2;
};

CHBString CGWaypointOperatingMode::toString() const
{
    CHBString text;
    text.format(modeFormat, operatingModeName(m_mode), m_buffer, m_parameter1, m_parameter2);
    return text;
}
