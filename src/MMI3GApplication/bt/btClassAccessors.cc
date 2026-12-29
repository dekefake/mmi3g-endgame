/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMOSTServiceEntry {
public:
    void reset4() __asm__("FUN_080967ec");

private:
    int m_pad0;
    int m_4;
};

class CHBStringColumn {
public:
    int value() const __asm__("FUN_081b8fe4");
};

class CBTTelephonyConfigBase {
public:
    int get8() const __asm__("FUN_0840a5f0");

private:
    int m_pad0[2];
    int m_8;
};

class CSGVideoManagementNotificationAttributes {
public:
    void reset0() __asm__("FUN_0847e84a");

private:
    int m_0;
};

class L08484938 {
public:
    void noop() __asm__("FUN_0848492a");
};

class SBtData {
public:
    void noop() __asm__("FUN_08484b4c");
};

class CSGBluetoothDeviceNotificationAttributes {
public:
    void reset0() __asm__("FUN_0848b056");

private:
    int m_0;
};

class SDTCPSetupFlags {
public:
    void noop() __asm__("FUN_0848c3a6");
};

class CSGDTCPSetupNotificationAttributes {
public:
    void reset0() __asm__("FUN_0848cfc2");

private:
    int m_0;
};

class CSGObjectAccessDeviceNotificationAttributes {
public:
    void reset0() __asm__("FUN_084c98a6");

private:
    int m_0;
};

class CSGDeviceDataNotificationAttributes {
public:
    void reset0() __asm__("FUN_084cf6ca");

private:
    int m_0;
};

class CSGTelephonyDevicePhoneNotificationAttributes {
public:
    void reset0() __asm__("FUN_084d924a");

private:
    int m_0;
};

class CAddressbookName {
public:
    void *addr40() __asm__("FUN_085bf880");
    void *addr44() __asm__("FUN_085bf892");

private:
    int m_pad0[10];
    int m_40;
    int m_44;
};

class CTelephonyLock {
public:
    void noop() __asm__("FUN_0873683c");
};

class CSPHTTSNotificationAttributes {
public:
    void reset0() __asm__("FUN_087385aa");

private:
    int m_0;
};

class CSPHTTSResponseBase {
public:
    void noop() __asm__("FUN_08739486");
};

class SBtData_2 {
public:
    void set36() __asm__("FUN_087f40de");
    void set16(int value) __asm__("FUN_087f40f0");

private:
    int m_pad0[4];
    int m_16;
    int m_pad1[4];
    int m_36;
};

class SBtData_3 {
public:
    int get928() const __asm__("FUN_087f4314");

private:
    int m_pad0[232];
    int m_928;
};

class SBtData_4 {
public:
    int get12() const __asm__("FUN_08802984");
    SBtData_4 *self() __asm__("FUN_088029dc");

private:
    int m_pad0[3];
    int m_12;
};

class SBtRecord_6 {
public:
    int get840() const __asm__("FUN_08802d00");

private:
    int m_pad0[210];
    int m_840;
};

class CBTPersistenceData {
public:
    void set28(int value) __asm__("FUN_0880a9a0");

private:
    int m_pad0[7];
    int m_28;
};

class SBtData_5 {
public:
    int get212() const __asm__("FUN_0880ea68");

private:
    int m_pad0[53];
    int m_212;
};

class SBtData_6 {
public:
    int get48() const __asm__("FUN_0881f7a8");
    int get4() const __asm__("FUN_0881f7b8");
    int get8() const __asm__("FUN_0881f7c8");
    int get16() const __asm__("FUN_0881f820");
    int get20() const __asm__("FUN_0881f830");
    void set16(int value) __asm__("FUN_0881f8e8");
    void set20(int value) __asm__("FUN_0881f8f8");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_pad1;
    int m_16;
    int m_20;
    int m_pad2[6];
    int m_48;
};

class SBtData_7 {
public:
    void noop() __asm__("FUN_0881fe4c");
};

class SBtData_8 {
public:
    SBtData_8 *self() __asm__("FUN_088251b8");
};

class E088a3780 {
public:
    void noop() __asm__("FUN_088a20c6");
    void noop_2() __asm__("FUN_088a20ea");
};

class SBtData_9 {
public:
    int value() const __asm__("FUN_0897a540");
    int value_2() const __asm__("FUN_0897a554");
    int value_3() const __asm__("FUN_0897a564");
    int value_4() const __asm__("FUN_0897a5c0");
    int value_5() const __asm__("FUN_0897a634");
    int value_6() const __asm__("FUN_0897a682");
    int value_7() const __asm__("FUN_0897a774");
    int value_8() const __asm__("FUN_0897a7c4");
    int value_9() const __asm__("FUN_0897a7ec");
    int value_10() const __asm__("FUN_0897a814");
    int value_11() const __asm__("FUN_0897a83c");
    int value_12() const __asm__("FUN_0897a864");
    int value_13() const __asm__("FUN_0897a88c");
};

