/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavForwarder_73 {
public:
    int forward(int, int) __asm__("FUN_08eb17a0");
};

int openDirectory(CNavForwarder_73 *directory, int pattern) __asm__("FUN_08eb17b4");

int openDirectory(CNavForwarder_73 *directory, int pattern)
{
    return directory->forward(1, pattern);
}
