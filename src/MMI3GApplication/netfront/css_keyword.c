/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; struct owner *owner; struct win *win; unsigned fl; int p24; struct doc *doc; int p4[3]; int root; int list; int p40[7]; int handlers; };
struct win { char p[0x600]; int c600, c604, c608, c60c; };
struct hist { int shown, prev; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { char p[0xb98]; struct { int p[6]; int url; } *w; char pb[0x92c]; struct tree tree; char p2[0x224]; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct token { int name; int p[3]; int val; };
struct prop { int p[15]; };
struct conf { char p[0x4c]; int fl; };
struct owner { int a; struct sheets *s; };
struct sheets { char p[0x24]; int fl; struct conf *conf; char p2[0x54]; struct pool pool; };
struct at { int pos, line; };
struct css { char *src; int a; int range[2]; char lex[0x3f0]; int buf; int f404; struct at at; int f410, f414; int fl; int f41c, f420, f424; };
struct len { char c[7]; char kind; char d[20]; };
struct side { int *p; int x; short flags, y; int r[2]; };

extern int FUN_08c05ecc();
extern int FUN_08a68db8();
extern int cssParseColorLength() __asm__("FUN_08a7956c");
extern int cssSetSide() __asm__("FUN_08a796bc");
extern int cssParseLength() __asm__("FUN_08a76cc8");
extern void FUN_08c03ab4();
extern void FUN_08c03a70();
extern struct token d_09781d60[];
extern char s_097830c0[];
extern struct prop d_0977f6b8[];
int cssMatchKeyword() __asm__("FUN_08a79630");
int cssParseBorderWidth() __asm__("FUN_08a79e14");
int cssParseBoxLength() __asm__("FUN_08a799a4");

int cssMatchKeyword(struct css *c, struct len *l, int n, int k)
{
	struct at a = c->at;
	int t[2];
	if (!FUN_08c05ecc(c, t)) return 0;
	if (FUN_08a68db8(t[0], t[1], s_097830c0 + d_09781d60[k].name)) {
		if (l) l->kind = d_09781d60[k].val;
		return 1;
	}
	c->at = a;
	return 0;
}

int cssParseBorderWidth(struct css *c, int k, int out)
{
	struct side s;
	struct len l;
	FUN_08c03ab4(&s, d_0977f6b8 + k);
	FUN_08c03a70(&l, &s);
	if (!cssMatchKeyword(c, &l, 20, 0) && !cssParseColorLength(c, &l)) return 0;
	s.flags &= ~2;
	return cssSetSide(c, 1, &s, &l, out);
}

int cssParseBoxLength(struct css *c, int k, int out)
{
	struct side s;
	struct len l;
	FUN_08c03ab4(&s, d_0977f6b8 + k);
	FUN_08c03a70(&l, &s);
	if (!cssParseLength(c, &l, k, 0)) return 0;
	s.flags &= ~2;
	return cssSetSide(c, 1, &s, &l, out);
}
