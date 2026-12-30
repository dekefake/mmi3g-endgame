/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    int m_0;
};

class CNavLocationDetails {
public:
    void setDetails(const CNavLocation &details) __asm__("FUN_0810f558");
    void setDescription(const CNavLocation &description) __asm__("FUN_0810f570");
    const CNavLocation &details() const __asm__("FUN_0811e53c");
    void setTitle(const CHBString &title) __asm__("FUN_081358dc");
    const CNavLocation &getDetails() const __asm__("FUN_081270ee");

    int m_0[8];
    CNavLocation m_details;
    int m_36[7];
    CNavLocation m_description;
    int m_68[7];
    CHBString m_title;
};

class CNavManeuverList {
public:
    unsigned char validElements() const __asm__("FUN_0810f588");

    char m_0[21];
    unsigned char m_validElements;
};

void CNavLocationDetails::setDetails(const CNavLocation &details)
{
    m_details = details;
}

void CNavLocationDetails::setDescription(const CNavLocation &description)
{
    m_description = description;
}

unsigned char CNavManeuverList::validElements() const
{
    return m_validElements;
}

const CNavLocation &CNavLocationDetails::details() const
{
    return m_details;
}

void CNavLocationDetails::setTitle(const CHBString &title)
{
    m_title = title;
}

const CNavLocation &CNavLocationDetails::getDetails() const
{
    return m_description;
}
