/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SBTPrioDevicesC1Ev=0x0913b1a4 _ZN22CSPHCallListsResponse2C1ER15CHBOutputStream=0x09143a60 _ZN30CSPHTelephonyCallListsStubDataC1Ev=0x09141e18 _ZN36CSPHBluetoothPrioManagementResponse2C1ER14CHBInputStream=0x0913c9f4 */
#include "CHBString.h"

class CHBInputStream;
class CHBOutputStream;

class SBTPrioDevices {
public:
    SBTPrioDevices();
    ~SBTPrioDevices();

    char m_data[4];
};

class CSPHBluetoothPrioManagementResponse {
public:
    char m_data0[4];
};

class CSPHBluetoothPrioManagementResponse2 {
public:
    CSPHBluetoothPrioManagementResponse2(CHBInputStream &stream);

    CSPHBluetoothPrioManagementResponse m_0;
    CHBString m_4;
    char m_unused8[4];
    SBTPrioDevices m_12;
};

class CSPHTelephonyCallListsStubData {
public:
    CSPHTelephonyCallListsStubData();
    ~CSPHTelephonyCallListsStubData();

    char m_data0[36];
};

class CSPHCallListsResponse {
public:
    char m_data0[4];
};

class CSPHCallListsResponse2 {
public:
    CSPHCallListsResponse2(CHBOutputStream &stream);

    CSPHCallListsResponse m_0;
    CSPHTelephonyCallListsStubData m_4;
    CSPHTelephonyCallListsStubData m_40;
    CSPHTelephonyCallListsStubData m_76;
    CSPHTelephonyCallListsStubData m_112;
    CSPHTelephonyCallListsStubData m_148;
    CSPHTelephonyCallListsStubData m_184;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBluetoothPrioManagementResponse &value) __asm__("FUN_0913c964");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCallListsResponse &value) __asm__("FUN_091439a0");

CSPHBluetoothPrioManagementResponse2::CSPHBluetoothPrioManagementResponse2(CHBInputStream &stream)
{
    stream >> m_0;
}

CSPHCallListsResponse2::CSPHCallListsResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}
