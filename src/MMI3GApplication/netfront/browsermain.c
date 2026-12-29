/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "browsermain.h"

void GraphicsEndClip() __asm__("FUN_08a3f98c");
int BrowserPageIsBusy(Browser *b, Page *p) __asm__("FUN_08a4285c");
int BrowserGetPageTimeout(Browser *b) __asm__("FUN_08a42890");
int BrowserGetIoTimeout(Browser *b, int *wait) __asm__("FUN_08a42998");
int BrowserLoadFrame(Browser *b, int frame) __asm__("FUN_08a42bac");
int BrowserCountModal(Browser *b) __asm__("FUN_08a42c04");
int BrowserStatusNotify(int unused, int text, int bit, Browser *b) __asm__("FUN_08a41074");
void BrowserSetWake(Browser *b, void (*wake)(), int arg) __asm__("FUN_08a42e80");
void BrowserWake(Browser *b) __asm__("FUN_08a42e9c");
int BrowserRunScript(Browser *b, int page, int source, int length, int flags) __asm__("FUN_08a42ec0");
void PageInvalidate(Browser *b, Page *p) __asm__("FUN_08a434f0");
int PageSetFocusNode(Browser *b, Page *p, int node) __asm__("FUN_08a435b4");
int BrowserGetFrameDocument(Browser *b, int *p) __asm__("FUN_08a44434");
int FrameSelectRange(int b, char *f, int from, int to, int flags) __asm__("FUN_08a44450");
int FrameSelectNode(int b, char *f, int node, int flags) __asm__("FUN_08a44484");
int BrowserPostUiRequest(Browser *b, int a) __asm__("FUN_08a449ac");
int BrowserPeekDialog(Browser *b, int mode) __asm__("FUN_08a449f4");
void BrowserDropDialog(Browser *b, int mode) __asm__("FUN_08a44a3c");
int BrowserNextDialog(Browser *b, int mode) __asm__("FUN_08a44a80");
int BrowserStopTimer(Browser *b, int id) __asm__("FUN_08a44ac8");
int BrowserSwapMode(Browser *b, int v) __asm__("FUN_08a4537c");
void BrowserNotify11(Browser *b, int a, int c) __asm__("FUN_08a4921c");
void BrowserNotify10(Browser *b, int a) __asm__("FUN_08a4924c");
void BrowserNotify5(Browser *b, int a) __asm__("FUN_08a492b4");
void BrowserNotify4(Browser *b, int a) __asm__("FUN_08a492e4");
void BrowserNotify8(Browser *b, int a) __asm__("FUN_08a49314");
void BrowserNotify3(Browser *b, int a) __asm__("FUN_08a49344");
void BrowserNotify7(Browser *b, int a, int c) __asm__("FUN_08a49374");
int BrowserUiStatus() __asm__("FUN_08a47a60");
void FUN_08a491a8();
int FUN_08a493d0();
int FUN_08a49448();
void FUN_08a496cc();
int FUN_08a49860();
void FrameWalkInit() __asm__("FUN_08a4f85c");
int FrameWalkDone() __asm__("FUN_08a4f87a");
int FrameWalkNext() __asm__("FUN_08a4f8a8");
int FrameGetNextTimeout() __asm__("FUN_08b24250");
int FUN_08a42824();
int FUN_08a429f0();
int FUN_08a4947c();
int FUN_08a49938();
void FUN_08a4fe50();
void FUN_08a52670();
int FUN_08a578f8();
int FUN_08a7078c();
int FUN_08ac5afc();
void FUN_08ac91e0();
int FUN_08b824f0();
int FUN_08b8b1f8();

int BrowserPageIsBusy(Browser *b, Page *p)
{
	int r = 0;

	if (p && FUN_08a42824(b, p->frame))
		r = 1;
	return r;
}

int BrowserGetPageTimeout(Browser *b)
{
	Page *first = b->pages;
	Page *p = first;
	int min = 0x7fffffff;

	if (p == 0)
		return min;
	b->flags |= 1;
	do {
		int walk[2];
		Frame *f;
		int phase;
		Frame *top = p->frame;

		f = top;
		if (top) {
			FrameWalkInit(walk, top, 1);
			phase = 1;
			while (!FrameWalkDone(walk, top, 0)) {
				if (phase == 1) {
					int t;

					f->clipDepth++;
					f->flags |= 0x2000;
					t = FrameGetNextTimeout((char *)f + 0xba0, 1);
					f->flags &= ~0x2000;
					f->clipDepth--;
					GraphicsEndClip(f);
					if (min > t)
						min = t;
				}
				FrameWalkNext(walk, &f, &phase, 1);
			}
		}
		p = p->next;
	} while (p != first);
	b->flags &= ~1;
	return min;
}

int BrowserGetIoTimeout(Browser *b, int *wait)
{
	int min = FUN_08a7078c(b->loader, wait);
	int t = FUN_08b8b1f8(b->f57c);

	if (min > t)
		min = t;
	t = FUN_08b824f0(b->f604);
	if (min > t)
		min = t;
	return min;
}

