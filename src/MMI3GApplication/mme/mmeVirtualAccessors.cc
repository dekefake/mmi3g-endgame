/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAMB000 {
public:
    void vf24() __asm__("FUN_087e47c4");
    void vf28() __asm__("FUN_087e47d2");
};

class CAudioManagementPresCtrl {
public:
    void vf48() __asm__("FUN_087e47e0");
    void vf48_2() __asm__("FUN_087e47fc");
    void vf4c() __asm__("FUN_087e47ee");
    void vf4c_2() __asm__("FUN_087e480a");
    void vf12c() __asm__("FUN_087e4818");
    void vf130() __asm__("FUN_087e4826");
};

class CBrowseZoneListenerBase {
public:
    void vf38() __asm__("FUN_083f5c9c");
    void vf3c() __asm__("FUN_083f5caa");
};

class CDMSStatementList {
public:
    int get20() const __asm__("FUN_087cb148");

private:
    int m_pad0[5];
    int m_20;
};

class CDSyncListHandling {
public:
    void vf8() __asm__("FUN_087cbc90");
};

class CDSyncTrState {
public:
    void set16() __asm__("FUN_087cdc48");

private:
    int m_pad0[4];
    int m_16;
};

class CDmsTxBaseBase {
public:
    void vf8() __asm__("FUN_08793700");
    void vfc() __asm__("FUN_0879370e");
    void set8(int value) __asm__("FUN_087cd058");
    void set8_2() __asm__("FUN_087cd068");
    void set12() __asm__("FUN_087cd0da");
    int get12() const __asm__("FUN_087cd0ec");

private:
    int m_pad0[2];
    int m_8;
    int m_12;
};

class CFolderContentQuery {
public:
    int vf1c() const __asm__("FUN_087da898");
    int vf20() const __asm__("FUN_087da8a8");
    int vf34() const __asm__("FUN_087da99c");
    int vf3c() const __asm__("FUN_087da8b8");
};

class CFolderCountQuery {
public:
    void vf14() __asm__("FUN_087d791c");
    int vf3c() const __asm__("FUN_087d79ac");
};

class CFolderCountQueryData {
public:
    void vf8() __asm__("FUN_087d8dc4");
    void vfc() __asm__("FUN_087d8dd2");
};

class CFolderFilterQuery {
public:
    int vf34() const __asm__("FUN_087d6a6c");
    int vf3c() const __asm__("FUN_087d69a8");
};

class CFolderModeCtrl {
public:
    void vf8() __asm__("FUN_087c2a4c");
    void vfc() __asm__("FUN_087c2a5a");
};

class CFolderPathQuery {
public:
    int vf34() const __asm__("FUN_087db448");
    int vf3c() const __asm__("FUN_087db364");
};

class CFolderPathQueryBase {
public:
    int vf34() const __asm__("FUN_087d6730");
    void vf38() __asm__("FUN_087d5cec");
};

class CFolderScopeQuery {
public:
    int vf34() const __asm__("FUN_087d7418");
    int vf3c() const __asm__("FUN_087d732c");
};

class CFolderSubCtrl {
public:
    int vf3c() const __asm__("FUN_0878a420");
    void vf40() __asm__("FUN_0878a430");
    void vf44() __asm__("FUN_0878a43e");
};

class CFolderTrackQuery {
public:
    void vf14() __asm__("FUN_087d8f0c");
    int vf3c() const __asm__("FUN_087d8f9c");
};

class CFolderTrackQueryData {
public:
    void vf8() __asm__("FUN_087da5b8");
    void vfc() __asm__("FUN_087da5c6");
};

class CGMmeDBIfBase {
public:
    void vf3c() __asm__("FUN_083d751c");
    void vf40() __asm__("FUN_083d752a");
};

class CGMmeDevCtrl {
public:
    void vf20() __asm__("FUN_083d31f0");
};

class CGMmeIfBase {
public:
    void vf78() __asm__("FUN_083e5970");
    void vf7c() __asm__("FUN_083e597e");
};

