/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct cell { int p[4]; int ready; };
struct isrc { char p[0x80]; int color; };
struct arr { struct isrc *src; int n1; int n; int cur; int w, h; int p18[3]; struct cell first; };

extern int *handleLock() __asm__("FUN_08b03e80");
extern int FUN_08ba2100();
extern void handleUnlock() __asm__("FUN_08b03ea8");
extern void FUN_08ba1f9c();
extern void FUN_08ba1fc0();
extern void FUN_08ba206a();
extern void FUN_08ba20e8();
int imageOpenFrame() __asm__("FUN_08a7bce0");

int imageOpenFrame(int h, int a, int w, int ht)
{
	struct arr *r = (struct arr *)handleLock(h);
	struct cell *c = &r->first;
	if (!r->n || !c->ready) {
		FUN_08ba1f9c(c, r->src->color);
		FUN_08ba1fc0(c, a);
		FUN_08ba206a(c, w, ht);
		if (FUN_08ba2100(c)) {
			r->w = w;
			r->h = ht;
			if (!r->n) r->n = 1;
			handleUnlock(h);
			return 1;
		}
		FUN_08ba20e8(c);
	}
	handleUnlock(h);
	return 0;
}
