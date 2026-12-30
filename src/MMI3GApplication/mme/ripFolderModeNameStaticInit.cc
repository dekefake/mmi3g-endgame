/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: paddedDiscString=0x09d76a38 paddedTrackString=0x09d76a40 _GLOBAL__D_titleString=0x08f74a04 _GLOBAL__I_titleString=0x08f749e8 _Z41__static_initialization_and_destruction_0ii=0x08f7478c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 albumString=0x09d76a50 artistString=0x09d76a54 composerString=0x09d76a48 datestampString=0x09d76a28 discString=0x09d76a3c genreString=0x09d76a4c srcFidString=0x09d76a30 timestampString=0x09d76a2c titleString=0x09d76a58 trackString=0x09d76a44 yearString=0x09d76a34 */
#include "CHBString.h"

extern const char titleText[] __asm__("s_09932e50");
extern const char artistText[] __asm__("s_09932e58");
extern const char albumText[] __asm__("s_09932e60");
extern const char genreText[] __asm__("s_09932e68");
extern const char composerText[] __asm__("s_09932e70");
extern const char trackText[] __asm__("s_09932e7c");
extern const char paddedTrackText[] __asm__("s_09932e84");
extern const char discText[] __asm__("s_09932e8c");
extern const char paddedDiscText[] __asm__("s_09932e94");
extern const char yearText[] __asm__("s_09932e9c");
extern const char srcFidText[] __asm__("s_09932ea4");
extern const char timestampText[] __asm__("s_09932eac");
extern const char datestampText[] __asm__("s_09932eb8");

CHBString titleString(titleText);
CHBString artistString(artistText);
CHBString albumString(albumText);
CHBString genreString(genreText);
CHBString composerString(composerText);
CHBString trackString(trackText);
CHBString paddedTrackString(paddedTrackText);
CHBString discString(discText);
CHBString paddedDiscString(paddedDiscText);
CHBString yearString(yearText);
CHBString srcFidString(srcFidText);
CHBString timestampString(timestampText);
CHBString datestampString(datestampText);
