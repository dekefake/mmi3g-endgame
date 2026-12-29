/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAppMonSlaveNetService {
public:
    int value() const __asm__("FUN_09370cc0");
};

int CAppMonSlaveNetService::value() const
{
    return 0;
}
