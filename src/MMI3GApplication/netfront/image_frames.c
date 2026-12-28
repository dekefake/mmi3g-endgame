/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct hist { int shown, prev; };
struct doc { char p[0x14c8]; char tree[0x38]; int f1500; char p2[0x224]; int cur; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct handle { void *p; };
struct cell { int p[2]; int src; int x; int fl; char c[44]; };
struct arr { int *src; int n1; int n; int cur; int p4[2]; int c18; int x; int c20; struct cell first; struct cell **tab; };

extern void FUN_08b03e3c();
extern void bufferFree() __asm__("FUN_08b03ec4");
extern void handleUnlock() __asm__("FUN_08b03ea8");
extern void frameUnlock() __asm__("FUN_08a7bf7c");
extern void frameDraw() __asm__("FUN_08a7c014");
extern int FUN_08ba20e8();
extern int FUN_08ba2638();
extern int imageFrameCount() __asm__("FUN_08a7bca4");
extern int *handleLock() __asm__("FUN_08b03e80");
extern struct cell *frameAt() __asm__("FUN_08a7bf30");
void imageFree() __asm__("FUN_08a7bc28");
int imageRefreshFrames() __asm__("FUN_08a7c050");
void imageDropFrames() __asm__("FUN_08a7c384");
int imageCountReady() __asm__("FUN_08a7c3f8");

void imageFree(struct handle *h)
{
	struct arr *a = h->p;
	struct cell *c;
	if (a->n > 0) {
		FUN_08ba20e8(&a->first);
		if (a->n > 1) {
			c = *a->tab;
			while (--a->n > 0) FUN_08ba20e8(c++);
		}
		if (a->tab) bufferFree(a->tab);
	}
	FUN_08b03e3c(h);
}

int imageRefreshFrames(int h)
{
	int r = 1, i;
	struct arr *a = (struct arr *)handleLock(h);
	struct cell *c;
	for (i = 0; i < a->n; i++) {
		c = frameAt(h, i);
		if (c->fl & 4) { if (!FUN_08ba2638(c, a->src[c->src])) r = 0; }
		frameUnlock(h, i);
	}
	handleUnlock(h);
	return r;
}

void imageDropFrames(int h)
{
	struct arr *a = (struct arr *)handleLock(h);
	int i;
	for (i = 0; i < a->n; i++) frameDraw(h, i);
	if (a->tab) bufferFree(a->tab);
	a->n1 = 0; a->n = 0; a->cur = -1;  a->c18 = -1; a->c20 = 0; a->tab = 0;
	handleUnlock(h);
}

int imageCountReady(int h)
{
	int r = 0, i, n = imageFrameCount(h);
	for (i = 0; i < n; i++) {
		if (frameAt(h, i)->fl & 4) r++;
		frameUnlock(h, i);
	}
	return r;
}
