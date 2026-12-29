/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListI9CHBStringE6appendERKS0_=0x08064d54 _ZN13CGDestinationC1ERK10CGLocationRK19CGRouteOptionsValue16EDestinationType=0x0833f648 _ZN13CGDestinationD1Ev=0x0833f620 _ZN20CGDestinationEntriesC2Ev=0x0833ed5c _ZN17CGDestinationListC1ERK10CGLocationRK19CGRouteOptionsValue=0x0833ef10 _ZN17CGDestinationListC1ERK13CGDestination=0x0833ef78 _ZN7CHBListI9CHBStringEC1Ev=0x080642b0 _ZN7CHBListI9CHBStringED1Ev=0x0804d4b0 */
#include "CGDestinationList.h"

extern const char namePrefix[] __asm__("s_0948c050");
extern const char quoteComma[] __asm__("s_0948c058");
extern const char idFormat[] __asm__("s_0948c05c");
extern const char idPrefix[] __asm__("s_0948c060");
extern const char nextIndexFormat[] __asm__("s_0948c068");
extern const char indexFormat[] __asm__("s_0948c070");
extern const char nameFormat[] __asm__("s_0948c088");
extern const char destinationFormat[] __asm__("s_0948c09c");
extern const char indent[] __asm__("d_0948c0b0");

template <> CHBList<CHBString>::CHBList();
template <> CHBList<CHBString>::~CHBList();
template <> void CHBList<CHBString>::append(const CHBString &value);

CHBList<CHBString> &prefixStrings(CHBList<CHBString> &strings, const CHBString &prefix, const CHBString &first,
                                  int hasFirst) __asm__("FUN_08339ba0");
CHBList<CHBString> &appendStrings(CHBList<CHBString> &strings, const CHBList<CHBString> &source,
                                  const CHBString &prefix) __asm__("FUN_08339c50");

int CGDestinationList::waypointCount() const
{
    int waypoints = 0;
    for (int i = 0; i < count(); i++)
        waypoints += (*this)[i].type() == DT_WayPoint;
    return waypoints;
}

CHBString CGDestinationList::toString() const
{
    CHBString text;
    if (name().length())
        text.append(CHBString(namePrefix) + name() + CHBString(quoteComma));
    if (m_id) {
        CHBString id;
        id.format(idFormat, m_id);
        text.append(CHBString(idPrefix) + id + CHBString(quoteComma));
    }
    for (int i = 0; i < count(); i++) {
        CHBString index;
        if (count() > 1) {
            if (i > 0)
                index.format(nextIndexFormat, i);
            else
                index.format(indexFormat, i);
        }
        text.append(index);
        text.append((*this)[i].toString());
    }
    return text;
}

void CGDestinationList::setOptions(const CGRouteOptionsValue &options)
{
    for (int i = 0; i < count(); i++)
        (*this)[i].setOptions(options);
}

CGDestinationList::CGDestinationList(const CGLocation &location, const CGRouteOptionsValue &options) : m_id(0)
{
    append(CGDestination(location, options, DT_Hard));
}

CGDestinationList::CGDestinationList(const CGDestination &destination) : m_id(0)
{
    append(destination);
}

bool CGDestinationList::operator==(const CGDestinationList &list) const
{
    return name() == list.name() && size() == list.size() && CGDestinationEntries::operator==(list);
}

CGDestinationList &CGDestinationList::operator=(const CGDestinationList &list)
{
    if (this != &list) {
        m_name = list.m_name;
        CGDestinationEntries::operator=(list);
        m_id = list.m_id;
    }
    return *this;
}

CHBList<CHBString> &CGDestinationList::dump(CHBList<CHBString> &lines) const
{
    CHBString text;
    text.format(nameFormat, m_name.c_str(), m_id);
    lines.append(text);
    for (int i = 0; i < count(); i++) {
        CHBList<CHBString> destination;
        (*this)[i].dump(destination);
        CHBString first;
        first.format(destinationFormat, i);
        prefixStrings(destination, CHBString(indent), first, 1);
        appendStrings(lines, destination, CHBString(indent));
    }
    return lines;
}
