/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

extern char d_0977d530[] __asm__("d_0977d530");
extern char d_0977d6d8[] __asm__("d_0977d6d8");

struct flaggedObj {
	char pad[252];
	int x0[8];
	unsigned flags;
};

struct deepFlagSub {
	int x0[8];
	unsigned flags;
};

struct deepFlagObj {
	char pad[40600];
	struct deepFlagSub sub;
};

struct charsetPair {
	char pad[572];
	int x0[3];
	void *encA;
	int idA;
	void *encB;
	int idB;
};

struct hookTable {
	char pad[380];
	int f0;
	int fn[7];
	int arg[7];
};

struct engineConfigA {
	char pad[11260];
	int x0[9];
	int f36;
	int f40;
	int f44;
};

struct engineConfigB {
	char pad[11516];
	int x0[2];
	int f8;
	int f12;
};

struct engineConfigC {
	char pad[11452];
	int x0[8];
	int f32;
	int f36;
};

struct keyEntry {
	int f0;
	int f4;
	int f8;
	int f12;
	int f16;
	int len;
	char data[4];
};

struct pairBuf {
	int f0[12];
	void *buf1;
	int pad1;
	int used1;
	int pad2;
	void *buf2;
	int pad3;
	int used2;
};

struct viewRange4 {
	char pad[1980];
	int x0[6];
	int a;
	int b;
	int c;
	int d;
};

struct viewRefreshObj {
	char pad[1856];
	int target;
	char pad2[264];
	int dirty;
};

struct viewListSub {
	int f0[7];
	int item;
};

struct viewListHost {
	char pad[2128];
	struct viewListSub sub;
};

struct viewCallbackPair {
	char pad[1852];
	int x0[6];
	int fn;
	int arg;
};

void scrollGetLimits(void *b, void *a, int *lo, int *hi) __asm__("FUN_08b64dfc");
int scrollGetValue(void *a, void *b) __asm__("FUN_08b5e690");
int slimMemcmp(const void *a, const void *b, int len) __asm__("FUN_08a68090");
void memFree(void *p) __asm__("FUN_08b03e10");
void viewQueryRect(int target, int *rect, int arg) __asm__("FUN_08bb94a4");
void viewInvalidateRect(int target, int *rect) __asm__("FUN_08bbaad0");
void viewListApply(struct viewListSub *sub, int item, int arg) __asm__("FUN_08a6b7c8");
void viewGetBounds(void *view, int *rect) __asm__("FUN_08bb9cb8");
int rectContains(int *rect, int x, int y) __asm__("FUN_08aeec14");

static inline void setSubFlag4(struct deepFlagSub *sub)
{
	sub->flags |= 4;
}

static inline int dispatchViewList(struct viewListSub *sub, int arg)
{
	if (!sub->item)
		return 0;
	if (arg)
		viewListApply(sub, sub->item, arg);
	return 1;
}

void scriptMarkDirty(struct flaggedObj *s) __asm__("FUN_08b3d4d4");
void scriptMarkDirty(struct flaggedObj *s)
{
	s->flags |= 1;
}

void pageMarkDirty(struct deepFlagObj *s) __asm__("FUN_08b488ac");
void pageMarkDirty(struct deepFlagObj *s)
{
	setSubFlag4(&s->sub);
}

void charsetSetDefaults(struct charsetPair *s) __asm__("FUN_08b51ac8");
void charsetSetDefaults(struct charsetPair *s)
{
	s->encA = d_0977d6d8;
	s->idA = 106;
	s->encB = d_0977d530;
	s->idB = 106;
}

int scrollClampValue(void *a, void *b) __asm__("FUN_08b64eec");
int scrollClampValue(void *a, void *b)
{
	int lo, hi, v;
	scrollGetLimits(b, a, &lo, &hi);
	v = scrollGetValue(a, b);
	if (v < lo)
		v = lo;
	if (v > hi)
		v = hi;
	return v;
}

