/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAmpParameter {
public:
    unsigned char rawByteValue() __asm__("FUN_0809d03c");

    int m_0;
};

class CHBParaTag {
public:
    unsigned char currentValue() __asm__("FUN_0809d2a8");

    int m_0;
};

class CMostSendProperty {
public:
    unsigned char packetSize() __asm__("FUN_0874d428");
    unsigned char packets() __asm__("FUN_0874d444");
    unsigned char ackMode() __asm__("FUN_0874d460");
    unsigned char connection() __asm__("FUN_0874d47c");

private:
    int m_0[106];
    CAmpParameter m_packetSize;
    int m_428[5];
    CHBParaTag m_packets;
    int m_452[5];
    CAmpParameter m_ackMode;
    int m_476[5];
    CAmpParameter m_connection;
};

unsigned char CMostSendProperty::packetSize()
{
    return m_packetSize.rawByteValue();
}

unsigned char CMostSendProperty::packets()
{
    return m_packets.currentValue();
}

unsigned char CMostSendProperty::ackMode()
{
    return m_ackMode.rawByteValue();
}

unsigned char CMostSendProperty::connection()
{
    return m_connection.rawByteValue();
}