class SBtData_10 {
public:
    int get56() const __asm__("FUN_089843f8");

private:
    int m_pad0[14];
    int m_56;
};

class SBtData_11 {
public:
    void noop() __asm__("FUN_0898b1c0");
};

class SBtData_12 {
public:
    void set32(int value) __asm__("FUN_08993868");

private:
    int m_pad0[8];
    int m_32;
};

class CHBTime {
public:
    int get40() const __asm__("FUN_08c7c44a");

private:
    int m_pad0[10];
    int m_40;
};

class CDmsViewBase {
public:
    CDmsViewBase *self() __asm__("FUN_08f5d564");
};

class CHBDmsSqlNotificationAttributes {
public:
    void reset0() __asm__("FUN_08f6007e");

private:
    int m_0;
};

class SBtData_13 {
public:
    int get20() const __asm__("FUN_08f61758");

private:
    int m_pad0[5];
    int m_20;
};

class CBTProfileId {
public:
    void noop() __asm__("FUN_08f6d3a6");
};

class SBtData_14 {
public:
    int get0() const __asm__("FUN_08f6d540");

private:
    int m_0;
};

class CBTClassOfDevice {
public:
    void reset0() __asm__("FUN_08f6ed60");
    void noop() __asm__("FUN_08f6ed72");

private:
    int m_0;
};

class SBtData_15 {
public:
    void set0(int value) __asm__("FUN_08f6edda");

private:
    int m_0;
};

class CGcfApiBase {
public:
    void noop() __asm__("FUN_08f72908");
    void noop_2() __asm__("FUN_08f72f38");
};

class CSGMicrophoneResponseData {
public:
    void noop() __asm__("FUN_08f73be8");
};

class SDialUpMode {
public:
    void noop() __asm__("FUN_08f7bb16");
};

class SCallCaps {
public:
    void noop() __asm__("FUN_08f7c1a4");
};

class C0898cd2c {
public:
    void set208(int value) __asm__("FUN_08f7eba8");

private:
    int m_pad0[52];
    int m_208;
};

class SBtData_16 {
public:
    void set24(int value) __asm__("FUN_08f8317c");

private:
    int m_pad0[6];
    int m_24;
};

class L08f89efc {
public:
    void noop() __asm__("FUN_08f89eee");
};

class SBtData_17 {
public:
    void noop() __asm__("FUN_08f8a110");
};

class CSGAMFMTunerNotificationAttributes {
public:
    void reset0() __asm__("FUN_08fafa8e");

private:
    int m_0;
};

class CBTLinkPolicy {
public:
    void noop() __asm__("FUN_08fafe14");
};

class CSGBluetoothNotificationAttributes {
public:
    void reset0() __asm__("FUN_08fb3c82");

private:
    int m_0;
};

class CSGMicrophoneNotificationAttributes {
public:
    void reset0() __asm__("FUN_08fb6442");

private:
    int m_0;
};

class SBtData_18 {
public:
    void *addr92() __asm__("FUN_08ff9278");
    void *addr2200() __asm__("FUN_08ff92c6");
    void *addr2700() __asm__("FUN_08ff92da");
    void *addr7584() __asm__("FUN_08ff938e");
    void *addr8132() __asm__("FUN_08ff93a2");
    void *addr12524() __asm__("FUN_08ff9442");
    void *addr14744() __asm__("FUN_08ff947e");

private:
    int m_pad0[23];
    int m_92;
    int m_pad1[526];
    int m_2200;
    int m_pad2[124];
    int m_2700;
    int m_pad3[1220];
    int m_7584;
    int m_pad4[136];
    int m_8132;
    int m_pad5[1097];
    int m_12524;
    int m_pad6[554];
    int m_14744;
};

class CBluetoothArrayc11 {
public:
    int value() const __asm__("FUN_08ff94e2");
};

class CCarSubStatus {
public:
    void noop() __asm__("FUN_0915fc1e");
};

class CDDPowerStatus {
public:
    void noop() __asm__("FUN_0915fd2c");
};

class CCarServiceBaseData {
public:
    void noop() __asm__("FUN_0915fdaa");
};

class CSPHCarServiceAttribute5 {
public:
    void noop() __asm__("FUN_0915fe28");
};

class S3040Data {
public:
    void noop() __asm__("FUN_091a5edc");
};
void CHBMOSTServiceEntry::reset4()
{
    m_4 = 0;
}

int CHBStringColumn::value() const
{
    return 65;
}

int CBTTelephonyConfigBase::get8() const
{
    return m_8;
}

void CSGVideoManagementNotificationAttributes::reset0()
{
    m_0 = 0;
}

void L08484938::noop()
{
}

