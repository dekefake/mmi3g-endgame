/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CNavLocationEntryC1Ev=0x08340884 _ZN17CNavLocationEntryD1Ev=0x08340920 */
#include "CHBString.h"

class CNavGeoPos;
class CNavLocationEntry;

class CNavLocation {
public:
    void append(CNavLocationEntry &) __asm__("FUN_083440fc");
    void append2(int, CNavLocationEntry &) __asm__("FUN_083443f0");
    void set(int value, CNavGeoPos &navGeoPos) __asm__("FUN_083441a0");
    void set2(int value, CHBString &string) __asm__("FUN_08344208");
    void insert(int value, int value2, CNavGeoPos &navGeoPos) __asm__("FUN_08344408");
    void insert2(int value, int value2, CHBString &string) __asm__("FUN_08344478");
    CNavLocation &operator=(CNavLocation &navLocation) __asm__("FUN_0834498c");
};

class CNavPosition {
public:
};

class CNavGeoPos : public CNavPosition {
public:
};

class CNavLocationEntry {
public:
    CNavLocationEntry();
    ~CNavLocationEntry();
    void setType(int) __asm__("FUN_081270de");
    void setName(CHBString &) __asm__("FUN_0813ecc4");
    void setSubtype(int) __asm__("FUN_081517a8");
    void setPosition(CNavPosition &) __asm__("FUN_081517b8");

    int m_pad[5];
};

int assign(CNavLocation *, CNavLocation *) __asm__("FUN_0834494c");

void CNavLocation::set(int value, CNavGeoPos &navGeoPos)
{
    CNavLocationEntry navLocationEntry;
    navLocationEntry.setPosition(navGeoPos);
    navLocationEntry.setSubtype(18);
    navLocationEntry.setType(value);
    append(navLocationEntry);
}

void CNavLocation::set2(int value, CHBString &string)
{
    CNavLocationEntry navLocationEntry;
    navLocationEntry.setType(value);
    navLocationEntry.setName(string);
    navLocationEntry.setSubtype(1);
    append(navLocationEntry);
}

void CNavLocation::insert(int value, int value2, CNavGeoPos &navGeoPos)
{
    CNavLocationEntry navLocationEntry;
    navLocationEntry.setPosition(navGeoPos);
    navLocationEntry.setSubtype(18);
    navLocationEntry.setType(value2);
    append2(value, navLocationEntry);
}

void CNavLocation::insert2(int value, int value2, CHBString &string)
{
    CNavLocationEntry navLocationEntry;
    navLocationEntry.setType(value2);
    navLocationEntry.setName(string);
    navLocationEntry.setSubtype(1);
    append2(value, navLocationEntry);
}

CNavLocation &CNavLocation::operator=(CNavLocation &navLocation)
{
    if (this != &navLocation)
        assign(this, &navLocation);
    return *this;
}
