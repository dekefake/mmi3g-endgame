/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CByteList {
public:
    int get16() const __asm__("FUN_08085604");

private:
    int m_pad0[4];
    int m_16;
};

class SSwdlData {
public:
    int value() const __asm__("FUN_08556800");
    int value_2() const __asm__("FUN_08556814");
    int value_3() const __asm__("FUN_08556838");
    int value_4() const __asm__("FUN_08556848");
};

class CSPSwdlConfigNotificationAttributes {
public:
    void reset0() __asm__("FUN_08608c16");

private:
    int m_0;
};

class SSwdlData_2 {
public:
    SSwdlData_2 *self() __asm__("FUN_08609d1c");
};

class SSwdlData_3 {
public:
    int get0() const __asm__("FUN_0860aaf0");
    void *addr4() __asm__("FUN_0860ab00");

private:
    int m_0;
    int m_4;
};

class SSwdlData_4 {
public:
    int get4() const __asm__("FUN_0860cfc8");

private:
    int m_pad0;
    int m_4;
};

class SSwdlData_5 {
public:
    int get4() const __asm__("FUN_0860ebe4");
    int get4_2() const __asm__("FUN_0860ec24");

private:
    int m_pad0;
    int m_4;
};

class SSwdlData_6 {
public:
    void *addr4() __asm__("FUN_08624368");

private:
    int m_pad0;
    int m_4;
};

class CASWDLFileCopyThread {
public:
    int get4() const __asm__("FUN_0863cb40");

private:
    int m_pad0;
    int m_4;
};

class SSwdlData_7 {
public:
    void noop() __asm__("FUN_08651420");
    int get0() const __asm__("FUN_0865142e");

private:
    int m_0;
};

class CASWDLDeviceInfoSummary {
public:
    int get4() const __asm__("FUN_08651870");
    int get4_2() const __asm__("FUN_08651880");

private:
    int m_pad0;
    int m_4;
};

class E086563e4 {
public:
    int get4() const __asm__("FUN_086562f0");

private:
    int m_pad0;
    int m_4;
};

class S0865c06c {
public:
    void noop() __asm__("FUN_0865c084");
};

class SSwdlSortedCmp20 {
public:
    void noop() __asm__("FUN_0865dc96");
};

class SSwdlData_8 {
public:
    void noop() __asm__("FUN_08686554");
};

class E08688afc {
public:
    void set0(int value) __asm__("FUN_086878f4");

private:
    int m_0;
};

class E0868ed50 {
public:
    void set0(int value) __asm__("FUN_0868d958");
    void set0_2(int value) __asm__("FUN_0868d968");

private:
    int m_0;
};

class E0868ea28 {
public:
    int get4() const __asm__("FUN_0868da30");

private:
    int m_pad0;
    int m_4;
};

class CASWDLLogUnusualEventWriterObject2Data {
public:
    int get4() const __asm__("FUN_0868da54");

private:
    int m_pad0;
    int m_4;
};

class E08690864 {
public:
    void set0(int value) __asm__("FUN_0868f45c");
    void set0_2(int value) __asm__("FUN_0868f46c");

private:
    int m_0;
};

class E0869053c {
public:
    int get4() const __asm__("FUN_0868f534");

private:
    int m_pad0;
    int m_4;
};

class CASWDLLogUnusualEventWriterObject4Data {
public:
    int get4() const __asm__("FUN_0868f558");

private:
    int m_pad0;
    int m_4;
};

class SSwdlRecord {
public:
    int get0() const __asm__("FUN_08692748");

private:
    int m_0;
};

class E08694c00 {
public:
    void set0(int value) __asm__("FUN_08692848");
    void set0_2(int value) __asm__("FUN_08692884");

private:
    int m_0;
};

class E086945c8 {
public:
    void set0(int value) __asm__("FUN_086928d8");

private:
    int m_0;
};

class E08694430 {
public:
    int get4() const __asm__("FUN_08692ab4");
    int get4_2() const __asm__("FUN_08692b28");

private:
    int m_pad0;
    int m_4;
};

class SSwdlRecord_2 {
public:
    int get0() const __asm__("FUN_08695510");

private:
    int m_0;
};

