/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CAddressbookAddress=0x0957c2d4 _ZN9CHBStringD1Ev=0x08077774 _ZN19CAddressbookAddressD1Ev=0x085bf4d0 _ZTV16CAddressbookName=0x0957c2e4 _ZN16CAddressbookNameC1Ev=0x085bf8a4 _ZN16CAddressbookNameD1Ev=0x085bf930 _ZTV15CAddressbookUrl=0x0957c304 _ZN15CAddressbookUrlD1Ev=0x085c00f4 */
#include "CHBString.h"

#pragma interface

class CAddressbookAddress {
public:
    virtual ~CAddressbookAddress();

    int m_4[3];
    CHBString m_street;
    CHBString m_city;
    CHBString m_country;
    CHBString m_postOfficeBox;
    CHBString m_32;
    CHBString m_region;
    CHBString m_postalCode;
    CHBString m_44;
};

class CAddressbookName {
public:
    CAddressbookName();
    virtual ~CAddressbookName();
    const CHBString &lastName() const __asm__("FUN_085bfb4c");
    const CHBString &lastNameSound() const __asm__("FUN_085bfb5e");
    const CHBString &firstName() const __asm__("FUN_085bfba0");
    const CHBString &firstNameSound() const __asm__("FUN_085bfbb2");

    CHBString m_lastName;
    CHBString m_lastNameSound;
    CHBString m_firstName;
    CHBString m_firstNameSound;
    CHBString m_organization;
    CHBString m_title;
};

class CAddressbookUrl {
public:
    virtual ~CAddressbookUrl();

    int m_4[3];
    CHBString m_url;
    CHBString m_email;
};

CAddressbookAddress::~CAddressbookAddress()
{
}

CAddressbookName::CAddressbookName()
{
}

CAddressbookName::~CAddressbookName()
{
}

CAddressbookUrl::~CAddressbookUrl()
{
}

const CHBString &CAddressbookName::lastName() const
{
    return m_lastName;
}

const CHBString &CAddressbookName::lastNameSound() const
{
    return m_lastNameSound;
}

const CHBString &CAddressbookName::firstName() const
{
    return m_firstName;
}

const CHBString &CAddressbookName::firstNameSound() const
{
    return m_firstNameSound;
}
