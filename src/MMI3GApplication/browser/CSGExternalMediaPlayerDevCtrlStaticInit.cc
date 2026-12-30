/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08f94034 _GLOBAL__I_constructorTrace=0x08f94018 _Z41__static_initialization_and_destruction_0ii=0x08f93ba8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addEventToSignalQueueTrace=0x09d77480 constructorTrace=0x09d775a0 devctlTrace=0x09d7748c dumpSignalQueueTrace=0x09d77474 posixDeliverDeviceStateTrace=0x09d77594 posixDeliverGetAlbumTrace=0x09d774ec posixDeliverGetArtistTrace=0x09d774e0 posixDeliverGetAttrTrace=0x09d77528 posixDeliverGetCommentTrace=0x09d774b0 posixDeliverGetComposerTrace=0x09d774c8 posixDeliverGetFolderEntryTrace=0x09d77540 posixDeliverGetGenreTrace=0x09d774d4 posixDeliverGetNumberOfTracksTrace=0x09d77498 posixDeliverGetPathTrace=0x09d77534 posixDeliverGetPublisherTrace=0x09d774bc posixDeliverGetRandomModeTrace=0x09d7751c posixDeliverGetReleaseDateTrace=0x09d774a4 posixDeliverGetRepeatModeTrace=0x09d77504 posixDeliverGetScanModeTrace=0x09d77510 posixDeliverGetSongTrace=0x09d774f8 posixDeliverNumberOfSlotsTrace=0x09d77564 posixDeliverPlayStateTrace=0x09d77588 posixDeliverPlayTimePosTrace=0x09d77570 posixDeliverPlayTrackPosTrace=0x09d7757c posixDeliverSelectedSlotTrace=0x09d77558 posixDeliverSlotInfoTrace=0x09d7754c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09941cb4");
extern const char posixDeliverDeviceStateTraceName[] __asm__("s_09941d20");
extern const char posixDeliverPlayStateTraceName[] __asm__("s_09941d84");
extern const char posixDeliverPlayTrackPosTraceName[] __asm__("s_09941de8");
extern const char posixDeliverPlayTimePosTraceName[] __asm__("s_09941e4c");
extern const char posixDeliverNumberOfSlotsTraceName[] __asm__("s_09941eb0");
extern const char posixDeliverSelectedSlotTraceName[] __asm__("s_09941f18");
extern const char posixDeliverSlotInfoTraceName[] __asm__("s_09941f7c");
extern const char posixDeliverGetFolderEntryTraceName[] __asm__("s_09941fdc");
extern const char posixDeliverGetPathTraceName[] __asm__("s_09942044");
extern const char posixDeliverGetAttrTraceName[] __asm__("s_099420a4");
extern const char posixDeliverGetRandomModeTraceName[] __asm__("s_09942104");
extern const char posixDeliverGetScanModeTraceName[] __asm__("s_0994216c");
extern const char posixDeliverGetRepeatModeTraceName[] __asm__("s_099421d0");
extern const char posixDeliverGetSongTraceName[] __asm__("s_09942238");
extern const char posixDeliverGetAlbumTraceName[] __asm__("s_09942298");
extern const char posixDeliverGetArtistTraceName[] __asm__("s_099422f8");
extern const char posixDeliverGetGenreTraceName[] __asm__("s_0994235c");
extern const char posixDeliverGetComposerTraceName[] __asm__("s_099423bc");
extern const char posixDeliverGetPublisherTraceName[] __asm__("s_09942420");
extern const char posixDeliverGetCommentTraceName[] __asm__("s_09942484");
extern const char posixDeliverGetReleaseDateTraceName[] __asm__("s_099424e8");
extern const char posixDeliverGetNumberOfTracksTraceName[] __asm__("s_09942550");
extern const char devctlTraceName[] __asm__("s_099425bc");
extern const char addEventToSignalQueueTraceName[] __asm__("s_09942610");
extern const char dumpSignalQueueTraceName[] __asm__("s_09942674");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo posixDeliverDeviceStateTrace(posixDeliverDeviceStateTraceName);
CHBTraceInfo posixDeliverPlayStateTrace(posixDeliverPlayStateTraceName);
CHBTraceInfo posixDeliverPlayTrackPosTrace(posixDeliverPlayTrackPosTraceName);
CHBTraceInfo posixDeliverPlayTimePosTrace(posixDeliverPlayTimePosTraceName);
CHBTraceInfo posixDeliverNumberOfSlotsTrace(posixDeliverNumberOfSlotsTraceName);
CHBTraceInfo posixDeliverSelectedSlotTrace(posixDeliverSelectedSlotTraceName);
CHBTraceInfo posixDeliverSlotInfoTrace(posixDeliverSlotInfoTraceName);
CHBTraceInfo posixDeliverGetFolderEntryTrace(posixDeliverGetFolderEntryTraceName);
CHBTraceInfo posixDeliverGetPathTrace(posixDeliverGetPathTraceName);
CHBTraceInfo posixDeliverGetAttrTrace(posixDeliverGetAttrTraceName);
CHBTraceInfo posixDeliverGetRandomModeTrace(posixDeliverGetRandomModeTraceName);
CHBTraceInfo posixDeliverGetScanModeTrace(posixDeliverGetScanModeTraceName);
CHBTraceInfo posixDeliverGetRepeatModeTrace(posixDeliverGetRepeatModeTraceName);
CHBTraceInfo posixDeliverGetSongTrace(posixDeliverGetSongTraceName);
CHBTraceInfo posixDeliverGetAlbumTrace(posixDeliverGetAlbumTraceName);
CHBTraceInfo posixDeliverGetArtistTrace(posixDeliverGetArtistTraceName);
CHBTraceInfo posixDeliverGetGenreTrace(posixDeliverGetGenreTraceName);
CHBTraceInfo posixDeliverGetComposerTrace(posixDeliverGetComposerTraceName);
CHBTraceInfo posixDeliverGetPublisherTrace(posixDeliverGetPublisherTraceName);
CHBTraceInfo posixDeliverGetCommentTrace(posixDeliverGetCommentTraceName);
CHBTraceInfo posixDeliverGetReleaseDateTrace(posixDeliverGetReleaseDateTraceName);
CHBTraceInfo posixDeliverGetNumberOfTracksTrace(posixDeliverGetNumberOfTracksTraceName);
CHBTraceInfo devctlTrace(devctlTraceName);
CHBTraceInfo addEventToSignalQueueTrace(addEventToSignalQueueTraceName);
CHBTraceInfo dumpSignalQueueTrace(dumpSignalQueueTraceName);
