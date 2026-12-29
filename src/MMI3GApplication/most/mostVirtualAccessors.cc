/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDeviceListClientBase {
public:
    void vf8() __asm__("FUN_09041710");
    void vfc() __asm__("FUN_0904171e");
    void vf14() __asm__("FUN_0904172c");
    void vf18() __asm__("FUN_0904173a");
    void vf1c() __asm__("FUN_09041748");
    void vf24() __asm__("FUN_09041756");
    void vf28() __asm__("FUN_09041764");
    void vf2c() __asm__("FUN_09041772");
    void vf34() __asm__("FUN_09041780");
    void vf38() __asm__("FUN_0904178e");
    void vf3c() __asm__("FUN_0904179c");
    void vf44() __asm__("FUN_090417aa");
    void vf48() __asm__("FUN_090417b8");
    void vf4c() __asm__("FUN_090417c6");
    void vf54() __asm__("FUN_090417d4");
    void vf58() __asm__("FUN_090417e2");
    void vf5c() __asm__("FUN_090417f0");
    void vf64() __asm__("FUN_090417fe");
};

class CEntryBase {
public:
    int vf4c() const __asm__("FUN_08c70ecc");
};

class CGAllocLogDevCtrl {
public:
    int vf34() const __asm__("FUN_0903af00");
    int vf38() const __asm__("FUN_0903af10");
    int vf3c() const __asm__("FUN_0903af20");
    int vf40() const __asm__("FUN_0903af30");
};

class CGCRM {
public:
    void vf28() __asm__("FUN_09046640");
};

class CGGenLogDevCtrl {
public:
    int vf10() const __asm__("FUN_0843e5a0");
    int vf1c() const __asm__("FUN_0843e560");
    int vf20() const __asm__("FUN_0843e570");
    int vf24() const __asm__("FUN_0843e580");
    int vf28() const __asm__("FUN_0843e590");
};

class CGSyncSinkResourceDescriptor {
public:
    int vf8() const __asm__("FUN_0904a764");
};

class CGSyncSinkSRM {
public:
    int vf18() const __asm__("FUN_090371c0");
};

class CGenLogDevCtrl {
public:
    int vf18() const __asm__("FUN_0903ce28");
    int vf24() const __asm__("FUN_0903cde8");
    int vf28() const __asm__("FUN_0903cdf8");
    int vf2c() const __asm__("FUN_0903ce08");
    int vf30() const __asm__("FUN_0903ce18");
};

class CGrammarFileBase {
public:
    void vf10() __asm__("FUN_08079ea0");
};

class CHBArrayWindow {
public:
    int vf40() const __asm__("FUN_08098874");
    int vf48() const __asm__("FUN_080985bc");
    int vf4c() const __asm__("FUN_080985cc");
};

class CHBBitmapImplementation {
public:
    int vfc() const __asm__("FUN_08c8394c");
    int vf10() const __asm__("FUN_08c8395c");
};

class CHBBrokerListener {
public:
    int get4() const __asm__("FUN_080603fc");
    int vfc() const __asm__("FUN_0806040c");

private:
    int m_pad0;
    int m_4;
};

class CHBFunctionBase {
public:
    int vf14() const __asm__("FUN_08099cee");
    int vf20() const __asm__("FUN_08099af4");
    void vf24() __asm__("FUN_08099c8e");
    void vf3c() __asm__("FUN_08099ce0");
};

class CHBFunctionPropArrayOfRecord {
public:
    int vf4c() const __asm__("FUN_080a8608");
};

class CHBFunctionPropDynamicArrayOfRecordMap {
public:
    int vf4c() const __asm__("FUN_080a16d8");
    void vf50() __asm__("FUN_080a16e8");
};

class CHBFunctionPropMotherArray {
public:
    int vf10() const __asm__("FUN_08096ac8");
};

class CHBFunctionProperty {
public:
    int vf18() const __asm__("FUN_080a02a8");
    int get192() const __asm__("FUN_080a02b8");
    int vf30() const __asm__("FUN_080a0298");

private:
    int m_pad0[48];
    int m_192;
};

class CHBJob {
public:
    void set20() __asm__("FUN_08c780e2");

private:
    int m_pad0[5];
    int m_20;
};

class CHBLogFuncBase {
public:
    void vf18() __asm__("FUN_08186eae");
};

class CHBLogFuncMethod {
public:
    int vf14() const __asm__("FUN_08c66e50");
    int vf28() const __asm__("FUN_08c66b18");
};