class E086979e4 {
public:
    void set0(int value) __asm__("FUN_08695620");
    void set0_2(int value) __asm__("FUN_0869565c");

private:
    int m_0;
};

class E086973ac {
public:
    void set0(int value) __asm__("FUN_086956b0");

private:
    int m_0;
};

class E08697214 {
public:
    int get4() const __asm__("FUN_0869588c");
    int get4_2() const __asm__("FUN_08695900");

private:
    int m_pad0;
    int m_4;
};

class R08698ae4 {
public:
    int get4() const __asm__("FUN_08698360");

private:
    int m_pad0;
    int m_4;
};

class SSwdlData_9 {
public:
    int get88() const __asm__("FUN_086a5950");
    int reset208() __asm__("FUN_086a5962");
    int get208() const __asm__("FUN_086a5ab0");
    int get212() const __asm__("FUN_086a5ac4");
    int get216() const __asm__("FUN_086a5af0");

private:
    int m_pad0[22];
    int m_88;
    int m_pad1[29];
    int m_208;
    int m_212;
    int m_216;
};

class SSwdlCtorMember_5 {
public:
    int get4() const __asm__("FUN_086aba9c");

private:
    int m_pad0;
    int m_4;
};

class CCOMReceiverStarter {
public:
    void set0(int value) __asm__("FUN_086bda6c");

private:
    int m_0;
};

class CSPSwdlClientNotificationAttributes {
public:
    void reset0() __asm__("FUN_086bff42");

private:
    int m_0;
};

class CSPSwdlDevCtrlNotificationAttributes {
public:
    void reset0() __asm__("FUN_086c3c22");

private:
    int m_0;
};

class SSwdlData_10 {
public:
    void *addr4() __asm__("FUN_086c5b5c");

private:
    int m_pad0;
    int m_4;
};

class SSwdlData_11 {
public:
    int get48() const __asm__("FUN_086c73a0");

private:
    int m_pad0[12];
    int m_48;
};

class CSwdlDownloadMonitorObjectData {
public:
    int get4() const __asm__("FUN_086c8884");

private:
    int m_pad0;
    int m_4;
};

class SSwdlPairEntry {
public:
    void noop() __asm__("FUN_086cc628");
};

class CCOMData {
public:
    CCOMData *self() __asm__("FUN_086d87b4");
};

class SSwdlData_12 {
public:
    int get84() const __asm__("FUN_086d8f7c");

private:
    int m_pad0[21];
    int m_84;
};

class E086e02f0 {
public:
    int get4() const __asm__("FUN_086df6f4");
    int get4_2() const __asm__("FUN_086df704");
    void set0(int value) __asm__("FUN_086df714");

private:
    int m_0;
    int m_4;
};

class SSwdlData_13 {
public:
    int get0() const __asm__("FUN_086e1b54");
    void noop() __asm__("FUN_086e1b9c");

private:
    int m_0;
};

class CSwdlSection {
public:
    void set0(int value) __asm__("FUN_086e1c40");

private:
    int m_0;
};

class CSWDataBuffer {
public:
    void *addr4() __asm__("FUN_086e4128");

private:
    int m_pad0;
    int m_4;
};

class SSwdlData_14 {
public:
    void reset20() __asm__("FUN_086e413a");

private:
    int m_pad0[5];
    int m_20;
};

class CSwdlFlashDevice {
public:
    void reset0() __asm__("FUN_086edb54");

private:
    int m_0;
};

class CSwdlProcesses {
public:
    void noop() __asm__("FUN_086ee4f0");
    void noop_2() __asm__("FUN_086ee4fe");
};

class SSwdlSortedCmp29 {
public:
    void noop() __asm__("FUN_086ef258");
};

class CSPHStartupNotificationAttributes {
public:
    void reset0() __asm__("FUN_0871e44a");

private:
    int m_0;
};

class CSPHSwdlDeviceInfoNotificationAttributes {
public:
    void reset0() __asm__("FUN_087219e6");

private:
    int m_0;
};

class CSPHSwdlLoggingNotificationAttributes {
public:
    void reset0() __asm__("FUN_08724522");

private:
    int m_0;
};

