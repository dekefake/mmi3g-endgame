/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin */

void maneuverApplyStep(void *self, void *a2, void *a3, int n) __asm__("FUN_0828deb4");
void maneuverApplyFinish(void *self, void *a2, void *a3) __asm__("FUN_0828ecb8");
void streetLoadNames(void *self) __asm__("FUN_08296578");

struct SManeuverSub {
	int f0[5];
	unsigned flags;
	unsigned hasBit(unsigned mask) const { return flags & mask; }
};

struct SManeuverChoice {
	char pad[112];
	SManeuverSub sub;
	bool apply(void *a1, void *a2, void *a3, bool isFinal) __asm__("FUN_0828ed98");
};

bool SManeuverChoice::apply(void *a1, void *a2, void *a3, bool isFinal)
{
	if (!isFinal)
		return false;
	if (sub.hasBit(0x400000u))
		return false;
	maneuverApplyStep(this, a2, a3, 20);
	maneuverApplyFinish(this, a2, a3);
	return true;
}

struct SStreetInfo {
	int f0;
	unsigned int flags;
	char pad[244];
	void *names;
	bool isNamed() __asm__("FUN_082968a8");
};

bool SStreetInfo::isNamed()
{
	if (!names)
		streetLoadNames(this);
	return ((flags >> 19) & 1) && names != 0;
}
