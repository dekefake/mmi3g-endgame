/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

struct SNetworkOperator {
    SNetworkOperator &operator=(const SNetworkOperator &other) __asm__("FUN_0873688c");

    CHBString m_shortName;
    CHBString m_longName;
    int m_status;
};

struct SPhoneNumberRecord {
    SPhoneNumberRecord &operator=(const SPhoneNumberRecord &other) __asm__("FUN_08736b08");

    int m_id;
    CHBString m_number;
    int m_type;
};

SNetworkOperator &SNetworkOperator::operator=(const SNetworkOperator &other)
{
    if (&other != this) {
        m_shortName = other.m_shortName;
        m_longName = other.m_longName;
        m_status = other.m_status;
    }
    return *this;
}

SPhoneNumberRecord &SPhoneNumberRecord::operator=(const SPhoneNumberRecord &other)
{
    if (&other != this) {
        m_id = other.m_id;
        m_number = other.m_number;
        m_type = other.m_type;
    }
    return *this;
}
