/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct conv { unsigned fl:2; unsigned r:30; int src; int pos; int (*f3)(); void (*f4)(); int (*f5)(); int (*f6)(); int (*f7)(); int arg; int cv; int x10; int out; int olen; int ipos; };

extern int streamIsComplete() __asm__("FUN_08a70cd4");
extern int handleNew() __asm__("FUN_08b04a9c");
extern int handleLock() __asm__("FUN_08b03e80");
extern int FUN_08a6f054();
extern int FUN_08aeea40();
extern int FUN_08b06acc();
extern void handleUnlock() __asm__("FUN_08b03ea8");
extern void FUN_08a72050();
int readerStatus() __asm__("FUN_08a72340");
void readerClose() __asm__("FUN_08a723b0");
int readerStart() __asm__("FUN_08a723ca");
int readerFinish() __asm__("FUN_08a723e6");
int streamClone() __asm__("FUN_08a720bc");

int readerStatus(struct conv *c)
{
	int f, t;
	if (!c->f5) return 1;
	f = *(int *)c;
	if (f & 1) return f & 3;
	t = ((int *)***(int ****)c->src)[2];
	if (!(t & 8)) {
	if (streamIsComplete(c->src)) *(int *)c = f | (t & 3);
	return *(int *)c & 3;
	}
	return c->f3(c);
}

int streamClone(int u, int **h, int *out)
{
	int ok = 1;
	int *d, *s, x, q, id;
	*out = handleNew(24);
	if (!*out) return -6;
	d = (int *)handleLock(*out);
	s = *h;
	x = s[0];
	FUN_08a6f054(x);
	d[0] = x;
	d[1] = s[1];
	d[3] = s[3];
	id = s[2];
	d[4] = s[4];
	q = s[9];
	if (id) { d[2] = FUN_08aeea40(id); ok = d[2] != 0; }
	if (q) d[5] = FUN_08b06acc(q);
	handleUnlock(*out);
	if (!ok) { FUN_08a72050(*out); *out = 0; return -6; }
	return 0;
}

void readerClose(struct conv *c)
{
	if (c->f4) c->f4(c);
}

int readerStart(struct conv *c)
{
	return c->f6 ? c->f6(c) : 1;
}

int readerFinish(struct conv *c)
{
	return c->f7 ? c->f7(c) : 1;
}
