#ifndef NETFRONT_TEXTFIELD_H
#define NETFRONT_TEXTFIELD_H

typedef struct TextField TextField;

struct TextField {
	unsigned flags;
	int text;
	int type;
	int encoding;
	int font;
	int f14;
	int f18;
	int fore;
	int f20;
	int f24;
	int f28;
	int f2c;
	int f30;
	int f34;
	int light;
	int dark;
	int disabled;
	int f44;
	int focused;
	int f4c;
	int f50;
	int f54;
	int f58;
	int f5c;
	int f60;
	int f64;
	int f68;
	int limit;
	int f70;
	int f74;
	int step;
	int rows;
	int columns;
	int lines;
	int lineBlocks;
	int topLine;
	int lineCount;
	int lineHeight;
	int vertical;
	int horizontal;
	int f7c;
};

#endif
