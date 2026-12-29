/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processLogDevInfoEventTrace=0x0886625c _GLOBAL__I_processLogDevInfoEventTrace=0x08866240 _Z41__static_initialization_and_destruction_0ii=0x08865c80 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN14CKombiLanguageC1ERK9CHBStringiii=0x08864cd8 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 kombiLanguages=0x09cfe6e8 printInspectionResetTrace=0x09cfe898 printSBCCapabilitiesTrace=0x09cfe844 printSBCWarningSpeedTrace=0x09cfe850 printSBordComputerDisplayDataTrace=0x09cfe868 printSClockDateTrace=0x09cfe88c printSClockModusTrace=0x09cfe874 printSClockTimeTrace=0x09cfe880 printSOilInspectionServiceTrace=0x09cfe8a4 printSResetBCParamTrace=0x09cfe85c printSSIACapabilitiesTrace=0x09cfe838 printSServiceInformationTrace=0x09cfe8b0 printSSettingsCapabilitiesTrace=0x09cfe82c printSendMethodStatusTrace=0x09cfe820 processConnectedTrace=0x09cfe814 processDisconnectedTrace=0x09cfe808 processLogDevInfoEventTrace=0x09cfe8bc */
#include "CHBString.h"
#include "CHBTraceInfo.h"

class CKombiLanguage {
public:
    CKombiLanguage(const CHBString &locale, int menuLanguage, int unitLanguage, int speechLanguage);

private:
    CHBString m_locale;
    int m_menuLanguage;
    int m_unitLanguage;
    int m_speechLanguage;
};

extern const char localeDeDe[] __asm__("s_09675734");
extern const char localeEnGb[] __asm__("s_0967573c");
extern const char localeFrFr[] __asm__("s_09675744");
extern const char localeEsEs[] __asm__("s_0967574c");
extern const char localeItIt[] __asm__("s_09675754");
extern const char localePtPt[] __asm__("s_0967575c");
extern const char localeNlNl[] __asm__("s_09675764");
extern const char localeRuRu[] __asm__("s_0967576c");
extern const char localeEnSa[] __asm__("s_09675774");
extern const char localeEnUs[] __asm__("s_0967577c");
extern const char localeFrCa[] __asm__("s_09675784");
extern const char localeEsUs[] __asm__("s_0967578c");
extern const char localeJaJp[] __asm__("s_09675794");
extern const char localeEnJp[] __asm__("s_0967579c");
extern const char localeZhCn[] __asm__("s_096757a4");
extern const char localeEnCn[] __asm__("s_096757ac");
extern const char localeKoKr[] __asm__("s_096757b4");
extern const char localeEnKr[] __asm__("s_096757bc");

extern const char processLogDevInfoEventTraceName[] __asm__("s_096751d8");
extern const char printSServiceInformationTraceName[] __asm__("s_09675230");
extern const char printSOilInspectionServiceTraceName[] __asm__("s_09675288");
extern const char printInspectionResetTraceName[] __asm__("s_096752e4");
extern const char printSClockDateTraceName[] __asm__("s_09675338");
extern const char printSClockTimeTraceName[] __asm__("s_09675388");
extern const char printSClockModusTraceName[] __asm__("s_096753d8");
extern const char printSBordComputerDisplayDataTraceName[] __asm__("s_09675428");
extern const char printSResetBCParamTraceName[] __asm__("s_09675488");
extern const char printSBCWarningSpeedTraceName[] __asm__("s_096754dc");
extern const char printSBCCapabilitiesTraceName[] __asm__("s_09675530");
extern const char printSSIACapabilitiesTraceName[] __asm__("s_09675584");
extern const char printSSettingsCapabilitiesTraceName[] __asm__("s_096755dc");
extern const char printSendMethodStatusTraceName[] __asm__("s_09675638");
extern const char processConnectedTraceName[] __asm__("s_09675690");
extern const char processDisconnectedTraceName[] __asm__("s_096756e0");

CHBTraceInfo processLogDevInfoEventTrace(processLogDevInfoEventTraceName);
CHBTraceInfo printSServiceInformationTrace(printSServiceInformationTraceName);
CHBTraceInfo printSOilInspectionServiceTrace(printSOilInspectionServiceTraceName);
CHBTraceInfo printInspectionResetTrace(printInspectionResetTraceName);
CHBTraceInfo printSClockDateTrace(printSClockDateTraceName);
CHBTraceInfo printSClockTimeTrace(printSClockTimeTraceName);
CHBTraceInfo printSClockModusTrace(printSClockModusTraceName);
CHBTraceInfo printSBordComputerDisplayDataTrace(printSBordComputerDisplayDataTraceName);
CHBTraceInfo printSResetBCParamTrace(printSResetBCParamTraceName);
CHBTraceInfo printSBCWarningSpeedTrace(printSBCWarningSpeedTraceName);
CHBTraceInfo printSBCCapabilitiesTrace(printSBCCapabilitiesTraceName);
CHBTraceInfo printSSIACapabilitiesTrace(printSSIACapabilitiesTraceName);
CHBTraceInfo printSSettingsCapabilitiesTrace(printSSettingsCapabilitiesTraceName);
CHBTraceInfo printSendMethodStatusTrace(printSendMethodStatusTraceName);
CHBTraceInfo processConnectedTrace(processConnectedTraceName);
CHBTraceInfo processDisconnectedTrace(processDisconnectedTraceName);
CKombiLanguage kombiLanguages[] = {
    CKombiLanguage(localeDeDe, 0, 0, 0),
    CKombiLanguage(localeEnGb, 1, 1, 1),
    CKombiLanguage(localeFrFr, 3, 3, 3),
    CKombiLanguage(localeEsEs, 5, 5, 5),
    CKombiLanguage(localeItIt, 4, 4, 4),
    CKombiLanguage(localePtPt, 6, 6, 6),
    CKombiLanguage(localeNlNl, 14, 13, 14),
    CKombiLanguage(localeRuRu, 8, 16, 8),
    CKombiLanguage(localeEnSa, 1, 1, 1),
    CKombiLanguage(localeEnUs, 2, 2, 2),
    CKombiLanguage(localeFrCa, 3, 3, 3),
    CKombiLanguage(localeEsUs, 5, 5, 5),
    CKombiLanguage(localeJaJp, 16, 15, 16),
    CKombiLanguage(localeEnJp, 1, 1, 1),
    CKombiLanguage(localeZhCn, 15, 14, 15),
    CKombiLanguage(localeEnCn, 1, 1, 1),
    CKombiLanguage(localeKoKr, 15, 14, 15),
    CKombiLanguage(localeEnKr, 1, 1, 1),
};
