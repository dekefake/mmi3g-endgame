/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmeDatabaseConnection {
public:
    void disconnect() __asm__("FUN_083e244c");
    void deinitialize() __asm__("FUN_083e24b4");
};

void CMmeDatabaseConnection::deinitialize()
{
    disconnect();
}
