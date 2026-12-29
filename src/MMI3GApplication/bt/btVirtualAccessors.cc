/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAddressbookPresCtrl {
public:
    void vf18() __asm__("FUN_08879d18");
    void vf1c() __asm__("FUN_08879d26");
    void vf88() __asm__("FUN_08879d44");
    void vf8c() __asm__("FUN_08879d64");
    void vfa8() __asm__("FUN_08879d84");
    void vfb0() __asm__("FUN_08879da4");
    void vfc4() __asm__("FUN_0887cca8");
    void vfcc() __asm__("FUN_0887ccc8");
    void vff4() __asm__("FUN_08879cfc");
    void vff8() __asm__("FUN_08879d0a");
};

class CArg08493fc4 {
public:
    int get8() const __asm__("FUN_0849400c");

private:
    int m_pad0[2];
    int m_8;
};

class CArg_084878b0 {
public:
    int get8() const __asm__("FUN_084878f8");

private:
    int m_pad0[2];
    int m_8;
};

class CArg_08494108 {
public:
    int get8() const __asm__("FUN_08494150");

private:
    int m_pad0[2];
    int m_8;
};

class CArg_084a6af8 {
public:
    int get8() const __asm__("FUN_084a6b40");

private:
    int m_pad0[2];
    int m_8;
};

class CArg_084bdc80 {
public:
    int get8() const __asm__("FUN_084bdcc8");

private:
    int m_pad0[2];
    int m_8;
};

class CBSSValue {
public:
    int get8() const __asm__("FUN_08482af0");

private:
    int m_pad0[2];
    int m_8;
};

class CBSSValueSet {
public:
    int get4() const __asm__("FUN_08483854");

private:
    int m_pad0;
    int m_4;
};

class CBTTask {
public:
    int vf8() const __asm__("FUN_08802898");
    int vfc() const __asm__("FUN_088028a8");
    void vf10() __asm__("FUN_088028b8");
    int vf14() const __asm__("FUN_088028c6");
    int vf18() const __asm__("FUN_088028d6");
    int vf20() const __asm__("FUN_088028f8");
    int vf2c() const __asm__("FUN_088029bc");
    int vf30() const __asm__("FUN_088029cc");
};

class CBTTaskAcceptService {
public:
    int vf20() const __asm__("FUN_08802bb0");
    int get20() const __asm__("FUN_08802bf8");

private:
    int m_pad0[5];
    int m_20;
};

class CBTTaskAccessibleMode {
public:
    int vf20() const __asm__("FUN_08802a7c");
};

class CBTTaskAutopairing {
public:
    int vf20() const __asm__("FUN_08802c08");
};

class CBTTaskConnectService {
public:
    int vf20() const __asm__("FUN_08802b3c");
    int get20() const __asm__("FUN_08802b90");
    int get36() const __asm__("FUN_08802ba0");

private:
    int m_pad0[5];
    int m_20;
    int m_pad1[3];
    int m_36;
};

class CBTTaskDisconnectService {
public:
    int get20() const __asm__("FUN_08802b2c");

private:
    int m_pad0[5];
    int m_20;
};

class CBTTaskInquiry {
public:
    int vf20() const __asm__("FUN_088029ec");
};

class CBTTaskRemoveAuthentication {
public:
    int vf20() const __asm__("FUN_08802a10");
};

class CBTTaskRequestCompleteList {
public:
    int vf20() const __asm__("FUN_08802ac0");
};

class CBTTaskRestoreFactorySettings {
public:
    int vf20() const __asm__("FUN_08802c2c");
};

class CBTTaskSendHCICommand {
public:
    int vf20() const __asm__("FUN_08802c3c");
};

class CBTTaskSetSDPRecord {
public:
    int vf20() const __asm__("FUN_08802c5e");
};

class CBTTaskSwitchBTState {
public:
    int vf20() const __asm__("FUN_08802a58");
};

class CBTTaskUserFriendlyName {
public:
    int vf20() const __asm__("FUN_08802a9e");
};

class CBase8cd2c {
public:
    void vf90() __asm__("FUN_08f7ee16");
};

class CBluetoothPresCtrl {
public:
    void vf68() __asm__("FUN_087f40b0");
    void vf6c() __asm__("FUN_087f40be");
};

class CBthsBase {
public:
    void vf2c() __asm__("FUN_08824c7c");
    void vf30() __asm__("FUN_08824c8a");
};

