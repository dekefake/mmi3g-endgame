/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SSensorPacketC1Eit=0x08edf1b4 */
class SSensorPacket;

class TmcSelection {
public:
    int m_pad;
    int m_value;
    int m_pad2[7];
};

class SIcbMessage {
public:
    int m_pad[8];
};

class CSensorAdapter {
public:
    void sendPacket(SSensorPacket *) __asm__("FUN_08edf298");

    int m_pad[1424];
};

class CPosSensors : public CSensorAdapter {
public:
    void holdGps(int value) __asm__("FUN_08edf3fc");

    unsigned short m_value;
};

class SSensorPacket {
public:
    SSensorPacket(int, unsigned short);

    int m_pad[2];
    int m_value;
    int m_pad2[108];
};

class CISPosWriter {
public:
    int writeBytes(const void *, int) __asm__("FUN_08eee81c");
};

class CPosStream : public CISPosWriter {
public:
    int writeId(int value) __asm__("FUN_08edf4cc");
    void writeFlag(int value) __asm__("FUN_08edf4ec");
};

extern const char sRequestSystemShutdown[] __asm__("s_0989dd34");

int nextSelection(TmcSelection *) __asm__("FUN_08256c20");
int firstSelection(TmcSelection *) __asm__("FUN_08256c58");
void handle() __asm__("FUN_08261294");
void initMessage(SIcbMessage *, int, int) __asm__("FUN_08ec9840");
void sendMessage(SIcbMessage *, const char *) __asm__("FUN_08ec9874");
void receiveCallback(int, int value) __asm__("FUN_0825f320");
unsigned usedSources() __asm__("FUN_0825f964");
void requestShutdown() __asm__("FUN_08ec993c");

void receiveCallback(int, int value)
{
    if (value == 1) {
        handle();
        return;
    }
}

unsigned usedSources()
{
    unsigned result = 0;
    TmcSelection tmcSelection;
    if (firstSelection(&tmcSelection) > 0) {
        do {
            result = result | tmcSelection.m_value;
        } while (nextSelection(&tmcSelection) > 0);
    }
    return result;
}

void requestShutdown()
{
    SIcbMessage icbMessage;
    initMessage(&icbMessage, 0, 3032);
    sendMessage(&icbMessage, sRequestSystemShutdown);
}

void CPosSensors::holdGps(int value)
{
    SSensorPacket sensorPacket(4, m_value);
    sensorPacket.m_value = value;
    sendPacket(&sensorPacket);
}

int CPosStream::writeId(int value)
{
    return writeBytes(&value, 4);
}

void CPosStream::writeFlag(int value)
{
    writeBytes(&value, 1);
}
