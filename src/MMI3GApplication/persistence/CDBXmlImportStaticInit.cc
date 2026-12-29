/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08902c1c _GLOBAL__I_constructorTrace=0x08902c00 _Z41__static_initialization_and_destruction_0ii=0x089028c0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 backupDBTrace=0x09d03418 buffer_rowString=0x09d033f8 constructorTrace=0x09d03448 destructorTrace=0x09d0343c hBpersistence_DataPST_backupPath=0x09d03410 hBpersistence_DataPST_dbPath=0x09d03414 int_rowString=0x09d03400 invalidString=0x09d033f0 namespaceString=0x09d033e0 parseTableTrace=0x09d03424 parseXmlAndUpdateDBTrace=0x09d03430 statusString=0x09d033ec string_rowString=0x09d033fc tablesString=0x09d033f4 tb_bufferString=0x09d03404 tb_integerString=0x09d0340c tb_stringString=0x09d03408 textString=0x09d033e8 valueString=0x09d033e4 */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char constructorTraceName[] __asm__("s_096bc970");
extern const char destructorTraceName[] __asm__("s_096bc9b0");
extern const char parseXmlAndUpdateDBTraceName[] __asm__("s_096bc9f0");
extern const char parseTableTraceName[] __asm__("s_096bca38");
extern const char backupDBTraceName[] __asm__("s_096bca78");
extern const char hBpersistence_DataPST_dbText[] __asm__("s_096bcab4");
extern const char hBpersistence_DataPST_backupText[] __asm__("s_096bcad0");
extern const char tb_integerText[] __asm__("s_096bcaf0");
extern const char tb_stringText[] __asm__("s_096bcafc");
extern const char tb_bufferText[] __asm__("s_096bcb08");
extern const char int_rowText[] __asm__("s_096bcb14");
extern const char string_rowText[] __asm__("s_096bcb1c");
extern const char buffer_rowText[] __asm__("s_096bcb28");
extern const char tablesText[] __asm__("s_096bcb34");
extern const char invalidText[] __asm__("s_096bcb3c");
extern const char statusText[] __asm__("s_096bcb44");
extern const char textText[] __asm__("s_096bcb4c");
extern const char valueText[] __asm__("s_096bcb50");
extern const char namespaceText[] __asm__("s_096bcb58");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo parseXmlAndUpdateDBTrace(parseXmlAndUpdateDBTraceName);
CHBTraceInfo parseTableTrace(parseTableTraceName);
CHBTraceInfo backupDBTrace(backupDBTraceName);
CHBString hBpersistence_DataPST_dbPath(hBpersistence_DataPST_dbText);
CHBString hBpersistence_DataPST_backupPath(hBpersistence_DataPST_backupText);
CHBString tb_integerString(tb_integerText);
CHBString tb_stringString(tb_stringText);
CHBString tb_bufferString(tb_bufferText);
CHBString int_rowString(int_rowText);
CHBString string_rowString(string_rowText);
CHBString buffer_rowString(buffer_rowText);
CHBString tablesString(tablesText);
CHBString invalidString(invalidText);
CHBString statusString(statusText);
CHBString textString(textText);
CHBString valueString(valueText);
CHBString namespaceString(namespaceText);
