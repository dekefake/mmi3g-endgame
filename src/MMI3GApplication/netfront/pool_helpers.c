/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct cacheStore {
	char pad[3408];
	char table[4];
};

struct slimCallbackPair {
	char pad[16060];
	int x0[11];
	int cb0;
	int arg0;
	int cb1;
	int arg1;
};

struct cssEnvObj {
	char pad[16];
	char inner[1008];
	int handle;
};

struct pngReaderObj {
	char pad[188];
	int done;
};

struct domAttrSub {
	int f0;
	int ctx;
};

struct domAttrObj {
	char pad[188];
	struct domAttrSub sub;
};

struct uriParser {
	int f0;
	int input;
};

struct pageViewRange {
	char pad[572];
	int x0[6];
	int x;
	int y;
	int z;
};

void cacheRemoveEntry(char *table, int entry) __asm__("FUN_08a5bf0c");
int cacheFindEntry(char *table, int key, int flags) __asm__("FUN_08a5bf4c");
int *poolDerefNode(void *heap, int item) __asm__("FUN_08b04d18");
void handleFree(int h) __asm__("FUN_08b03ec4");
void strHandleUnlock(int h) __asm__("FUN_08b03f30");
void cssEnvCloseInner(char *inner) __asm__("FUN_08c03df0");
void *handleLock(int h) __asm__("FUN_08b03e80");
void handleUnlock(int h) __asm__("FUN_08b03ea8");
int domAttrStep() __asm__("FUN_08a95730");
void uriInitState(struct uriParser *p, int *state) __asm__("FUN_08af4184");
int uriParseInput(int *state, int input, int a, int b, int flags) __asm__("FUN_08af3f88");

void cacheDropKey(struct cacheStore *s, int key) __asm__("FUN_08a5ce38");
void cacheDropKey(struct cacheStore *s, int key)
{
	int entry = cacheFindEntry(s->table, key, 0);
	if (entry)
		cacheRemoveEntry(s->table, entry);
}

void slimSetCallback0(struct slimCallbackPair *s, int cb, int arg) __asm__("FUN_08a672c8");
void slimSetCallback0(struct slimCallbackPair *s, int cb, int arg)
{
	s->cb0 = cb;
	s->arg0 = arg;
}

void slimSetCallback1(struct slimCallbackPair *s, int cb, int arg) __asm__("FUN_08a672e2");
void slimSetCallback1(struct slimCallbackPair *s, int cb, int arg)
{
	s->cb1 = cb;
	s->arg1 = arg;
}

int itemPreviousNode(void *heap, int item) __asm__("FUN_08a6c694");
int itemPreviousNode(void *heap, int item)
{
	int *p = poolDerefNode(heap, item);
	int parent = p[2];
	if (!parent)
		return 0;
	if (item == poolDerefNode(heap, parent)[3])
		return 0;
	return p[0];
}

void cssEnvDispose(struct cssEnvObj *env) __asm__("FUN_08a789d8");
void cssEnvDispose(struct cssEnvObj *env)
{
	cssEnvCloseInner(env->inner);
	if (env->handle) {
		strHandleUnlock(env->handle);
		handleFree(env->handle);
	}
}

void pngReaderMarkDone(int h) __asm__("FUN_08a80458");
void pngReaderMarkDone(int h)
{
	struct pngReaderObj *p = (struct pngReaderObj *)handleLock(h);
	p->done = 1;
	handleUnlock(h);
}

int domAttrCommit(struct domAttrObj *a, int b, int c, int d) __asm__("FUN_08a9d630");
int domAttrCommit(struct domAttrObj *a, int b, int c, int d)
{
	domAttrStep(a->sub.ctx, 1, 0, d);
	return domAttrStep(a->sub.ctx, 2, 1);
}

int uriParseSpan(struct uriParser *p, int *lenOut) __asm__("FUN_08af44bc");
int uriParseSpan(struct uriParser *p, int *lenOut)
{
	int state[25];
	uriInitState(p, state);
	uriParseInput(state, p->input, 0, 0, 1);
	if (lenOut)
		*lenOut = state[2];
	return state[1];
}

void pageViewSetRange(struct pageViewRange *p, int x, int y, int z) __asm__("FUN_08b01ef8");
void pageViewSetRange(struct pageViewRange *p, int x, int y, int z)
{
	p->x = x;
	p->y = y;
	p->z = z;
}
