/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; struct owner *owner; struct win *win; unsigned fl; int p24; struct doc *doc; int p4[3]; int root; int list; int p40[7]; int handlers; };
struct win { char p[0x600]; int c600, c604, c608, c60c; };
struct hist { int shown, prev; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { char p[0xb98]; struct { int p[6]; int url; } *w; char pb[0x92c]; struct tree tree; char p2[0x224]; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct conf { char p[0x4c]; int fl; };
struct owner { int a; struct sheets *s; };
struct sheets { char p[0x24]; int fl; struct conf *conf; char p2[0x54]; struct pool pool; };
struct bitin { int f4, f8, fc, bits, width, mask, f1c, f20; };
struct lzw { short next[0x1000]; short ch[0x1000]; int code; struct bitin b; int clear, eoi, last; int n, m; };

extern int FUN_08a68268();
int lzwReset() __asm__("FUN_08a8049c");

int lzwReset(struct lzw *z, int bits)
{
	short i, n, *c;
	struct bitin *b;
	z->b.f4 = 0;
	if (bits > 11) return 0;
	z->clear = 1 << bits;
	z->eoi = z->clear + 1;
	z->last = -1;
	b = &z->b;
	b->f8 = 0; b->fc = 0;
	b->bits = bits; b->width = bits + 1; b->mask = (1 << b->width) - 1;
	b->f1c = 0; b->f20 = 0;
	FUN_08a68268(z->next, 0xff, sizeof z->next);
	c = z->ch;
	n = 0x1000; i = 0;
	do { n--; *c = i; i++; c++; } while (n);
	z->n = 0; z->m = 0;
	z->code = z->eoi + 1;
	return 1;
}
