/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CTemicBTConnectionList.h"

CTemicBTConnectionListEntry &CTemicBTConnectionListEntry::operator=(const CTemicBTConnectionListEntry &other)
{
    if (this != &other) {
        m_address = other.m_address;
        m_instance = other.m_instance;
        m_state = other.m_state;
        m_connectReason = other.m_connectReason;
        m_disconnectReason = other.m_disconnectReason;
        m_name = other.m_name;
        m_service = other.m_service;
    }
    return *this;
}
