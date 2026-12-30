/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSGNavAppData.h"

bool CNavRouteOption::operator==(const CNavRouteOption &other) const
{
    return m_option == other.m_option && m_value == other.m_value;
}

CHBMessageStream &operator>>(CHBMessageStream &stream, CNavRouteOption &option)
{
    stream >> option.m_option;
    if (option.m_option < 0)
        stream >> option.m_value;
    return stream;
}

CHBMessageStream &operator<<(CHBMessageStream &stream, const CNavRouteOption &option)
{
    stream << option.m_option;
    if (option.m_option < 0)
        stream << option.m_value;
    return stream;
}