class CHBLogFuncMotherDataChannel {
public:
    int vf2c() const __asm__("FUN_08c63bf0");
    int vf4c() const __asm__("FUN_08c63c50");
    int vf50() const __asm__("FUN_08c63c60");
    int vf54() const __asm__("FUN_08c63c70");
    int vf58() const __asm__("FUN_08c63c80");
    int vf5c() const __asm__("FUN_08c63c90");
};

class CHBLogFuncPropDynamicArrayOfRecord {
public:
    void vf60() __asm__("FUN_08c5d9a8");
};

class CHBLogFuncProperty {
public:
    int get232() const __asm__("FUN_08c5d458");
    int vf28() const __asm__("FUN_08c5cf14");

private:
    int m_pad0[58];
    int m_232;
};

class CHBMMIStorage {
public:
    int vf8() const __asm__("FUN_0805ed14");
    int vf10() const __asm__("FUN_0805ec0e");
    void vf20() __asm__("FUN_0805ec78");
    int vf24() const __asm__("FUN_0805ec86");
    void vf2c() __asm__("FUN_0805ec00");
    int vf30() const __asm__("FUN_0805ea14");
    int vf38() const __asm__("FUN_0805ea24");
};

class CHBParaBool {
public:
    int vf8() const __asm__("FUN_0809e970");
    int vf1c() const __asm__("FUN_0809e5f4");
    int vf20() const __asm__("FUN_0809e604");
    int get12() const __asm__("FUN_0809e6ec");

private:
    int m_pad0[3];
    int m_12;
};

class CHBParaBoolField {
public:
    int vf8() const __asm__("FUN_08c58554");
    int vf1c() const __asm__("FUN_08c57eb8");
};

class CHBParaClassifiedStream {
public:
    int vf8() const __asm__("FUN_08c7d0a8");
};

class CHBServiceBrokerStub {
public:
    void vf78() __asm__("FUN_0805f870");
    void vf7c() __asm__("FUN_0805f87e");
};

class CHBSyncSourceSRM {
public:
    int vf30() const __asm__("FUN_09033bd8");
};

class CHBTextData {
public:
    int vf8() const __asm__("FUN_0805f2dc");
    int get28() const __asm__("FUN_0804d602");

private:
    int m_pad0[7];
    int m_28;
};

class CMmeDevImpl {
public:
    void vf14() __asm__("FUN_0873a12a");
    void vf18() __asm__("FUN_0873a138");
    void vf38() __asm__("FUN_086f0690");
    void vf3c() __asm__("FUN_086f069e");
};

class CMostArrayFunction {
public:
    int vf4c() const __asm__("FUN_08c72650");
};

class CMostArrayProperty {
public:
    void vf68() __asm__("FUN_08c6221c");
};

class CMostFblockBase {
public:
    int vf8() const __asm__("FUN_0808e88a");
    int vfc() const __asm__("FUN_0808e89a");
    int vf10() const __asm__("FUN_0808e8aa");
    int vf14() const __asm__("FUN_0808e8ba");
    int vf18() const __asm__("FUN_0808e8ca");
    int vf1c() const __asm__("FUN_0808e8da");
    int vf20() const __asm__("FUN_0808e8ea");
    int vf24() const __asm__("FUN_0808e91c");
    int vf28() const __asm__("FUN_0808e92c");
    int vf2c() const __asm__("FUN_0808e8fa");
};

class CMostFunctionCtl {
public:
    int vf10() const __asm__("FUN_080ad0f4");
    int vf18() const __asm__("FUN_080ad104");
    int vf1c() const __asm__("FUN_080ad114");
    int vf30() const __asm__("FUN_080acf10");
};

class CMostStringItem {
public:
    int get28() const __asm__("FUN_0809b86c");

private:
    int m_pad0[7];
    int m_28;
};

class CMostStub {
public:
    void vf24() __asm__("FUN_089b9a30");
    void vf28() __asm__("FUN_089b9a3e");
};

class CMostSyncResourceInfo {
public:
    int vf8() const __asm__("FUN_0904a4c8");
};

class CMostTextProperty {
public:
    int vf4c() const __asm__("FUN_08c6fb40");
};

class CMostValueProperty {
public:
    int vf4c() const __asm__("FUN_0809edd8");
};

class CNavDatabaseUpdateFunction {
public:
    void vf78() __asm__("FUN_08e187e0");
};

