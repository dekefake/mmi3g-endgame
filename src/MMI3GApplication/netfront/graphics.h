#ifndef NETFRONT_GRAPHICS_H
#define NETFRONT_GRAPHICS_H

typedef struct GraphicsOps GraphicsOps;
typedef struct Rect Rect;
typedef struct GraphicsDevice GraphicsDevice;
typedef struct Graphics Graphics;

struct GraphicsOps {
	char pad_0[0x24];
	int (*op24)();
	char pad_28[0x4];
	void (*op2c)();
	int (*op30)();
	int (*op34)();
	int (*open)();
	void (*op3c)();
	void (*drawBitmap)();
	char pad_44[0x4];
	void (*op48)();
	void (*op4c)();
	void (*op50)();
	int (*copy)();
	void (*fillRect)();
	void (*tileImage)();
	void (*stretchImage)();
	void (*beginClip)();
	void (*endClip)();
	char pad_6c[0x8];
	void (*setFont)();
	void (*op78)();
	void (*op7c)();
	int (*op80)();
	int (*op84)();
	void (*op88)();
	void (*op8c)();
	int (*op90)();
	int (*op94)();
	void (*op98)();
	void (*op9c)();
	void (*opa0)();
	void (*opa4)();
	char pad_a8[0x20];
	void (*opc8)();
	void (*opcc)();
	char pad_d0[0x4];
	void (*opd4)();
	void (*opd8)();
	void (*opdc)();
	void (*ope0)();
	void (*ope4)();
	void (*ope8)();
	void (*opec)();
	char pad_f0[0x4];
	void (*opf4)();
	void (*opf8)();
	char pad_fc[0x4];
	void (*op100)();
};

struct Rect {
	int x;
	int y;
	int w;
	int h;
};

struct GraphicsDevice {
	char pad_0[0x80];
	GraphicsOps *ops;
	char pad_84[0x4];
	int peer;
	char pad_8c[0x14];
	struct Graphics *screen;
};

struct Graphics {
	char pad_0[0x4];
	unsigned flags;
	char pad_8[0xb4];
	struct Graphics *parent;
	char pad_c0[0x1400];
	char transform[0x194];
	int bounds[4];
	int clip[4];
	char pad_1674[0xbc];
	GraphicsDevice *device;
	int surface;
	int context;
	char pad_173c[0x10];
	int clipDepth;
};

#endif
