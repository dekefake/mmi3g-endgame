/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDeviceIdRequest {
public:
    void noop() __asm__("FUN_08063ade");
};

class SAudioItem1 {
public:
    void noop() __asm__("FUN_0807cb8a");
};

class SAudioData {
public:
    int get20() const __asm__("FUN_080855f4");

private:
    int m_pad0[5];
    int m_20;
};

class SAudioData_2 {
public:
    void set408(int value) __asm__("FUN_0836622c");

private:
    int m_pad0[102];
    int m_408;
};

class SAudioData_3 {
public:
    int get4() const __asm__("FUN_08368dd4");

private:
    int m_pad0;
    int m_4;
};

class SAudioData_4 {
public:
    void *addr1056() __asm__("FUN_08374522");
    void *addr1528() __asm__("FUN_08374536");
    void *addr2000() __asm__("FUN_0837454a");
    void *addr2624() __asm__("FUN_0837455e");
    void *addr3112() __asm__("FUN_08374572");
    void *addr3584() __asm__("FUN_08374586");
    void *addr4056() __asm__("FUN_0837459a");
    void *addr4500() __asm__("FUN_083745ae");
    void *addr4996() __asm__("FUN_083745c2");
    void *addr5496() __asm__("FUN_083745d6");
    void *addr6572() __asm__("FUN_083745ea");
    void *addr7532() __asm__("FUN_083745fe");
    void *addr7992() __asm__("FUN_08374612");
    void *addr8436() __asm__("FUN_08374626");
    void *addr8880() __asm__("FUN_0837463a");
    void *addr9340() __asm__("FUN_0837464e");
    void *addr9788() __asm__("FUN_08374662");

private:
    int m_pad0[264];
    int m_1056;
    int m_pad1[117];
    int m_1528;
    int m_pad2[117];
    int m_2000;
    int m_pad3[155];
    int m_2624;
    int m_pad4[121];
    int m_3112;
    int m_pad5[117];
    int m_3584;
    int m_pad6[117];
    int m_4056;
    int m_pad7[110];
    int m_4500;
    int m_pad8[123];
    int m_4996;
    int m_pad9[124];
    int m_5496;
    int m_pad10[268];
    int m_6572;
    int m_pad11[239];
    int m_7532;
    int m_pad12[114];
    int m_7992;
    int m_pad13[110];
    int m_8436;
    int m_pad14[110];
    int m_8880;
    int m_pad15[114];
    int m_9340;
    int m_pad16[111];
    int m_9788;
};

class SAudioData_5 {
public:
    void set36(int value) __asm__("FUN_0837dbdc");
    int get36() const __asm__("FUN_0837dbec");

private:
    int m_pad0[9];
    int m_36;
};

class SAudioData_6 {
public:
    void noop() __asm__("FUN_083807d4");
};

class SAudioData_7 {
public:
    void set8(int value) __asm__("FUN_08385174");

private:
    int m_pad0[2];
    int m_8;
};

class SAudioData_8 {
public:
    int get20() const __asm__("FUN_08385e54");
    void noop() __asm__("FUN_08385efc");

private:
    int m_pad0[5];
    int m_20;
};

class ACConn {
public:
    void noop() __asm__("FUN_08386124");
    void noop_2() __asm__("FUN_08386132");
    void noop_3() __asm__("FUN_08386140");
    void noop_4() __asm__("FUN_08386174");
    void noop_5() __asm__("FUN_08386182");
};

class SAudioData_9 {
public:
    void set60(int value) __asm__("FUN_083876d8");

private:
    int m_pad0[15];
    int m_60;
};

class CListenerRegistry {
public:
    int get284() const __asm__("FUN_08389564");

private:
    int m_pad0[71];
    int m_284;
};

class SAudioData_10 {
public:
    void set280(int value) __asm__("FUN_08389974");

private:
    int m_pad0[70];
    int m_280;
};

class CSGAudioManagementClientNotificationAttributes {
public:
    void reset0() __asm__("FUN_0838e062");

private:
    int m_0;
};

class CVolumeData {
public:
    void noop() __asm__("FUN_0838e8da");
};

class CTrebleData {
public:
    void noop() __asm__("FUN_0838e92a");
};

class CBassData {
public:
    void noop() __asm__("FUN_0838e97a");
};

class CBalanceData {
public:
    void noop() __asm__("FUN_0838e9ca");
};

class CSurroundData {
public:
    void noop() __asm__("FUN_0838ea1a");
};

class CForegroundData {
public:
    void noop() __asm__("FUN_0838ea62");
};

class CSGAudioManagementNotificationAttributes {
public:
    void reset0() __asm__("FUN_08391982");

private:
    int m_0;
};

