/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN14SStringRecord6C1ERKS_=0x083b9abc _ZN14SStringRecord8C1ERKS_=0x083b9f2c _ZN14SStringRecord5C1ERKS_=0x0870a09c */
#include "CHBString.h"

struct SStringRecord6 {
	int f0, f1, f2;
	CHBString text;
	int f4, f5;
	SStringRecord6(const SStringRecord6 &o);
};
SStringRecord6::SStringRecord6(const SStringRecord6 &o)
	: f0(o.f0), f1(o.f1), f2(o.f2), text(o.text), f4(o.f4), f5(o.f5)
{
}

struct SStringRecord8 {
	int f0, f1, f2, f3;
	CHBString text;
	int f5, f6, f7;
	SStringRecord8(const SStringRecord8 &o);
};
SStringRecord8::SStringRecord8(const SStringRecord8 &o)
	: f0(o.f0), f1(o.f1), f2(o.f2), f3(o.f3), text(o.text), f5(o.f5), f6(o.f6), f7(o.f7)
{
}

struct SStringRecord5 {
	int f0, f1, f2;
	CHBString text;
	int f4;
	SStringRecord5(const SStringRecord5 &o);
};
SStringRecord5::SStringRecord5(const SStringRecord5 &o)
	: f0(o.f0), f1(o.f1), f2(o.f2), text(o.text), f4(o.f4)
{
}
