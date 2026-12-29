/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcStorageIdObject {
public:
    int vf14() const __asm__("FUN_080f8e20");
    int vf18() const __asm__("FUN_080f8e34");
    int vf1c() const __asm__("FUN_080f8e46");
};

int CTmcStorageIdObject::vf14() const
{
    return 100000;
}

int CTmcStorageIdObject::vf18() const
{
    return 1000;
}

int CTmcStorageIdObject::vf1c() const
{
    return 256;
}
