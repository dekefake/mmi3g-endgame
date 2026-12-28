/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct origin { int a; int p[5]; int f18, f1c, f20, f24; };
struct source { struct { struct origin *o; } *s; int p[2]; int fc; int f10; int name, len; };
struct target { int p[4]; int name; int f14; int len; };
struct handle { struct { int p[2]; int f8; } *p; };

extern int *handleLock() __asm__("FUN_08b03e80");
extern int loaderInit() __asm__("FUN_08a70fc8");
extern int FUN_08b8f718();
extern int FUN_08a6d9b0();
extern void handleUnlock() __asm__("FUN_08b03ea8");
extern void loaderFree() __asm__("FUN_08a70c30");
int loaderAttach() __asm__("FUN_08a7125c");

int loaderAttach(struct target *t, int x, struct handle *h)
{
	struct source *s = (struct source *)handleLock(h);
	struct origin *o = s->s->o;
	int f18, len, a, f24, f1c, fc, name, f8, r;
	a = o->a; f18 = o->f18; f1c = o->f1c; f24 = o->f24;
	fc = s->fc; name = s->name; len = s->len; f8 = h->p->f8;
	handleUnlock(h);
	r = loaderInit(t, a, x, f18, f8, f1c, fc, h);
	if (r) return r;
	if (name) {
		t->name = FUN_08b8f718(name);
		t->len = len;
		if (!t->name) goto fail;
	}
	if (f24 && !FUN_08a6d9b0(t, f24)) {
fail:
		loaderFree(t);
		return -6;
	}
	return 0;
}
