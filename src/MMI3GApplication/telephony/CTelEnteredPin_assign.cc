/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CTelephonyPhone.h"

CTelEnteredPin &CTelEnteredPin::operator=(const CTelEnteredPin &other)
{
    if (&other != this) {
        m_code = other.m_code;
        m_newCode = other.m_newCode;
        m_type = other.m_type;
        m_imsi = other.m_imsi;
        m_simId = other.m_simId;
        m_imei = other.m_imei;
        m_meImei = other.m_meImei;
        m_bdAddr = other.m_bdAddr;
    }
    return *this;
}
