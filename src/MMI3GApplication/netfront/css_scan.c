/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct vtab { int p[4]; int *(*prop)(); int (**set)(); unsigned fl; };
struct css { struct vtab *vt; struct { char p[0x28]; int ***doc; } *view; char p[0x3f4]; unsigned opt; int x400; int base; unsigned char *cur; int left; int cs; int x414; int err; int p7[2]; unsigned a:9, nowide:1, noalt:1; };
struct str { const char *p; int n; };
struct val { char k, type, sub, y; int v; };
struct name { int p[2]; short id; };
struct imp { int a; int b; int at; int p[2]; int e; };

extern int FUN_08af46e4();
extern int FUN_08c05dd8();
extern int FUN_08c06150();
extern int FUN_08c0684c();
extern int FUN_08c064f4();
extern int FUN_08ba0414();
extern int FUN_08c06044();
extern int FUN_08b94198();
extern int FUN_08b93e48();
extern int stringEqualNoCase() __asm__("FUN_08a68d70");
extern int FUN_08c06384();
extern int FUN_08c056c8();
extern int FUN_08a529c8();
extern int FUN_08ba0790();
extern int FUN_08aee820();
extern int FUN_08b218a8();
extern void memFree() __asm__("FUN_08b03e10");
extern const char d_0977f504[], s_09783433[] __asm__("s_09783433"), d_0977f378[], d_0977f348[], *FUN_08b93d68();
extern const unsigned d_097784b8[];
int cssScan() __asm__("FUN_08a76014");
int cssColorPart() __asm__("FUN_08a761f4");
int cssParseColor() __asm__("FUN_08a762bc");
int cssNextChar() __asm__("FUN_08a76478");
void cssSkipStatement() __asm__("FUN_08a76774");
int cssSkipCharset() __asm__("FUN_08a767ec");
int cssMediaList() __asm__("FUN_08a76884");
int cssImport() __asm__("FUN_08a769c0");

int cssScan(struct css *c, int op, int *out, int ch, int mask)
{
	int seen = 0;
	int t, n;
	char buf[24];
again:
	if (c->left <= 0) return seen;
	{
		if (c->left > 1 && c->cur[0] == '/' && c->cur[1] == '*') {
			c->cur += 2;
			c->left -= 2;
star:
			while (c->left > 0 && *c->cur != '*') { c->cur++; c->left--; }
			c->cur++;
			c->left--;
			if (c->left > 0) {
				if (*c->cur != '/') goto star;
				c->cur++; c->left--;
			}
			goto again;
		}
		t = *c->cur;
		switch (op) {
		case 2: *out = t; return 1;
		case 0: return t;
		case 4:
			if (d_097784b8[t] & 0x20) { c->cur++; c->left--; goto again; }
			if (t == ch && !seen) { c->cur++; c->left--; seen = 1; goto again; }
			return seen;
		case 3:
			if (d_097784b8[t] & 0x20) { c->cur++; c->left--; goto again; }
			return t == ch;
		case 5:
			if (d_097784b8[t] & mask) { c->cur++; c->left--; goto again; }
			return 1;
		case 6:
			n = FUN_08af46e4(buf, c->cur, c->left, c->cs);
			if (n == 1 || n < 0) {
				if (t == '\\') { c->cur += 2; c->left -= 2; goto again; }
				if (d_097784b8[t] & mask) return 1;
				c->cur++;
				c->left--;
			} else { c->cur += n; c->left -= n; }
			goto again;
		case 1: return 1;
		}
		return 0;
	}
}

int cssColorPart(struct css *c)
{
	int r, f, i, kind; char unit[4];
	cssScan(c, 5, 0, 0, 0x20);
	r = 0;
	if (FUN_08c064f4(c, &kind, &i, &f, unit)) {
		if (kind == 5) {
			if (f > 0) { r = 255; if (f < 100000) r = FUN_08ba0414(r, f, 100000); }
		} else if (kind == 2 || kind == 4) {
			r = i;
			if (r <= 0) r = 0; else if (r > 254) r = 255;
		}
		cssScan(c, 5, 0, 0, 0x20);
	}
	return r;
}

