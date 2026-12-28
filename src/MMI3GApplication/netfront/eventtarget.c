/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "eventtarget.h"

void EventTargetPointerDown(EventTarget *t, int a, int b, int c, int d) __asm__("FUN_08a40224");
void EventTargetPointerUp(EventTarget *t, int a, int b, int c, int d) __asm__("FUN_08a40314");
void EventTargetKey(EventTarget *t, int a, int b, int c, int d) __asm__("FUN_08a40404");
void EventTargetKeyRepeat(EventTarget *t, int a, int b, int c, int d) __asm__("FUN_08a404f4");
void EventTargetMouseDown(EventTarget *t, int a, int b, int c, int d, int e, int f) __asm__("FUN_08a405f0");
void EventTargetMouseUp(EventTarget *t, int a, int b, int c, int d, int e, int f) __asm__("FUN_08a40700");
void EventTargetMouseMove(EventTarget *t, int a, int b, int c, int d, int e, int f) __asm__("FUN_08a40810");
void EventTargetMouseClick(EventTarget *t, int a, int b, int c, int d, int e, int f) __asm__("FUN_08a40920");
void EventTargetMouseOut(EventTarget *t, int a, int b, int c, int d, int e) __asm__("FUN_08a40a30");
void EventTargetMouseDouble(EventTarget *t, int a, int b, int c, int d, int e, int f) __asm__("FUN_08a40b30");
void FUN_08a43664();
void FUN_08a43690();
void FUN_08a43730();
void FUN_08a43768();
void FUN_08a437a0();
void FUN_08a437d8();
void FUN_08a43810();
void FUN_08a43848();
void FUN_08a43880();
void FUN_08a439d0();
void FUN_08a43a04();
void FUN_08a43a38();
void FUN_08a43a78();
void FUN_08a43ab8();
void FUN_08a43af4();
void FUN_08a43b34();
void FUN_08a43b74();
void FUN_08a43bb4();
void FUN_08a43c60();
void FUN_08a43c94();
void FUN_08a43cc8();
void FUN_08a43d08();
void FUN_08a43d48();
void FUN_08a43d84();
void FUN_08a43dc4();
void FUN_08a43e04();
void FUN_08a43e44();
void FUN_08a43e84();
void FUN_08a43eb8();
void FUN_08a43eec();
void FUN_08a43f2c();
void FUN_08a43f6c();
void FUN_08a43fa8();
void FUN_08a43fe8();
void FUN_08a44028();
void FUN_08a44068();
void FUN_08a44240();
void FUN_08a44274();
void FUN_08a442a8();
void FUN_08a442dc();
void FUN_08a44310();
void FUN_08a44344();
void FUN_08a44378();
void FUN_08a443ac();
void FUN_08a443d4();

void EventTargetPointerDown(EventTarget *t, int a, int b, int c, int d)
{
	switch (t->kind) {
	case 0:
		FUN_08a43664(t->browser, t->owner, a, b, c, d);
		break;
	case 2:
		switch (t->sub) {
		case 0:
			FUN_08a439d0(t->browser, t->owner, t->item, a, b, c, d);
			break;
		case 1:
			FUN_08a43c60(t->browser, t->owner, t->item, t->index, a, b, c, d);
			break;
		case 2:
			FUN_08a43e84(t->browser, t->owner, t->item, t->index, a, b, c, d);
			break;
		}
		break;
	case 3:
		FUN_08a443ac(t->browser, t->owner, t->item, a, b, c);
		break;
	}
}

void EventTargetPointerUp(EventTarget *t, int a, int b, int c, int d)
{
	switch (t->kind) {
	case 0:
		FUN_08a43690(t->browser, t->owner, a, b, c, d);
		break;
	case 2:
		switch (t->sub) {
		case 0:
			FUN_08a43a04(t->browser, t->owner, t->item, a, b, c, d);
			break;
		case 1:
			FUN_08a43c94(t->browser, t->owner, t->item, t->index, a, b, c, d);
			break;
		case 2:
			FUN_08a43eb8(t->browser, t->owner, t->item, t->index, a, b, c, d);
			break;
		}
		break;
	case 3:
		FUN_08a443d4(t->browser, t->owner, t->item, a, b, c);
		break;
	}
}

void EventTargetKey(EventTarget *t, int a, int b, int c, int d)
{
	switch (t->kind) {
	case 1:
		FUN_08a43730(t->browser, t->owner, a, b, c, d);
		break;
	case 2:
		switch (t->sub) {
		case 0:
			FUN_08a43ab8(t->browser, t->owner, t->item, a, b, c, d);
			break;
		case 1:
			FUN_08a43d48(t->browser, t->owner, t->item, t->index, a, b, c, d);
			break;
		case 2:
			FUN_08a43f6c(t->browser, t->owner, t->item, t->index, a, b, c, d);
			break;
		}
		break;
	case 3:
		FUN_08a442a8(t->browser, t->owner, t->item, a, b, c);
		break;
	}
}

