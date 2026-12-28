#ifndef NETFRONT_DEVICECALL_H
#define NETFRONT_DEVICECALL_H

typedef struct DeviceOps DeviceOps;
typedef struct WindowSystem WindowSystem;
typedef struct WindowDevice WindowDevice;

struct DeviceOps {
	char pad_0[0x2c];
	void (*fontMetrics)();
	int (*fontOp30)();
	int (*textWidth)();
	int (*beginPaint)();
	void (*endPaint)();
	char pad_40[0x8];
	void (*getSize)();
	char pad_4c[0x28];
	void (*op74)();
};

struct WindowSystem {
	char pad_0[0x3f4];
	DeviceOps *devices[4];
};

struct WindowDevice {
	int device;
	int f4;
	int kind;
	int index;
};

#define WINDOW_DEVICE(w) ((WindowDevice *)((char *)(w)->d + 0xbc))
#define WINDOW_OPS(w) ((*(WindowSystem **)WindowGetUi(w))->devices[WINDOW_DEVICE(w)->index])

#endif