void SBtData::noop()
{
}

void CSGBluetoothDeviceNotificationAttributes::reset0()
{
    m_0 = 0;
}

void SDTCPSetupFlags::noop()
{
}

void CSGDTCPSetupNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGObjectAccessDeviceNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGDeviceDataNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGTelephonyDevicePhoneNotificationAttributes::reset0()
{
    m_0 = 0;
}

void *CAddressbookName::addr40()
{
    return &m_40;
}

void *CAddressbookName::addr44()
{
    return &m_44;
}

void CTelephonyLock::noop()
{
}

void CSPHTTSNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHTTSResponseBase::noop()
{
}

void SBtData_2::set36()
{
    m_36 = 1;
}

void SBtData_2::set16(int value)
{
    m_16 = value;
}

int SBtData_3::get928() const
{
    return m_928;
}

int SBtData_4::get12() const
{
    return m_12;
}

SBtData_4 *SBtData_4::self()
{
    return this;
}

int SBtRecord_6::get840() const
{
    return m_840;
}

void CBTPersistenceData::set28(int value)
{
    m_28 = value;
}

int SBtData_5::get212() const
{
    return m_212;
}

int SBtData_6::get48() const
{
    return m_48;
}

int SBtData_6::get4() const
{
    return m_4;
}

int SBtData_6::get8() const
{
    return m_8;
}

int SBtData_6::get16() const
{
    return m_16;
}

int SBtData_6::get20() const
{
    return m_20;
}

void SBtData_6::set16(int value)
{
    m_16 = value;
}

void SBtData_6::set20(int value)
{
    m_20 = value;
}

void SBtData_7::noop()
{
}

SBtData_8 *SBtData_8::self()
{
    return this;
}

void E088a3780::noop()
{
}

void E088a3780::noop_2()
{
}

int SBtData_9::value() const
{
    return 60000;
}

int SBtData_9::value_2() const
{
    return 17;
}

int SBtData_9::value_3() const
{
    return 4;
}

int SBtData_9::value_4() const
{
    return 4;
}

int SBtData_9::value_5() const
{
    return 2;
}

int SBtData_9::value_6() const
{
    return 13;
}

int SBtData_9::value_7() const
{
    return 60000;
}

int SBtData_9::value_8() const
{
    return 60000;
}

int SBtData_9::value_9() const
{
    return 60000;
}

int SBtData_9::value_10() const
{
    return 60000;
}

int SBtData_9::value_11() const
{
    return 60000;
}

int SBtData_9::value_12() const
{
    return 60000;
}

int SBtData_9::value_13() const
{
    return 60000;
}

int SBtData_10::get56() const
{
    return m_56;
}

void SBtData_11::noop()
{
}

void SBtData_12::set32(int value)
{
    m_32 = value;
}

int CHBTime::get40() const
{
    return m_40;
}

CDmsViewBase *CDmsViewBase::self()
{
    return this;
}

void CHBDmsSqlNotificationAttributes::reset0()
{
    m_0 = 0;
}

int SBtData_13::get20() const
{
    return m_20;
}

void CBTProfileId::noop()
{
}

int SBtData_14::get0() const
{
    return m_0;
}

void CBTClassOfDevice::reset0()
{
    m_0 = 0;
}

void CBTClassOfDevice::noop()
{
}

void SBtData_15::set0(int value)
{
    m_0 = value;
}

void CGcfApiBase::noop()
{
}

void CGcfApiBase::noop_2()
{
}

void CSGMicrophoneResponseData::noop()
{
}

void SDialUpMode::noop()
{
}

void SCallCaps::noop()
{
}

void C0898cd2c::set208(int value)
{
    m_208 = value;
}

void SBtData_16::set24(int value)
{
    m_24 = value;
}

void L08f89efc::noop()
{
}

void SBtData_17::noop()
{
}

void CSGAMFMTunerNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CBTLinkPolicy::noop()
{
}

void CSGBluetoothNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGMicrophoneNotificationAttributes::reset0()
{
    m_0 = 0;
}

void *SBtData_18::addr92()
{
    return &m_92;
}

void *SBtData_18::addr2200()
{
    return &m_2200;
}

void *SBtData_18::addr2700()
{
    return &m_2700;
}

void *SBtData_18::addr7584()
{
    return &m_7584;
}

void *SBtData_18::addr8132()
{
    return &m_8132;
}

void *SBtData_18::addr12524()
{
    return &m_12524;
}

void *SBtData_18::addr14744()
{
    return &m_14744;
}

int CBluetoothArrayc11::value() const
{
    return 84;
}

void CCarSubStatus::noop()
{
}

void CDDPowerStatus::noop()
{
}

void CCarServiceBaseData::noop()
{
}

void CSPHCarServiceAttribute5::noop()
{
}

void S3040Data::noop()
{
}
