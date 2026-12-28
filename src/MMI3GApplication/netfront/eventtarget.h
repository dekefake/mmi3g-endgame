#ifndef NETFRONT_EVENTTARGET_H
#define NETFRONT_EVENTTARGET_H

typedef struct EventTarget EventTarget;

struct EventTarget {
	int kind;
	int browser;
	int owner;
	int item;
	int sub;
	int index;
};

#endif
