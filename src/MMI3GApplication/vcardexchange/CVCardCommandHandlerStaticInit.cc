/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ansSetUSBFileNamesTrace=0x088aa058 _GLOBAL__I_ansSetUSBFileNamesTrace=0x088aa03c _Z41__static_initialization_and_destruction_0ii=0x088a9f68 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ansGetEntryTrace=0x09d002e0 ansSetSdCardLeftFileNamesTrace=0x09d002f8 ansSetSdCardRightFileNamesTrace=0x09d002ec ansSetUSBFileNamesTrace=0x09d00304 */
#include "CHBTraceInfo.h"

extern const char ansSetUSBFileNamesTraceName[] __asm__("s_09692250");
extern const char ansSetSdCardLeftFileNamesTraceName[] __asm__("s_096922a0");
extern const char ansSetSdCardRightFileNamesTraceName[] __asm__("s_096922f8");
extern const char ansGetEntryTraceName[] __asm__("s_09692350");

CHBTraceInfo ansSetUSBFileNamesTrace(ansSetUSBFileNamesTraceName);
CHBTraceInfo ansSetSdCardLeftFileNamesTrace(ansSetSdCardLeftFileNamesTraceName);
CHBTraceInfo ansSetSdCardRightFileNamesTrace(ansSetSdCardRightFileNamesTraceName);
CHBTraceInfo ansGetEntryTrace(ansGetEntryTraceName);