int BrowserLoadFrame(Browser *b, int frame)
{
	int r;

	if (b->load)
		r = b->load(b, frame);
	else
		r = FUN_08a429f0(b, frame);
	switch (r) {
	case -5:
	case -2:
	case 0:
		break;
	default:
		FUN_08a4fe50(frame, 5);
	}
	return r;
}

int BrowserCountModal(Browser *b)
{
	int n = 0;
	Page *first = b->pages;
	Page *p = first;

	if (p) {
		do {
			n += p->modal > 0;
			p = p->next;
		} while (p != first);
	}
	return n;
}

int BrowserRunScript(Browser *b, int page, int source, int length, int flags)
{
	if (page == 0 || source == 0 || length == 0)
		return 0;
	return FUN_08a578f8(b->scripts, b, page, source, length, flags, 0);
}

void PageInvalidate(Browser *b, Page *p)
{
	if (p == 0)
		return;
	FUN_08a52670(p->frame, 0x80000);
	BrowserWake(b);
}

int PageSetFocusNode(Browser *b, Page *p, int node)
{
	int r;

	if (p == 0 || p->focusFrame == 0)
		return 0;
	r = FUN_08ac5afc(p->focusFrame + 0x14c8, node);
	BrowserWake(b);
	return r;
}

int BrowserGetFrameDocument(Browser *b, int *p)
{
	return p ? p[32] : 0;
}

int FrameSelectRange(int b, char *f, int from, int to, int flags)
{
	if (f == 0)
		return 0;
	FUN_08ac91e0(f + 0x14c8, 0, from, to, flags);
	return 1;
}

int FrameSelectNode(int b, char *f, int node, int flags)
{
	if (f == 0)
		return 0;
	FUN_08ac91e0(f + 0x14c8, node, 0, 0, flags);
	return 1;
}

int BrowserPostUiRequest(Browser *b, int a)
{
	if (FUN_08a4947c(b->timers, a, 0)) {
		if (!(b->flags & 1))
			BrowserWake(b);
		return 1;
	}
	return 0;
}

int BrowserStopTimer(Browser *b, int id)
{
	int r = FUN_08a49938(b->timers, id);

	if (!(b->flags & 1))
		BrowserWake(b);
	return r != 0;
}

int BrowserStatusNotify(int unused, int text, int bit, Browser *b)
{
	if ((b->statusMask >> bit) & 1)
		return BrowserUiStatus(b, 1 << bit, text);
	return 1;
}

void BrowserSetWake(Browser *b, void (*wake)(), int arg)
{
	b->wake = wake;
	b->wakeArg = arg;
}

void BrowserWake(Browser *b)
{
	if (b->wake)
		b->wake(b->wakeArg);
}

int BrowserPeekDialog(Browser *b, int mode)
{
	int t = FUN_08a493d0(b->timers, mode);

	if (t)
		return FUN_08a49448(b->timers, t);
	return 0;
}

void BrowserDropDialog(Browser *b, int mode)
{
	int t = FUN_08a493d0(b->timers, mode);

	if (t)
		FUN_08a496cc(b->timers, t);
}

int BrowserNextDialog(Browser *b, int mode)
{
	int t = FUN_08a493d0(b->timers, mode);

	if (t)
		return FUN_08a49860(b->timers, t);
	return 0;
}

int BrowserSwapMode(Browser *b, int v)
{
	int old = b->f12cac;

	b->f12cac = v;
	return old;
}

void BrowserNotify11(Browser *b, int a, int c)
{
	int msg[4];

	msg[0] = 11;
	msg[1] = a;
	msg[2] = c;
	FUN_08a491a8(b->timers, msg);
}

void BrowserNotify10(Browser *b, int a)
{
	int msg[4];

	msg[0] = 10;
	msg[1] = a;
	FUN_08a491a8(b->timers, msg);
}

void BrowserNotify5(Browser *b, int a)
{
	int msg[4];

	msg[0] = 5;
	msg[1] = a;
	FUN_08a491a8(b->timers, msg);
}

void BrowserNotify4(Browser *b, int a)
{
	int msg[4];

	msg[0] = 4;
	msg[1] = a;
	FUN_08a491a8(b->timers, msg);
}

void BrowserNotify8(Browser *b, int a)
{
	int msg[4];

	msg[0] = 8;
	msg[1] = a;
	FUN_08a491a8(b->timers, msg);
}

void BrowserNotify3(Browser *b, int a)
{
	int msg[4];

	msg[0] = 3;
	msg[1] = a;
	FUN_08a491a8(b->timers, msg);
}

void BrowserNotify7(Browser *b, int a, int c)
{
	int msg[4];

	msg[0] = 7;
	msg[1] = a;
	msg[2] = c;
	FUN_08a491a8(b->timers, msg);
}
