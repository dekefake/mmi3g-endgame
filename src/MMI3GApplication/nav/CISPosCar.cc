/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SSensorPacketC1Eit=0x08edf1b4 */
class SSensorPacket {
public:
    SSensorPacket(int, unsigned short);

    int m_pad[2];
    int m_value;
    int m_pad2[108];
};

class CSensorAdapter {
public:
    void sendPacket(SSensorPacket *) __asm__("FUN_08edf298");

    int m_pad[1424];
    unsigned short m_value;
};

class CISPosCar : public CSensorAdapter {
public:
    void setFound(int value) __asm__("FUN_08edf3b4");
    void setOffRoad(int value) __asm__("FUN_08edf444");
    void *addr5776() __asm__("FUN_08edf334");

private:
    int m_pad5700[19];
    int m_5776;
};

void sendPacket(CSensorAdapter *sensorAdapter) __asm__("FUN_08edf370");

void sendPacket(CSensorAdapter *sensorAdapter)
{
    SSensorPacket sensorPacket(2, sensorAdapter->m_value);
    sensorPacket.m_value = 0;
    sensorAdapter->sendPacket(&sensorPacket);
}

void CISPosCar::setFound(int value)
{
    SSensorPacket sensorPacket(3, m_value);
    sensorPacket.m_value = value;
    sendPacket(&sensorPacket);
}

void CISPosCar::setOffRoad(int value)
{
    SSensorPacket sensorPacket(5, m_value);
    sensorPacket.m_value = value;
    sendPacket(&sensorPacket);
}

void *CISPosCar::addr5776()
{
    return &m_5776;
}
