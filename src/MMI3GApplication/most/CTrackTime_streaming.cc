/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBInputStream;
class CHBOutputStream;

class SMOSTServiceBrokerData2 {
public:
    bool update(CHBInputStream &) __asm__("FUN_08062e54");

    char m_unused0[16];
    unsigned m_16;
};

class SMOSTServiceBrokerData6 {
public:
    bool update2(CHBOutputStream &) const __asm__("FUN_080635b8");
    bool update3(CHBInputStream &) __asm__("FUN_0806391c");

    char m_unused0[16];
    unsigned m_16;
};

CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
bool operator>>(CHBInputStream &stream, SMOSTServiceBrokerData2 &value) __asm__("FUN_08062ec8");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
bool operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData6 &value) __asm__("FUN_0806361c");
bool operator>>(CHBInputStream &stream, SMOSTServiceBrokerData6 &value) __asm__("FUN_08063990");

bool operator>>(CHBInputStream &stream, SMOSTServiceBrokerData2 &value)
{
    return value.update(stream >> value.m_16);
}

bool operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData6 &value)
{
    return value.update2(stream << value.m_16);
}

bool operator>>(CHBInputStream &stream, SMOSTServiceBrokerData6 &value)
{
    return value.update3(stream >> value.m_16);
}
