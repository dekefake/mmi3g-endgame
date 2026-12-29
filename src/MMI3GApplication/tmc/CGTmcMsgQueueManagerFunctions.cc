/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CTmcMsgQueue;

void handle() __asm__("FUN_080eac24");
void onTmcMsgQueueEvent(CTmcMsgQueue *, int value, int value2) __asm__("FUN_080eac6c");

void onTmcMsgQueueEvent(CTmcMsgQueue *, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle();
            return;
        }
    }
}