class CSwdlConnectionInfo {
public:
    void noop() __asm__("FUN_08725420");
};

class CSPHSwdlProgressNotificationAttributes {
public:
    void reset0() __asm__("FUN_087271b6");

private:
    int m_0;
};

class SSwdlData_15 {
public:
    void *addr4416() __asm__("FUN_08766580");

private:
    int m_pad0[1104];
    int m_4416;
};

class CSPHOnOffNotificationAttributes {
public:
    void reset0() __asm__("FUN_08768f12");

private:
    int m_0;
};

class CSGOnOffNotificationAttributes {
public:
    void reset0() __asm__("FUN_0876c182");

private:
    int m_0;
};

class SSwdlData_16 {
public:
    SSwdlData_16 *self() __asm__("FUN_0876d4c8");
};

class CSGRouteTreeExtensionNotificationAttributes {
public:
    void reset0() __asm__("FUN_08dd310e");

private:
    int m_0;
};

class SSwdlData_17 {
public:
    void set8(int value) __asm__("FUN_08f9cf9c");
    void set12(int value) __asm__("FUN_08f9cfac");
    void set24(int value) __asm__("FUN_08f9cfbc");
    void set28(int value) __asm__("FUN_08f9cfcc");
    void set40(int value) __asm__("FUN_08f9cfdc");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
    int m_pad1[2];
    int m_24;
    int m_28;
    int m_pad2[2];
    int m_40;
};

class CHBSWDLMMI3GFileData {
public:
    void set44(int value) __asm__("FUN_08f9cfec");
    void set48(int value) __asm__("FUN_08f9cffc");
    void set32(int value) __asm__("FUN_08f9d00c");
    void set36(int value) __asm__("FUN_08f9d01c");

private:
    int m_pad0[8];
    int m_32;
    int m_36;
    int m_pad1;
    int m_44;
    int m_48;
};

class R08fa516c {
public:
    void noop() __asm__("FUN_08fa67a0");
};

class CSGBTTelephonyNotificationAttributes {
public:
    void reset0() __asm__("FUN_08fb7bf6");

private:
    int m_0;
};
int CByteList::get16() const
{
    return m_16;
}

int SSwdlData::value() const
{
    return 65536;
}

int SSwdlData::value_2() const
{
    return 10;
}

int SSwdlData::value_3() const
{
    return 48;
}

int SSwdlData::value_4() const
{
    return 49;
}

void CSPSwdlConfigNotificationAttributes::reset0()
{
    m_0 = 0;
}

SSwdlData_2 *SSwdlData_2::self()
{
    return this;
}

int SSwdlData_3::get0() const
{
    return m_0;
}

void *SSwdlData_3::addr4()
{
    return &m_4;
}

int SSwdlData_4::get4() const
{
    return m_4;
}

int SSwdlData_5::get4() const
{
    return m_4;
}

int SSwdlData_5::get4_2() const
{
    return m_4;
}

void *SSwdlData_6::addr4()
{
    return &m_4;
}

int CASWDLFileCopyThread::get4() const
{
    return m_4;
}

void SSwdlData_7::noop()
{
}

int SSwdlData_7::get0() const
{
    return m_0;
}

int CASWDLDeviceInfoSummary::get4() const
{
    return m_4;
}

int CASWDLDeviceInfoSummary::get4_2() const
{
    return m_4;
}

int E086563e4::get4() const
{
    return m_4;
}

void S0865c06c::noop()
{
}

void SSwdlSortedCmp20::noop()
{
}

void SSwdlData_8::noop()
{
}

void E08688afc::set0(int value)
{
    m_0 = value;
}

void E0868ed50::set0(int value)
{
    m_0 = value;
}

void E0868ed50::set0_2(int value)
{
    m_0 = value;
}

int E0868ea28::get4() const
{
    return m_4;
}

int CASWDLLogUnusualEventWriterObject2Data::get4() const
{
    return m_4;
}

void E08690864::set0(int value)
{
    m_0 = value;
}

void E08690864::set0_2(int value)
{
    m_0 = value;
}

int E0869053c::get4() const
{
    return m_4;
}

int CASWDLLogUnusualEventWriterObject4Data::get4() const
{
    return m_4;
}

