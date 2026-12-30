/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x088236c4 _GLOBAL__I_constructorTrace=0x088236a8 _Z41__static_initialization_and_destruction_0ii=0x088231a4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 addMediumTrace=0x09cfc95c boardbook_Manifest_0_defaultString=0x09cfc8dc boardbook_isoString=0x09cfc8cc browser_manifestString=0x09cfc8e0 checkIfBoardbookAvailableOnHDDTrace=0x09cfc8fc constructorTrace=0x09cfc9bc destructorTrace=0x09cfc9b0 dumpMediaListTrace=0x09cfc92c fillAvailableMediaListTrace=0x09cfc920 findMediumTrace=0x09cfc9a4 fs_cd0Path=0x09cfc8c8 getCurrentMediumTrace=0x09cfc98c getMediumIdByMediumTypeTrace=0x09cfc980 getMediumIdByMountPathTrace=0x09cfc974 getMediumTrace=0x09cfc998 getMountPathByMediumTypeTrace=0x09cfc968 getProtocolOfUrlTrace=0x09cfc914 hBpersistence_boardbookPath=0x09cfc8d4 hBpersistence_boardbook_boardbookPath=0x09cfc8d0 hasMediumValidContentTrace=0x09cfc8e4 informationMediaTrace=0x09cfc938 mnt_gracenode_boardbookPath=0x09cfc8d8 mnt_sdcard1Path=0x09cfc8c0 mnt_sdcard2Path=0x09cfc8bc mnt_umassPath=0x09cfc8c4 notifyOnMediaDetectionTrace=0x09cfc908 onMcdRuleListUpdateTrace=0x09cfc8f0 setCurrentMediumTrace=0x09cfc944 textString=0x09cfc8b8 updateMediumStateTrace=0x09cfc950 */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char constructorTraceName[] __asm__("s_096581d4");
extern const char destructorTraceName[] __asm__("s_09658214");
extern const char findMediumTraceName[] __asm__("s_09658254");
extern const char getMediumTraceName[] __asm__("s_09658294");
extern const char getCurrentMediumTraceName[] __asm__("s_096582d0");
extern const char getMediumIdByMediumTypeTraceName[] __asm__("s_09658314");
extern const char getMediumIdByMountPathTraceName[] __asm__("s_09658360");
extern const char getMountPathByMediumTypeTraceName[] __asm__("s_096583ac");
extern const char addMediumTraceName[] __asm__("s_096583f8");
extern const char updateMediumStateTraceName[] __asm__("s_09658434");
extern const char setCurrentMediumTraceName[] __asm__("s_09658478");
extern const char informationMediaTraceName[] __asm__("s_096584bc");
extern const char dumpMediaListTraceName[] __asm__("s_09658500");
extern const char fillAvailableMediaListTraceName[] __asm__("s_09658540");
extern const char getProtocolOfUrlTraceName[] __asm__("s_0965858c");
extern const char notifyOnMediaDetectionTraceName[] __asm__("s_096585d0");
extern const char checkIfBoardbookAvailableOnHDDTraceName[] __asm__("s_0965861c");
extern const char onMcdRuleListUpdateTraceName[] __asm__("s_09658670");
extern const char hasMediumValidContentTraceName[] __asm__("s_096586b8");
extern const char browser_manifestText[] __asm__("s_09658700");
extern const char boardbook_Manifest_0_defaultText[] __asm__("s_09658714");
extern const char mnt_gracenode_boardbookText[] __asm__("s_09658734");
extern const char hBpersistence_boardbookText[] __asm__("s_09658750");
extern const char hBpersistence_boardbook_boardbookText[] __asm__("s_0965876c");
extern const char boardbook_isoText[] __asm__("s_09658790");
extern const char fs_cd0Text[] __asm__("s_096587a0");
extern const char mnt_umassText[] __asm__("s_096587a8");
extern const char mnt_sdcard1Text[] __asm__("s_096587b4");
extern const char mnt_sdcard2Text[] __asm__("s_096587c4");
extern const char textText[] __asm__("s_096587d4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo findMediumTrace(findMediumTraceName);
CHBTraceInfo getMediumTrace(getMediumTraceName);
CHBTraceInfo getCurrentMediumTrace(getCurrentMediumTraceName);
CHBTraceInfo getMediumIdByMediumTypeTrace(getMediumIdByMediumTypeTraceName);
CHBTraceInfo getMediumIdByMountPathTrace(getMediumIdByMountPathTraceName);
CHBTraceInfo getMountPathByMediumTypeTrace(getMountPathByMediumTypeTraceName);
CHBTraceInfo addMediumTrace(addMediumTraceName);
CHBTraceInfo updateMediumStateTrace(updateMediumStateTraceName);
CHBTraceInfo setCurrentMediumTrace(setCurrentMediumTraceName);
CHBTraceInfo informationMediaTrace(informationMediaTraceName);
CHBTraceInfo dumpMediaListTrace(dumpMediaListTraceName);
CHBTraceInfo fillAvailableMediaListTrace(fillAvailableMediaListTraceName);
CHBTraceInfo getProtocolOfUrlTrace(getProtocolOfUrlTraceName);
CHBTraceInfo notifyOnMediaDetectionTrace(notifyOnMediaDetectionTraceName);
CHBTraceInfo checkIfBoardbookAvailableOnHDDTrace(checkIfBoardbookAvailableOnHDDTraceName);
CHBTraceInfo onMcdRuleListUpdateTrace(onMcdRuleListUpdateTraceName);
CHBTraceInfo hasMediumValidContentTrace(hasMediumValidContentTraceName);
CHBString browser_manifestString(browser_manifestText);
CHBString boardbook_Manifest_0_defaultString(boardbook_Manifest_0_defaultText);
CHBString mnt_gracenode_boardbookPath(mnt_gracenode_boardbookText);
CHBString hBpersistence_boardbookPath(hBpersistence_boardbookText);
CHBString hBpersistence_boardbook_boardbookPath(hBpersistence_boardbook_boardbookText);
CHBString boardbook_isoString(boardbook_isoText);
CHBString fs_cd0Path(fs_cd0Text);
CHBString mnt_umassPath(mnt_umassText);
CHBString mnt_sdcard1Path(mnt_sdcard1Text);
CHBString mnt_sdcard2Path(mnt_sdcard2Text);
CHBString textString(textText);
