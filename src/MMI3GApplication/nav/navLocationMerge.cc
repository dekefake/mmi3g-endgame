/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CNavGeoPosC1Ev=0x08340410 _ZN10CNavGeoPosD1Ev=0x0834043a _ZN10CNavGeoPosD2Ev=0x0834043a _ZN13CGCoordinatesC1ERKiS1_=0x080c0750 _ZN17CNavLocationEntryC1Ev=0x08340884 _ZN17CNavLocationEntryD1Ev=0x08340920 */
#include "CHBString.h"

class CNavGeoPos {
public:
    CNavGeoPos();
    ~CNavGeoPos();

private:
    int m_data[2];
};

class CGCoordinates : public CNavGeoPos {
public:
    CGCoordinates(const int &longitude, const int &latitude);
};

class CNavLocationEntry {
public:
    CNavLocationEntry();
    ~CNavLocationEntry();
    void setCriterion(int criterion) __asm__("FUN_081270de");
    void setSubtype(int subtype) __asm__("FUN_081517a8");
    void setName(const CHBString &name) __asm__("FUN_0813ecc4");
    void setPosition(const CNavGeoPos &position) __asm__("FUN_081517b8");

private:
    int m_data[5];
};

class CNavLocation {
public:
    int contains(int criterion) const __asm__("FUN_0834351c");
    int get(int criterion, CNavGeoPos &position) const __asm__("FUN_0834393c");
    int get(int criterion, CNavLocationEntry &entry) const __asm__("FUN_083438d0");
    void set(int criterion, const CNavGeoPos &position) __asm__("FUN_083441a0");
    void append(const CNavLocationEntry &entry) __asm__("FUN_083440fc");
};

int mergeLocationDetails(CNavLocation &location, const CNavLocation &details) __asm__("FUN_085a13b4");
int completeLocation(CNavLocation &location, const CNavLocation &details) __asm__("FUN_085a1420");

int mergeLocationDetails(CNavLocation &location, const CNavLocation &details)
{
    int isChanged = 0;
    CNavGeoPos position;
    if (details.get(124, position)) {
        if (location.contains(124) == 0) {
            location.set(124, position);
            isChanged = 1;
        }
    }
    return isChanged;
}

int completeLocation(CNavLocation &location, const CNavLocation &details)
{
    int isChanged = 0;
    CNavLocationEntry entry;
    if (details.get(121, entry)) {
        if (location.contains(121) == 0) {
            location.append(entry);
            isChanged = 1;
        }
    }
    return isChanged;
}

class CNavAddressElement {
public:
    void convertTo(CNavLocationEntry &entry) const __asm__("FUN_085d0518");

private:
    int m_criterion;
    int m_subtype;
    CHBString m_name;
    int m_longitude;
    int m_latitude;
};

void CNavAddressElement::convertTo(CNavLocationEntry &entry) const
{
    entry.setCriterion(m_criterion);
    entry.setSubtype(m_subtype);
    entry.setName(m_name);
    entry.setPosition(CGCoordinates(m_longitude, m_latitude));
}
