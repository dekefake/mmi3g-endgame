/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CNaviContainer;

class CAddressbookAddress {
public:
    void setType(const unsigned &type) __asm__("FUN_085bf768");
    unsigned type() const __asm__("FUN_085bf77a");
    void setStreet(const CHBString &street) __asm__("FUN_085bf78c");
    const CHBString &street() const __asm__("FUN_085bf7a4");
    void setCity(const CHBString &city) __asm__("FUN_085bf7b8");
    const CHBString &city() const __asm__("FUN_085bf7d0");
    void setCountry(const CHBString &country) __asm__("FUN_085bf7e4");
    const CHBString &country() const __asm__("FUN_085bf7fc");
    void setPostOfficeBox(const CHBString &postOfficeBox) __asm__("FUN_085bf810");
    const CHBString &postOfficeBox() const __asm__("FUN_085bf828");
    void setRegion(const CHBString &region) __asm__("FUN_085bf83c");
    const CHBString &region() const __asm__("FUN_085bf854");
    void setPostalCode(const CHBString &postalCode) __asm__("FUN_085bf868");

    int m_0[3];
    int m_type;
    CHBString m_street;
    CHBString m_city;
    CHBString m_country;
    CHBString m_postOfficeBox;
    int m_32;
    CHBString m_region;
    CHBString m_postalCode;
};

class CAddressbookName {
public:
    CAddressbookName &operator=(const CAddressbookName &other) __asm__("FUN_085bf9c8");
    void clear() __asm__("FUN_085bfac4");
    void setLastName(const CHBString &lastName) __asm__("FUN_085bfb1c");
    void setLastNameSound(const CHBString &lastNameSound) __asm__("FUN_085bfb34");
    void setFirstName(const CHBString &firstName) __asm__("FUN_085bfb70");
    void setFirstNameSound(const CHBString &firstNameSound) __asm__("FUN_085bfb88");
    void setOrganization(const CHBString &organization) __asm__("FUN_085bfbc4");
    const CHBString &organization() const __asm__("FUN_085bfbdc");
    void setTitle(const CHBString &title) __asm__("FUN_085bfbf0");
    const CHBString &title() const __asm__("FUN_085bfc08");

    int m_0;
    CHBString m_lastName;
    CHBString m_lastNameSound;
    CHBString m_firstName;
    CHBString m_firstNameSound;
    CHBString m_organization;
    CHBString m_title;
};

class CAddressbookEntry {
public:
    void setType(const int &type) __asm__("FUN_085bd39a");
    void setDescription(const CHBString &description) __asm__("FUN_085bd3ac");
    void setVoiceTag(const int &voiceTag) __asm__("FUN_085bd3d6");
    void setPreferredNumber(const int &preferredNumber) __asm__("FUN_085bd3f8");
    int preferredNumber() const __asm__("FUN_085bd40a");
    void setName(const CAddressbookName &name) __asm__("FUN_085bd41c");
    void name(CAddressbookName &name) const __asm__("FUN_085bd434");
    int type() const __asm__("FUN_085bd462");
    void setEntryType(const int &type) __asm__("FUN_0907312c");
    void setPhoneType(const int &type) __asm__("FUN_09073194");

    int m_0[2];
    int m_entryType;
    int m_type;
    CHBString m_description;
    int m_phoneNumber;
    int m_preferredNumber;
    CAddressbookName m_name;
};

class CNavLocationDescriptor {
public:
    CNavLocationDescriptor &operator=(const CNaviContainer &other) __asm__("FUN_085655c4");

    int m_0;
};

class CNavLocationNameList {
public:
    void clear() __asm__("FUN_085bfff0");

    int m_0;
};

class CAddressbookNavi {
public:
    void setType(const unsigned &type) __asm__("FUN_085bfcac");
    void setTopDestination(const int &topDestination) __asm__("FUN_085bfcce");
    void setContainer(const CNaviContainer &container) __asm__("FUN_085bfe50");
    void clearContainer() __asm__("FUN_085c002c");

    int m_0[3];
    int m_type;
    int m_topDestination;
    CNavLocationDescriptor m_container;
    int m_24;
    CNavLocationNameList m_28;
    int m_32[7];
    CNavLocationNameList m_60;
    int m_64[7];
    CNavLocationNameList m_92;
};

class CAddressbookPhone {
public:
    void setNumber(const CHBString &number) __asm__("FUN_085bd338");
    void setType(const unsigned &type) __asm__("FUN_085bd362");

    int m_0[3];
    CHBString m_number;
    int m_type;
};