class CGMmeOnOffIfBase {
public:
    void vf14() __asm__("FUN_083d5cd0");
    void vf18() __asm__("FUN_083d5cde");
};

class CGMmeRipIfBase {
public:
    void vf88() __asm__("FUN_083defec");
    void vf8c() __asm__("FUN_083deffa");
};

class CGMmeZoneController {
public:
    void vf8() __asm__("FUN_083ff8bc");
    void vfc() __asm__("FUN_083ff8ca");
};

class CGMmeZoneDmsAccess {
public:
    void vf8() __asm__("FUN_08f957fc");
    void vfc() __asm__("FUN_08f9580a");
    void vf14() __asm__("FUN_083e2384");
    void vf18() __asm__("FUN_083e2392");
    void vf1c() __asm__("FUN_083e23a0");
    void vf20() __asm__("FUN_083e23ae");
    void vf24() __asm__("FUN_083e23bc");
    void vf28() __asm__("FUN_083e23ca");
    void vf2c() __asm__("FUN_083e23d8");
    void vf30() __asm__("FUN_083e23e6");
};

class CMMEDSyncAutoplayData {
public:
    void vf8() __asm__("FUN_087d1690");
    void vfc() __asm__("FUN_087d169e");
};

class CMMESyncMachineBase {
public:
    void vfc() __asm__("FUN_087a0c04");
    void vf10() __asm__("FUN_087a0c12");
    void vf14() __asm__("FUN_087a0c20");
    void vf18() __asm__("FUN_087a0c2e");
    void vf1c() __asm__("FUN_087a0c3c");
    void vf20() __asm__("FUN_087a0c4a");
};

class CMediaPresListener {
public:
    void vf8() __asm__("FUN_0877b904");
};

class CMemA4A9 {
public:
    void vf8() __asm__("FUN_087b5770");
    void vfc() __asm__("FUN_087b577e");
};

class CMlDeviceInfoStub {
public:
    void vf38() __asm__("FUN_085dccdc");
    void vf3c() __asm__("FUN_085dccea");
};

class CMmeStub {
public:
    void vf38() __asm__("FUN_083f20d4");
    void vf3c() __asm__("FUN_083f20e2");
};

class CMmeWorker {
public:
    void vf18() __asm__("FUN_08f95630");
    int vf1c() const __asm__("FUN_08f9563e");
    void vf20() __asm__("FUN_08f9564e");
    void vf24() __asm__("FUN_08f9565c");
    void vf28() __asm__("FUN_08f9566a");
    int vf2c() const __asm__("FUN_08f95678");
};

class CMsK2 {
public:
    void vf8() __asm__("FUN_08774038");
};

class CPDSyncRatingTr {
public:
    void set16() __asm__("FUN_087cd19c");

private:
    int m_pad0[4];
    int m_16;
};

class CPMMEDMSDatabase {
public:
    void *addr36() __asm__("FUN_08793176");
    int vf14() const __asm__("FUN_0879319c");
    int vf18() const __asm__("FUN_087931ac");
    void *addr32() __asm__("FUN_08793200");
    int vf28() const __asm__("FUN_087931d0");
    int vf34() const __asm__("FUN_087931e0");
    int vf38() const __asm__("FUN_087931f0");

private:
    int m_pad0[8];
    int m_32;
    int m_36;
};

class CPMMEEjectHandler {
public:
    void vf10() __asm__("FUN_087b1894");
    void vf14() __asm__("FUN_087b18b0");
};