void EventTargetKeyRepeat(EventTarget *t, int a, int b, int c, int d)
{
	switch (t->kind) {
	case 1:
		FUN_08a43730(t->browser, t->owner, a, b, c | 0x10, d);
		break;
	case 2:
		c |= 0x10;
		switch (t->sub) {
		case 0:
			FUN_08a43ab8(t->browser, t->owner, t->item, a, b, c, d);
			break;
		case 1:
			FUN_08a43d48(t->browser, t->owner, t->item, t->index, a, b, c, d);
			break;
		case 2:
			FUN_08a43f6c(t->browser, t->owner, t->item, t->index, a, b, c, d);
			break;
		}
		break;
	case 3:
		FUN_08a442a8(t->browser, t->owner, t->item, a, b, c | 0x10);
		break;
	}
}

void EventTargetMouseDown(EventTarget *t, int a, int b, int c, int d, int e, int f)
{
	switch (t->kind) {
	case 1:
		FUN_08a43768(t->browser, t->owner, a, b, c, d, e, f);
		break;
	case 2:
		switch (t->sub) {
		case 0:
			FUN_08a43a38(t->browser, t->owner, t->item, a, b, c, d, e, f);
			break;
		case 1:
			FUN_08a43cc8(t->browser, t->owner, t->item, t->index, a, b, c, d, e, f);
			break;
		case 2:
			FUN_08a43eec(t->browser, t->owner, t->item, t->index, a, b, c, d, e, f);
			break;
		}
		break;
	case 3:
		FUN_08a44240(t->browser, t->owner, t->item, a, b, c, d, e);
		break;
	}
}

void EventTargetMouseUp(EventTarget *t, int a, int b, int c, int d, int e, int f)
{
	switch (t->kind) {
	case 1:
		FUN_08a437a0(t->browser, t->owner, a, b, c, d, e, f);
		break;
	case 2:
		switch (t->sub) {
		case 0:
			FUN_08a43a78(t->browser, t->owner, t->item, a, b, c, d, e, f);
			break;
		case 1:
			FUN_08a43d08(t->browser, t->owner, t->item, t->index, a, b, c, d, e, f);
			break;
		case 2:
			FUN_08a43f2c(t->browser, t->owner, t->item, t->index, a, b, c, d, e, f);
			break;
		}
		break;
	case 3:
		FUN_08a44274(t->browser, t->owner, t->item, a, b, c, d, e);
		break;
	}
}

void EventTargetMouseMove(EventTarget *t, int a, int b, int c, int d, int e, int f)
{
	switch (t->kind) {
	case 1:
		FUN_08a437d8(t->browser, t->owner, a, b, c, d, e, f);
		break;
	case 2:
		switch (t->sub) {
		case 0:
			FUN_08a43af4(t->browser, t->owner, t->item, a, b, c, d, e, f);
			break;
		case 1:
			FUN_08a43d84(t->browser, t->owner, t->item, t->index, a, b, c, d, e, f);
			break;
		case 2:
			FUN_08a43fa8(t->browser, t->owner, t->item, t->index, a, b, c, d, e, f);
			break;
		}
		break;
	case 3:
		FUN_08a442dc(t->browser, t->owner, t->item, a, b, c, d, e);
		break;
	}
}

void EventTargetMouseClick(EventTarget *t, int a, int b, int c, int d, int e, int f)
{
	switch (t->kind) {
	case 1:
		FUN_08a43810(t->browser, t->owner, a, b, c, d, e, f);
		break;
	case 2:
		switch (t->sub) {
		case 0:
			FUN_08a43b34(t->browser, t->owner, t->item, a, b, c, d, e, f);
			break;
		case 1:
			FUN_08a43dc4(t->browser, t->owner, t->item, t->index, a, b, c, d, e, f);
			break;
		case 2:
			FUN_08a43fe8(t->browser, t->owner, t->item, t->index, a, b, c, d, e, f);
			break;
		}
		break;
	case 3:
		FUN_08a44310(t->browser, t->owner, t->item, a, b, c, d, e);
		break;
	}
}

void EventTargetMouseOut(EventTarget *t, int a, int b, int c, int d, int e)
{
	switch (t->kind) {
	case 1:
		FUN_08a43848(t->browser, t->owner, a, b, c, d, e);
		break;
	case 2:
		switch (t->sub) {
		case 0:
			FUN_08a43b74(t->browser, t->owner, t->item, a, b, c, d, e);
			break;
		case 1:
			FUN_08a43e04(t->browser, t->owner, t->item, t->index, a, b, c, d, e);
			break;
		case 2:
			FUN_08a44028(t->browser, t->owner, t->item, t->index, a, b, c, d, e);
			break;
		}
		break;
	case 3:
		FUN_08a44344(t->browser, t->owner, t->item, a, b, c, d);
		break;
	}
}

void EventTargetMouseDouble(EventTarget *t, int a, int b, int c, int d, int e, int f)
{
	switch (t->kind) {
	case 1:
		FUN_08a43880(t->browser, t->owner, a, b, c, d, e, f);
		break;
	case 2:
		switch (t->sub) {
		case 0:
			FUN_08a43bb4(t->browser, t->owner, t->item, a, b, c, d, e, f);
			break;
		case 1:
			FUN_08a43e44(t->browser, t->owner, t->item, t->index, a, b, c, d, e, f);
			break;
		case 2:
			FUN_08a44068(t->browser, t->owner, t->item, t->index, a, b, c, d, e, f);
			break;
		}
		break;
	case 3:
		FUN_08a44378(t->browser, t->owner, t->item, a, b, c, d, e);
		break;
	}
}
