#ifndef NETFRONT_IMAGECACHE_H
#define NETFRONT_IMAGECACHE_H

typedef struct ScaledImage ScaledImage;
typedef struct ImageData ImageData;
typedef struct Image Image;

struct ScaledImage {
	int image;
	int kind;
	int area[4];
};

struct ImageData {
	int nine;
	int *source;
	int width;
	int height;
	int margins;
	int f14;
	int f18;
	int count;
	int scaled;
};

struct Image {
	ImageData *d;
};

#endif
