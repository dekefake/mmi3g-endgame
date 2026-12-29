/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */
class CHBOutputStream;
class CHBInputStream;
class SData;
class SData2;

class SMOSTServiceBrokerData2 {
public:
    bool update(CHBOutputStream &) const __asm__("FUN_08062af0");

    char m_unused0[16];
    unsigned m_16;
};

class SMOSTServiceBrokerData4 {
public:
    bool update2(CHBOutputStream &) const __asm__("FUN_08063048");
    bool update3(CHBInputStream &) __asm__("FUN_080633fc");

    char m_unused0[24];
    unsigned m_24;
};

extern SData g_data __asm__("d_09a6ae48");
extern SData2 g_data2 __asm__("d_09a31228");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

void *copyMemory() __asm__("FUN_0805ed24");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
bool operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData2 &value) __asm__("FUN_08062b54");
bool operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData4 &value) __asm__("FUN_080630b0");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
bool operator>>(CHBInputStream &stream, SMOSTServiceBrokerData4 &value) __asm__("FUN_08063470");

void *copyMemory()
{
    return memcpy(&g_data, &g_data2, 20);
}

bool operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData2 &value)
{
    return value.update(stream << value.m_16);
}

bool operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData4 &value)
{
    return value.update2(stream << value.m_24);
}

bool operator>>(CHBInputStream &stream, SMOSTServiceBrokerData4 &value)
{
    return value.update3(stream >> value.m_24);
}
