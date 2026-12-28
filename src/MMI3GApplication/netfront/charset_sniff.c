/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct doc { char p[0x4a8]; int charsets; int prefs; };
struct det { struct doc **d; int p[2]; int res; int state; int fl; int p6[5]; int type; int x12; int rc; };
struct mem { char *p; };
struct conv { unsigned fl:2; unsigned r:30; int *src; int pos; int (*f3)(); int x4; int (*f5)(); int x6, x7; int arg; int cv; int det; struct mem *out; int olen; int ipos; int back; };
struct hv { int a, b, c, d, e, f; };

extern int streamContentType() __asm__("FUN_08a72014");
extern int FUN_08b058c4();
extern int sniffWanted() __asm__("FUN_08a72ab0");
extern int streamLength() __asm__("FUN_08a71ac8");
extern int streamIsComplete() __asm__("FUN_08a70cd4");
extern int decodePending() __asm__("FUN_08a724fc");
extern int bufferResize() __asm__("FUN_08b04b8c");
extern int memMove() __asm__("FUN_08a681b8");
extern int memCopy() __asm__("FUN_08a6812a");
extern void sniffFinish() __asm__("FUN_08a729d8");
extern struct mem *bufferNew() __asm__("FUN_08b04a80");
void sniffInit() __asm__("FUN_08a72a04");
int sniffAvailable() __asm__("FUN_08a72adc");
int decodeSkip() __asm__("FUN_08a72864");
int *langCharsetSlot() __asm__("FUN_08a72978");
int decodeUnread() __asm__("FUN_08a727c4");

void sniffInit(struct det *d)
{
	int t;
	t = streamContentType(d->res);
	d->type = t;
	d->state = 7;
	if (t == -1 || !FUN_08b058c4(*d->d, t, 1)) sniffFinish(d);
	if (FUN_08b058c4((****(struct doc *****)d->res)->charsets, d->type, 4)) d->fl |= 0x80;
}

int sniffAvailable(struct det *d, int *out)
{
	int want = sniffWanted(d);
	int have = streamLength(d->res);
	int done = streamIsComplete(d->res);
	int n;
	if (want < 0) {
		if (out) *out = have;
		return done;
	}
	n = want;
	if (n > have) n = have;
	if (out) *out = n;
	return done || n == want;
}

int decodeSkip(struct conv *c, int n)
{
	int l;
	char *p;
	c->pos = 0; c->olen = 0; c->ipos = 0; c->back = 0;
	if (decodePending(c)) return 0;
	if (n <= 0) return 1;
		c->back -= n;
		if (c->back < 0) { c->pos -= c->back; c->back = 0; }
		p = c->out->p;
		l = c->olen - n;
		if (l > 0) memMove(p, p + n, l);
		c->olen = l;
		bufferResize(c->out, l);
	return 1;
}

int *langCharsetSlot(struct hv *p, int k)
{
	switch (k) {
	case 3: return &p->a;
	case 2: return &p->b;
	case 5: return &p->c;
	case 10: return &p->d;
	case 15: return &p->e;
	case 12: return &p->f;
	}
	return 0;
}

int decodeUnread(struct conv *c, int s, int n)
{
	char *p; int l;
	if (n <= 0) return 1;
	if (!c->out) {
		c->out = bufferNew(n);
		if (!c->out) goto fail;
		l = 0;
		c->olen = n;
	} else {
		if (!bufferResize(c->out, c->olen + n)) {
fail:
			c->fl |= 3;
			return 0;
		}
		l = c->olen;
		c->olen += n;
	}
	p = c->out->p;
	memMove(p + n, p, l);
	memCopy(p, s, n);
	c->back += n;
	return 1;
}
