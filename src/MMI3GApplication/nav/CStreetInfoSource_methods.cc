/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

class SotNavigation;

class CStreetInfoSource {
public:
    SotNavigation *doVf20() __asm__("FUN_08f3e500");
    void doVf202() __asm__("FUN_08f3e5a8");
};

class SotNavigation {
public:
    void start() __asm__("FUN_08f3df7c");
    void run() __asm__("FUN_08f3e120");
};

extern int g_value __asm__("d_09a5c2c4");
extern const char s_sOT[] __asm__("d_09926150");

void callback() __asm__("FUN_08f3e558");
void registerNavCommand(const char *, Callback) __asm__("FUN_08e85280");

void CStreetInfoSource::doVf202()
{
    SotNavigation *sotNavigation = doVf20();
    sotNavigation->start();
    g_value = 1;
    registerNavCommand(s_sOT, callback);
    sotNavigation->run();
    g_value = 0;
}