class CPMMEMediaRecorderPresCtrl {
public:
    void set6824(const int &value) __asm__("FUN_08774440");
    void set6660(const int &value) __asm__("FUN_087745d8");
    void vf20() __asm__("FUN_087740c4");
    void vf24() __asm__("FUN_087740d2");
    void vf24_2() __asm__("FUN_087747e0");
    void vf4c() __asm__("FUN_08774046");
    void set6828(const int &value) __asm__("FUN_08774464");
    void vf50() __asm__("FUN_08774054");
    void vf54() __asm__("FUN_08774062");
    void vf58() __asm__("FUN_08774070");
    void vf5c() __asm__("FUN_0877407e");
    void vf60() __asm__("FUN_0877408c");
    void vf6c() __asm__("FUN_0877409a");
    void vf78() __asm__("FUN_087756ac");
    void vf88() __asm__("FUN_087759c4");
    void vf90() __asm__("FUN_08775768");
    void vf94() __asm__("FUN_08775788");
    void vf98() __asm__("FUN_087759a4");
    void vfa4() __asm__("FUN_087740a8");
    void vfa8() __asm__("FUN_087740b6");
    void *addr224() __asm__("FUN_087759e4");
    void *addr6620() __asm__("FUN_08775a08");
    void *addr6592() __asm__("FUN_08775a2c");
    void *addr208() __asm__("FUN_08775a50");
    void *addr264() __asm__("FUN_08775a74");

private:
    int m_pad0[52];
    int m_208;
    int m_pad1[3];
    int m_224;
    int m_pad2[9];
    int m_264;
    int m_pad3[1581];
    int m_6592;
    int m_pad4[6];
    int m_6620;
    int m_pad5[9];
    int m_6660;
    int m_pad6[40];
    int m_6824;
    int m_6828;
};

class CPMMEPlayerDBLCtrl {
public:
    void vf18() __asm__("FUN_087aa3b4");
    void vf1c() __asm__("FUN_087aa3c2");
};

class CPMMEPlayerFolderCtrl {
public:
    void vf10() __asm__("FUN_0876d478");
};

class CPMMEPlayerPresCtrl {
public:
    void vf10() __asm__("FUN_0877b9a4");
    void vf14() __asm__("FUN_0877b9b2");
    void vf1c() __asm__("FUN_0877b9ce");
    void vf20() __asm__("FUN_0877b9dc");
    void vf20_2() __asm__("FUN_0877ba3e");
    void vf24() __asm__("FUN_0877b9ea");
    void vf24_2() __asm__("FUN_0877ba4c");
    void vf28() __asm__("FUN_0877ba22");
    void vf2c() __asm__("FUN_0877ba30");
    void vf64() __asm__("FUN_0877b9f8");
    void vf68() __asm__("FUN_0877ba06");
    void vfa0() __asm__("FUN_0877ba14");
    void vfb8() __asm__("FUN_0877d6f0");
    void vfbc() __asm__("FUN_0877d6fe");
    void vf148() __asm__("FUN_0877baf4");
    void *addr112() __asm__("FUN_0877eef8");

private:
    int m_pad0[28];
    int m_112;
};

class CPMMESyncClient {
public:
    void vfc() __asm__("FUN_0879caf6");
    void vf10() __asm__("FUN_0879cb04");
    void vf14() __asm__("FUN_0879cb12");
    void vf18() __asm__("FUN_0879cb20");
    void vf1c() __asm__("FUN_0879cb2e");
    void vf2c() __asm__("FUN_0879cb3c");
    void vf30() __asm__("FUN_0879cb4a");
};

class CPMediaListModel {
public:
    void vf34() __asm__("FUN_0876d486");
    void vf38() __asm__("FUN_0876d494");
};

class CPMediaListQuery {
public:
    void vf8() __asm__("FUN_08773d60");
    void vfc() __asm__("FUN_08773d6e");
};

class CPMediaPlayerModelBase {
public:
    void vf110() __asm__("FUN_0877b912");
    void vf114() __asm__("FUN_0877b920");
};

