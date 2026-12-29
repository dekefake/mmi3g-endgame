/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: qsort=0x08049718 */

extern "C" void qsort(void *base, unsigned nmemb, unsigned size, int (*cmp)(const void *, const void *));

void writeStreamData(void *buf, int *data) __asm__("FUN_0808cec0");

struct SStreamWriter {
	void *getBuffer() __asm__("FUN_08073b40");
	char pad[40];
	int data;
	void write() __asm__("FUN_08065950");
};
void SStreamWriter::write()
{
	int *p = &data;
	writeStreamData(getBuffer(), p);
}

struct SSubRouteObj {
	int getA() __asm__("FUN_0820aac4");
	int getB() __asm__("FUN_0820aaac");
};
void dispatchRouteSub(int target, void *self, int a, int b) __asm__("FUN_08218108");

struct SRouteCaller {
	int pad[2];
	SSubRouteObj *sub;
	void dispatch(int target) __asm__("FUN_08212b54");
};
void SRouteCaller::dispatch(int target)
{
	dispatchRouteSub(target, this, sub->getA(), sub->getB());
}

extern void *vtblEventPair[] __asm__("d_09629ebc");
struct SEventPair8 { int a, b; };
void initEventBase(void *self, const SEventPair8 &v, int c, int d) __asm__("FUN_08075b40");

struct SEventPairObj {
	void **vptr;
	char pad[16];
	SEventPair8 payload;
	void init(const SEventPair8 &v, int c, int d) __asm__("FUN_087d62b4");
};
void SEventPairObj::init(const SEventPair8 &v, int c, int d)
{
	initEventBase(this, v, c, d);
	vptr = vtblEventPair;
	payload = v;
}

int compareAcdChunk(const void *a, const void *b) __asm__("FUN_08f46b94");

struct SSotAcdChunkList {
	int count() __asm__("FUN_08f46a76");
	char pad[12];
	char items[16];
	void sort() __asm__("FUN_08f46ba8");
};
void SSotAcdChunkList::sort()
{
	qsort(items, count(), 16, compareAcdChunk);
}
