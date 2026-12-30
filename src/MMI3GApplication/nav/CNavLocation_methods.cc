/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CNavLocation {
public:
    int getText(int, CHBString &) __asm__("FUN_08343a40");
    int getPostalCode(CHBString &postalCode) __asm__("FUN_08343abc");
    int getHouseNumber(CHBString &houseNumber) __asm__("FUN_08343af8");
    int street(CHBString &street) __asm__("FUN_08343b10");
    int getCrossing(CHBString &crossing) __asm__("FUN_08343b28");
    int getHouseNumberRange(CHBString &range) __asm__("FUN_08343b58");
    int country(CHBString &country) __asm__("FUN_08343b70");
    int getText2(CHBString *text) __asm__("FUN_08343b88");
    int append(const CNavLocation &) __asm__("FUN_083440b0");
    void removeTownDetails(CNavLocation &) __asm__("FUN_08dc0160");
    int append2(CNavLocation *navLocation) __asm__("FUN_08dc317c");
    int size() const __asm__("FUN_083417e8");

private:
    int m_size;
};

int CNavLocation::getPostalCode(CHBString &postalCode)
{
    return getText(6, postalCode);
}

int CNavLocation::getHouseNumber(CHBString &houseNumber)
{
    return getText(5, houseNumber);
}

int CNavLocation::street(CHBString &street)
{
    return getText(3, street);
}

int CNavLocation::getCrossing(CHBString &crossing)
{
    return getText(16, crossing);
}

int CNavLocation::getHouseNumberRange(CHBString &range)
{
    return getText(4, range);
}

int CNavLocation::country(CHBString &country)
{
    return getText(1, country);
}

int CNavLocation::getText2(CHBString *text)
{
    return getText(271, *text);
}

int CNavLocation::append2(CNavLocation *navLocation)
{
    int result = append(*navLocation);
    removeTownDetails(*this);
    return result;
}

int CNavLocation::size() const
{
    return m_size;
}