class CPMediaPlayerPresCtrlDefaultImpl {
public:
    int get24() const __asm__("FUN_087ad648");
    void vf14() __asm__("FUN_087ad528");
    void vf18() __asm__("FUN_087ad536");
    void vf1c() __asm__("FUN_087ad544");
    void vf20() __asm__("FUN_087ad552");
    void vf70() __asm__("FUN_087840b4");
    void vf74() __asm__("FUN_087840c2");
    void vf78() __asm__("FUN_087840d0");
    void vf7c() __asm__("FUN_087840de");
    void vf80() __asm__("FUN_087840ec");
    void vf84() __asm__("FUN_087840fa");
    void vf88() __asm__("FUN_08784108");
    void vf8c() __asm__("FUN_08784116");
    void vf90() __asm__("FUN_087ad934");
    void vf94() __asm__("FUN_087ad942");

private:
    int m_pad0[6];
    int m_24;
};

class CPlaybackNotifierBase {
public:
    void vff4() __asm__("FUN_083fc1f4");
    void vff8() __asm__("FUN_083fc202");
};

class CSGMmeDVDStub {
public:
    void vf74() __asm__("FUN_083f4340");
    void vf78() __asm__("FUN_083f434e");
};

class CTemperatureListener {
public:
    void vf18() __asm__("FUN_0877b9c0");
};

class CUdFileMap {
public:
    int vf4() const __asm__("FUN_087f36ec");
};
void CAMB000::vf24()
{
}

void CAMB000::vf28()
{
}

void CAudioManagementPresCtrl::vf48()
{
}

void CAudioManagementPresCtrl::vf48_2()
{
}

void CAudioManagementPresCtrl::vf4c()
{
}

void CAudioManagementPresCtrl::vf4c_2()
{
}

void CAudioManagementPresCtrl::vf12c()
{
}

void CAudioManagementPresCtrl::vf130()
{
}

void CBrowseZoneListenerBase::vf38()
{
}

void CBrowseZoneListenerBase::vf3c()
{
}

int CDMSStatementList::get20() const
{
    return m_20;
}

void CDSyncListHandling::vf8()
{
}

void CDSyncTrState::set16()
{
    m_16 = 0;
}

void CDmsTxBaseBase::vf8()
{
}

void CDmsTxBaseBase::vfc()
{
}

void CDmsTxBaseBase::set8(int value)
{
    m_8 = value;
}

void CDmsTxBaseBase::set8_2()
{
    m_8 = 0;
}

void CDmsTxBaseBase::set12()
{
    m_12 = 0;
}

int CDmsTxBaseBase::get12() const
{
    return m_12;
}

int CFolderContentQuery::vf1c() const
{
    return 0;
}

int CFolderContentQuery::vf20() const
{
    return 0;
}

int CFolderContentQuery::vf34() const
{
    return 1;
}

int CFolderContentQuery::vf3c() const
{
    return 0;
}

void CFolderCountQuery::vf14()
{
}

int CFolderCountQuery::vf3c() const
{
    return 0;
}

void CFolderCountQueryData::vf8()
{
}

void CFolderCountQueryData::vfc()
{
}

int CFolderFilterQuery::vf34() const
{
    return 1;
}

int CFolderFilterQuery::vf3c() const
{
    return 0;
}

void CFolderModeCtrl::vf8()
{
}

void CFolderModeCtrl::vfc()
{
}

int CFolderPathQuery::vf34() const
{
    return 1;
}

int CFolderPathQuery::vf3c() const
{
    return 0;
}

int CFolderPathQueryBase::vf34() const
{
    return 0;
}

void CFolderPathQueryBase::vf38()
{
}

int CFolderScopeQuery::vf34() const
{
    return 1;
}

int CFolderScopeQuery::vf3c() const
{
    return 0;
}

int CFolderSubCtrl::vf3c() const
{
    return 0;
}

void CFolderSubCtrl::vf40()
{
}

void CFolderSubCtrl::vf44()
{
}

void CFolderTrackQuery::vf14()
{
}

int CFolderTrackQuery::vf3c() const
{
    return 0;
}

void CFolderTrackQueryData::vf8()
{
}

void CFolderTrackQueryData::vfc()
{
}

void CGMmeDBIfBase::vf3c()
{
}

