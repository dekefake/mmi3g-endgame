/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN12CNavLocationC1ERKS_=0x08343194 _ZN12CNavLocationD1Ev=0x080ff20c .LC0=0x09851148 */
#include "CHBString.h"

int isDifferent(const CHBString &left, const CHBString &right) __asm__("FUN_0813706c");

class CNavLocation {
public:
    CNavLocation(const CNavLocation &other);
    ~CNavLocation();
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");
    int size() const __asm__("FUN_083417e8");
    void insert(int index, int criterion, const CHBString &value) __asm__("FUN_08344478");

private:
    int m_data[8];
};

class CGSNavRadiusFilter {
public:
    void insert(CNavLocation &location, const CHBString &radius) __asm__("FUN_08dc4e64");
};

void CGSNavRadiusFilter::insert(CNavLocation &location, const CHBString &radius)
{
    if (location.size() > 0 && isDifferent(radius, "0"))
        location.insert(0, 123, radius);
}

class CGSNavFilteredLocation : public CNavLocation {
public:
    CGSNavFilteredLocation(const CNavLocation &location) : CNavLocation(location) {}
    CNavLocation &operator=(const CNavLocation &location) __asm__("FUN_08dc63e8");

private:
    void removeUnsupportedEntries(const CNavLocation &location) __asm__("FUN_08db83cc");
};

CNavLocation &CGSNavFilteredLocation::operator=(const CNavLocation &location)
{
    CNavLocation &result = CNavLocation::operator=(CNavLocation(location));
    removeUnsupportedEntries(*this);
    return result;
}
