/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CACtrlSoftwareDownload {
public:
    void vf78() __asm__("FUN_08669b64");
    void vf7c() __asm__("FUN_08669b80");
};

class CASWDLCheckedSocketStream {
public:
    int get12() const __asm__("FUN_086be72c");

private:
    int m_pad0[3];
    int m_12;
};

class CASWDLDeviceInfoPostCondition {
public:
    void vf24() __asm__("FUN_086548d8");
};

class CASWDLDeviceInfoSummary {
public:
    void vf24() __asm__("FUN_08651598");
    void vf34() __asm__("FUN_086515a6");
};

class CASWDLDigitalRightsManager {
public:
    void vf2c() __asm__("FUN_0869bb00");
};

class CASWDLDownloadStub {
public:
    void vf54() __asm__("FUN_086998f8");
    void vf68() __asm__("FUN_08699afc");
    void vf88() __asm__("FUN_08699dfc");
    void vf9c() __asm__("FUN_08699f1c");
};

class CASWDLFileAccessDataBase {
public:
    int get4() const __asm__("FUN_086ea42c");
    int get8() const __asm__("FUN_086ea43c");
    int get12() const __asm__("FUN_086ea44c");
    int get16() const __asm__("FUN_086ea45c");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CASWDLLogGeneralInfoReaderV0 {
public:
    int get4() const __asm__("FUN_0869866c");
    int get20() const __asm__("FUN_086986a0");
    int get36() const __asm__("FUN_086986d4");
    int get52() const __asm__("FUN_08698708");

private:
    int m_pad0;
    int m_4;
    int m_pad1[3];
    int m_20;
    int m_pad2[3];
    int m_36;
    int m_pad3[3];
    int m_52;
};

class CASWDLLogPreConditionReaderV0 {
public:
    void set44(int value) __asm__("FUN_0868f38c");

private:
    int m_pad0[11];
    int m_44;
};

class CASWDLLogPreConditionReaderV1 {
public:
    void set44(int value) __asm__("FUN_0868d888");

private:
    int m_pad0[11];
    int m_44;
};

class CASWDLProcessContainerTimerEvent {
public:
    void set20(int value) __asm__("FUN_086ea608");

private:
    int m_pad0[5];
    int m_20;
};

class CASWDLProcessTimerEvent {
public:
    void set20(int value) __asm__("FUN_086a10fc");

private:
    int m_pad0[5];
    int m_20;
};

class CASWDLSvmManager {
public:
    void vf8() __asm__("FUN_086c55fc");
    void vfc() __asm__("FUN_086c560a");
    void vf10() __asm__("FUN_086c5624");
};

class CASWDownloadCtrlDataContainer {
public:
    int get8() const __asm__("FUN_086744b0");
    void set8(int value) __asm__("FUN_086744c0");

private:
    int m_pad0[2];
    int m_8;
};

class CCOMData {
public:
    int vf8() const __asm__("FUN_086d895c");
};

class CDSIDeviceInfoObject {
public:
    int get20() const __asm__("FUN_086ef530");

private:
    int m_pad0[5];
    int m_20;
};

class CFormatText {
public:
    int vf8() const __asm__("FUN_08c57d78");
};

class CGProgressCtrl {
public:
    void vfc() __asm__("FUN_086dddf0");
};

class CHBDataStream {
public:
    void vfc() __asm__("FUN_0807d9c6");
    void vf18() __asm__("FUN_0807d984");
    int vf1c() const __asm__("FUN_0807d9a0");
};

class CHBJobDU {
public:
    int vf10() const __asm__("FUN_08f9ea48");
    int vf24() const __asm__("FUN_08f9ea68");
};

class CHBJobDrive {
public:
    int vfc() const __asm__("FUN_08fa0534");
};

class CHBLogDevBase {
public:
    int vf8() const __asm__("FUN_08c6e450");
    int vfc() const __asm__("FUN_08c6e460");
    int vf10() const __asm__("FUN_08c6e470");
    int vf14() const __asm__("FUN_08c6e480");
    int vf18() const __asm__("FUN_08c6e490");
    int vf1c() const __asm__("FUN_08c6e4a0");
    int vf20() const __asm__("FUN_08c6e4b0");
    int vf24() const __asm__("FUN_08c6e4c0");
};

class CHBMOSTInformationStub {
public:
    void vf14() __asm__("FUN_08767f64");
    void vf18() __asm__("FUN_08767f72");
};

class CHBParaTag {
public:
    int vf8() const __asm__("FUN_0809c724");
    int get12() const __asm__("FUN_0809c714");

private:
    int m_pad0[3];
    int m_12;
};

class CHBParameter {
public:
    int vf24() const __asm__("FUN_0809b85c");
    int vf28() const __asm__("FUN_0809e386");
    int vf2c() const __asm__("FUN_0809e396");
    int vf30() const __asm__("FUN_0809e3a6");
    int vf34() const __asm__("FUN_0809e3b6");
    int vf38() const __asm__("FUN_0809e3c6");
    int vf3c() const __asm__("FUN_0809e3d6");
    int vf40() const __asm__("FUN_0809e3e6");
    int vf44() const __asm__("FUN_0809e3f6");
    int vf48() const __asm__("FUN_0809e406");
    int vf4c() const __asm__("FUN_0809e416");
};

class CHBThreadLocalBase {
public:
    void vf8() __asm__("FUN_080831b0");
    void vfc() __asm__("FUN_080831be");
};

class COnOffDevCtrl {
public:
    void vf58() __asm__("FUN_085ff8e8");
    void vf5c() __asm__("FUN_085ff904");
    void vfbc() __asm__("FUN_085fd728");
    void vfc0() __asm__("FUN_085fd736");
};

class CRBLogDevSoftwareDownload {
public:
    void vfc() __asm__("FUN_086cfaa8");
    void vfb0() __asm__("FUN_086cfa8c");
};

class CSWDLDevCtrlDeviceInfo {
public:
    void vf84() __asm__("FUN_08622e84");
    void vf88() __asm__("FUN_08622e92");
};

class CSWDLDevCtrlLogging {
public:
    void vf3c() __asm__("FUN_08621b58");
    void vf40() __asm__("FUN_08621b66");
};

class CSWDLDevCtrlProgress {
public:
    void vf20() __asm__("FUN_0861ccdc");
    void vf40() __asm__("FUN_0861c910");
    void vf44() __asm__("FUN_0861c91e");
};

class CSWDLDevCtrlSelection {
public:
    void vf14() __asm__("FUN_0860a36c");
    void vf18() __asm__("FUN_0860a38c");
    void vf24() __asm__("FUN_08609f1c");
    void vf28() __asm__("FUN_08609f38");
    void vf34() __asm__("FUN_0860a054");
    void vf38() __asm__("FUN_0860a062");
    void vff8() __asm__("FUN_0860a208");
    void vf110() __asm__("FUN_08609ef4");
    void vf114() __asm__("FUN_08609f02");
};

class CSWDLDisplay {
public:
    void vf8() __asm__("FUN_086b135c");
};

class CSWDLIT {
public:
    void vf8() __asm__("FUN_086af274");
};

class CSWDLInic {
public:
    void vf8() __asm__("FUN_086a9e80");
    void vf14() __asm__("FUN_086a9e58");
    void vf18() __asm__("FUN_086a9e66");
};

class CSWDLIoc {
public:
    void vf8() __asm__("FUN_086afb38");
};

class CSWDLMainU {
public:
    void vf8() __asm__("FUN_086ab5dc");
};

class CSWDataBuffer {
public:
    int get16() const __asm__("FUN_086e4118");

private:
    int m_pad0[4];
    int m_16;
};

class CSWTimerObject {
public:
    int get4() const __asm__("FUN_086ed210");

private:
    int m_pad0;
    int m_4;
};

class CSwdlDevCtrl {
public:
    void vf50() __asm__("FUN_08623744");
    void vf54() __asm__("FUN_08623752");
    void vf8c() __asm__("FUN_08625518");
    void vfc4() __asm__("FUN_086237ec");
    void vfc8() __asm__("FUN_086237fa");
};

class CSwdlDvd {
public:
    void vf8() __asm__("FUN_086b0cbc");
};

class CSwdlErrorFilter {
public:
    void vf8() __asm__("FUN_086b39d0");
    void vfc() __asm__("FUN_086b39de");
    void vf10() __asm__("FUN_086b39ec");
    int vf14() const __asm__("FUN_086b39fa");
};

class CSwdlErrorMemoryListener {
public:
    void vf8() __asm__("FUN_0804d6ac");
    void vfc() __asm__("FUN_0804d6ba");
};

class CSwdlFileName {
public:
    int vf18() const __asm__("FUN_086ec214");
    int vf28() const __asm__("FUN_086ec224");
    int vf3c() const __asm__("FUN_086ec234");
    int vf40() const __asm__("FUN_086ec244");
    int vf44() const __asm__("FUN_086ec254");
};

class CSwdlGps {
public:
    void vf8() __asm__("FUN_086ab0c8");
    int vf10() const __asm__("FUN_086ab2a4");
    int vf14() const __asm__("FUN_086ab2c0");
    int vf18() const __asm__("FUN_086ab2dc");
};

class CSwdlLocalFileSystem {
public:
    void vf8() __asm__("FUN_0869ad90");
    void vfc() __asm__("FUN_0869ad9e");
    int vf20() const __asm__("FUN_0869ae10");
};

class X08fa3c60 {
public:
    int vf10() const __asm__("FUN_08fa3278");
    int vf20() const __asm__("FUN_08fa3cb0");
};
void CACtrlSoftwareDownload::vf78()
{
}

void CACtrlSoftwareDownload::vf7c()
{
}

int CASWDLCheckedSocketStream::get12() const
{
    return m_12;
}

void CASWDLDeviceInfoPostCondition::vf24()
{
}

void CASWDLDeviceInfoSummary::vf24()
{
}

void CASWDLDeviceInfoSummary::vf34()
{
}

void CASWDLDigitalRightsManager::vf2c()
{
}

void CASWDLDownloadStub::vf54()
{
}

void CASWDLDownloadStub::vf68()
{
}

void CASWDLDownloadStub::vf88()
{
}

void CASWDLDownloadStub::vf9c()
{
}

int CASWDLFileAccessDataBase::get4() const
{
    return m_4;
}

int CASWDLFileAccessDataBase::get8() const
{
    return m_8;
}

int CASWDLFileAccessDataBase::get12() const
{
    return m_12;
}

int CASWDLFileAccessDataBase::get16() const
{
    return m_16;
}

int CASWDLLogGeneralInfoReaderV0::get4() const
{
    return m_4;
}

int CASWDLLogGeneralInfoReaderV0::get20() const
{
    return m_20;
}

int CASWDLLogGeneralInfoReaderV0::get36() const
{
    return m_36;
}

int CASWDLLogGeneralInfoReaderV0::get52() const
{
    return m_52;
}

void CASWDLLogPreConditionReaderV0::set44(int value)
{
    m_44 = value;
}

void CASWDLLogPreConditionReaderV1::set44(int value)
{
    m_44 = value;
}

void CASWDLProcessContainerTimerEvent::set20(int value)
{
    m_20 = value;
}

void CASWDLProcessTimerEvent::set20(int value)
{
    m_20 = value;
}

void CASWDLSvmManager::vf8()
{
}

void CASWDLSvmManager::vfc()
{
}

void CASWDLSvmManager::vf10()
{
}

int CASWDownloadCtrlDataContainer::get8() const
{
    return m_8;
}

void CASWDownloadCtrlDataContainer::set8(int value)
{
    m_8 = value;
}

int CCOMData::vf8() const
{
    return 0;
}

int CDSIDeviceInfoObject::get20() const
{
    return m_20;
}

int CFormatText::vf8() const
{
    return 5;
}

void CGProgressCtrl::vfc()
{
}

void CHBDataStream::vfc()
{
}

void CHBDataStream::vf18()
{
}

int CHBDataStream::vf1c() const
{
    return 1;
}

int CHBJobDU::vf10() const
{
    return 0;
}

int CHBJobDU::vf24() const
{
    return 0;
}

int CHBJobDrive::vfc() const
{
    return 1;
}

int CHBLogDevBase::vf8() const
{
    return 0;
}

int CHBLogDevBase::vfc() const
{
    return 0;
}

int CHBLogDevBase::vf10() const
{
    return 0;
}

int CHBLogDevBase::vf14() const
{
    return 0;
}

int CHBLogDevBase::vf18() const
{
    return 0;
}

int CHBLogDevBase::vf1c() const
{
    return 0;
}

int CHBLogDevBase::vf20() const
{
    return 0;
}

int CHBLogDevBase::vf24() const
{
    return 0;
}

void CHBMOSTInformationStub::vf14()
{
}

void CHBMOSTInformationStub::vf18()
{
}

int CHBParaTag::vf8() const
{
    return 1;
}

int CHBParaTag::get12() const
{
    return m_12;
}

int CHBParameter::vf24() const
{
    return 0;
}

int CHBParameter::vf28() const
{
    return 0;
}

int CHBParameter::vf2c() const
{
    return 0;
}

int CHBParameter::vf30() const
{
    return 0;
}

int CHBParameter::vf34() const
{
    return 0;
}

int CHBParameter::vf38() const
{
    return 0;
}

int CHBParameter::vf3c() const
{
    return 0;
}

int CHBParameter::vf40() const
{
    return 0;
}

int CHBParameter::vf44() const
{
    return 0;
}

int CHBParameter::vf48() const
{
    return 0;
}

int CHBParameter::vf4c() const
{
    return 0;
}

void CHBThreadLocalBase::vf8()
{
}

void CHBThreadLocalBase::vfc()
{
}

void COnOffDevCtrl::vf58()
{
}

void COnOffDevCtrl::vf5c()
{
}

void COnOffDevCtrl::vfbc()
{
}

void COnOffDevCtrl::vfc0()
{
}

void CRBLogDevSoftwareDownload::vfc()
{
}

void CRBLogDevSoftwareDownload::vfb0()
{
}

void CSWDLDevCtrlDeviceInfo::vf84()
{
}

void CSWDLDevCtrlDeviceInfo::vf88()
{
}

void CSWDLDevCtrlLogging::vf3c()
{
}

void CSWDLDevCtrlLogging::vf40()
{
}

void CSWDLDevCtrlProgress::vf20()
{
}

void CSWDLDevCtrlProgress::vf40()
{
}

void CSWDLDevCtrlProgress::vf44()
{
}

void CSWDLDevCtrlSelection::vf14()
{
}

void CSWDLDevCtrlSelection::vf18()
{
}

void CSWDLDevCtrlSelection::vf24()
{
}

void CSWDLDevCtrlSelection::vf28()
{
}

void CSWDLDevCtrlSelection::vf34()
{
}

void CSWDLDevCtrlSelection::vf38()
{
}

void CSWDLDevCtrlSelection::vff8()
{
}

void CSWDLDevCtrlSelection::vf110()
{
}

void CSWDLDevCtrlSelection::vf114()
{
}

void CSWDLDisplay::vf8()
{
}

void CSWDLIT::vf8()
{
}

void CSWDLInic::vf8()
{
}

void CSWDLInic::vf14()
{
}

void CSWDLInic::vf18()
{
}

void CSWDLIoc::vf8()
{
}

void CSWDLMainU::vf8()
{
}

int CSWDataBuffer::get16() const
{
    return m_16;
}

int CSWTimerObject::get4() const
{
    return m_4;
}

void CSwdlDevCtrl::vf50()
{
}

void CSwdlDevCtrl::vf54()
{
}

void CSwdlDevCtrl::vf8c()
{
}

void CSwdlDevCtrl::vfc4()
{
}

void CSwdlDevCtrl::vfc8()
{
}

void CSwdlDvd::vf8()
{
}

void CSwdlErrorFilter::vf8()
{
}

void CSwdlErrorFilter::vfc()
{
}

void CSwdlErrorFilter::vf10()
{
}

int CSwdlErrorFilter::vf14() const
{
    return 0;
}

void CSwdlErrorMemoryListener::vf8()
{
}

void CSwdlErrorMemoryListener::vfc()
{
}

int CSwdlFileName::vf18() const
{
    return -1;
}

int CSwdlFileName::vf28() const
{
    return -1;
}

int CSwdlFileName::vf3c() const
{
    return 1;
}

int CSwdlFileName::vf40() const
{
    return 1;
}

int CSwdlFileName::vf44() const
{
    return 1;
}

void CSwdlGps::vf8()
{
}

int CSwdlGps::vf10() const
{
    return 0;
}

int CSwdlGps::vf14() const
{
    return 0;
}

int CSwdlGps::vf18() const
{
    return 0;
}

void CSwdlLocalFileSystem::vf8()
{
}

void CSwdlLocalFileSystem::vfc()
{
}

int CSwdlLocalFileSystem::vf20() const
{
    return 0;
}

int X08fa3c60::vf10() const
{
    return 1;
}

int X08fa3c60::vf20() const
{
    return 0;
}