int SSwdlRecord::get0() const
{
    return m_0;
}

void E08694c00::set0(int value)
{
    m_0 = value;
}

void E08694c00::set0_2(int value)
{
    m_0 = value;
}

void E086945c8::set0(int value)
{
    m_0 = value;
}

int E08694430::get4() const
{
    return m_4;
}

int E08694430::get4_2() const
{
    return m_4;
}

int SSwdlRecord_2::get0() const
{
    return m_0;
}

void E086979e4::set0(int value)
{
    m_0 = value;
}

void E086979e4::set0_2(int value)
{
    m_0 = value;
}

void E086973ac::set0(int value)
{
    m_0 = value;
}

int E08697214::get4() const
{
    return m_4;
}

int E08697214::get4_2() const
{
    return m_4;
}

int R08698ae4::get4() const
{
    return m_4;
}

int SSwdlData_9::get88() const
{
    return m_88;
}

int SSwdlData_9::reset208()
{
    m_208 = 0;
    return 208;
}

int SSwdlData_9::get208() const
{
    return m_208;
}

int SSwdlData_9::get212() const
{
    return m_212;
}

int SSwdlData_9::get216() const
{
    return m_216;
}

int SSwdlCtorMember_5::get4() const
{
    return m_4;
}

void CCOMReceiverStarter::set0(int value)
{
    m_0 = value;
}

void CSPSwdlClientNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPSwdlDevCtrlNotificationAttributes::reset0()
{
    m_0 = 0;
}

void *SSwdlData_10::addr4()
{
    return &m_4;
}

int SSwdlData_11::get48() const
{
    return m_48;
}

int CSwdlDownloadMonitorObjectData::get4() const
{
    return m_4;
}

void SSwdlPairEntry::noop()
{
}

CCOMData *CCOMData::self()
{
    return this;
}

int SSwdlData_12::get84() const
{
    return m_84;
}

int E086e02f0::get4() const
{
    return m_4;
}

int E086e02f0::get4_2() const
{
    return m_4;
}

void E086e02f0::set0(int value)
{
    m_0 = value;
}

int SSwdlData_13::get0() const
{
    return m_0;
}

void SSwdlData_13::noop()
{
}

void CSwdlSection::set0(int value)
{
    m_0 = value;
}

void *CSWDataBuffer::addr4()
{
    return &m_4;
}

void SSwdlData_14::reset20()
{
    m_20 = 0;
}

void CSwdlFlashDevice::reset0()
{
    m_0 = 0;
}

void CSwdlProcesses::noop()
{
}

void CSwdlProcesses::noop_2()
{
}

void SSwdlSortedCmp29::noop()
{
}

void CSPHStartupNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHSwdlDeviceInfoNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHSwdlLoggingNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSwdlConnectionInfo::noop()
{
}

void CSPHSwdlProgressNotificationAttributes::reset0()
{
    m_0 = 0;
}

void *SSwdlData_15::addr4416()
{
    return &m_4416;
}

void CSPHOnOffNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGOnOffNotificationAttributes::reset0()
{
    m_0 = 0;
}

SSwdlData_16 *SSwdlData_16::self()
{
    return this;
}

void CSGRouteTreeExtensionNotificationAttributes::reset0()
{
    m_0 = 0;
}

void SSwdlData_17::set8(int value)
{
    m_8 = value;
}

void SSwdlData_17::set12(int value)
{
    m_12 = value;
}

void SSwdlData_17::set24(int value)
{
    m_24 = value;
}

void SSwdlData_17::set28(int value)
{
    m_28 = value;
}

void SSwdlData_17::set40(int value)
{
    m_40 = value;
}

void CHBSWDLMMI3GFileData::set44(int value)
{
    m_44 = value;
}

void CHBSWDLMMI3GFileData::set48(int value)
{
    m_48 = value;
}

void CHBSWDLMMI3GFileData::set32(int value)
{
    m_32 = value;
}

void CHBSWDLMMI3GFileData::set36(int value)
{
    m_36 = value;
}

void R08fa516c::noop()
{
}

void CSGBTTelephonyNotificationAttributes::reset0()
{
    m_0 = 0;
}