class CBthsHmiCtrl {
public:
    CBthsHmiCtrl *selfVf0() __asm__("FUN_08fbbb88");
    void vf10() __asm__("FUN_08fbbbc0");
    void vf18() __asm__("FUN_08fbbbec");
    void vf1c() __asm__("FUN_08fbbbfa");
    void vf20() __asm__("FUN_08fbbc08");
    void vf24() __asm__("FUN_08fbbc16");
    int vf40() const __asm__("FUN_08fbbd0e");
    int vff4() const __asm__("FUN_08fbc754");
    void vf15c() __asm__("FUN_08fbbc24");
    void vf160() __asm__("FUN_08fbbc32");
    int vf19c() const __asm__("FUN_08fbc304");
};

class CBthsSMSBase {
public:
    int vfc() const __asm__("FUN_08fbbbdc");
    void vf14() __asm__("FUN_08fbbbce");
    void vf150() __asm__("FUN_08fbc314");
    void vf154() __asm__("FUN_08fbc322");
    void vf158() __asm__("FUN_08fbc330");
};

class CCarServicePresCtrl {
public:
    void vf78() __asm__("FUN_088725c0");
    void vf7c() __asm__("FUN_088725ce");
};

class CDmsTransactionStepDmsView {
public:
    void vf24() __asm__("FUN_08f61528");
    void vf28() __asm__("FUN_08f61536");
    void vf40() __asm__("FUN_08f61544");
    void vf44() __asm__("FUN_08f61552");
    int vf48() const __asm__("FUN_08f61560");
    int vf60() const __asm__("FUN_08f61570");
};

class CGBluetoothDevCtrl {
public:
    void vff4() __asm__("FUN_085d0fd4");
    void vff8() __asm__("FUN_085d0fe2");
};

class CGScpApi {
public:
    CGScpApi *selfVf2c() __asm__("FUN_08f70be8");
};

class CGcfClirMode {
public:
    int get8() const __asm__("FUN_084af8f4");

private:
    int m_pad0[2];
    int m_8;
};

class CGcfForwardReason {
public:
    int get8() const __asm__("FUN_084afb94");

private:
    int m_pad0[2];
    int m_8;
};

class CGcfResult {
public:
    int get8() const __asm__("FUN_084a1a40");

private:
    int m_pad0[2];
    int m_8;
};

class CGcfResultNamedObject {
public:
    int get8() const __asm__("FUN_084a20f8");

private:
    int m_pad0[2];
    int m_8;
};

class CGcfResultNamedObject2 {
public:
    int get8() const __asm__("FUN_084a2248");

private:
    int m_pad0[2];
    int m_8;
};

class CGcfResultNamedObject3 {
public:
    int get8() const __asm__("FUN_084a55d4");

private:
    int m_pad0[2];
    int m_8;
};

class CGcfResultNamedObject4 {
public:
    int get8() const __asm__("FUN_084a1cec");

private:
    int m_pad0[2];
    int m_8;
};

class CGcfResultStateLs45 {
public:
    int get4() const __asm__("FUN_084a503c");

private:
    int m_pad0;
    int m_4;
};

class CGcfServiceAction {
public:
    int get8() const __asm__("FUN_084b0064");

private:
    int m_pad0[2];
    int m_8;
};

class CGcfServiceState {
public:
    int get8() const __asm__("FUN_084b0054");

private:
    int m_pad0[2];
    int m_8;
};

class CGcfStatus {
public:
    int get8() const __asm__("FUN_084af7bc");

private:
    int m_pad0[2];
    int m_8;
};

class CHBDmsSqlViewSchema {
public:
    int get4() const __asm__("FUN_08f60ed4");

private:
    int m_pad0;
    int m_4;
};

class CListA54 {
public:
    int get4() const __asm__("FUN_084b843c");

private:
    int m_pad0;
    int m_4;
};

class CListB54 {
public:
    int get4() const __asm__("FUN_084b82f4");

private:
    int m_pad0;
    int m_4;
};

class CListC54 {
public:
    int get4() const __asm__("FUN_084b81ac");

private:
    int m_pad0;
    int m_4;
};

class CListD54 {
public:
    int get4() const __asm__("FUN_084b8064");

private:
    int m_pad0;
    int m_4;
};

class CListE54 {
public:
    int get4() const __asm__("FUN_084b7f1c");

private:
    int m_pad0;
    int m_4;
};

class CObj_084a2c54 {
public:
    int get4() const __asm__("FUN_084a5318");

private:
    int m_pad0;
    int m_4;
};

class CObj_084a3038 {
public:
    int get4() const __asm__("FUN_084a5184");

private:
    int m_pad0;
    int m_4;
};

