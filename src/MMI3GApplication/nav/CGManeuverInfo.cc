/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

extern const char maneuverFormat[] __asm__("s_0948a77c");

enum EManeuverTurnIcon {
    MTI_None
};

const char *turnIconName(EManeuverTurnIcon icon) __asm__("FUN_0833a35c");

class CGSignPostInfo {
public:
    CHBString toString() const __asm__("FUN_083411ac");
    bool operator==(const CGSignPostInfo &info) const __asm__("FUN_08341394");

private:
    int m_0[6];
};

class CGPosition {
public:
    bool operator==(const CGPosition &position) const __asm__("FUN_08340448");

private:
    int m_longitude;
    int m_latitude;
};

class CGManeuverDescriptor {
public:
    CHBString toString() const __asm__("FUN_0833fc08");
    bool operator==(const CGManeuverDescriptor &descriptor) const __asm__("FUN_0833fcec");

private:
    int m_0[6];
};

class CGManeuverInfo {
public:
    CHBString toString() const __asm__("FUN_0833639c");
    bool operator==(const CGManeuverInfo &info) const __asm__("FUN_08336438");

private:
    int m_distance;
    int m_startEta;
    CHBString m_street;
    EManeuverTurnIcon m_icon;
    CGManeuverDescriptor m_descriptor;
    CGPosition m_position;
    CGSignPostInfo m_signPost;
};

CHBString CGManeuverInfo::toString() const
{
    CHBString text;
    text.format(maneuverFormat, turnIconName(m_icon), m_distance, m_startEta, m_street.c_str(),
                m_signPost.toString().c_str(), m_descriptor.toString().c_str());
    return text;
}

bool CGManeuverInfo::operator==(const CGManeuverInfo &info) const
{
    return m_distance == info.m_distance && m_startEta == info.m_startEta && m_street == info.m_street &&
           m_icon == info.m_icon && m_position == info.m_position && m_signPost == info.m_signPost &&
           m_descriptor == info.m_descriptor;
}
