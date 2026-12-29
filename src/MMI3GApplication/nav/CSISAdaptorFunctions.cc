/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CSISAdaptor {
public:
    static int read(int, void *, const unsigned &) __asm__("FUN_08ea2984");
};

class CSISAdaptorData {
public:
    int m_pad[7];
};

int navFormatText(const char *, unsigned short, void *, short, const unsigned short &, const void *, const void *, const void *) __asm__("FUN_08ea3628");
void xacGetGroupRange(unsigned, const short &, const short &) __asm__("FUN_08ea4174");
int handle(CSISAdaptorData *, int) __asm__("FUN_08ea4df0");
int readSetting(int value, void *value2, unsigned value3) __asm__("FUN_08ea2aa8");
int get(int value) __asm__("FUN_08ea2c40");
int navCopyText(const char *text, unsigned short value, void *value2, short value3, const unsigned short &value4) __asm__("FUN_08ea36cc");
short navLinkLayer(unsigned value) __asm__("FUN_08ea44cc");
short xacGetVectorGroup(unsigned value) __asm__("FUN_08ea44f4");

int readSetting(int value, void *value2, unsigned value3)
{
    return CSISAdaptor::read(value, value2, value3);
}

int get(int value)
{
    CSISAdaptorData isAdaptorData;
    return handle(&isAdaptorData, value);
}

int navCopyText(const char *text, unsigned short value, void *value2, short value3, const unsigned short &value4)
{
    return navFormatText(text, value, value2, value3, value4, 0, 0, 0);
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
