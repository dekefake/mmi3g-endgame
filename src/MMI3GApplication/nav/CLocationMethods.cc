/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CLocationElement;
class CLocationFields;

class CNavLocation {
public:
    int getText(int criterion, CHBString &text) const __asm__("FUN_08343a40");

    int m_0;
};

class CLocation : public CNavLocation {
public:
    const CLocationFields &getDescription() const __asm__("FUN_0811e52c");
    const CLocationElement &at(int index) const __asm__("FUN_0811e798");
    int town(CHBString &town) const __asm__("FUN_08343b40");
    const CLocationElement &element(int index) const __asm__("FUN_08343ba4");
    void doInsert(int index, int value7, const CLocationElement &element) __asm__("FUN_08343f28");
    void insert(int index, const CLocationElement &element) __asm__("FUN_083443f0");
    const CLocationFields &location() const __asm__("FUN_0855e064");
};

int CLocation::town(CHBString &town) const
{
    return getText(2, town);
}

const CLocationElement &CLocation::element(int index) const
{
    return at(index);
}

void CLocation::insert(int index, const CLocationElement &element)
{
    doInsert(index, 1, element);
}

const CLocationFields &CLocation::location() const
{
    return getDescription();
}
