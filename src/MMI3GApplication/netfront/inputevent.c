/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "inputevent.h"

int InputEventInit() __asm__("FUN_08a40c70");
int InputEventInitPos(InputEvent *e, int type, int x, int y, int modifiers, int button, int count, int detail, int time) __asm__("FUN_08a40cc0");
void BrowserWake() __asm__("FUN_08a42e9c");
void WindowSendKey(int browser, char *window, int type, int code, int ch, int modifiers, int time) __asm__("FUN_08a43604");
void FrameSendPointer(int browser, char *frame, int type, int x, int y, int button, int modifiers, int count, int detail, int time) __asm__("FUN_08a436bc");
void NodeSendKey(int browser, char *frame, int node, int type, int index, int sub, int code, int ch, int modifiers, int time) __asm__("FUN_08a438b8");
void NodeSendPointer(int browser, char *frame, int node, int type, int index, int sub, int x, int y, int button, int modifiers, int count, int detail, int time) __asm__("FUN_08a4393c");
void NodeSendActivate(int browser, char *frame, int node) __asm__("FUN_08a43bf4");
void PluginSendPointer(int browser, char *frame, int plugin, int type, int x, int y, int button, int modifiers, int count, int detail) __asm__("FUN_08a440e4");
void PluginSendKey(int browser, char *frame, int plugin, int type, int code, int ch, int modifiers) __asm__("FUN_08a44168");
int SlimMemset() __asm__("FUN_08a68268");
void WidgetQueuePost() __asm__("FUN_08b024cc");
void FUN_08a59540();
int FUN_08b0d8f0();

int InputEventInitPos(InputEvent *e, int type, int x, int y, int modifiers, int button, int count, int detail, int time)
{
	SlimMemset(e, 0, sizeof *e);
	e->type = type;
	e->x = x;
	e->y = y;
	e->modifiers = modifiers;
	e->button = button;
	e->count = count;
	e->detail = detail;
	e->index = -1;
	e->sub = 0;
	e->time = time;
	return 1;
}

void WindowSendKey(int browser, char *window, int type, int code, int ch, int modifiers, int time)
{
	InputEvent e;

	if (window) {
		InputEventInit(&e, type, code, ch, modifiers, time);
		FUN_08a59540(window, &e);
		BrowserWake(browser);
	}
}

void FrameSendPointer(int browser, char *frame, int type, int x, int y, int button, int modifiers, int count, int detail, int time)
{
	InputEvent e;

	if (frame) {
		InputEventInitPos(&e, type, x, y, modifiers, button, count, detail, time);
		WidgetQueuePost(frame + 0x14c0, &e);
		BrowserWake(browser);
	}
}

void NodeSendKey(int browser, char *frame, int node, int type, int index, int sub, int code, int ch, int modifiers, int time)
{
	InputEvent e;

	if (node == 0 || frame == 0)
		return;
	InputEventInit(&e, type, code, ch, modifiers, time);
	e.node = node;
	e.index = index;
	e.sub = sub;
	WidgetQueuePost(frame + 0x14c0, &e);
	BrowserWake(browser);
}

void NodeSendPointer(int browser, char *frame, int node, int type, int index, int sub, int x, int y, int button, int modifiers, int count, int detail, int time)
{
	InputEvent e;

	if (node == 0 || frame == 0)
		return;
	InputEventInitPos(&e, type, x, y, modifiers, button, count, detail, time);
	e.node = node;
	e.index = index;
	e.sub = sub;
	WidgetQueuePost(frame + 0x14c0, &e);
	BrowserWake(browser);
}

void NodeSendActivate(int browser, char *frame, int node)
{
	InputEvent e;

	if (node == 0 || frame == 0)
		return;
	SlimMemset(&e, 0, sizeof e);
	e.type = 0x100e;
	e.node = node;
	WidgetQueuePost(frame + 0x14c0, &e);
	BrowserWake(browser);
}

void PluginSendPointer(int browser, char *frame, int plugin, int type, int x, int y, int button, int modifiers, int count, int detail)
{
	InputEvent e;

	if (frame == 0 || plugin == 0)
		return;
	InputEventInitPos(&e, type, x, y, modifiers, button, count, detail, 0);
	FUN_08b0d8f0(**(int **)(frame + 0x14e4), plugin, &e);
	BrowserWake(browser);
}

void PluginSendKey(int browser, char *frame, int plugin, int type, int code, int ch, int modifiers)
{
	InputEvent e;

	if (frame == 0 || plugin == 0)
		return;
	InputEventInit(&e, type, code, ch, modifiers, 0);
	FUN_08b0d8f0(**(int **)(frame + 0x14e4), plugin, &e);
	BrowserWake(browser);
}
