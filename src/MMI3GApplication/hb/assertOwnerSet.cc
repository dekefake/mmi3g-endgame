/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertWarn(int line, const char *file) __asm__("FUN_08084d14");

struct SOwnerSlot {
	int vtbl;
	void *owner;
	void set(void *p, int line, const char *file)
	{
		if (owner && p != owner)
			hbAssertWarn(line, file);
		else
			owner = p;
	}
};

extern const char s_ownerFile0[] __asm__("s_093e5230");
extern const char s_ownerFile1[] __asm__("s_09490d08");
extern const char s_ownerFile2[] __asm__("s_094f8f88");
extern const char s_ownerFile3[] __asm__("s_095785f4");
extern const char s_ownerFile4[] __asm__("s_096b0b0c");
extern const char s_ownerFile5[] __asm__("s_099e3d98");
extern const char s_ownerFile6[] __asm__("s_099e46b0");
extern const char s_ownerFile7[] __asm__("s_099e5248");
extern const char s_ownerFile8[] __asm__("s_099e6124");

void ownerSet0(SOwnerSlot *s, void *p) __asm__("FUN_080e5714");
void ownerSet0(SOwnerSlot *s, void *p) { s->set(p, 282, s_ownerFile0); }

void ownerSet1(SOwnerSlot *s, void *p) __asm__("FUN_0834d9e0");
void ownerSet1(SOwnerSlot *s, void *p) { s->set(p, 293, s_ownerFile1); }

void ownerSet2(SOwnerSlot *s, void *p) __asm__("FUN_083d47c8");
void ownerSet2(SOwnerSlot *s, void *p) { s->set(p, 148, s_ownerFile2); }

void ownerSet3(SOwnerSlot *s, void *p) __asm__("FUN_085a1d64");
void ownerSet3(SOwnerSlot *s, void *p) { s->set(p, 149, s_ownerFile3); }

void ownerSet4(SOwnerSlot *s, void *p) __asm__("FUN_088ebc74");
void ownerSet4(SOwnerSlot *s, void *p) { s->set(p, 351, s_ownerFile4); }

void ownerSet5(SOwnerSlot *s, void *p) __asm__("FUN_09218318");
void ownerSet5(SOwnerSlot *s, void *p) { s->set(p, 197, s_ownerFile5); }

void ownerSet6(SOwnerSlot *s, void *p) __asm__("FUN_0921a7a8");
void ownerSet6(SOwnerSlot *s, void *p) { s->set(p, 218, s_ownerFile6); }

void ownerSet7(SOwnerSlot *s, void *p) __asm__("FUN_0921d4f4");
void ownerSet7(SOwnerSlot *s, void *p) { s->set(p, 293, s_ownerFile7); }

void ownerSet8(SOwnerSlot *s, void *p) __asm__("FUN_09221a60");
void ownerSet8(SOwnerSlot *s, void *p) { s->set(p, 314, s_ownerFile8); }
