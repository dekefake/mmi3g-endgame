/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct at { int pos, left; };
struct csrc { int p[2]; int range[2]; int q[2]; unsigned fl; };
struct css { struct csrc *src; int a; int range[2]; char lex[0x3f0]; int buf; int f404; struct at at; int f410, f414; unsigned fl; int f41c, f420, f424; };
struct lenv { char x, kind; int p; };
struct len { int a; struct lenv v; int r[4]; };
struct side { int *p; int x; short flags, y; int r[2]; };
struct prop { int p[15]; };

extern int cssScan() __asm__("FUN_08a76014");
extern int FUN_08aee820();
extern int FUN_08c059a8();
extern int cssSkipImportant() __asm__("FUN_08a76c84");
extern int cssStoreSide() __asm__("FUN_08a792d8");
extern int cssMatchKeyword() __asm__("FUN_08a79630");
extern int cssParseColor() __asm__("FUN_08a78df0");
extern int cssParseFour() __asm__("FUN_08a797e0");
extern int cssParseLength() __asm__("FUN_08a76cc8");
extern int FUN_08c05dd8();
extern void FUN_08c03af0();
extern void FUN_08c03ab4();
extern void FUN_08c03a70();
extern unsigned d_097784b8[];
extern struct prop d_0977f6b8[];
extern struct prop d_0977f7a8;
int cssParseColorLength() __asm__("FUN_08a7956c");
int cssSetSide() __asm__("FUN_08a796bc");
int cssParseBorderColor() __asm__("FUN_08a79c88");
int cssParseBorderWidths() __asm__("FUN_08a7a544");
int cssParseUrlProperty() __asm__("FUN_08a7b404");

int cssParseColorLength(struct css *c, struct len *l)
{
	struct at s;
	int t; struct lenv *v = &l->v;
	s = c->at;
	s.left = 0;
	while (cssScan(c, 2, &t, 0, 0) && !(d_097784b8[t] >> 19 & 1)) { c->at.pos++; c->at.left--; }
	s.left = c->at.pos - s.pos;
	if (!s.left) return 0;
	if (v->kind == 7 && v->p) FUN_08aee820(v->p, -1);
	v->p = FUN_08c059a8(c, &s);
	if (v->p) return 1; return 0;
}

int cssSetSide(struct css *c, int n, struct side *s, struct len *l, int out)
{
	int i, imp = 0, ok;
	cssScan(c, 5, 0, 0, 32);
	if (cssSkipImportant(c)) imp = 1;
	for (i = 0, ok = 1; i < n; i++) {
		if (imp) FUN_08c03af0(s + i, c->f414);
		ok = ok && cssStoreSide(c, s + i, l + i, out);
	}
	return ok;
}

int cssParseBorderColor(struct css *c, int k, int out)
{
	struct side s;
	struct len l;
	FUN_08c03ab4(&s, &d_0977f7a8);
	FUN_08c03a70(&l, &s);
	if (!cssMatchKeyword(c, &l, 4, 0) && !cssParseColor(c, &l)) { c->fl |= 1; return 0; }
	s.flags &= ~2;
	return cssSetSide(c, 1, &s, &l, out);
}

int cssParseBorderWidths(struct css *c, int *k, int out)
{
	struct side s[4];
	struct len l[4];
	int i, n;
	for (i = 0; i < 4; i++) {
		FUN_08c03ab4(s + i, d_0977f6b8 + k[i]);
		FUN_08c03a70(l + i, s + i);
		s[i].flags &= ~2;
	}
	n = cssParseFour(c, l, k, cssParseLength);
	if (!n) return 0;
	return cssSetSide(c, n, s, l, out);
}

int cssParseUrlProperty(struct css *c, int k, int out)
{
	struct side s;
	struct len l;
	struct at t;
	FUN_08c03ab4(&s, d_0977f6b8 + k);
	FUN_08c03a70(&l, &s);
	if (FUN_08c05dd8(c, &t)) {
		l.v.p = FUN_08c059a8(c, &t);
		if (!l.v.p) return 0;
		l.v.kind = 7;
	}
	s.flags &= ~2;
	return cssSetSide(c, 1, &s, &l, out);
}
