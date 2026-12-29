/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class SData;

class CSPHDataDisplaySAEvent {
public:
    void encodeInt8(int) __asm__("FUN_087002b8");
    void putByte(int value) __asm__("FUN_090c11b8");
};

class SARequestStream {
public:
    int readByte() __asm__("FUN_086ffc8c");
    void readChar(signed char &value) __asm__("FUN_090c11e0");
};

extern SData g_data __asm__("d_09cf5e04");

int lockStatus(SData *) __asm__("FUN_086fb6d4");

void CSPHDataDisplaySAEvent::putByte(int value)
{
    encodeInt8(value);
    lockStatus(&g_data);
}

void SARequestStream::readChar(signed char &value)
{
    value = readByte();
    lockStatus(&g_data);
}
