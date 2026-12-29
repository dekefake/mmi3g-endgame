/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHVCardExchangeStub.h"

void CSPHVCardExchangeStub::setImportProgress(int value)
{
    if (m_states[4] != 2 || m_attributes.m_importProgress != value) {
        m_attributes.m_importProgress = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHVCardExchangeStub::setScanProgress(int value)
{
    if (m_states[3] != 2 || m_attributes.m_scanProgress != value) {
        m_attributes.m_scanProgress = value;
        sendAttribute(0xc0000003);
    }
}
