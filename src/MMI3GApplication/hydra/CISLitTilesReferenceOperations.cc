/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */

class CGHeapReference;

class CGHeapReference {
public:
    int assign() __asm__("FUN_08cc4914");
};

CGHeapReference *hydraObjectGet(CGHeapReference *object, CGHeapReference *data) __asm__("FUN_08cdd3fc");

CGHeapReference *hydraObjectGet(CGHeapReference *object, CGHeapReference *data)
{
    if (data != object)
        object->assign();
    return object;
}
