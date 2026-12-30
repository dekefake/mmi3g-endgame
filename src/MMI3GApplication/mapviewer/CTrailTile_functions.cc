/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBObjectRegistry {
public:
    int add(int) __asm__("FUN_080765f8");
    int update(int) __asm__("FUN_08076648");
};

extern CHBObjectRegistry g_hBObjectRegistry __asm__("d_09d0aee8");

void registerReceiver(int device) __asm__("FUN_08c83b04");
void unregisterReceiver(int device) __asm__("FUN_08c83b20");

void registerReceiver(int device)
{
    g_hBObjectRegistry.add(device);
}

void unregisterReceiver(int device)
{
    g_hBObjectRegistry.update(device);
}