class CNavFunction742 {
public:
    void vf74() __asm__("FUN_08e180c4");
    void vf78() __asm__("FUN_08e180d2");
};

class CNavFunctionf21 {
public:
    void vf78() __asm__("FUN_08e14ae4");
};

class CNavFunctionf45 {
public:
    void vf78() __asm__("FUN_08dfbd28");
};

class CNavRouteCancelFunction {
public:
    void vf74() __asm__("FUN_08e0496c");
    void vf78() __asm__("FUN_08e0497a");
};

class CNetworkMasterStartMethod {
public:
    void vf74() __asm__("FUN_08de6660");
    void vf78() __asm__("FUN_08de666e");
};

class CObjectPushMethodc09 {
public:
    void vf74() __asm__("FUN_09007408");
    void vf78() __asm__("FUN_09007416");
};

class CObjectPushMethodc19 {
public:
    void vf74() __asm__("FUN_09006b04");
    void vf78() __asm__("FUN_09006b12");
};

class CObjectPushWriter {
public:
    int vf18() const __asm__("FUN_089d9140");
    void *addr32() __asm__("FUN_089d9f18");

private:
    int m_pad0[8];
    int m_32;
};

class CPAudi3GAllocateLogDevCtrl {
public:
    int vf18() const __asm__("FUN_0874bbe0");
};

class CPAudi3GDiagnostics {
public:
    void vf28() __asm__("FUN_08749204");
    void vf2c() __asm__("FUN_08749212");
    void vf38() __asm__("FUN_0874924c");
    void vf3c() __asm__("FUN_0874925a");
    void vf60() __asm__("FUN_08749414");
    void vf68() __asm__("FUN_08749422");
};

class CPSyncChannelSRM {
public:
    int vf14() const __asm__("FUN_0874ae2c");
    int vf18() const __asm__("FUN_0874ae3c");
    int get60() const __asm__("FUN_0874ae4c");
    int vf30() const __asm__("FUN_0874ae1c");

private:
    int m_pad0[15];
    int m_60;
};

class CPhonebookFunction400 {
public:
    int vf44() const __asm__("FUN_0923baf4");
    int vf48() const __asm__("FUN_0923ba18");
    int vf4c() const __asm__("FUN_0923ba28");
    int vf88() const __asm__("FUN_0923bae4");
    int get12() const __asm__("FUN_0923be28");

private:
    int m_pad0[3];
    int m_12;
};

class CPhonebookWriter {
public:
    int vf14() const __asm__("FUN_089db418");
    void *addr32() __asm__("FUN_089db544");

private:
    int m_pad0[8];
    int m_32;
};

class CPrioControlerBase {
public:
    void vfc() __asm__("FUN_09041968");
    void vf10() __asm__("FUN_09041976");
};

class CSGBluetoothVariantCodingProviderStub {
public:
    void vf18() __asm__("FUN_08802450");
    void vf1c() __asm__("FUN_0880245e");
};

class CSGMicrophone {
public:
    void vf30() __asm__("FUN_089c6560");
    void vf34() __asm__("FUN_089c656e");
};

class CSGSpeechHMIDevice {
public:
    void vf10() __asm__("FUN_089c8fa0");
    void vf1c() __asm__("FUN_089c8cc0");
    void vf20() __asm__("FUN_089c8cce");
};

class CSGSpeechIO {
public:
    void vf10() __asm__("FUN_089c7678");
    void vf14() __asm__("FUN_089c7686");
};

class CSyncResourceDescriptor {
public:
    int get4() const __asm__("FUN_09043530");

private:
    int m_pad0;
    int m_4;
};

class CSyncSourceResourceInfoBase {
public:
    int get4() const __asm__("FUN_0904340c");

private:
    int m_pad0;
    int m_4;
};

class CTelephoneMethod260 {
public:
    void vf74() __asm__("FUN_0900f184");
    void vf78() __asm__("FUN_0900f192");
};

class CTelephoneMethod261 {
public:
    void vf74() __asm__("FUN_0900f294");
    void vf78() __asm__("FUN_0900f2a2");
};

class CTelephoneMethod401 {
public:
    void vf74() __asm__("FUN_0900fe50");
    void vf78() __asm__("FUN_0900fe5e");
};

class CTelephoneMethod551 {
public:
    void vf74() __asm__("FUN_09014830");
    void vf78() __asm__("FUN_0901483e");
};

class CTelephoneMethod552 {
public:
    void vf74() __asm__("FUN_09014940");
    void vf78() __asm__("FUN_0901494e");
};

