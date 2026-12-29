/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSISAdaptor {
public:
    static int read(int, void *, const unsigned &) __asm__("FUN_08ea2984");
};

void xacGetGroupRange(unsigned, const short &, const short &) __asm__("FUN_08ea4174");
int readSetting(int value, void *value2, unsigned value3) __asm__("FUN_08ea2aa8");
short navLinkLayer(unsigned value) __asm__("FUN_08ea44cc");
short xacGetVectorGroup(unsigned value) __asm__("FUN_08ea44f4");

int readSetting(int value, void *value2, unsigned value3)
{
    return CSISAdaptor::read(value, value2, value3);
}

short navLinkLayer(unsigned value)
{
    short value2;
    short value3;
    xacGetGroupRange(value, value2, value3);
    return value3;
}

short xacGetVectorGroup(unsigned value)
{
    short value2;
    short value3;
    xacGetGroupRange(value, value2, value3);
    return value2;
}
