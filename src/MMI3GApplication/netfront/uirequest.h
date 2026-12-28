#ifndef NETFRONT_UIREQUEST_H
#define NETFRONT_UIREQUEST_H

typedef struct Viewport Viewport;
typedef struct HttpRequest HttpRequest;
typedef struct UiRequest UiRequest;

struct Viewport {
	int left;
	int top;
	int width;
	int height;
};

struct HttpRequest {
	int url;
	int pad[28];
	unsigned flags;
	int pad2[3];
};

struct UiRequest {
	int type;
	int argument;
	unsigned flags;
	int context;
	int data[45];
};

#endif