class CSoundAttribute1 {
public:
    void set0() __asm__("FUN_08392b28");
    void noop() __asm__("FUN_08392b52");

private:
    int m_0;
};

class CAudioAttributeSetting {
public:
    void noop() __asm__("FUN_08392ba8");
};

class CSoundRange {
public:
    void noop() __asm__("FUN_08392bf6");
};

class CSoundTable {
public:
    void noop() __asm__("FUN_08392c3a");
};

class CSoundAttribute15 {
public:
    void noop() __asm__("FUN_08392c7e");
};

class CAudioAttributeSoundSet {
public:
    void reset0() __asm__("FUN_08392c8c");
    void noop() __asm__("FUN_08392cb6");

private:
    int m_0;
};

class CSoundAttribute12 {
public:
    void noop() __asm__("FUN_08392cfa");
};

class CSPAudioManagementNotificationAttributes {
public:
    void reset0() __asm__("FUN_083966d2");

private:
    int m_0;
};

class CTVHI01DevCtrlBTPhoneEvent {
public:
    int get8() const __asm__("FUN_08424b54");

private:
    int m_pad0[2];
    int m_8;
};

class SAudioData_11 {
public:
    SAudioData_11 *self() __asm__("FUN_08429828");
    int get4() const __asm__("FUN_08429838");
    int get52() const __asm__("FUN_08429848");
    int get44() const __asm__("FUN_08429858");
    void *addr12() __asm__("FUN_08429868");

private:
    int m_pad0;
    int m_4;
    int m_pad1;
    int m_12;
    int m_pad2[7];
    int m_44;
    int m_pad3;
    int m_52;
};

class S3012A {
public:
    void noop() __asm__("FUN_0842f0da");
};

class R4618 {
public:
    void noop() __asm__("FUN_0842f108");
};

class F08438f44 {
public:
    void noop() __asm__("FUN_08438f34");
};

class F0843972c {
public:
    void noop() __asm__("FUN_08439654");
};

class F08439910 {
public:
    void noop() __asm__("FUN_0843981c");
};

class F0843fc74 {
public:
    void noop() __asm__("FUN_0843fc64");
};

class F0843fd74 {
public:
    void noop() __asm__("FUN_0843fd64");
};

class CGeneralTimeSettingsData {
public:
    void set28(short value) __asm__("FUN_08555d68");

private:
    int m_pad0[7];
    short m_28;
};

class T116_09061ae4 {
public:
    void noop() __asm__("FUN_0855e078");
    void noop_2() __asm__("FUN_0855e086");
};

class SAudioData_12 {
public:
    void noop() __asm__("FUN_085d7298");
};

class SAudioData_13 {
public:
    void noop() __asm__("FUN_085d7d20");
};

class CDSIVector {
public:
    int get12() const __asm__("FUN_086ff920");
    void set12(int value) __asm__("FUN_086ff930");

private:
    int m_pad0[3];
    int m_12;
};

class CMediaKeyPressed {
public:
    void set24(int value) __asm__("FUN_08783570");

private:
    int m_pad0[6];
    int m_24;
};

class CSPHMapViewerNotificationAttributes {
public:
    void reset0() __asm__("FUN_09066836");

private:
    int m_0;
};

class CSPHNavDiagInfoNotificationAttributes {
public:
    void reset0() __asm__("FUN_0906986a");

private:
    int m_0;
};

class CSPHTmcNotificationAttributes {
public:
    void reset0() __asm__("FUN_0906be1e");

private:
    int m_0;
};

class SAudioData_14 {
public:
    int get8() const __asm__("FUN_0907333a");
    int get12() const __asm__("FUN_0907335c");
    void *addr16() __asm__("FUN_09073384");
    int get24() const __asm__("FUN_090733ba");
    int get28() const __asm__("FUN_090733dc");
    int get32() const __asm__("FUN_090733fe");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
    int m_16;
    int m_pad1;
    int m_24;
    int m_28;
    int m_32;
};

class CSPHCarKombiSAMsgDataData2 {
public:
    void noop() __asm__("FUN_091549bc");
};

class CSPHCarKombiSAMsgDataData {
public:
    void noop() __asm__("FUN_09154df0");
};

class CAMB0e0Data {
public:
    void noop() __asm__("FUN_091aa336");
};
void CDeviceIdRequest::noop()
{
}

void SAudioItem1::noop()
{
}

int SAudioData::get20() const
{
    return m_20;
}

void SAudioData_2::set408(int value)
{
    m_408 = value;
}

int SAudioData_3::get4() const
{
    return m_4;
}

void *SAudioData_4::addr1056()
{
    return &m_1056;
}

