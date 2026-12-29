/* cflags: -gcc=3.4 -Os */

typedef struct OnOffTraceMsg {
    char pad_0[6];
    short size;
    int pad_8;
    signed char kind;
    signed char timerId;
    short pad_e;
    int param;
    char payload[2036];
} OnOffTraceMsg;

void sendOnOffMessage(OnOffTraceMsg *msg, int size) __asm__("FUN_09027604");
void traceTimerStart(int timerId, int param) __asm__("FUN_090278e4");

void traceTimerStart(int timerId, int param)
{
    OnOffTraceMsg msg;
    msg.param = param;
    msg.size = 1028;
    msg.kind = 8;
    msg.timerId = (signed char)timerId;
    sendOnOffMessage(&msg, 8);
}
