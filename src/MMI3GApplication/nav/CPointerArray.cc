/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPointerArray {
public:
    unsigned int size() const __asm__("FUN_08229f18");
};

unsigned int CPointerArray::size() const
{
    return 4;
}