void *SAudioData_4::addr1528()
{
    return &m_1528;
}

void *SAudioData_4::addr2000()
{
    return &m_2000;
}

void *SAudioData_4::addr2624()
{
    return &m_2624;
}

void *SAudioData_4::addr3112()
{
    return &m_3112;
}

void *SAudioData_4::addr3584()
{
    return &m_3584;
}

void *SAudioData_4::addr4056()
{
    return &m_4056;
}

void *SAudioData_4::addr4500()
{
    return &m_4500;
}

void *SAudioData_4::addr4996()
{
    return &m_4996;
}

void *SAudioData_4::addr5496()
{
    return &m_5496;
}

void *SAudioData_4::addr6572()
{
    return &m_6572;
}

void *SAudioData_4::addr7532()
{
    return &m_7532;
}

void *SAudioData_4::addr7992()
{
    return &m_7992;
}

void *SAudioData_4::addr8436()
{
    return &m_8436;
}

void *SAudioData_4::addr8880()
{
    return &m_8880;
}

void *SAudioData_4::addr9340()
{
    return &m_9340;
}

void *SAudioData_4::addr9788()
{
    return &m_9788;
}

void SAudioData_5::set36(int value)
{
    m_36 = value;
}

int SAudioData_5::get36() const
{
    return m_36;
}

void SAudioData_6::noop()
{
}

void SAudioData_7::set8(int value)
{
    m_8 = value;
}

int SAudioData_8::get20() const
{
    return m_20;
}

void SAudioData_8::noop()
{
}

void ACConn::noop()
{
}

void ACConn::noop_2()
{
}

void ACConn::noop_3()
{
}

void ACConn::noop_4()
{
}

void ACConn::noop_5()
{
}

void SAudioData_9::set60(int value)
{
    m_60 = value;
}

int CListenerRegistry::get284() const
{
    return m_284;
}

void SAudioData_10::set280(int value)
{
    m_280 = value;
}

void CSGAudioManagementClientNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CVolumeData::noop()
{
}

void CTrebleData::noop()
{
}

void CBassData::noop()
{
}

void CBalanceData::noop()
{
}

void CSurroundData::noop()
{
}

void CForegroundData::noop()
{
}

void CSGAudioManagementNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSoundAttribute1::set0()
{
    m_0 = 14;
}

void CSoundAttribute1::noop()
{
}

void CAudioAttributeSetting::noop()
{
}

void CSoundRange::noop()
{
}

void CSoundTable::noop()
{
}

void CSoundAttribute15::noop()
{
}

void CAudioAttributeSoundSet::reset0()
{
    m_0 = 0;
}

void CAudioAttributeSoundSet::noop()
{
}

void CSoundAttribute12::noop()
{
}

void CSPAudioManagementNotificationAttributes::reset0()
{
    m_0 = 0;
}

int CTVHI01DevCtrlBTPhoneEvent::get8() const
{
    return m_8;
}

SAudioData_11 *SAudioData_11::self()
{
    return this;
}

int SAudioData_11::get4() const
{
    return m_4;
}

int SAudioData_11::get52() const
{
    return m_52;
}

int SAudioData_11::get44() const
{
    return m_44;
}

void *SAudioData_11::addr12()
{
    return &m_12;
}

void S3012A::noop()
{
}

void R4618::noop()
{
}

void F08438f44::noop()
{
}

void F0843972c::noop()
{
}

void F08439910::noop()
{
}

void F0843fc74::noop()
{
}

void F0843fd74::noop()
{
}

void CGeneralTimeSettingsData::set28(short value)
{
    m_28 = value;
}

void T116_09061ae4::noop()
{
}

void T116_09061ae4::noop_2()
{
}

void SAudioData_12::noop()
{
}

void SAudioData_13::noop()
{
}

int CDSIVector::get12() const
{
    return m_12;
}

void CDSIVector::set12(int value)
{
    m_12 = value;
}

void CMediaKeyPressed::set24(int value)
{
    m_24 = value;
}

void CSPHMapViewerNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHNavDiagInfoNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHTmcNotificationAttributes::reset0()
{
    m_0 = 0;
}

int SAudioData_14::get8() const
{
    return m_8;
}

int SAudioData_14::get12() const
{
    return m_12;
}

void *SAudioData_14::addr16()
{
    return &m_16;
}

int SAudioData_14::get24() const
{
    return m_24;
}

int SAudioData_14::get28() const
{
    return m_28;
}

int SAudioData_14::get32() const
{
    return m_32;
}

void CSPHCarKombiSAMsgDataData2::noop()
{
}

void CSPHCarKombiSAMsgDataData::noop()
{
}

void CAMB0e0Data::noop()
{
}
