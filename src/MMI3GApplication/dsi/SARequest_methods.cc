/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class SData;

class SARequestStream {
public:
    int readShort() __asm__("FUN_086ffc0c");
    void readShort2(short &value) __asm__("FUN_086fcf04");
    int readInt() __asm__("FUN_086ffbb4");
    void readInt2(int &value) __asm__("FUN_086fcf34");
    int readBool() __asm__("FUN_086ffcc0");
    void readBool2(int &value) __asm__("FUN_09052b3c");
};

extern SData g_data __asm__("d_09cf5e04");

int lockStatus(SData *) __asm__("FUN_086fb6d4");

void SARequestStream::readShort2(short &value)
{
    value = readShort();
    lockStatus(&g_data);
}

void SARequestStream::readInt2(int &value)
{
    value = readInt();
    lockStatus(&g_data);
}

void SARequestStream::readBool2(int &value)
{
    value = readBool();
    lockStatus(&g_data);
}
