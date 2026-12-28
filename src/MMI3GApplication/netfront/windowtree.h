#ifndef NETFRONT_WINDOWTREE_H
#define NETFRONT_WINDOWTREE_H

typedef struct Rect Rect;
typedef struct WindowClass WindowClass;
typedef struct WindowData WindowData;
typedef struct Window Window;
typedef struct WindowEvent WindowEvent;

struct Rect {
	int x0;
	int y0;
	int x1;
	int y1;
};

struct WindowClass {
	int type;
};

struct WindowData {
	char pad_0[0x4];
	WindowClass *cls;
	char pad_8[0x30];
	int f38;
	int f3c;
	int f40;
	int f44;
	char pad_48[0x74];
	int device;
	char pad_c0[0x4];
	int kind;
	int index;
};

struct Window {
	WindowData *d;
};

struct WindowEvent {
	int type;
	int *arg;
	int f8;
	int fc;
};

#endif
