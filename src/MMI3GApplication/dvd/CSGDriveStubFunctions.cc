/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSGDriveStub {
public:
    void sendError(unsigned) __asm__("FUN_0844bc4c");
};

extern unsigned g_value2[] __asm__("d_0951b8d4");
extern unsigned g_value[] __asm__("d_0951b8e8");

void sendError(CSGDriveStub *driveStub) __asm__("FUN_0844bdc8");

void sendError(CSGDriveStub *driveStub)
{
    for (unsigned i = 0; i < 7; i++) {
        unsigned result = g_value[i];
        driveStub->sendError(result);
    }
    for (unsigned j = 0; j < 5; j++) {
        unsigned result2 = g_value2[j];
        driveStub->sendError(result2);
    }
}
