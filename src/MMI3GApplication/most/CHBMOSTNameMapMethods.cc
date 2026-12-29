/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMOSTNamedDevice;

class CHBMOSTNameMap {
public:
    CHBMOSTNamedDevice &doAt(int index) __asm__("FUN_080644d0");
    CHBMOSTNamedDevice &at(int index) __asm__("FUN_08064508");
};

CHBMOSTNamedDevice &CHBMOSTNameMap::at(int index)
{
    return doAt(index);
}
