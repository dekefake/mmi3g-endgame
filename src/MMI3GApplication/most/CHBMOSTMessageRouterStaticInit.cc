/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBMOSTMessage=0x0808d0ec _GLOBAL__I_typeOfCHBMOSTMessage=0x0808d0d0 _Z41__static_initialization_and_destruction_0ii=0x0808d038 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN18CHBSerializationIDC1EPKcPFPvR14CHBInputStreamE=0x0807c900 _ZN18CHBSerializationIDD1Ev=0x0807c94c idOfCHBMOSTMessage=0x09a6b804 typeOfCHBMOSTMessage=0x09a6b810 */
#include "CHBEventType.h"

extern const char nameOfCHBMOSTMessage[] __asm__("s_093d73b0");
CHBEventCreator createCHBMOSTMessage __asm__("FUN_0808d008");

CHBEventType typeOfCHBMOSTMessage(nameOfCHBMOSTMessage);
CHBSerializationID idOfCHBMOSTMessage(nameOfCHBMOSTMessage, createCHBMOSTMessage);