void hookSet0(struct hookTable *t, int fn, int arg) __asm__("FUN_08b823d4");
void hookSet0(struct hookTable *t, int fn, int arg)
{
	t->fn[0] = fn;
	t->arg[0] = arg;
}

void hookSet1(struct hookTable *t, int fn, int arg) __asm__("FUN_08b823ee");
void hookSet1(struct hookTable *t, int fn, int arg)
{
	t->fn[1] = fn;
	t->arg[1] = arg;
}

void hookSet4(struct hookTable *t, int fn, int arg) __asm__("FUN_08b82408");
void hookSet4(struct hookTable *t, int fn, int arg)
{
	t->fn[4] = fn;
	t->arg[4] = arg;
}

void engineSetConfigA(struct engineConfigA *c, int a, int b, int d) __asm__("FUN_08b8b1a4");
void engineSetConfigA(struct engineConfigA *c, int a, int b, int d)
{
	c->f36 = a;
	c->f44 = b;
	c->f40 = d;
}

void engineSetConfigB(struct engineConfigB *c, int a, int b) __asm__("FUN_08b8b1dc");
void engineSetConfigB(struct engineConfigB *c, int a, int b)
{
	c->f8 = a;
	c->f12 = b;
}

int engineSetConfigC(struct engineConfigC *c, int a, int b) __asm__("FUN_08b8cbf8");
int engineSetConfigC(struct engineConfigC *c, int a, int b)
{
	c->f32 = a;
	c->f36 = b;
	return 1;
}

int keyEntryEqual(void *unused, struct keyEntry *a, struct keyEntry *b) __asm__("FUN_08b90cc0");
int keyEntryEqual(void *unused, struct keyEntry *a, struct keyEntry *b)
{
	return a->f12 == b->f12 && a->f16 == b->f16 && a->f8 == b->f8 && slimMemcmp(a->data, b->data, a->len) == 0;
}

void styleMarkDirtyA(struct flaggedObj *s) __asm__("FUN_08b99058");
void styleMarkDirtyA(struct flaggedObj *s)
{
	s->flags |= 1;
}

void styleMarkDirtyB(struct flaggedObj *s) __asm__("FUN_08b9a624");
void styleMarkDirtyB(struct flaggedObj *s)
{
	s->flags |= 1;
}

void pairBufRelease(struct pairBuf *b) __asm__("FUN_08b9e504");
void pairBufRelease(struct pairBuf *b)
{
	if (b->used1)
		memFree(b->buf1);
	if (b->used2)
		memFree(b->buf2);
}

void viewSetRange4(struct viewRange4 *v, int a, int b, int c, int d) __asm__("FUN_08bb27f8");
void viewSetRange4(struct viewRange4 *v, int a, int b, int c, int d)
{
	v->a = a;
	v->b = b;
	v->c = c;
	v->d = d;
}

void viewRefresh(struct viewRefreshObj *v) __asm__("FUN_08bb3618");
void viewRefresh(struct viewRefreshObj *v)
{
	int r[4];
	int target;
	v->dirty = 0;
	target = v->target;
	viewQueryRect(target, r, target);
	viewInvalidateRect(target, r);
}

int viewDispatchList(struct viewListHost *v, int arg) __asm__("FUN_08bb37c0");
int viewDispatchList(struct viewListHost *v, int arg)
{
	return dispatchViewList(&v->sub, arg);
}

int viewHitTest(void *view, int x, int y) __asm__("FUN_08bba470");
int viewHitTest(void *view, int x, int y)
{
	int r[4];
	viewGetBounds(view, r);
	return rectContains(r, x, y);
}

void viewSetCallbackPair(struct viewCallbackPair *v, int fn, int arg) __asm__("FUN_08bbb4a4");
void viewSetCallbackPair(struct viewCallbackPair *v, int fn, int arg)
{
	v->fn = fn;
	v->arg = arg;
}

void viewGetSize(void *view, int *w, int *h) __asm__("FUN_08c34918");
void viewGetSize(void *view, int *w, int *h)
{
	int r[4];
	viewGetBounds(view, r);
	*w = r[2];
	*h = r[3];
}
