/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
class CXacLayerGroup {
public:
    static int getAdditionalSize(int value) __asm__("FUN_08cf0ea0");
};

int CXacLayerGroup::getAdditionalSize(int value)
{
    return 60 * value;
}