class CAddressbookUrl {
public:
    void setUrl(const CHBString &url) __asm__("FUN_085c0278");
    const CHBString &url() const __asm__("FUN_085c0290");
    void setEmail(const CHBString &email) __asm__("FUN_085c02a4");
    const CHBString &email() const __asm__("FUN_085c02bc");

    int m_0[4];
    CHBString m_url;
    CHBString m_email;
};

extern const CHBString emptyString __asm__("d_09a6b4c0");

void CAddressbookPhone::setNumber(const CHBString &number)
{
    m_number = number;
}

void CAddressbookPhone::setType(const unsigned &type)
{
    m_type = type;
}

void CAddressbookEntry::setType(const int &type)
{
    m_type = type;
}

void CAddressbookEntry::setDescription(const CHBString &description)
{
    m_description = description;
}

void CAddressbookEntry::setVoiceTag(const int &voiceTag)
{
    m_phoneNumber = voiceTag;
}

void CAddressbookEntry::setPreferredNumber(const int &preferredNumber)
{
    m_preferredNumber = preferredNumber;
}

int CAddressbookEntry::preferredNumber() const
{
    return m_preferredNumber;
}

void CAddressbookEntry::setName(const CAddressbookName &name)
{
    m_name = name;
}

void CAddressbookEntry::name(CAddressbookName &name) const
{
    name = m_name;
}

int CAddressbookEntry::type() const
{
    return m_type;
}

void CAddressbookAddress::setType(const unsigned &type)
{
    m_type = type;
}

unsigned CAddressbookAddress::type() const
{
    return m_type;
}

void CAddressbookAddress::setStreet(const CHBString &street)
{
    m_street = street;
}

const CHBString &CAddressbookAddress::street() const
{
    return m_street;
}

void CAddressbookAddress::setCity(const CHBString &city)
{
    m_city = city;
}

const CHBString &CAddressbookAddress::city() const
{
    return m_city;
}

void CAddressbookAddress::setCountry(const CHBString &country)
{
    m_country = country;
}

const CHBString &CAddressbookAddress::country() const
{
    return m_country;
}

void CAddressbookAddress::setPostOfficeBox(const CHBString &postOfficeBox)
{
    m_postOfficeBox = postOfficeBox;
}

const CHBString &CAddressbookAddress::postOfficeBox() const
{
    return m_postOfficeBox;
}

void CAddressbookAddress::setRegion(const CHBString &region)
{
    m_region = region;
}

const CHBString &CAddressbookAddress::region() const
{
    return m_region;
}

void CAddressbookAddress::setPostalCode(const CHBString &postalCode)
{
    m_postalCode = postalCode;
}

void CAddressbookName::clear()
{
    m_lastName = emptyString;
    m_lastNameSound = emptyString;
    m_firstName = emptyString;
    m_firstNameSound = emptyString;
    m_organization = emptyString;
    m_title = emptyString;
}

void CAddressbookName::setLastName(const CHBString &lastName)
{
    m_lastName = lastName;
}

void CAddressbookName::setLastNameSound(const CHBString &lastNameSound)
{
    m_lastNameSound = lastNameSound;
}

void CAddressbookName::setFirstName(const CHBString &firstName)
{
    m_firstName = firstName;
}

void CAddressbookName::setFirstNameSound(const CHBString &firstNameSound)
{
    m_firstNameSound = firstNameSound;
}

void CAddressbookName::setOrganization(const CHBString &organization)
{
    m_organization = organization;
}

const CHBString &CAddressbookName::organization() const
{
    return m_organization;
}

void CAddressbookName::setTitle(const CHBString &title)
{
    m_title = title;
}

const CHBString &CAddressbookName::title() const
{
    return m_title;
}

void CAddressbookNavi::setType(const unsigned &type)
{
    m_type = type;
}

void CAddressbookNavi::setTopDestination(const int &topDestination)
{
    m_topDestination = topDestination;
}

void CAddressbookNavi::setContainer(const CNaviContainer &container)
{
    m_container = container;
}

void CAddressbookNavi::clearContainer()
{
    m_28.clear();
    m_60.clear();
    m_92.clear();
}

void CAddressbookUrl::setUrl(const CHBString &url)
{
    m_url = url;
}

const CHBString &CAddressbookUrl::url() const
{
    return m_url;
}

void CAddressbookUrl::setEmail(const CHBString &email)
{
    m_email = email;
}

const CHBString &CAddressbookUrl::email() const
{
    return m_email;
}

void CAddressbookEntry::setEntryType(const int &type)
{
    m_entryType = type;
}

void CAddressbookEntry::setPhoneType(const int &type)
{
    m_preferredNumber = type;
}
