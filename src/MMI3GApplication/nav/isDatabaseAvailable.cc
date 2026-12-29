/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNdlHandleTable {
public:
    int hasSize() __asm__("FUN_08235f72");
};

extern CNdlHandleTable indexFiles __asm__("d_09bde22c");

int isDatabaseAvailable() __asm__("FUN_082362b8");

int isDatabaseAvailable()
{
    return indexFiles.hasSize();
}
