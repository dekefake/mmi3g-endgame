/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CTmcTraceStreamC1EPvS0_j=0x08269228 _ZN13SSensorPacketC1Eit=0x08edf1b4 */
class CTmcTraceRecord;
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

class CTmcTraceStream {
public:
    CTmcTraceStream(void *, void *, unsigned);
    int write(CTmcTraceRecord *) __asm__("FUN_08f339e8");

    int m_pad[3];
};

class SAcbsTime {
public:
};

class SotTime : public SAcbsTime {
public:
    int m_pad[4];
};

class CTmcTraceRecord {
public:
    int m_pad[9];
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

class CKdvMetaArrayPosData {
public:
    int m_pad[32];
};

class CKdvMetaArrayPosData2 {
public:
    int m_pad[32];
};

extern char g_data[] __asm__("d_09a5bf44");
extern int g_value __asm__("d_09a5bf74");
extern const char sRequestSystemShutdown[] __asm__("s_0989dd34");

int nextSelection(TmcSelection *) __asm__("FUN_08256c20");
int firstSelection(TmcSelection *) __asm__("FUN_08256c58");
void handle() __asm__("FUN_08261294");
int getUniversalTime(SotTime *) __asm__("FUN_08e841d4");
void updateTimeZone(SAcbsTime *) __asm__("FUN_08e84420");
int navTime() __asm__("FUN_08e882c4");
void initMessage(SIcbMessage *, int, int) __asm__("FUN_08ec9840");
void sendMessage(SIcbMessage *, const char *) __asm__("FUN_08ec9874");
void handle4(CTmcTraceRecord *) __asm__("FUN_08ecac94");
int handle2(CTmcTraceStream *) __asm__("FUN_08f339a8");
void handle3(CTmcTraceRecord *, SotTime *) __asm__("FUN_08f33c98");
void receiveCallback(int, int value) __asm__("FUN_0825f320");
unsigned usedSources() __asm__("FUN_0825f964");
void requestShutdown() __asm__("FUN_08ec993c");
void initClock() __asm__("FUN_08ecabd4");
short clockStep() __asm__("FUN_08ecacb4");

void receiveCallback(int, int value)
{
    if (value == 1)
        handle();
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

void initClock()
{
    CKdvMetaArrayPosData kdvMetaArrayPosData;
    CTmcTraceStream tmcTraceStream(g_data, &kdvMetaArrayPosData, 128);
    handle2(&tmcTraceStream);
}

short clockStep()
{
    int navTime2 = navTime();
    if (navTime2 > g_value + 100) {
        g_value = navTime2;
        SotTime sotTime;
        if (!getUniversalTime(&sotTime)) {
            updateTimeZone(&sotTime);
            CKdvMetaArrayPosData2 kdvMetaArrayPosData2;
            CTmcTraceStream tmcTraceStream(g_data, &kdvMetaArrayPosData2, 128);
            CTmcTraceRecord tmcTraceRecord;
            handle3(&tmcTraceRecord, &sotTime);
            tmcTraceStream.write(&tmcTraceRecord);
            handle4(&tmcTraceRecord);
        }
    }
    return 0;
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