class CTelephoneMethod553 {
public:
    void vf74() __asm__("FUN_09014a50");
    void vf78() __asm__("FUN_09014a5e");
};

class CTelephoneMethod554 {
public:
    void vf74() __asm__("FUN_09014b60");
    void vf78() __asm__("FUN_09014b6e");
};

class CTelephoneMethod555 {
public:
    void vf74() __asm__("FUN_09014c70");
    void vf78() __asm__("FUN_09014c7e");
};

class CTelephoneMethod556 {
public:
    void vf74() __asm__("FUN_09014d80");
    void vf78() __asm__("FUN_09014d8e");
};

class CTelephoneMethod557 {
public:
    void vf74() __asm__("FUN_09014e90");
    void vf78() __asm__("FUN_09014e9e");
};

class CTelephoneMethod55a {
public:
    void vf74() __asm__("FUN_090151d4");
    void vf78() __asm__("FUN_090151e2");
};

class CscpObjectPushListReader {
public:
    int vf30() const __asm__("FUN_0922e460");
};

class CscpobjectpushserviceStub {
public:
    void vf10() __asm__("FUN_089d83f8");
    void vf14() __asm__("FUN_089d8406");
};

class CtemicMostHandle {
public:
    CtemicMostHandle *selfVf0() __asm__("FUN_089ed7b4");
    int get4() const __asm__("FUN_089ed6d4");

private:
    int m_pad0;
    int m_4;
};

