/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CGSignPostPair;
class CLocationElement;
class CNavLocationEntry;

class CStreetInfoList {
public:
    const CGSignPostPair &operator[](int index) const __asm__("FUN_08340e94");

    int m_0;
};

class CGSignPostPairList : public CStreetInfoList {
public:
    const CGSignPostPair &operator[](int index) const __asm__("FUN_08341240");
};

class CGVehiclePosition {
public:
    int roadClass() const __asm__("FUN_0833c85e");

    int m_0[4];
    int m_roadClass;
};

class CLocationElementList {
public:
    const CNavLocationEntry &at(int index) const __asm__("FUN_083431a8");

    int m_0;
};

class CNavLocation : public CLocationElementList {
public:
    int indexOf(int start, int criterion) const __asm__("FUN_0834348c");
    int indexOf(int criterion) const __asm__("FUN_083434e8");
    const CNavLocationEntry &at(int index) const __asm__("FUN_08343598");
    bool getText(int criterion, CHBString &text) const __asm__("FUN_08343a40");
    void doClear() __asm__("FUN_08343e88");
    void clear() __asm__("FUN_08343ec4");
    void setText(int criterion, const CHBString &text) __asm__("FUN_08344208");
    void addSegment(const CHBString &segment) __asm__("FUN_08344270");
    void addValue(const CHBString &value) __asm__("FUN_0834428c");
    void addCriterion(const CHBString &criterion) __asm__("FUN_083442a8");
    void addDetail(const CHBString &detail) __asm__("FUN_083442dc");
    void setStreet(const CHBString &street) __asm__("FUN_083442f4");
    void setTown(const CHBString &town) __asm__("FUN_0834430c");
};

class CLocation : public CNavLocation {
public:
    const CHBString &name(CHBString &name) const __asm__("FUN_08343ad4");
    void setZipCode(const CHBString &zipCode) __asm__("FUN_083442c4");
    void setCountry(const CHBString &country) __asm__("FUN_08344324");
};

class CLocationDescriptor {
public:
    void doAppend(const CLocationElement &element) __asm__("FUN_08344094");
    void append(const CLocationElement &element) __asm__("FUN_083440fc");
};

class CNavRouteOptionCriteria {
public:
    void setPreference(const int &preference) __asm__("FUN_0833e962");

    int m_0;
    int m_preference;
};

int CGVehiclePosition::roadClass() const
{
    return m_roadClass;
}

void CNavRouteOptionCriteria::setPreference(const int &preference)
{
    m_preference = preference;
}

const CGSignPostPair &CGSignPostPairList::operator[](int index) const
{
    return CStreetInfoList::operator[](index);
}

int CNavLocation::indexOf(int criterion) const
{
    return indexOf(0, criterion);
}

const CNavLocationEntry &CNavLocation::at(int index) const
{
    return CLocationElementList::at(index);
}

const CHBString &CLocation::name(CHBString &name) const
{
    getText(5, name);
    return name;
}

void CNavLocation::clear()
{
    doClear();
}

void CLocationDescriptor::append(const CLocationElement &element)
{
    doAppend(element);
}

void CNavLocation::addSegment(const CHBString &segment)
{
    setText(281, segment);
}

void CNavLocation::addValue(const CHBString &value)
{
    setText(4097, value);
}

void CNavLocation::addCriterion(const CHBString &criterion)
{
    setText(4096, criterion);
}

void CLocation::setZipCode(const CHBString &zipCode)
{
    setText(6, zipCode);
}

void CNavLocation::addDetail(const CHBString &detail)
{
    setText(5, detail);
}

void CNavLocation::setStreet(const CHBString &street)
{
    setText(3, street);
}

void CNavLocation::setTown(const CHBString &town)
{
    setText(2, town);
}

void CLocation::setCountry(const CHBString &country)
{
    setText(1, country);
}