void CGMmeDBIfBase::vf40()
{
}

void CGMmeDevCtrl::vf20()
{
}

void CGMmeIfBase::vf78()
{
}

void CGMmeIfBase::vf7c()
{
}

void CGMmeOnOffIfBase::vf14()
{
}

void CGMmeOnOffIfBase::vf18()
{
}

void CGMmeRipIfBase::vf88()
{
}

void CGMmeRipIfBase::vf8c()
{
}

void CGMmeZoneController::vf8()
{
}

void CGMmeZoneController::vfc()
{
}

void CGMmeZoneDmsAccess::vf8()
{
}

void CGMmeZoneDmsAccess::vfc()
{
}

void CGMmeZoneDmsAccess::vf14()
{
}

void CGMmeZoneDmsAccess::vf18()
{
}

void CGMmeZoneDmsAccess::vf1c()
{
}

void CGMmeZoneDmsAccess::vf20()
{
}

void CGMmeZoneDmsAccess::vf24()
{
}

void CGMmeZoneDmsAccess::vf28()
{
}

void CGMmeZoneDmsAccess::vf2c()
{
}

void CGMmeZoneDmsAccess::vf30()
{
}

void CMMEDSyncAutoplayData::vf8()
{
}

void CMMEDSyncAutoplayData::vfc()
{
}

void CMMESyncMachineBase::vfc()
{
}

void CMMESyncMachineBase::vf10()
{
}

void CMMESyncMachineBase::vf14()
{
}

void CMMESyncMachineBase::vf18()
{
}

void CMMESyncMachineBase::vf1c()
{
}

void CMMESyncMachineBase::vf20()
{
}

void CMediaPresListener::vf8()
{
}

void CMemA4A9::vf8()
{
}

void CMemA4A9::vfc()
{
}

void CMlDeviceInfoStub::vf38()
{
}

void CMlDeviceInfoStub::vf3c()
{
}

void CMmeStub::vf38()
{
}

void CMmeStub::vf3c()
{
}

void CMmeWorker::vf18()
{
}

int CMmeWorker::vf1c() const
{
    return 9;
}

void CMmeWorker::vf20()
{
}

void CMmeWorker::vf24()
{
}

void CMmeWorker::vf28()
{
}

int CMmeWorker::vf2c() const
{
    return 1;
}

void CMsK2::vf8()
{
}

void CPDSyncRatingTr::set16()
{
    m_16 = 0;
}

void *CPMMEDMSDatabase::addr36()
{
    return &m_36;
}

int CPMMEDMSDatabase::vf14() const
{
    return 3;
}

int CPMMEDMSDatabase::vf18() const
{
    return 0;
}

void *CPMMEDMSDatabase::addr32()
{
    return &m_32;
}

int CPMMEDMSDatabase::vf28() const
{
    return 1;
}

int CPMMEDMSDatabase::vf34() const
{
    return 1;
}

int CPMMEDMSDatabase::vf38() const
{
    return 1;
}

void CPMMEEjectHandler::vf10()
{
}

void CPMMEEjectHandler::vf14()
{
}

void CPMMEMediaRecorderPresCtrl::set6824(const int &value)
{
    m_6824 = value;
}

void CPMMEMediaRecorderPresCtrl::set6660(const int &value)
{
    m_6660 = value;
}

void CPMMEMediaRecorderPresCtrl::vf20()
{
}

void CPMMEMediaRecorderPresCtrl::vf24()
{
}

void CPMMEMediaRecorderPresCtrl::vf24_2()
{
}

void CPMMEMediaRecorderPresCtrl::vf4c()
{
}

void CPMMEMediaRecorderPresCtrl::set6828(const int &value)
{
    m_6828 = value;
}

void CPMMEMediaRecorderPresCtrl::vf50()
{
}

void CPMMEMediaRecorderPresCtrl::vf54()
{
}

void CPMMEMediaRecorderPresCtrl::vf58()
{
}

