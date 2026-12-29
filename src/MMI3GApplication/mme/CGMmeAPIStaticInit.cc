/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initializeTrace=0x08f9ccf0 _GLOBAL__I_initializeTrace=0x08f9ccd4 _Z41__static_initialization_and_destruction_0ii=0x08f9c9d8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 browseControlTrace=0x09d77678 eventTrace=0x09d776a8 exploreControlTrace=0x09d7766c generalSettingsTrace=0x09d7760c initializeTrace=0x09d776b4 metadataStatusTrace=0x09d77660 playbackControlTrace=0x09d7769c playbackStatusTrace=0x09d77690 rippingControlTrace=0x09d77624 rippingStatusTrace=0x09d77618 syncControlTrace=0x09d7763c syncStatusTrace=0x09d77630 timeoutTrace=0x09d775f4 tracksessionControlTrace=0x09d77684 translateErrnoToAPIResultTrace=0x09d77600 videoControlTrace=0x09d77654 videoStatusTrace=0x09d77648 */
#include "CHBTraceInfo.h"

extern const char initializeTraceName[] __asm__("s_09947728");
extern const char eventTraceName[] __asm__("s_09947758");
extern const char playbackControlTraceName[] __asm__("s_09947784");
extern const char playbackStatusTraceName[] __asm__("s_099477bc");
extern const char tracksessionControlTraceName[] __asm__("s_099477f0");
extern const char browseControlTraceName[] __asm__("s_0994782c");
extern const char exploreControlTraceName[] __asm__("s_09947860");
extern const char metadataStatusTraceName[] __asm__("s_09947894");
extern const char videoControlTraceName[] __asm__("s_099478c8");
extern const char videoStatusTraceName[] __asm__("s_099478fc");
extern const char syncControlTraceName[] __asm__("s_09947930");
extern const char syncStatusTraceName[] __asm__("s_09947964");
extern const char rippingControlTraceName[] __asm__("s_09947994");
extern const char rippingStatusTraceName[] __asm__("s_099479c8");
extern const char generalSettingsTraceName[] __asm__("s_099479fc");
extern const char translateErrnoToAPIResultTraceName[] __asm__("s_09947a34");
extern const char timeoutTraceName[] __asm__("s_09947a74");

CHBTraceInfo initializeTrace(initializeTraceName);
CHBTraceInfo eventTrace(eventTraceName);
CHBTraceInfo playbackControlTrace(playbackControlTraceName);
CHBTraceInfo playbackStatusTrace(playbackStatusTraceName);
CHBTraceInfo tracksessionControlTrace(tracksessionControlTraceName);
CHBTraceInfo browseControlTrace(browseControlTraceName);
CHBTraceInfo exploreControlTrace(exploreControlTraceName);
CHBTraceInfo metadataStatusTrace(metadataStatusTraceName);
CHBTraceInfo videoControlTrace(videoControlTraceName);
CHBTraceInfo videoStatusTrace(videoStatusTraceName);
CHBTraceInfo syncControlTrace(syncControlTraceName);
CHBTraceInfo syncStatusTrace(syncStatusTraceName);
CHBTraceInfo rippingControlTrace(rippingControlTraceName);
CHBTraceInfo rippingStatusTrace(rippingStatusTraceName);
CHBTraceInfo generalSettingsTrace(generalSettingsTraceName);
CHBTraceInfo translateErrnoToAPIResultTrace(translateErrnoToAPIResultTraceName);
CHBTraceInfo timeoutTrace(timeoutTraceName);
