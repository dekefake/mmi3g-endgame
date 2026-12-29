/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

int netServiceInit() __asm__("FUN_09370cc0");
int netServiceRun() __asm__("FUN_09370cd0");
int netServiceExit() __asm__("FUN_09370f74");

class CAppMonSlaveNetService {
public:
    int run() __asm__("FUN_08de5d2c");
};

int CAppMonSlaveNetService::run()
{
    netServiceInit();
    netServiceRun();
    netServiceExit();
    return 0;
}
