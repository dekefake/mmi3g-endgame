/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CDriveRefData {
public:
    CDriveRefData &operator=(CDriveRefData &driveRefData) __asm__("FUN_08f703a0");

    CHBString m_string;
};

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CControlRequest {
public:
    int prepare() __asm__("FUN_08fe49f0");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

CDriveRefData &CDriveRefData::operator=(CDriveRefData &driveRefData)
{
    if (this != &driveRefData)
        m_string = driveRefData.m_string;
    return *this;
}

int CControlRequest::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    return 1;
}
