/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct sheet { int a, b; short dpi, em, ex, z; int owner; int f14, f18, f1c; int f20, f24, f28, f2c, f30; int f34[15]; int f70; int (*allow)(); int f78, f7c, f80; };
struct at { int pos, left; };
struct csrc { int p[2]; int range[2]; int q[2]; unsigned fl; };
struct css { struct csrc *src; int a; int range[2]; char lex[0x3f0]; int buf; int f404; struct at at; int f410, f414; unsigned fl; int f41c, f420, f424; };
struct medium { int p[3]; int mask; };

extern int FUN_08a68268();
extern int FUN_08049910();
extern int FUN_08c03b48();
extern int cssParse() __asm__("FUN_08a7876c");
extern int cssSelectorAllowed() __asm__("FUN_08a78628");
extern void cssEnvReset() __asm__("FUN_08a7ba58");
extern void cssUseViewport() __asm__("FUN_08a788e4");
extern void FUN_08c03df0();
extern struct medium d_0977f5ac;
extern struct medium d_0977f5bc;
extern struct medium d_0977f5cc;
extern struct medium d_0977f5dc;
extern struct medium d_0977f5ec;
extern struct medium d_0977f5fc;
extern struct medium d_0977f60c;
extern struct medium d_0977f61c;
extern struct medium d_0977f62c;
extern struct medium d_0977f63c;
void cssEnvInit() __asm__("FUN_08a786c0");
int cssParserInit() __asm__("FUN_08a78924");
int cssMediaMask() __asm__("FUN_08a78b40");

void cssEnvInit(struct sheet *s, int owner)
{
	int i, z = 0;
	s->dpi = 96; s->em = 6; s->ex = 4; s->z = 2;
	s->f20 = 45; s->f24 = 2; s->f28 = 1; s->f2c = 1;
	s->a = z; s->b = z;
	s->owner = owner;
	s->f18 = z; s->f1c = z; s->f30 = z;
	for (i = z; i < 15; i++) s->f34[i] = z;
	s->f70 = z; s->allow = cssSelectorAllowed; s->f78 = z; s->f7c = z; s->f80 = z;
	cssEnvReset(s);
}

int cssParserInit(struct css *c, struct csrc *src, int a)
{
	FUN_08a68268(c, 0, sizeof *c);
	c->a = a;
	c->src = src;
	c->fl = 0;
	c->f41c = 0;
	FUN_08049910(c->range, src->range, 8);
	c->buf = 0;
	cssUseViewport(c, !(src->fl >> 1 & 1));
	if (!FUN_08c03b48(c->lex, c, c->fl >> 1 & 1)) return 0;
	if (cssParse(c)) return 1;
	FUN_08c03df0(c->lex);
	return 0;
}

int cssMediaMask(int x, unsigned m)
{
	int r = 0;
	if (m & 1) r = d_0977f5ac.mask;
	if (m & 2) r |= d_0977f5bc.mask;
	if (m & 4) r |= d_0977f5cc.mask;
	if (m & 8) r |= d_0977f5dc.mask;
	if (m & 16) r |= d_0977f5ec.mask;
	if (m & 32) r |= d_0977f5fc.mask;
	if (m & 64) r |= d_0977f60c.mask;
	if (m & 128) r |= d_0977f61c.mask;
	if (m >> 8 & 1) r |= d_0977f62c.mask;
	if (m >> 9 & 1) r |= d_0977f63c.mask;
	return r;
}
