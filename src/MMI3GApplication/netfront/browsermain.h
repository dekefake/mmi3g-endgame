#ifndef NETFRONT_BROWSERMAIN_H
#define NETFRONT_BROWSERMAIN_H

typedef struct StorePage StorePage;
typedef struct Store Store;
typedef struct Frame Frame;
typedef struct Page Page;
typedef struct PageOps PageOps;
typedef struct Browser Browser;

struct StorePage {
	char *base;
};

struct Store {
	StorePage **pages;
	char pad_4[0x8];
	int count;
	short header;
	short firstFree;
};

struct Frame {
	char pad_0[0x4];
	unsigned flags;
	char pad_8[0x78];
	int content;
	char pad_84[0x14];
	struct Browser *browser;
	char pad_9c[0x4];
	int document;
	char pad_a4[0xb1c];
	unsigned loadFlags;
	char pad_bc4[0xb88];
	int clipDepth;
};

struct Page {
	struct PageOps *ops;
	unsigned flags;
	char pad_8[0x94];
	struct Page *next;
	Frame *frame;
	char history[0x50];
	int focusFrame;
	int selectFrame;
	char pad_fc[0xc];
	int modal;
	char pad_10c[0x38];
	int state;
};

struct PageOps {
	char pad_0[0xcc];
	int (*isReady)();
};

struct Browser {
	unsigned flags;
	int (*load)();
	Store settings;
	char pad_1c[0x8];
	char f24[0x18];
	char f3c[0x1c];
	char loader[0x4ec];
	char pad_544[0x38];
	char f57c[0x88];
	int f604;
	char pad_608[0x9ab4];
	char images[0x100];
	char pad_a1bc[0x13d0];
	int stopped;
	char pad_b590[0x10ac];
	char scripts[0xac];
	Page *pages;
	char pad_c6ec[0x5fe4];
	Page *popups;
	char pad_126d4[0x5c];
	char f12730[0x2c];
	char f1275c[0x10];
	char timers[0x20];
	char pad_1278c[0x2a8];
	int f12a34;
	char pad_12a38[0x164];
	int minTimeout;
	char pad_12ba0[0x58];
	int statusMask;
	char pad_12bfc[0xac];
	int f12ca8;
	int f12cac;
	char pad_12cb0[0x40];
	char f12cf0[0x1c];
	void (*wake)();
	int wakeArg;
	char pad_12d14[0x4];
	int f12d18;
	int settingsRoot;
	char pad_12d20[0x4];
	int postData;
};

#endif
