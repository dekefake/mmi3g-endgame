/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p2[2]; struct win *win; int p3[2]; struct doc *doc; int p4[3]; int root; };
struct win { char p[0x600]; int focusWidth; };
struct hist { int shown, prev; };
struct doc { char p[0x14c8]; char tree[0x38]; int f1500; char p2[0x224]; int cur; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct item { short type, flags; int id; unsigned fl; int data; int next; };
struct fbits { unsigned lo:10, b10:1, b11:1, b12:1, b13:1, b14:1; };

extern char *poolLock() __asm__("FUN_08b04d18");
extern int hitTest() __asm__("FUN_08a825bc");
int hitTestItem() __asm__("FUN_08a829c0");
int modifierBits() __asm__("FUN_08a82eec");

#define ITEM(p, h) ((struct item *)(poolLock(p, h) + (p)->off))

int hitTestItem(struct pool *p, int h, int a, int b, int c)
{
	if (!h) return 0;
	return hitTest(p, ITEM(p, h), a, b, c);
}

int modifierBits(struct fbits f)
{
	int r = 0;
	if (f.b10) r = 2; else if (f.b11) r = 4;
	if (f.b12) r |= 8;
	if (f.b13) r |= 16;
	if (f.b14) r |= 32;
	return r;
}
