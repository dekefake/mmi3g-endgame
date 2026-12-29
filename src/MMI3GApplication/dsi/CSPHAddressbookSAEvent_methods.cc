/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class SData;

class CSPHAddressbookSAEvent {
public:
    void encodeInt64(int) __asm__("FUN_087000d4");
    void putInt64(int value) __asm__("FUN_09052abc");
};

class CSPHAMFMTunerSAEvent {
public:
    void encodeBool(int) __asm__("FUN_08700344");
    void putBool(int value) __asm__("FUN_09052b14");
};

class CSPHMapViewerSAEvent {
public:
    void encodeFloat(int) __asm__("FUN_0870025c");
    void putFloat(int value) __asm__("FUN_09052b6c");
};

extern SData g_data __asm__("d_09cf5e04");

int lockStatus(SData *) __asm__("FUN_086fb6d4");

void CSPHAddressbookSAEvent::putInt64(int value)
{
    encodeInt64(value);
    lockStatus(&g_data);
}

void CSPHAMFMTunerSAEvent::putBool(int value)
{
    encodeBool(value);
    lockStatus(&g_data);
}

void CSPHMapViewerSAEvent::putFloat(int value)
{
    encodeFloat(value);
    lockStatus(&g_data);
}
