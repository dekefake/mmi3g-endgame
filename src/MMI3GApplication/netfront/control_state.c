/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x1cc]; int node; };
struct doc { struct top *top; int f4; int f8; unsigned fc; char p10[0xb88]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };
struct frame { char p[0x38]; int f38; int f3c; };
struct item { int a; unsigned fl; int f8; int data; int next; int f14; int f18; int f1c; int f20; int f24, f28, f2c, f30; int f34, id, f3c, f40, f44, f48, f4c, f50; int p54[4]; int f64; };
struct sub { char p[0x244]; int on; };
struct app { char p[0x129ec]; struct sub sub; };
struct top { struct app *app; };

extern char *FUN_08b04cc8();
extern void handleUnlock() __asm__("FUN_08b03ea8");
int controlChecked() __asm__("FUN_08a8c0a4");
int controlGetState() __asm__("FUN_08a8c9e4");

#define LOCK(p, h) ((struct item *)(FUN_08b04cc8(p, h, 0) + (p)->off))

#define UNLOCK(p, h) handleUnlock((p)->pages[(h) >> 12 & 0xfffff])

int controlChecked(struct pool *p, int h, int *out, int fl)
{
	int r;
	struct item *i = LOCK(p, h);
	if ((unsigned)i->a <= 10) { if (fl & 2) *out = i->fl >> 6 & 1; else *out = i->fl >> 5 & 1; r = 0; } else r = -1;
	UNLOCK(p, h);
	return r;
}

int controlGetState(struct pool *p, int h, int *kv)
{
	int r;
	struct item *i = LOCK(p, h);
	r = 0;
	switch (*kv) {
	case 8: case 9: kv[1] = i->fl >> 4 & 1; r = 1; break;
	case 11: kv[1] = i->fl >> 3 & 1; r = 1; break;
	case 12: kv[1] = i->f48; r = 1; break;
	}
	UNLOCK(p, h);
	return r;
}
