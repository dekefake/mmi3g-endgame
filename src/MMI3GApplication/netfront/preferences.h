#ifndef NETFRONT_PREFERENCES_H
#define NETFRONT_PREFERENCES_H

typedef struct Preferences Preferences;

struct Preferences {
	char pad_0[0x8];
	unsigned enable;
	unsigned enable2;
	char pad_10[0x14];
	int security;
	char pad_28[0x24];
	unsigned secure;
};

#endif
