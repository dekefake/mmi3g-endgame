/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CAddressbookAddress=0x0957c2d4 _ZN9CHBStringD1Ev=0x08077774 _ZN19CAddressbookAddressD0Ev=0x085bf524 _ZdlPv=0x0807e414 _ZTV16CAddressbookName=0x0957c2e4 _ZN16CAddressbookNameD0Ev=0x085bf978 _ZTV15CAddressbookUrl=0x0957c304 _ZN15CAddressbookUrlD0Ev=0x085c0124 */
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
    virtual ~CAddressbookName();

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

CAddressbookName::~CAddressbookName()
{
}

CAddressbookUrl::~CAddressbookUrl()
{
}
