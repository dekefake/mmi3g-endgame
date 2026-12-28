#ifndef NETFRONT_BOX_H
#define NETFRONT_BOX_H

typedef struct FontMetrics FontMetrics;
typedef struct Insets Insets;
typedef struct Box Box;

struct FontMetrics {
	int ascent;
	int descent;
	int f8;
	int fc;
	int height;
};

struct Insets {
	int top;
	int left;
	int bottom;
	int right;
};

struct Box {
	char *vtable;
	char pad_4[0x14];
	int x;
	int y;
	int width;
	int height;
	char pad_28[0x10];
	Insets margin;
	Insets border;
	Insets padding;
};

static inline int FontHeight(FontMetrics *m)
{
	if (m->height == -1)
		return m->ascent + m->descent;
	return m->height;
}

#define INSET(b, side) ((b)->border.side + (b)->padding.side + (b)->margin.side)

#endif
