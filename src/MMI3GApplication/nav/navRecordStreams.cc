/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CHBInputStream;
class CHBOutputStream;

CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_08062310");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned short &value) __asm__("FUN_0805e9ba");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");

struct CNavPoint {
    int m_data[2];
};

CHBInputStream &operator>>(CHBInputStream &stream, CNavPoint &value) __asm__("FUN_08340694");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavPoint &value) __asm__("FUN_083406c4");

struct CNavRouteOption {
    int m_data[3];
};

CHBInputStream &operator>>(CHBInputStream &stream, CNavRouteOption &value) __asm__("FUN_0833e9f0");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavRouteOption &value) __asm__("FUN_0833ea28");

struct CNavLocationDetails {
    int m_data[25];
};

CHBInputStream &operator>>(CHBInputStream &stream, CNavLocationDetails &value) __asm__("FUN_08344f30");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavLocationDetails &value) __asm__("FUN_08344f78");

struct CNavRouteDestination {
    CNavLocationDetails m_location;
    CNavRouteOption m_option;
    int m_112;
};

struct CNavNamedPoint {
    int m_0;
    int m_4;
    CHBString m_name;
    CNavPoint m_point;
};

struct CNavNamedValue {
    int m_0;
    CHBString m_name;
};

static inline CHBOutputStream &writeValue(CHBOutputStream &stream, int value)
{
    return stream << value;
}

CHBInputStream &operator>>(CHBInputStream &stream, CNavRouteDestination &value) __asm__("FUN_0833f588");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavRouteDestination &value) __asm__("FUN_0833f5d4");
CHBInputStream &operator>>(CHBInputStream &stream, CNavNamedPoint &value) __asm__("FUN_08340a68");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavNamedPoint &value) __asm__("FUN_08340ac0");
CHBInputStream &operator>>(CHBInputStream &stream, CNavNamedValue &value) __asm__("FUN_08340db8");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavNamedValue &value) __asm__("FUN_08340df4");

CHBInputStream &operator>>(CHBInputStream &stream, CNavRouteDestination &value)
{
    int number;
    stream >> number;
    value.m_112 = number;
    stream >> value.m_option;
    stream >> value.m_location;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavRouteDestination &value)
{
    writeValue(stream, value.m_112);
    stream << value.m_option;
    stream << value.m_location;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CNavNamedPoint &value)
{
    int number;
    stream >> number;
    value.m_0 = number;
    stream >> number;
    value.m_4 = number;
    stream >> value.m_name;
    stream >> value.m_point;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavNamedPoint &value)
{
    writeValue(stream, value.m_0);
    writeValue(stream, value.m_4);
    stream << value.m_name;
    stream << value.m_point;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CNavNamedValue &value)
{
    int number;
    stream >> number;
    value.m_0 = number;
    stream >> value.m_name;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavNamedValue &value)
{
    writeValue(stream, value.m_0);
    stream << value.m_name;
    return stream;
}

class CNaviContainerList {
public:
    void write(CHBOutputStream &stream) const __asm__("FUN_085d00a4");

private:
    int m_data[8];
};

struct CNaviContainer {
    int m_0[2];
    CNaviContainerList m_lists[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNaviContainer &value) __asm__("FUN_085d010c");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNaviContainer &value)
{
    stream << (unsigned short)10;
    value.m_lists[0].write(stream);
    value.m_lists[1].write(stream);
    value.m_lists[2].write(stream);
    return stream;
}