class CObj_084beb44 {
public:
    int get4() const __asm__("FUN_084c0f80");

private:
    int m_pad0;
    int m_4;
};

class CObj_084bec7c {
public:
    int get4() const __asm__("FUN_084c0ca4");

private:
    int m_pad0;
    int m_4;
};

class CObj_084befa0 {
public:
    int get4() const __asm__("FUN_084c0dec");

private:
    int m_pad0;
    int m_4;
};

class CPBTTelStartupHandler {
public:
    void vf28() __asm__("FUN_08409e14");
    void vf30() __asm__("FUN_08409e30");
    void vf34() __asm__("FUN_08409e3e");
    void vf38() __asm__("FUN_08409e4c");
    void vf44() __asm__("FUN_08409e5a");
    void vf90() __asm__("FUN_08409e22");
};

class CPBTTelephonyDevCtrl {
public:
    void vf20() __asm__("FUN_08408478");
    void vf24() __asm__("FUN_08408486");
};

class CPBTTelephonyFactory {
public:
    int get4() const __asm__("FUN_08408f84");
    int get8() const __asm__("FUN_08408f94");
    int get12() const __asm__("FUN_08408fa4");
    int get16() const __asm__("FUN_08408fb4");
    int get20() const __asm__("FUN_08408fc4");
    int get24() const __asm__("FUN_08408fd4");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CPhonePart12Base {
public:
    void vf18() __asm__("FUN_0898859c");
    void vf1c() __asm__("FUN_089885aa");
};

class CPhonePart14Base {
public:
    void vf34() __asm__("FUN_089840c8");
    void vf38() __asm__("FUN_089840d6");
};

class CPhonePart15Base {
public:
    void vf20() __asm__("FUN_08984004");
    void vf24() __asm__("FUN_08984012");
};

class CResObj45 {
public:
    int get8() const __asm__("FUN_084ac584");

private:
    int m_pad0[2];
    int m_8;
};

class CRsnObj45 {
public:
    int get8() const __asm__("FUN_084acde8");

private:
    int m_pad0[2];
    int m_8;
};

class CSGBluetoothApiBaseNamedObject {
public:
    int get8() const __asm__("FUN_08481d60");

private:
    int m_pad0[2];
    int m_8;
};

class CSGBluetoothApiBaseNamedObject2 {
public:
    int get8() const __asm__("FUN_08481c2c");

private:
    int m_pad0[2];
    int m_8;
};

class CSGBluetoothApiBaseNamedObject3 {
public:
    int get8() const __asm__("FUN_08481694");

private:
    int m_pad0[2];
    int m_8;
};

class CSGBluetoothDevice {
public:
    void vf70() __asm__("FUN_0847f868");
    void vf74() __asm__("FUN_0847f876");
};

class CSGObjectAccessDevice {
public:
    void vf1cc() __asm__("FUN_0848f2e0");
    void vf1d0() __asm__("FUN_0848f2ee");
};

class CSGTelDevDeviceData {
public:
    void vf7c() __asm__("FUN_084bcd08");
    void vf80() __asm__("FUN_084bcd16");
};

class CSGTelDevDeviceDataApiNamedObject {
public:
    int get8() const __asm__("FUN_084be3ec");

private:
    int m_pad0[2];
    int m_8;
};

class CSGTelDevDeviceDataApiNamedObject2 {
public:
    int get8() const __asm__("FUN_084be180");

private:
    int m_pad0[2];
    int m_8;
};

class CSGTelDevDialUp {
public:
    void vf38() __asm__("FUN_0849e2e4");
    void vf3c() __asm__("FUN_0849e2f2");
};

class CSGTelDevDialUpNamedObject {
public:
    int get8() const __asm__("FUN_0849eca4");

private:
    int m_pad0[2];
    int m_8;
};

class CSGTelDevPhone {
public:
    void vf1c0() __asm__("FUN_084a6f64");
    void vf1c4() __asm__("FUN_084a6f72");
};

class CSGTelDevSMS {
public:
    void vf90() __asm__("FUN_084a0aa4");
    void vf94() __asm__("FUN_084a0ab2");
};

class CSGTelDevSWUpdate {
public:
    void vf34() __asm__("FUN_084bba7c");
    void vf38() __asm__("FUN_084bba8a");
};

class CSGTelDevSWUpdateApiNamedObject {
public:
    int get8() const __asm__("FUN_084bc5c0");

private:
    int m_pad0[2];
    int m_8;
};

class CSGTelDevSWUpdateApiNamedObject2 {
public:
    int get8() const __asm__("FUN_084bc410");

private:
    int m_pad0[2];
    int m_8;
};

class CSGTelDevVCard {
public:
    void vf34() __asm__("FUN_0849f7b8");
    void vf38() __asm__("FUN_0849f7c6");
};

class CSGTelDevVCardApiNamedObject {
public:
    int get8() const __asm__("FUN_084a0124");

private:
    int m_pad0[2];
    int m_8;
};

class CSGTelDevVCardApiNamedObject2 {
public:
    int get8() const __asm__("FUN_0849fe20");

private:
    int m_pad0[2];
    int m_8;
};

class CSGTelDevVersionInfo {
public:
    void vf18() __asm__("FUN_084a637c");
    void vf1c() __asm__("FUN_084a638a");
};

class CSGTextToSpeechApiNamedObject {
public:
    int get8() const __asm__("FUN_0848911c");

private:
    int m_pad0[2];
    int m_8;
};

class CSGTextToSpeechApiNamedObject2 {
public:
    int get8() const __asm__("FUN_08488f8c");

private:
    int m_pad0[2];
    int m_8;
};

class CSGTextToSpeechDevice {
public:
    void vf68() __asm__("FUN_084864bc");
    void vf6c() __asm__("FUN_084864ca");
};

class CSPHBluetoothPrioManagementStub {
public:
    void vf2c() __asm__("FUN_0880df50");
    void vf30() __asm__("FUN_0880df5e");
};

class CSPHBluetoothStub {
public:
    void vfbc() __asm__("FUN_087f4094");
    void vfc0() __asm__("FUN_087f40a2");
};

class CSPHConManStub {
public:
    void vf18() __asm__("FUN_088abd74");
    void vf1c() __asm__("FUN_088abd82");
};

class CSSSPresCtrlStub {
public:
    void vf28() __asm__("FUN_0897a510");
    void vf2c() __asm__("FUN_0897a51e");
};

class CStateLs45 {
public:
    int get4() const __asm__("FUN_084b8584");

private:
    int m_pad0;
    int m_4;
};

class CStateLs452 {
public:
    int get4() const __asm__("FUN_084b7dd4");

private:
    int m_pad0;
    int m_4;
};

class CStateLs453 {
public:
    int get4() const __asm__("FUN_084b7c54");

private:
    int m_pad0;
    int m_4;
};

class CStateLs45NamedObject {
public:
    int get8() const __asm__("FUN_084af080");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject10 {
public:
    int get8() const __asm__("FUN_084ac6d4");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject11 {
public:
    int get8() const __asm__("FUN_084b89c0");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject12 {
public:
    int get8() const __asm__("FUN_084b8cd0");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject13 {
public:
    int get8() const __asm__("FUN_084acf38");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject14 {
public:
    int get8() const __asm__("FUN_084ac900");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject2 {
public:
    int get8() const __asm__("FUN_084ae248");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject3 {
public:
    int get8() const __asm__("FUN_084adad0");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject4 {
public:
    int get8() const __asm__("FUN_084ad980");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject5 {
public:
    int get8() const __asm__("FUN_084afa1c");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject6 {
public:
    int get8() const __asm__("FUN_084ad348");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject7 {
public:
    int get8() const __asm__("FUN_084acb2c");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject8 {
public:
    int get8() const __asm__("FUN_084ac574");

private:
    int m_pad0[2];
    int m_8;
};

class CStateLs45NamedObject9 {
public:
    int get8() const __asm__("FUN_084af32c");

private:
    int m_pad0[2];
    int m_8;
};

class CTelephonyDevCtrl {
public:
    void vf160() __asm__("FUN_0840845c");
    void vf164() __asm__("FUN_0840846a");
};

class CTelephonyDevCtrlObject {
public:
    void set4() __asm__("FUN_08418424");
    void set4_2() __asm__("FUN_08418436");
    void set4_3() __asm__("FUN_08418448");
    void set4_4() __asm__("FUN_0841846c");
    void set4_5() __asm__("FUN_0841847e");
    void set4_6() __asm__("FUN_08418490");
    void set4_7() __asm__("FUN_084184a2");
    void set4_8() __asm__("FUN_084184b4");
    void set4_9() __asm__("FUN_084184c6");
    void set4_10() __asm__("FUN_084184d8");
    void vf164() __asm__("FUN_084184ea");
    void vf168() __asm__("FUN_084184f8");
    void vf16c() __asm__("FUN_08418506");
    void vf170() __asm__("FUN_08418522");
    void vf174() __asm__("FUN_08418530");
    void vf178() __asm__("FUN_0841853e");
    void vf17c() __asm__("FUN_0841854c");
    void vf180() __asm__("FUN_0841855a");
    void vf184() __asm__("FUN_08418568");
    void vf188() __asm__("FUN_08418576");
    void set4_11() __asm__("FUN_0841845a");
    void vf214() __asm__("FUN_08418514");

private:
    int m_pad0;
    int m_4;
};

class CTelephonyPresCtrlStub {
public:
    void vf11c() __asm__("FUN_0897bb2c");
    void vf120() __asm__("FUN_0897bb3a");
};

class C_09507630 {
public:
    void vf10() __asm__("FUN_0840980c");
    void vf14() __asm__("FUN_0840981a");
    void vf28() __asm__("FUN_08409920");
    void vf2c() __asm__("FUN_0840992e");
};

class CtemicBthsCtrlApi {
public:
    int vf34() const __asm__("FUN_08fd0c88");
};

class E084a1c84 {
public:
    int get8() const __asm__("FUN_084a2320");

private:
    int m_pad0[2];
    int m_8;
};

class E084a2f9c {
public:
    int get8() const __asm__("FUN_084a315c");

private:
    int m_pad0[2];
    int m_8;
};

class E084a3194 {
public:
    int get8() const __asm__("FUN_084a3354");

private:
    int m_pad0[2];
    int m_8;
};

class E084af79c {
public:
    int get8() const __asm__("FUN_084af7cc");

private:
    int m_pad0[2];
    int m_8;
};

class E084b3290 {
public:
    int get8() const __asm__("FUN_084b3418");

private:
    int m_pad0[2];
    int m_8;
};

class E084b3450 {
public:
    int get8() const __asm__("FUN_084b3c98");

private:
    int m_pad0[2];
    int m_8;
};

class E084b3600 {
public:
    int get8() const __asm__("FUN_084b3ca8");

private:
    int m_pad0[2];
    int m_8;
};

class E084b37b0 {
public:
    int get8() const __asm__("FUN_084b3cb8");

private:
    int m_pad0[2];
    int m_8;
};

class E084b3960 {
public:
    int get8() const __asm__("FUN_084b3cc8");

private:
    int m_pad0[2];
    int m_8;
};

class E084b3b10 {
public:
    int get8() const __asm__("FUN_084b3cd8");

private:
    int m_pad0[2];
    int m_8;
};

class E084b3d10 {
public:
    int get8() const __asm__("FUN_084b3e98");

private:
    int m_pad0[2];
    int m_8;
};

class E084bde70 {
public:
    int get8() const __asm__("FUN_084be2cc");

private:
    int m_pad0[2];
    int m_8;
};

class E084bdfe8 {
public:
    int get8() const __asm__("FUN_084be030");

private:
    int m_pad0[2];
    int m_8;
};

class E084bef04 {
public:
    int get8() const __asm__("FUN_084bf0f4");

private:
    int m_pad0[2];
    int m_8;
};

class T1084bf42c {
public:
    int get8() const __asm__("FUN_084c12dc");

private:
    int m_pad0[2];
    int m_8;
};

class T1084bf5dc {
public:
    int get8() const __asm__("FUN_084c123c");

private:
    int m_pad0[2];
    int m_8;
};
void CAddressbookPresCtrl::vf18()
{
}

void CAddressbookPresCtrl::vf1c()
{
}

void CAddressbookPresCtrl::vf88()
{
}

void CAddressbookPresCtrl::vf8c()
{
}

void CAddressbookPresCtrl::vfa8()
{
}

void CAddressbookPresCtrl::vfb0()
{
}

void CAddressbookPresCtrl::vfc4()
{
}

void CAddressbookPresCtrl::vfcc()
{
}

void CAddressbookPresCtrl::vff4()
{
}

void CAddressbookPresCtrl::vff8()
{
}

int CArg08493fc4::get8() const
{
    return m_8;
}

int CArg_084878b0::get8() const
{
    return m_8;
}

int CArg_08494108::get8() const
{
    return m_8;
}

int CArg_084a6af8::get8() const
{
    return m_8;
}

int CArg_084bdc80::get8() const
{
    return m_8;
}

int CBSSValue::get8() const
{
    return m_8;
}

int CBSSValueSet::get4() const
{
    return m_4;
}

int CBTTask::vf8() const
{
    return 0;
}

int CBTTask::vfc() const
{
    return 0;
}

void CBTTask::vf10()
{
}

int CBTTask::vf14() const
{
    return 0;
}

int CBTTask::vf18() const
{
    return 0;
}

int CBTTask::vf20() const
{
    return 0;
}

int CBTTask::vf2c() const
{
    return 1;
}

int CBTTask::vf30() const
{
    return 0;
}

int CBTTaskAcceptService::vf20() const
{
    return 9;
}

int CBTTaskAcceptService::get20() const
{
    return m_20;
}

int CBTTaskAccessibleMode::vf20() const
{
    return 4;
}

int CBTTaskAutopairing::vf20() const
{
    return 10;
}

int CBTTaskConnectService::vf20() const
{
    return 8;
}

int CBTTaskConnectService::get20() const
{
    return m_20;
}

int CBTTaskConnectService::get36() const
{
    return m_36;
}

int CBTTaskDisconnectService::get20() const
{
    return m_20;
}

int CBTTaskInquiry::vf20() const
{
    return 1;
}

int CBTTaskRemoveAuthentication::vf20() const
{
    return 2;
}

int CBTTaskRequestCompleteList::vf20() const
{
    return 6;
}

int CBTTaskRestoreFactorySettings::vf20() const
{
    return 11;
}

int CBTTaskSendHCICommand::vf20() const
{
    return 12;
}

int CBTTaskSetSDPRecord::vf20() const
{
    return 13;
}

int CBTTaskSwitchBTState::vf20() const
{
    return 3;
}

int CBTTaskUserFriendlyName::vf20() const
{
    return 5;
}

void CBase8cd2c::vf90()
{
}

void CBluetoothPresCtrl::vf68()
{
}

void CBluetoothPresCtrl::vf6c()
{
}

void CBthsBase::vf2c()
{
}

void CBthsBase::vf30()
{
}

CBthsHmiCtrl *CBthsHmiCtrl::selfVf0()
{
    return this;
}

void CBthsHmiCtrl::vf10()
{
}

void CBthsHmiCtrl::vf18()
{
}

void CBthsHmiCtrl::vf1c()
{
}

void CBthsHmiCtrl::vf20()
{
}

void CBthsHmiCtrl::vf24()
{
}

int CBthsHmiCtrl::vf40() const
{
    return 1;
}

int CBthsHmiCtrl::vff4() const
{
    return 1;
}

void CBthsHmiCtrl::vf15c()
{
}

void CBthsHmiCtrl::vf160()
{
}

int CBthsHmiCtrl::vf19c() const
{
    return 1;
}

int CBthsSMSBase::vfc() const
{
    return 1;
}

void CBthsSMSBase::vf14()
{
}

void CBthsSMSBase::vf150()
{
}

void CBthsSMSBase::vf154()
{
}

void CBthsSMSBase::vf158()
{
}

void CCarServicePresCtrl::vf78()
{
}

void CCarServicePresCtrl::vf7c()
{
}

void CDmsTransactionStepDmsView::vf24()
{
}

void CDmsTransactionStepDmsView::vf28()
{
}

void CDmsTransactionStepDmsView::vf40()
{
}

void CDmsTransactionStepDmsView::vf44()
{
}

int CDmsTransactionStepDmsView::vf48() const
{
    return 0;
}

int CDmsTransactionStepDmsView::vf60() const
{
    return 0;
}

void CGBluetoothDevCtrl::vff4()
{
}

void CGBluetoothDevCtrl::vff8()
{
}

CGScpApi *CGScpApi::selfVf2c()
{
    return this;
}

int CGcfClirMode::get8() const
{
    return m_8;
}

int CGcfForwardReason::get8() const
{
    return m_8;
}

int CGcfResult::get8() const
{
    return m_8;
}

int CGcfResultNamedObject::get8() const
{
    return m_8;
}

int CGcfResultNamedObject2::get8() const
{
    return m_8;
}

int CGcfResultNamedObject3::get8() const
{
    return m_8;
}

int CGcfResultNamedObject4::get8() const
{
    return m_8;
}

int CGcfResultStateLs45::get4() const
{
    return m_4;
}

int CGcfServiceAction::get8() const
{
    return m_8;
}

int CGcfServiceState::get8() const
{
    return m_8;
}

int CGcfStatus::get8() const
{
    return m_8;
}

int CHBDmsSqlViewSchema::get4() const
{
    return m_4;
}

int CListA54::get4() const
{
    return m_4;
}

int CListB54::get4() const
{
    return m_4;
}

int CListC54::get4() const
{
    return m_4;
}

int CListD54::get4() const
{
    return m_4;
}

int CListE54::get4() const
{
    return m_4;
}

int CObj_084a2c54::get4() const
{
    return m_4;
}

int CObj_084a3038::get4() const
{
    return m_4;
}

int CObj_084beb44::get4() const
{
    return m_4;
}

int CObj_084bec7c::get4() const
{
    return m_4;
}

int CObj_084befa0::get4() const
{
    return m_4;
}

void CPBTTelStartupHandler::vf28()
{
}

void CPBTTelStartupHandler::vf30()
{
}

void CPBTTelStartupHandler::vf34()
{
}

void CPBTTelStartupHandler::vf38()
{
}

void CPBTTelStartupHandler::vf44()
{
}

void CPBTTelStartupHandler::vf90()
{
}

void CPBTTelephonyDevCtrl::vf20()
{
}

void CPBTTelephonyDevCtrl::vf24()
{
}

int CPBTTelephonyFactory::get4() const
{
    return m_4;
}

int CPBTTelephonyFactory::get8() const
{
    return m_8;
}

int CPBTTelephonyFactory::get12() const
{
    return m_12;
}

int CPBTTelephonyFactory::get16() const
{
    return m_16;
}

int CPBTTelephonyFactory::get20() const
{
    return m_20;
}

int CPBTTelephonyFactory::get24() const
{
    return m_24;
}

void CPhonePart12Base::vf18()
{
}

void CPhonePart12Base::vf1c()
{
}

void CPhonePart14Base::vf34()
{
}

void CPhonePart14Base::vf38()
{
}

void CPhonePart15Base::vf20()
{
}

void CPhonePart15Base::vf24()
{
}

int CResObj45::get8() const
{
    return m_8;
}

int CRsnObj45::get8() const
{
    return m_8;
}

int CSGBluetoothApiBaseNamedObject::get8() const
{
    return m_8;
}

int CSGBluetoothApiBaseNamedObject2::get8() const
{
    return m_8;
}

int CSGBluetoothApiBaseNamedObject3::get8() const
{
    return m_8;
}

void CSGBluetoothDevice::vf70()
{
}

void CSGBluetoothDevice::vf74()
{
}

void CSGObjectAccessDevice::vf1cc()
{
}

void CSGObjectAccessDevice::vf1d0()
{
}

void CSGTelDevDeviceData::vf7c()
{
}

void CSGTelDevDeviceData::vf80()
{
}

int CSGTelDevDeviceDataApiNamedObject::get8() const
{
    return m_8;
}

int CSGTelDevDeviceDataApiNamedObject2::get8() const
{
    return m_8;
}

void CSGTelDevDialUp::vf38()
{
}

void CSGTelDevDialUp::vf3c()
{
}

int CSGTelDevDialUpNamedObject::get8() const
{
    return m_8;
}

void CSGTelDevPhone::vf1c0()
{
}

void CSGTelDevPhone::vf1c4()
{
}

void CSGTelDevSMS::vf90()
{
}

void CSGTelDevSMS::vf94()
{
}

void CSGTelDevSWUpdate::vf34()
{
}

void CSGTelDevSWUpdate::vf38()
{
}

int CSGTelDevSWUpdateApiNamedObject::get8() const
{
    return m_8;
}

int CSGTelDevSWUpdateApiNamedObject2::get8() const
{
    return m_8;
}

void CSGTelDevVCard::vf34()
{
}

void CSGTelDevVCard::vf38()
{
}

int CSGTelDevVCardApiNamedObject::get8() const
{
    return m_8;
}

int CSGTelDevVCardApiNamedObject2::get8() const
{
    return m_8;
}

void CSGTelDevVersionInfo::vf18()
{
}

void CSGTelDevVersionInfo::vf1c()
{
}

int CSGTextToSpeechApiNamedObject::get8() const
{
    return m_8;
}

int CSGTextToSpeechApiNamedObject2::get8() const
{
    return m_8;
}

void CSGTextToSpeechDevice::vf68()
{
}

void CSGTextToSpeechDevice::vf6c()
{
}

void CSPHBluetoothPrioManagementStub::vf2c()
{
}

void CSPHBluetoothPrioManagementStub::vf30()
{
}

void CSPHBluetoothStub::vfbc()
{
}

void CSPHBluetoothStub::vfc0()
{
}

void CSPHConManStub::vf18()
{
}

void CSPHConManStub::vf1c()
{
}

void CSSSPresCtrlStub::vf28()
{
}

void CSSSPresCtrlStub::vf2c()
{
}

int CStateLs45::get4() const
{
    return m_4;
}

int CStateLs452::get4() const
{
    return m_4;
}

int CStateLs453::get4() const
{
    return m_4;
}

int CStateLs45NamedObject::get8() const
{
    return m_8;
}

int CStateLs45NamedObject10::get8() const
{
    return m_8;
}

int CStateLs45NamedObject11::get8() const
{
    return m_8;
}

int CStateLs45NamedObject12::get8() const
{
    return m_8;
}

int CStateLs45NamedObject13::get8() const
{
    return m_8;
}

int CStateLs45NamedObject14::get8() const
{
    return m_8;
}

int CStateLs45NamedObject2::get8() const
{
    return m_8;
}

int CStateLs45NamedObject3::get8() const
{
    return m_8;
}

int CStateLs45NamedObject4::get8() const
{
    return m_8;
}

int CStateLs45NamedObject5::get8() const
{
    return m_8;
}

int CStateLs45NamedObject6::get8() const
{
    return m_8;
}

int CStateLs45NamedObject7::get8() const
{
    return m_8;
}

int CStateLs45NamedObject8::get8() const
{
    return m_8;
}

int CStateLs45NamedObject9::get8() const
{
    return m_8;
}

void CTelephonyDevCtrl::vf160()
{
}

void CTelephonyDevCtrl::vf164()
{
}

void CTelephonyDevCtrlObject::set4()
{
    m_4 = 0;
}

void CTelephonyDevCtrlObject::set4_2()
{
    m_4 = 1;
}

void CTelephonyDevCtrlObject::set4_3()
{
    m_4 = 2;
}

void CTelephonyDevCtrlObject::set4_4()
{
    m_4 = 4;
}

void CTelephonyDevCtrlObject::set4_5()
{
    m_4 = 5;
}

void CTelephonyDevCtrlObject::set4_6()
{
    m_4 = 6;
}

void CTelephonyDevCtrlObject::set4_7()
{
    m_4 = 7;
}

void CTelephonyDevCtrlObject::set4_8()
{
    m_4 = 8;
}

void CTelephonyDevCtrlObject::set4_9()
{
    m_4 = 9;
}

void CTelephonyDevCtrlObject::set4_10()
{
    m_4 = 10;
}

void CTelephonyDevCtrlObject::vf164()
{
}

void CTelephonyDevCtrlObject::vf168()
{
}

void CTelephonyDevCtrlObject::vf16c()
{
}

void CTelephonyDevCtrlObject::vf170()
{
}

void CTelephonyDevCtrlObject::vf174()
{
}

void CTelephonyDevCtrlObject::vf178()
{
}

void CTelephonyDevCtrlObject::vf17c()
{
}

void CTelephonyDevCtrlObject::vf180()
{
}

void CTelephonyDevCtrlObject::vf184()
{
}

void CTelephonyDevCtrlObject::vf188()
{
}

void CTelephonyDevCtrlObject::set4_11()
{
    m_4 = 3;
}

void CTelephonyDevCtrlObject::vf214()
{
}

void CTelephonyPresCtrlStub::vf11c()
{
}

void CTelephonyPresCtrlStub::vf120()
{
}

void C_09507630::vf10()
{
}

void C_09507630::vf14()
{
}

void C_09507630::vf28()
{
}

void C_09507630::vf2c()
{
}

int CtemicBthsCtrlApi::vf34() const
{
    return 0;
}

int E084a1c84::get8() const
{
    return m_8;
}

int E084a2f9c::get8() const
{
    return m_8;
}

int E084a3194::get8() const
{
    return m_8;
}

int E084af79c::get8() const
{
    return m_8;
}

int E084b3290::get8() const
{
    return m_8;
}

int E084b3450::get8() const
{
    return m_8;
}

int E084b3600::get8() const
{
    return m_8;
}

int E084b37b0::get8() const
{
    return m_8;
}

int E084b3960::get8() const
{
    return m_8;
}

int E084b3b10::get8() const
{
    return m_8;
}

int E084b3d10::get8() const
{
    return m_8;
}

int E084bde70::get8() const
{
    return m_8;
}

int E084bdfe8::get8() const
{
    return m_8;
}

int E084bef04::get8() const
{
    return m_8;
}

int T1084bf42c::get8() const
{
    return m_8;
}

int T1084bf5dc::get8() const
{
    return m_8;
}