class CtemicbluetoothDeviceInfo {
public:
    CtemicbluetoothDeviceInfo *selfVf0() __asm__("FUN_089d5d24");
    void set16(int value) __asm__("FUN_089d5e5c");
    int get16() const __asm__("FUN_089d5e6c");
    void set20(int value) __asm__("FUN_089d5e7c");
    int get20() const __asm__("FUN_089d5e8c");
    void set24(int value) __asm__("FUN_089d5e9c");
    int get24() const __asm__("FUN_089d5eac");
    void set28(int value) __asm__("FUN_089d5ebc");
    int get28() const __asm__("FUN_089d5ecc");
    void set32(int value) __asm__("FUN_089d5edc");
    int get32() const __asm__("FUN_089d5eec");
    void set36(int value) __asm__("FUN_089d5efc");
    int get36() const __asm__("FUN_089d5f0c");

private:
    int m_pad0[4];
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

class CtemicbluetoothdiagnoseserviceStub {
public:
    void vf2c() __asm__("FUN_089ca6d8");
    void vf30() __asm__("FUN_089ca6e6");
};

class CtemicbluetoothmostdeviceCtrl {
public:
    int vf18() const __asm__("FUN_089cc3d4");
};

class CtemicbluetoothserviceStub {
public:
    void vf10() __asm__("FUN_089cbfcc");
    void vf14() __asm__("FUN_089cbfda");
};

class CtemicmicrophonemostdeviceCtrl {
public:
    int vf10() const __asm__("FUN_089d77c4");
    int vf14() const __asm__("FUN_089d77d4");
    int vf18() const __asm__("FUN_089d77e4");
    void *addr32() __asm__("FUN_089d7698");
    void vf24() __asm__("FUN_089d76c4");

private:
    int m_pad0[8];
    int m_32;
};

class CtemicphoneListReader {
public:
    int vf30() const __asm__("FUN_0923304c");
};

class CtemicphoneServiceReader {
public:
    int vf44() const __asm__("FUN_09235cc0");
};

class CtemicphonebookListReader {
public:
    int vf30() const __asm__("FUN_0922fe60");
};

class CtemicphonebookserviceStub {
public:
    void vf10() __asm__("FUN_089da988");
    void vf14() __asm__("FUN_089da996");
};

class CtemicphonemostdeviceCtrl {
public:
    int vf10() const __asm__("FUN_089df980");
    void vf78() __asm__("FUN_089e2e78");
    void vf7c() __asm__("FUN_089e2e86");
    void vf80() __asm__("FUN_089e2e94");
    void vf88() __asm__("FUN_089e2ea2");
    void vf8c() __asm__("FUN_089e2eb0");
    void vf90() __asm__("FUN_089e2ebe");
    void vfa0() __asm__("FUN_089e37f4");
    void vfcc() __asm__("FUN_089e4914");
    void vfd0() __asm__("FUN_089e4922");
    void vfe0() __asm__("FUN_089e4e6c");
    void vfe4() __asm__("FUN_089e4e7a");
    void vff4() __asm__("FUN_089e5468");
    void vff8() __asm__("FUN_089e5476");
    void vf104() __asm__("FUN_089e54d0");
    void vf108() __asm__("FUN_089e54de");
    void vf10c() __asm__("FUN_089e54ec");
    void vf110() __asm__("FUN_089e54fa");
    void vf128() __asm__("FUN_089e5a58");
    void vf12c() __asm__("FUN_089e5a66");
    void vf144() __asm__("FUN_089e6254");
    void vf148() __asm__("FUN_089e6262");
    void vf14c() __asm__("FUN_089e6270");
    void vf150() __asm__("FUN_089e627e");
    void vf154() __asm__("FUN_089e628c");
    void vf158() __asm__("FUN_089e629a");
    void vf15c() __asm__("FUN_089e62a8");
};

class CtemicphoneserviceStub {
public:
    void vf10() __asm__("FUN_089de76c");
    void vf14() __asm__("FUN_089de77a");
};

class CtemicscpSACStub {
public:
    void vf2c() __asm__("FUN_089ec96c");
    void vf30() __asm__("FUN_089ec97a");
};

class SSDevImpl {
public:
    void vf38() __asm__("FUN_081c8494");
};
void CDeviceListClientBase::vf8()
{
}

void CDeviceListClientBase::vfc()
{
}

void CDeviceListClientBase::vf14()
{
}

void CDeviceListClientBase::vf18()
{
}

void CDeviceListClientBase::vf1c()
{
}

void CDeviceListClientBase::vf24()
{
}

void CDeviceListClientBase::vf28()
{
}

void CDeviceListClientBase::vf2c()
{
}

void CDeviceListClientBase::vf34()
{
}

void CDeviceListClientBase::vf38()
{
}

void CDeviceListClientBase::vf3c()
{
}

void CDeviceListClientBase::vf44()
{
}

void CDeviceListClientBase::vf48()
{
}

void CDeviceListClientBase::vf4c()
{
}

void CDeviceListClientBase::vf54()
{
}

void CDeviceListClientBase::vf58()
{
}

void CDeviceListClientBase::vf5c()
{
}

void CDeviceListClientBase::vf64()
{
}

int CEntryBase::vf4c() const
{
    return 0;
}

int CGAllocLogDevCtrl::vf34() const
{
    return 0;
}

int CGAllocLogDevCtrl::vf38() const
{
    return 0;
}

int CGAllocLogDevCtrl::vf3c() const
{
    return 0;
}

int CGAllocLogDevCtrl::vf40() const
{
    return 0;
}

void CGCRM::vf28()
{
}

int CGGenLogDevCtrl::vf10() const
{
    return 0;
}

int CGGenLogDevCtrl::vf1c() const
{
    return 0;
}

int CGGenLogDevCtrl::vf20() const
{
    return 0;
}

int CGGenLogDevCtrl::vf24() const
{
    return 0;
}

int CGGenLogDevCtrl::vf28() const
{
    return 0;
}

int CGSyncSinkResourceDescriptor::vf8() const
{
    return 1;
}

int CGSyncSinkSRM::vf18() const
{
    return 0;
}

int CGenLogDevCtrl::vf18() const
{
    return 0;
}

int CGenLogDevCtrl::vf24() const
{
    return 0;
}

int CGenLogDevCtrl::vf28() const
{
    return 0;
}

int CGenLogDevCtrl::vf2c() const
{
    return 0;
}

int CGenLogDevCtrl::vf30() const
{
    return 0;
}

void CGrammarFileBase::vf10()
{
}

int CHBArrayWindow::vf40() const
{
    return 0;
}

int CHBArrayWindow::vf48() const
{
    return 0;
}

int CHBArrayWindow::vf4c() const
{
    return 0;
}

int CHBBitmapImplementation::vfc() const
{
    return 0;
}

int CHBBitmapImplementation::vf10() const
{
    return 0;
}

int CHBBrokerListener::get4() const
{
    return m_4;
}

int CHBBrokerListener::vfc() const
{
    return 3;
}

int CHBFunctionBase::vf14() const
{
    return 0;
}

int CHBFunctionBase::vf20() const
{
    return 0;
}

void CHBFunctionBase::vf24()
{
}

void CHBFunctionBase::vf3c()
{
}

int CHBFunctionPropArrayOfRecord::vf4c() const
{
    return 0;
}

int CHBFunctionPropDynamicArrayOfRecordMap::vf4c() const
{
    return 0;
}

void CHBFunctionPropDynamicArrayOfRecordMap::vf50()
{
}

int CHBFunctionPropMotherArray::vf10() const
{
    return 0;
}

int CHBFunctionProperty::vf18() const
{
    return 1;
}

int CHBFunctionProperty::get192() const
{
    return m_192;
}

int CHBFunctionProperty::vf30() const
{
    return 0;
}

void CHBJob::set20()
{
    m_20 = 1;
}

void CHBLogFuncBase::vf18()
{
}

int CHBLogFuncMethod::vf14() const
{
    return 0;
}

int CHBLogFuncMethod::vf28() const
{
    return 0;
}

int CHBLogFuncMotherDataChannel::vf2c() const
{
    return 0;
}

int CHBLogFuncMotherDataChannel::vf4c() const
{
    return 0;
}

int CHBLogFuncMotherDataChannel::vf50() const
{
    return 0;
}

int CHBLogFuncMotherDataChannel::vf54() const
{
    return 0;
}

int CHBLogFuncMotherDataChannel::vf58() const
{
    return 0;
}

int CHBLogFuncMotherDataChannel::vf5c() const
{
    return 0;
}

void CHBLogFuncPropDynamicArrayOfRecord::vf60()
{
}

int CHBLogFuncProperty::get232() const
{
    return m_232;
}

int CHBLogFuncProperty::vf28() const
{
    return 0;
}

int CHBMMIStorage::vf8() const
{
    return 0;
}

int CHBMMIStorage::vf10() const
{
    return 0;
}

void CHBMMIStorage::vf20()
{
}

int CHBMMIStorage::vf24() const
{
    return -1;
}

void CHBMMIStorage::vf2c()
{
}

int CHBMMIStorage::vf30() const
{
    return 0;
}

int CHBMMIStorage::vf38() const
{
    return 0;
}

int CHBParaBool::vf8() const
{
    return 4;
}

int CHBParaBool::vf1c() const
{
    return 1;
}

int CHBParaBool::vf20() const
{
    return 1;
}

int CHBParaBool::get12() const
{
    return m_12;
}

int CHBParaBoolField::vf8() const
{
    return 7;
}

int CHBParaBoolField::vf1c() const
{
    return 1;
}

int CHBParaClassifiedStream::vf8() const
{
    return 8;
}

void CHBServiceBrokerStub::vf78()
{
}

void CHBServiceBrokerStub::vf7c()
{
}

int CHBSyncSourceSRM::vf30() const
{
    return 0;
}

int CHBTextData::vf8() const
{
    return 1;
}

int CHBTextData::get28() const
{
    return m_28;
}

void CMmeDevImpl::vf14()
{
}

void CMmeDevImpl::vf18()
{
}

void CMmeDevImpl::vf38()
{
}

void CMmeDevImpl::vf3c()
{
}

int CMostArrayFunction::vf4c() const
{
    return 0;
}

void CMostArrayProperty::vf68()
{
}

int CMostFblockBase::vf8() const
{
    return 0;
}

int CMostFblockBase::vfc() const
{
    return 0;
}

int CMostFblockBase::vf10() const
{
    return 0;
}

int CMostFblockBase::vf14() const
{
    return 0;
}

int CMostFblockBase::vf18() const
{
    return 0;
}

int CMostFblockBase::vf1c() const
{
    return 0;
}

int CMostFblockBase::vf20() const
{
    return 0;
}

int CMostFblockBase::vf24() const
{
    return 0;
}

int CMostFblockBase::vf28() const
{
    return 0;
}

int CMostFblockBase::vf2c() const
{
    return 0;
}

int CMostFunctionCtl::vf10() const
{
    return 0;
}

int CMostFunctionCtl::vf18() const
{
    return 0;
}

int CMostFunctionCtl::vf1c() const
{
    return 0;
}

int CMostFunctionCtl::vf30() const
{
    return 0;
}

int CMostStringItem::get28() const
{
    return m_28;
}

void CMostStub::vf24()
{
}

void CMostStub::vf28()
{
}

int CMostSyncResourceInfo::vf8() const
{
    return 1;
}

int CMostTextProperty::vf4c() const
{
    return 0;
}

int CMostValueProperty::vf4c() const
{
    return 0;
}

void CNavDatabaseUpdateFunction::vf78()
{
}

void CNavFunction742::vf74()
{
}

void CNavFunction742::vf78()
{
}

void CNavFunctionf21::vf78()
{
}

void CNavFunctionf45::vf78()
{
}

void CNavRouteCancelFunction::vf74()
{
}

void CNavRouteCancelFunction::vf78()
{
}

void CNetworkMasterStartMethod::vf74()
{
}

void CNetworkMasterStartMethod::vf78()
{
}

void CObjectPushMethodc09::vf74()
{
}

void CObjectPushMethodc09::vf78()
{
}

void CObjectPushMethodc19::vf74()
{
}

void CObjectPushMethodc19::vf78()
{
}

int CObjectPushWriter::vf18() const
{
    return 1;
}

void *CObjectPushWriter::addr32()
{
    return &m_32;
}

int CPAudi3GAllocateLogDevCtrl::vf18() const
{
    return 0;
}

void CPAudi3GDiagnostics::vf28()
{
}

void CPAudi3GDiagnostics::vf2c()
{
}

void CPAudi3GDiagnostics::vf38()
{
}

void CPAudi3GDiagnostics::vf3c()
{
}

void CPAudi3GDiagnostics::vf60()
{
}

void CPAudi3GDiagnostics::vf68()
{
}

int CPSyncChannelSRM::vf14() const
{
    return 0;
}

int CPSyncChannelSRM::vf18() const
{
    return 0;
}

int CPSyncChannelSRM::get60() const
{
    return m_60;
}

int CPSyncChannelSRM::vf30() const
{
    return 0;
}

int CPhonebookFunction400::vf44() const
{
    return 0;
}

int CPhonebookFunction400::vf48() const
{
    return 0;
}

int CPhonebookFunction400::vf4c() const
{
    return 0;
}

int CPhonebookFunction400::vf88() const
{
    return 0;
}

int CPhonebookFunction400::get12() const
{
    return m_12;
}

int CPhonebookWriter::vf14() const
{
    return 1;
}

void *CPhonebookWriter::addr32()
{
    return &m_32;
}

void CPrioControlerBase::vfc()
{
}

void CPrioControlerBase::vf10()
{
}

void CSGBluetoothVariantCodingProviderStub::vf18()
{
}

void CSGBluetoothVariantCodingProviderStub::vf1c()
{
}

void CSGMicrophone::vf30()
{
}

void CSGMicrophone::vf34()
{
}

void CSGSpeechHMIDevice::vf10()
{
}

void CSGSpeechHMIDevice::vf1c()
{
}

void CSGSpeechHMIDevice::vf20()
{
}

void CSGSpeechIO::vf10()
{
}

void CSGSpeechIO::vf14()
{
}

int CSyncResourceDescriptor::get4() const
{
    return m_4;
}

int CSyncSourceResourceInfoBase::get4() const
{
    return m_4;
}

void CTelephoneMethod260::vf74()
{
}

void CTelephoneMethod260::vf78()
{
}

void CTelephoneMethod261::vf74()
{
}

void CTelephoneMethod261::vf78()
{
}

void CTelephoneMethod401::vf74()
{
}

void CTelephoneMethod401::vf78()
{
}

void CTelephoneMethod551::vf74()
{
}

void CTelephoneMethod551::vf78()
{
}

void CTelephoneMethod552::vf74()
{
}

void CTelephoneMethod552::vf78()
{
}

void CTelephoneMethod553::vf74()
{
}

void CTelephoneMethod553::vf78()
{
}

void CTelephoneMethod554::vf74()
{
}

void CTelephoneMethod554::vf78()
{
}

void CTelephoneMethod555::vf74()
{
}

void CTelephoneMethod555::vf78()
{
}

void CTelephoneMethod556::vf74()
{
}

void CTelephoneMethod556::vf78()
{
}

void CTelephoneMethod557::vf74()
{
}

void CTelephoneMethod557::vf78()
{
}

void CTelephoneMethod55a::vf74()
{
}

void CTelephoneMethod55a::vf78()
{
}

int CscpObjectPushListReader::vf30() const
{
    return 0;
}

void CscpobjectpushserviceStub::vf10()
{
}

void CscpobjectpushserviceStub::vf14()
{
}

CtemicMostHandle *CtemicMostHandle::selfVf0()
{
    return this;
}

int CtemicMostHandle::get4() const
{
    return m_4;
}

CtemicbluetoothDeviceInfo *CtemicbluetoothDeviceInfo::selfVf0()
{
    return this;
}

void CtemicbluetoothDeviceInfo::set16(int value)
{
    m_16 = value;
}

int CtemicbluetoothDeviceInfo::get16() const
{
    return m_16;
}

void CtemicbluetoothDeviceInfo::set20(int value)
{
    m_20 = value;
}

int CtemicbluetoothDeviceInfo::get20() const
{
    return m_20;
}

void CtemicbluetoothDeviceInfo::set24(int value)
{
    m_24 = value;
}

int CtemicbluetoothDeviceInfo::get24() const
{
    return m_24;
}

void CtemicbluetoothDeviceInfo::set28(int value)
{
    m_28 = value;
}

int CtemicbluetoothDeviceInfo::get28() const
{
    return m_28;
}

void CtemicbluetoothDeviceInfo::set32(int value)
{
    m_32 = value;
}

int CtemicbluetoothDeviceInfo::get32() const
{
    return m_32;
}

void CtemicbluetoothDeviceInfo::set36(int value)
{
    m_36 = value;
}

int CtemicbluetoothDeviceInfo::get36() const
{
    return m_36;
}

void CtemicbluetoothdiagnoseserviceStub::vf2c()
{
}

void CtemicbluetoothdiagnoseserviceStub::vf30()
{
}

int CtemicbluetoothmostdeviceCtrl::vf18() const
{
    return 1;
}

void CtemicbluetoothserviceStub::vf10()
{
}

void CtemicbluetoothserviceStub::vf14()
{
}

int CtemicmicrophonemostdeviceCtrl::vf10() const
{
    return 1;
}

int CtemicmicrophonemostdeviceCtrl::vf14() const
{
    return 1;
}

int CtemicmicrophonemostdeviceCtrl::vf18() const
{
    return 1;
}

void *CtemicmicrophonemostdeviceCtrl::addr32()
{
    return &m_32;
}

void CtemicmicrophonemostdeviceCtrl::vf24()
{
}

int CtemicphoneListReader::vf30() const
{
    return 0;
}

int CtemicphoneServiceReader::vf44() const
{
    return 1;
}

int CtemicphonebookListReader::vf30() const
{
    return 0;
}

void CtemicphonebookserviceStub::vf10()
{
}

void CtemicphonebookserviceStub::vf14()
{
}

int CtemicphonemostdeviceCtrl::vf10() const
{
    return 1;
}

void CtemicphonemostdeviceCtrl::vf78()
{
}

void CtemicphonemostdeviceCtrl::vf7c()
{
}

void CtemicphonemostdeviceCtrl::vf80()
{
}

void CtemicphonemostdeviceCtrl::vf88()
{
}

void CtemicphonemostdeviceCtrl::vf8c()
{
}

void CtemicphonemostdeviceCtrl::vf90()
{
}

void CtemicphonemostdeviceCtrl::vfa0()
{
}

void CtemicphonemostdeviceCtrl::vfcc()
{
}

void CtemicphonemostdeviceCtrl::vfd0()
{
}

void CtemicphonemostdeviceCtrl::vfe0()
{
}

void CtemicphonemostdeviceCtrl::vfe4()
{
}

void CtemicphonemostdeviceCtrl::vff4()
{
}

void CtemicphonemostdeviceCtrl::vff8()
{
}

void CtemicphonemostdeviceCtrl::vf104()
{
}

void CtemicphonemostdeviceCtrl::vf108()
{
}

void CtemicphonemostdeviceCtrl::vf10c()
{
}

void CtemicphonemostdeviceCtrl::vf110()
{
}

void CtemicphonemostdeviceCtrl::vf128()
{
}

void CtemicphonemostdeviceCtrl::vf12c()
{
}

void CtemicphonemostdeviceCtrl::vf144()
{
}

void CtemicphonemostdeviceCtrl::vf148()
{
}

void CtemicphonemostdeviceCtrl::vf14c()
{
}

void CtemicphonemostdeviceCtrl::vf150()
{
}

void CtemicphonemostdeviceCtrl::vf154()
{
}

void CtemicphonemostdeviceCtrl::vf158()
{
}

void CtemicphonemostdeviceCtrl::vf15c()
{
}

void CtemicphoneserviceStub::vf10()
{
}

void CtemicphoneserviceStub::vf14()
{
}

void CtemicscpSACStub::vf2c()
{
}

void CtemicscpSACStub::vf30()
{
}

void SSDevImpl::vf38()
{
}
