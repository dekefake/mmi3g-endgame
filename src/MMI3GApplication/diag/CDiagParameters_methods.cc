/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CDiagParameter;

class CDiagParameters {
public:
    CDiagParameter *parameter(int, int) __asm__("FUN_08fd65b0");
    int int8(int index) __asm__("FUN_08fd6780");
};

class CDiagParameter {
public:
    int uint8() __asm__("FUN_08fd5992");
};

int CDiagParameters::int8(int index)
{
    return parameter(index, 0)->uint8();
}
