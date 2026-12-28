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
	char pad_40[0x4];
	void (*setPage)();
	void (*getSize)();
	char pad_4c[0x28];
	void (*op74)();
	char pad_78[0x14];
	void (*close)();
	char pad_90[0x5c];
	void (*focusChanged)();
	void (*opf0)();
	char pad_f4[0x10];
	int (*op104)();
	void (*op108)();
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
