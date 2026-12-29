/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPDiagSerNotificationAttributes {
public:
    void reset0() __asm__("FUN_085f3bae");

private:
    int m_0;
};

class CDiagByteOrder {
public:
    void set0(int value) __asm__("FUN_086f169c");
    int get0() const __asm__("FUN_086f16ac");
    int get4() const __asm__("FUN_086f16bc");
    int get8() const __asm__("FUN_086f16cc");
    int get24() const __asm__("FUN_086f16dc");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_pad0[3];
    int m_24;
};

class SDiagData {
public:
    int get20() const __asm__("FUN_086f16ec");
    void set16() __asm__("FUN_086f16fc");

private:
    int m_pad0[4];
    int m_16;
    int m_20;
};

class CDSIValue {
public:
    int get0() const __asm__("FUN_086f1780");
    int get4() const __asm__("FUN_086f1790");

private:
    int m_0;
    int m_4;
};

class CDiagDescriptor {
public:
    CDiagDescriptor *self() __asm__("FUN_086f17a0");
};

class SDiagSortedCmp2 {
public:
    void noop() __asm__("FUN_086f2ba6");
};

class E086f698c {
public:
    int get0() const __asm__("FUN_086f5fc0");

private:
    int m_0;
};

class SDiagData_2 {
public:
    int get4() const __asm__("FUN_086f5fd0");
    int get8() const __asm__("FUN_086f5fe0");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class SDiagData_3 {
public:
    int get12() const __asm__("FUN_086f71b4");

private:
    int m_pad0[3];
    int m_12;
};

class CDiagStateFunction {
public:
    int set8() __asm__("FUN_086f8f50");

private:
    int m_pad0[2];
    int m_8;
};

class SDiagData_4 {
public:
    int set8() __asm__("FUN_086f91e4");

private:
    int m_pad0[2];
    int m_8;
};

class CPersistenceRequest {
public:
    int get8() const __asm__("FUN_089541b2");
    void set8(int value) __asm__("FUN_089541c2");

private:
    int m_pad0[2];
    int m_8;
};

class CSparePartNumberListener {
public:
    void noop() __asm__("FUN_08955010");
    void noop_2() __asm__("FUN_0895501e");
};

class SDiagData_5 {
public:
    int get4() const __asm__("FUN_08955294");

private:
    int m_pad0;
    int m_4;
};

class CWavePlayerServiceEvent {
public:
    void set24(short value) __asm__("FUN_089b9660");

private:
    int m_pad0[6];
    short m_24;
};

class CSGTextToSpeechDeviceNotificationAttributes {
public:
    void reset0() __asm__("FUN_08fd2fb2");

private:
    int m_0;
};

class CDiagTransport {
public:
    int get12() const __asm__("FUN_08fd32e8");
    int get16() const __asm__("FUN_08fd32f8");
    int value() const __asm__("FUN_08fd3308");

private:
    int m_pad0[3];
    int m_12;
    int m_16;
};

class SDiagData_6 {
public:
    int get16() const __asm__("FUN_08fd33e0");

private:
    int m_pad0[4];
    int m_16;
};

class SDiagData_7 {
public:
    int get0() const __asm__("FUN_08fd3b7c");
    int get8() const __asm__("FUN_08fd3b8c");
    int get12() const __asm__("FUN_08fd3b9c");

private:
    int m_0;
    int m_pad0;
    int m_8;
    int m_12;
};

class CDiagParameterSet {
public:
    int get4() const __asm__("FUN_08fd5970");

private:
    int m_pad0;
    int m_4;
};

class SDiagData_8 {
public:
    int value() const __asm__("FUN_08fd5d88");
};

class SDiagData_9 {
public:
    int get8() const __asm__("FUN_08fd62d0");

private:
    int m_pad0[2];
    int m_8;
};

class CDiagClientList {
public:
    void set0(int value) __asm__("FUN_08fd72a0");

private:
    int m_0;
};

class CRBDiagServiceKey {
public:
    void set8(int value) __asm__("FUN_08fd9120");

private:
    int m_pad0[2];
    int m_8;
};

class CDiagDataBlockList {
public:
    int get0() const __asm__("FUN_08fd9b28");

private:
    int m_0;
};

class SDiagCtorMember {
public:
    int get8() const __asm__("FUN_08fdac9c");

private:
    int m_pad0[2];
    int m_8;
};

class CSGErrorMemoryAppNotificationAttributes {
public:
    void reset0() __asm__("FUN_0902a9da");

private:
    int m_0;
};

class CTVHI01Adapter {
public:
    void set656(int value) __asm__("FUN_093a4c18");

private:
    int m_pad0[164];
    int m_656;
};

class CEpgAdapterBase {
public:
    void set652(int value) __asm__("FUN_093a4ca8");

private:
    int m_pad0[163];
    int m_652;
};

class CTerminalAdapterBase {
public:
    void set648(int value) __asm__("FUN_093a4d38");

private:
    int m_pad0[162];
    int m_648;
};

class CSourceAdapterBase {
public:
    void set644(int value) __asm__("FUN_093a4dc8");

private:
    int m_pad0[161];
    int m_644;
};

class CTVNormAreaAdapterBase {
public:
    void set640(int value) __asm__("FUN_093a4e58");

private:
    int m_pad0[160];
    int m_640;
};

class CProgramListAdapterBase {
public:
    void set636(int value) __asm__("FUN_093a4ee8");

private:
    int m_pad0[159];
    int m_636;
};

class CChannelAdapterBase {
public:
    void set632(int value) __asm__("FUN_093a4f78");

private:
    int m_pad0[158];
    int m_632;
};

class CDeadReckoningStatisticsObject5 {
public:
    void set628(int value) __asm__("FUN_093a5008");

private:
    int m_pad0[157];
    int m_628;
};

class CMemorylistAdapterBase {
public:
    void set624(int value) __asm__("FUN_093a5098");

private:
    int m_pad0[156];
    int m_624;
};

class CTuneAdapterBase {
public:
    void set620(int value) __asm__("FUN_093a5128");

private:
    int m_pad0[155];
    int m_620;
};

class CDeadReckoningStatisticsObject6 {
public:
    void set616(int value) __asm__("FUN_093a51b8");

private:
    int m_pad0[154];
    int m_616;
};

class SDiagData_10 {
public:
    int get4() const __asm__("FUN_093a55a4");

private:
    int m_pad0;
    int m_4;
};

class CRBDiagRunnerBase {
public:
    int get16() const __asm__("FUN_093a55b4");
    int get20() const __asm__("FUN_093a55c4");
    void set24(int value) __asm__("FUN_093a55d4");
    int get24() const __asm__("FUN_093a55e4");

private:
    int m_pad0[4];
    int m_16;
    int m_20;
    int m_24;
};

class CRBDiagExecInfoObjectData {
public:
    void noop() __asm__("FUN_093a566e");
};

class CRBDiagConnectionsBase {
public:
    void noop() __asm__("FUN_093a5f7c");
};

class CRBDiagTarget {
public:
    int get44() const __asm__("FUN_093a6e10");

private:
    int m_pad0[11];
    int m_44;
};

class SDiagData_11 {
public:
    int get44() const __asm__("FUN_093a6e66");
    int get48() const __asm__("FUN_093a6e76");

private:
    int m_pad0[11];
    int m_44;
    int m_48;
};

class CRBDiagCollector {
public:
    int get12() const __asm__("FUN_093aaa08");

private:
    int m_pad0[3];
    int m_12;
};

class CRBDiagInputRef {
public:
    void set0(int value) __asm__("FUN_093ac668");

private:
    int m_0;
};

class CRBDiagMessageInfo {
public:
    void set142(signed char value) __asm__("FUN_093b0f8c");

private:
    char m_pad0[142];
    signed char m_142;
};

class CDiagClient {
public:
    int get44() const __asm__("FUN_093b1afc");
    void set44() __asm__("FUN_093b1b0c");
    void set48() __asm__("FUN_093b1b1e");

private:
    int m_pad0[11];
    int m_44;
    int m_48;
};

class SDiagData_12 {
public:
    int value() const __asm__("FUN_093b3138");
};

class CRBDiagIOSub {
public:
    int value() const __asm__("FUN_093b3f74");
};
void CSPDiagSerNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CDiagByteOrder::set0(int value)
{
    m_0 = value;
}

int CDiagByteOrder::get0() const
{
    return m_0;
}

int CDiagByteOrder::get4() const
{
    return m_4;
}

int CDiagByteOrder::get8() const
{
    return m_8;
}

int CDiagByteOrder::get24() const
{
    return m_24;
}

int SDiagData::get20() const
{
    return m_20;
}

void SDiagData::set16()
{
    m_16 = 1;
}

int CDSIValue::get0() const
{
    return m_0;
}

int CDSIValue::get4() const
{
    return m_4;
}

CDiagDescriptor *CDiagDescriptor::self()
{
    return this;
}

void SDiagSortedCmp2::noop()
{
}

int E086f698c::get0() const
{
    return m_0;
}

int SDiagData_2::get4() const
{
    return m_4;
}

int SDiagData_2::get8() const
{
    return m_8;
}

int SDiagData_3::get12() const
{
    return m_12;
}

int CDiagStateFunction::set8()
{
    m_8 = -1;
    return 0;
}

int SDiagData_4::set8()
{
    m_8 = 1;
    return 1;
}

int CPersistenceRequest::get8() const
{
    return m_8;
}

void CPersistenceRequest::set8(int value)
{
    m_8 = value;
}

void CSparePartNumberListener::noop()
{
}

void CSparePartNumberListener::noop_2()
{
}

int SDiagData_5::get4() const
{
    return m_4;
}

void CWavePlayerServiceEvent::set24(short value)
{
    m_24 = value;
}

void CSGTextToSpeechDeviceNotificationAttributes::reset0()
{
    m_0 = 0;
}

int CDiagTransport::get12() const
{
    return m_12;
}

int CDiagTransport::get16() const
{
    return m_16;
}

int CDiagTransport::value() const
{
    return 0;
}

int SDiagData_6::get16() const
{
    return m_16;
}

int SDiagData_7::get0() const
{
    return m_0;
}

int SDiagData_7::get8() const
{
    return m_8;
}

int SDiagData_7::get12() const
{
    return m_12;
}

int CDiagParameterSet::get4() const
{
    return m_4;
}

int SDiagData_8::value() const
{
    return 1;
}

int SDiagData_9::get8() const
{
    return m_8;
}

void CDiagClientList::set0(int value)
{
    m_0 = value;
}

void CRBDiagServiceKey::set8(int value)
{
    m_8 = value;
}

int CDiagDataBlockList::get0() const
{
    return m_0;
}

int SDiagCtorMember::get8() const
{
    return m_8;
}

void CSGErrorMemoryAppNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CTVHI01Adapter::set656(int value)
{
    m_656 = value;
}

void CEpgAdapterBase::set652(int value)
{
    m_652 = value;
}

void CTerminalAdapterBase::set648(int value)
{
    m_648 = value;
}

void CSourceAdapterBase::set644(int value)
{
    m_644 = value;
}

void CTVNormAreaAdapterBase::set640(int value)
{
    m_640 = value;
}

void CProgramListAdapterBase::set636(int value)
{
    m_636 = value;
}

void CChannelAdapterBase::set632(int value)
{
    m_632 = value;
}

void CDeadReckoningStatisticsObject5::set628(int value)
{
    m_628 = value;
}

void CMemorylistAdapterBase::set624(int value)
{
    m_624 = value;
}

void CTuneAdapterBase::set620(int value)
{
    m_620 = value;
}

void CDeadReckoningStatisticsObject6::set616(int value)
{
    m_616 = value;
}

int SDiagData_10::get4() const
{
    return m_4;
}

int CRBDiagRunnerBase::get16() const
{
    return m_16;
}

int CRBDiagRunnerBase::get20() const
{
    return m_20;
}

void CRBDiagRunnerBase::set24(int value)
{
    m_24 = value;
}

int CRBDiagRunnerBase::get24() const
{
    return m_24;
}

void CRBDiagExecInfoObjectData::noop()
{
}

void CRBDiagConnectionsBase::noop()
{
}

int CRBDiagTarget::get44() const
{
    return m_44;
}

int SDiagData_11::get44() const
{
    return m_44;
}

int SDiagData_11::get48() const
{
    return m_48;
}

int CRBDiagCollector::get12() const
{
    return m_12;
}

void CRBDiagInputRef::set0(int value)
{
    m_0 = value;
}

void CRBDiagMessageInfo::set142(signed char value)
{
    m_142 = value;
}

int CDiagClient::get44() const
{
    return m_44;
}

void CDiagClient::set44()
{
    m_44 = 1;
}

void CDiagClient::set48()
{
    m_48 = 1;
}

int SDiagData_12::value() const
{
    return 1;
}

int CRBDiagIOSub::value() const
{
    return 1;
}
