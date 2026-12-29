/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListI9CHBStringE6appendERKS0_=0x08064d54 _ZN7CHBListI9CHBStringEC1Ev=0x080642b0 _ZN7CHBListI9CHBStringED1Ev=0x0804d4b0 */
#include "CGDestinationList.h"

extern const char empty[] __asm__("d_0948c0b4");
extern const char softDestination[] __asm__("s_0948c0b8");
extern const char wayPoint[] __asm__("s_0948c0cc");
extern const char routeOptions[] __asm__("s_0948c0d8");
extern const char quote[] __asm__("s_0948c0e0");
extern const char location[] __asm__("s_0948c0e4");
extern const char hard[] __asm__("s_0948c108");
extern const char typeFormat[] __asm__("s_0948c110");
extern const char locationIndent[] __asm__("s_0948c12c");

template <> CHBList<CHBString>::CHBList();
template <> CHBList<CHBString>::~CHBList();
template <> void CHBList<CHBString>::append(const CHBString &value);

CHBList<CHBString> &appendStrings(CHBList<CHBString> &strings, const CHBList<CHBString> &source,
                                  const CHBString &prefix) __asm__("FUN_08339c50");

CHBString CGDestination::toString() const
{
    CHBString text(empty);
    if (m_type == DT_Soft)
        text = softDestination;
    if (m_type == DT_WayPoint)
        text = wayPoint;
    text.append(routeOptions);
    text.append(m_options.toString());
    text.append(quote);
    text.append(location);
    text.append(CGLocation::toString());
    text.append(quote);
    return text;
}

bool CGDestination::operator==(const CGDestination &destination) const
{
    return CGLocation::operator==(destination) && m_type == destination.m_type && m_options == destination.m_options;
}

CGDestination &CGDestination::operator=(const CGDestination &destination)
{
    if (this != &destination) {
        CGLocation::operator=(destination);
        m_type = destination.m_type;
        m_options = destination.m_options;
    }
    return *this;
}

CHBList<CHBString> &CGDestination::dump(CHBList<CHBString> &lines) const
{
    CHBString text;
    text.format(typeFormat, hard, m_options.toString().c_str());
    lines.append(text);
    CHBList<CHBString> location;
    CGLocation::dump(location);
    return appendStrings(lines, location, CHBString(locationIndent));
}
