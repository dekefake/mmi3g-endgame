#ifndef NETFRONT_INPUTEVENT_H
#define NETFRONT_INPUTEVENT_H

typedef struct InputEvent InputEvent;

struct InputEvent {
	int type;
	char pad_4[0x4];
	int x;
	int y;
	int modifiers;
	int code;
	int ch;
	char pad_1c[0x14];
	int node;
	int index;
	int sub;
	int button;
	int count;
	int detail;
	int time;
};

#endif
