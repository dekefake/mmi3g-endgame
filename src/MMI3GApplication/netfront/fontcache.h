#ifndef NETFRONT_FONTCACHE_H
#define NETFRONT_FONTCACHE_H

typedef struct FontStore FontStore;
typedef struct FontCache FontCache;

struct FontStore {
	int **pages;
	int f4;
	int f8;
	int fc;
	short header;
	char pad_12[0x2];
	int f14;
	int root;
};

struct FontCache {
	int fonts[6];
	int store;
	int ready;
	int sizes[5];
};

#endif