int cssParseColor(struct css *c, struct str *s, struct val *v)
{
	struct name *n;
	if (s->n) {
	if (cssScan(c, 0, 0, 0, 0) == '(' && FUN_08b93d68(s->p, s->n) == d_0977f504) {
		int rgb[3], i;
		c->cur++;
		c->left--;
		rgb[0] = cssColorPart(c);
		for (i = 1; i < 3; i++) {
			cssScan(c, 4, 0, ',', 0);
			rgb[i] = cssColorPart(c);
		}
		if (!cssScan(c, 4, 0, ')', 0)) c->err |= 1;
		v->type = 6;
		v->sub = 5;
		v->v = rgb[0] << 16 | rgb[1] << 8 | rgb[2];
		return 1;
	}
	if ((n = (struct name *)FUN_08b94198(s->p, s->n))) {
		v->type = 6;
		v->sub = 1;
		v->v = n->id;
		return 1;
	}
	if (!(c->vt->fl & 4) && (n = (struct name *)FUN_08b93e48(s->p, s->n))) {
		v->type = 6;
		v->sub = 2;
		v->v = n->id;
		return 1;
	}
	if (stringEqualNoCase(s->p, s->n, s_09783433, 11)) {
		v->type = 6;
		v->v = 0xff000000;
		v->sub = 3;
		return 1;
	}
	if ((c->opt & 0x20) && FUN_08c06044(c, 1, s, v)) return 1;
	} else if (FUN_08c06044(c, 0, 0, v)) return 1;
	return 0;
}

int cssNextChar(struct css *c, int skip, int *out)
{
	char buf[24]; struct str tok; int pad;
	int n, r;
	while ((r = cssScan(c, 1, 0, 0, 0))) {
		if (skip) {
			if (FUN_08c05dd8(c, &tok) || FUN_08c06150(c, &tok)) continue;
			if (!(r = cssScan(c, 1, 0, 0, 0))) break;
		}
		n = FUN_08af46e4(buf, c->cur, c->left, c->cs);
		if (n > 1) { c->cur += n; c->left -= n; }
		else if (*c->cur == '\\') { c->cur += 2; c->left -= 2; }
		else { *out = *c->cur; return 1; }
	}
	return r;
}

void cssSkipStatement(struct css *c)
{
	int depth = 0, ch;
	for (;;) {
		if (!cssNextChar(c, 1, &ch)) { c->err |= 1; return; }
		c->cur++;
		c->left--;
		if (ch == ';') { if (!depth) return; }
		else if (ch == '{') depth++;
		else if (ch == '}') { if (depth > 0) { depth--; if (!depth) return; } }
	}
}

int cssSkipCharset(struct css *c)
{
	struct str tok;
	int pad;
	if (!FUN_08c0684c(c, d_0977f378)) return 0;
	cssScan(c, 5, 0, 0, 0x20);
	if (!FUN_08c05dd8(c, &tok)) cssSkipStatement(c);
	else if (!cssScan(c, 4, 0, ';', 0)) c->err |= 1;
	return 1;
}

int cssMediaList(struct css *c, int end, int *out)
{
	unsigned m = 0;
	int ok = 1, ch;
	struct name *n;
	unsigned char *p;
	for (;;) {
		cssScan(c, 5, 0, 0, 0x20);
		if (!cssScan(c, 1, 0, 0, 0)) break;
		p = c->cur;
		n = (struct name *)FUN_08c06384(c, 10);
		if (c->cur == p) { c->err |= 1; ok = 0; }
		else if (n) {
			if (cssScan(c, 4, 0, ',', 0)) { m |= 1 << n->id; continue; }
			if (cssScan(c, 3, 0, end, 0)) { m |= 1 << n->id; break; }
		}
		for (;;) {
			if (!cssNextChar(c, 1, &ch)) { c->err |= 1; goto fail; }
			if (ch == end) goto done;
			c->cur++;
			c->left--;
			if (ch == ',') break;
		}
	}
done:
	if (!ok) {
fail:
		return 0;
	}
	*out = m;
	return 1;
}

int cssImport(struct css *c, int ok, struct imp *im)
{
	struct str tok; int m; char *u; int ul; int url; int x; int y, r, fr, got;
	if (!FUN_08c0684c(c, d_0977f348)) return 0;
	cssScan(c, 5, 0, 0, 0x20);
	if (FUN_08c05dd8(c, &tok) || FUN_08c06150(c, &tok)) {
	cssScan(c, 5, 0, 0, 0x20);
	if (cssScan(c, 3, 0, ';', 0)) { m = 1; got = 1; } else got = cssMediaList(c, ';', &m);
	if (ok && im && got) {
		fr = FUN_08c056c8(&tok, c->cs, &u, &ul);
		r = FUN_08ba0790(c->base, u, ul, c->cs, FUN_08a529c8(c->view->doc, 0), (int)**c->view->doc + 0x3c, &url, &x);
		if (fr) memFree(u);
		if (!r) {
			FUN_08b218a8(c->view, tok.p - (char *)im->at, im->a, url, m, im->e, &y);
			FUN_08aee820(url, -1);
		}
	}
	if (!cssScan(c, 4, 0, ';', 0)) c->err |= 1;
	} else cssSkipStatement(c);
	return 1;
}
