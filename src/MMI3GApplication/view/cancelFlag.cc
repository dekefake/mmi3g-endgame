/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern CHBTraceInfo d_cancelTrace __asm__("d_09d89fd4");
extern const char s_cancelFmt[] __asm__("s_09a0a728");

struct CCancelState {
	char pad[5132];
	int cancelled;
	bool checkCancel(unsigned int flags) __asm__("FUN_092f6528");
};

bool CCancelState::checkCancel(unsigned int flags)
{
	CHBTrace tr(&d_cancelTrace);
	bool on = (flags >> 2) & 1;
	if (on)
		cancelled = 1;
	tr.info(s_cancelFmt, on);
	return on;
}
