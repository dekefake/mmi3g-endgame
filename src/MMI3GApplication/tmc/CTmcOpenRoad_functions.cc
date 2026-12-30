/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CTmcEventCollector {
public:
    void handleSend() __asm__("FUN_0825e9a0");
};

extern CTmcEventCollector g_tmcEventCollector __asm__("d_09c8faf0");

void tmcDeleteStorage() __asm__("FUN_08258bc0");

void tmcDeleteStorage()
{
    g_tmcEventCollector.handleSend();
}
