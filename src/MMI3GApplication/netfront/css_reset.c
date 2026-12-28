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
struct at { int pos, line; };
struct css { char *src; int a; int range[2]; char lex[0x3f0]; int buf; int f404; struct at at; int f410, f414; int fl; int f41c, f420, f424; };

extern int FUN_08049910();
extern void bufferUnlock() __asm__("FUN_08b03f30");
extern void bufferFree() __asm__("FUN_08b03ec4");
extern void FUN_08c03f90();
extern void cssParse() __asm__("FUN_08a7876c");
void cssReset() __asm__("FUN_08a78a24");

void cssReset(struct css *c)
{
	FUN_08049910(c->range, c->src + 8, 8);
	if (c->buf) { bufferUnlock(c->buf); bufferFree(c->buf); c->buf = 0; }
	c->fl &= ~1;
	c->f404 = 0; c->at.pos = 0; c->at.line = 0; c->f410 = 0; c->f414 = 0; c->f424 = 0; c->f420 = 0; c->f41c = 0;
	FUN_08c03f90(c->lex);
	cssParse(c);
}
