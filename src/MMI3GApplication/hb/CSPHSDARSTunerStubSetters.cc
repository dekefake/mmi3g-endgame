/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 memcpy=0x08049910 */

#include "CSPHSDARSTunerStub.h"

void CSPHSDARSTunerStub::setDetectedDevice(const int &value)
{
    if (m_states[11] != 2 || m_attributes.m_detectedDevice != value) {
        m_attributes.m_detectedDevice = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHSDARSTunerStub::setServiceStatus3(const SDARSTunerStubRecord32 &value)
{
    if (m_states[5] != 2 || !(m_attributes.m_serviceStatus3 == value)) {
        m_attributes.m_serviceStatus3 = value;
        sendAttribute(0xc000000a);
    }
}

void CSPHSDARSTunerStub::setServiceStatus2(const SDARSTunerStubRecord28 &value)
{
    if (m_states[4] != 2 || !(m_attributes.m_serviceStatus2 == value)) {
        m_attributes.m_serviceStatus2 = value;
        sendAttribute(0xc0000009);
    }
}

void CSPHSDARSTunerStub::setServiceProvider(const int &value)
{
    if (m_states[0] != 2 || m_attributes.m_serviceProvider != value) {
        m_attributes.m_serviceProvider = value;
        sendAttribute(0xc0000000);
    }
}