void CPMMEMediaRecorderPresCtrl::vf5c()
{
}

void CPMMEMediaRecorderPresCtrl::vf60()
{
}

void CPMMEMediaRecorderPresCtrl::vf6c()
{
}

void CPMMEMediaRecorderPresCtrl::vf78()
{
}

void CPMMEMediaRecorderPresCtrl::vf88()
{
}

void CPMMEMediaRecorderPresCtrl::vf90()
{
}

void CPMMEMediaRecorderPresCtrl::vf94()
{
}

void CPMMEMediaRecorderPresCtrl::vf98()
{
}

void CPMMEMediaRecorderPresCtrl::vfa4()
{
}

void CPMMEMediaRecorderPresCtrl::vfa8()
{
}

void *CPMMEMediaRecorderPresCtrl::addr224()
{
    return &m_224;
}

void *CPMMEMediaRecorderPresCtrl::addr6620()
{
    return &m_6620;
}

void *CPMMEMediaRecorderPresCtrl::addr6592()
{
    return &m_6592;
}

void *CPMMEMediaRecorderPresCtrl::addr208()
{
    return &m_208;
}

void *CPMMEMediaRecorderPresCtrl::addr264()
{
    return &m_264;
}

void CPMMEPlayerDBLCtrl::vf18()
{
}

void CPMMEPlayerDBLCtrl::vf1c()
{
}

void CPMMEPlayerFolderCtrl::vf10()
{
}

void CPMMEPlayerPresCtrl::vf10()
{
}

void CPMMEPlayerPresCtrl::vf14()
{
}

void CPMMEPlayerPresCtrl::vf1c()
{
}

void CPMMEPlayerPresCtrl::vf20()
{
}

void CPMMEPlayerPresCtrl::vf20_2()
{
}

void CPMMEPlayerPresCtrl::vf24()
{
}

void CPMMEPlayerPresCtrl::vf24_2()
{
}

void CPMMEPlayerPresCtrl::vf28()
{
}

void CPMMEPlayerPresCtrl::vf2c()
{
}

void CPMMEPlayerPresCtrl::vf64()
{
}

void CPMMEPlayerPresCtrl::vf68()
{
}

void CPMMEPlayerPresCtrl::vfa0()
{
}

void CPMMEPlayerPresCtrl::vfb8()
{
}

void CPMMEPlayerPresCtrl::vfbc()
{
}

void CPMMEPlayerPresCtrl::vf148()
{
}

void *CPMMEPlayerPresCtrl::addr112()
{
    return &m_112;
}

void CPMMESyncClient::vfc()
{
}

void CPMMESyncClient::vf10()
{
}

void CPMMESyncClient::vf14()
{
}

void CPMMESyncClient::vf18()
{
}

void CPMMESyncClient::vf1c()
{
}

void CPMMESyncClient::vf2c()
{
}

void CPMMESyncClient::vf30()
{
}

void CPMediaListModel::vf34()
{
}

void CPMediaListModel::vf38()
{
}

void CPMediaListQuery::vf8()
{
}

void CPMediaListQuery::vfc()
{
}

void CPMediaPlayerModelBase::vf110()
{
}

void CPMediaPlayerModelBase::vf114()
{
}

int CPMediaPlayerPresCtrlDefaultImpl::get24() const
{
    return m_24;
}

void CPMediaPlayerPresCtrlDefaultImpl::vf14()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf18()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf1c()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf20()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf70()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf74()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf78()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf7c()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf80()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf84()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf88()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf8c()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf90()
{
}

void CPMediaPlayerPresCtrlDefaultImpl::vf94()
{
}

void CPlaybackNotifierBase::vff4()
{
}

void CPlaybackNotifierBase::vff8()
{
}

void CSGMmeDVDStub::vf74()
{
}

void CSGMmeDVDStub::vf78()
{
}

void CTemperatureListener::vf18()
{
}

int CUdFileMap::vf4() const
{
    return 0;
}
