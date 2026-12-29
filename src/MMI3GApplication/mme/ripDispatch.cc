/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _Znwj=0x0807e738 _ZN9CRipEventC1EPKii=0x083e82bc */
#include "CHBTrace.h"

void *operator new(unsigned size) throw();

extern CHBTraceInfo d_ripTrace __asm__("d_09cda754");
extern const char s_ripFmt[] __asm__("s_094fc668");

int ripFormatArg(int v) __asm__("FUN_08f7447c");
void ripPostEvent(void *queue, void *ev) __asm__("FUN_083dd82c");

struct CRipEvent {
	CRipEvent(const int *a1, int a2);
	char pad[40];
};

struct CRipDispatcher {
	char pad[232];
	void *queue;
	void dispatch(const int *a1, const int *a2) __asm__("FUN_083df398");
};

void CRipDispatcher::dispatch(const int *a1, const int *a2)
{
	CHBTrace tr(&d_ripTrace);
	tr.info(s_ripFmt, *a1 + 17, ripFormatArg(*a2));
	ripPostEvent(queue, new CRipEvent(a1, *a2));
}
