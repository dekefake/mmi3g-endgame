/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBByteReaderC1ER15CHBMemoryStream=0x08df0cd0 _ZN13CHBByteReaderD1Ev=0x08df0cec _ZN15CCdmTraceRecordC1EPKv=0x08e94d20 _ZN14SotLogTelegramD2Ev=0x08e94d88 _ZN19SSensorMessageEntryC1Ev=0x08eef3d8 _ZN18SSensorMessageItemC1Ev=0x08eef3f4 */
#pragma interface

class CHBMemoryStream;
class CNavTraceChannel;

class CHBLogdevStream {
public:
    void empty() __asm__("FUN_081ede1c");
};

class CHBIStreamMOSTRead {
public:
    void readStream(CHBLogdevStream &, int) __asm__("FUN_08df0f64");
};

class CHBByteReader : public CHBIStreamMOSTRead {
public:
    CHBByteReader(CHBMemoryStream &);
    ~CHBByteReader();
    void read(const unsigned char &) __asm__("FUN_08df0d28");

    int m_pad[3];
};

class SotLogTelegram {
public:
    ~SotLogTelegram();
};

class CCdmTraceRecord : public SotLogTelegram {
public:
    CCdmTraceRecord(const void *);
    void send(void *, const void *, int) __asm__("FUN_08e94c54");

    int m_pad[42];
};

class SSensorMessageEntry {
public:
    SSensorMessageEntry();

    int m_pad[109];
};

class SSensorMessageItem {
public:
    SSensorMessageItem();

    int m_pad[109];
};

class CNavKindDataData {
public:
    int m_pad;
    unsigned char m_flag;
    char m_fill2[3];
    CHBLogdevStream m_logdevStream;
};

class SSensorMessageListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34(const SSensorMessageEntry &);
};

class SSensorMessageListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34(const SSensorMessageItem &);
};

extern const char sDBDRVIllegalHeader[] __asm__("s_0987b518");
extern const char sCmpNobssDbinfos1[] __asm__("s_0987b530");

const char *getVersionSignature() __asm__("FUN_08e820d4");
void addNameToChecksum(const int &, const char *) __asm__("FUN_08e822a0");
int calcChecksum(int, const void *, int) __asm__("FUN_08e83524");
int handle(CCdmTraceRecord *, int) __asm__("FUN_08e94bd0");
const char *getVersionEntry(unsigned, const int *) __asm__("FUN_09388060");
int readStream(CNavKindDataData *navKindDataData, CHBMemoryStream *mostPayload) __asm__("FUN_08e3d770");
int calcSectionSeed(unsigned value) __asm__("FUN_08e822fc");
void traceNavDbHeader(CNavTraceChannel &navTraceChannel, const void *value, int value2) __asm__("FUN_08e94e10");
void traceComparison(CNavTraceChannel &navTraceChannel, const void *value, int value2, int value3) __asm__("FUN_08e94e64");
void update(SSensorMessageListener *sensorMessageListener) __asm__("FUN_08eef460");
void update2(SSensorMessageListener2 *sensorMessageListener2) __asm__("FUN_08eef498");

int readStream(CNavKindDataData *navKindDataData, CHBMemoryStream *mostPayload)
{
    navKindDataData->m_flag = 0;
    navKindDataData->m_logdevStream.empty();
    CHBByteReader byteReader(*mostPayload);
    byteReader.read(navKindDataData->m_flag);
    byteReader.readStream(navKindDataData->m_logdevStream, 0);
    return 1;
}

int calcSectionSeed(unsigned value)
{
    unsigned result = 0;
    int value2 = 0xBEEFAFFE;
    const char *result2;
    do {
        result2 = getVersionEntry(result, 0);
        if (!result2)
            break;
        addNameToChecksum(value2, result2);
        result++;
    } while (1);
    addNameToChecksum(value2, getVersionSignature());
    return calcChecksum(value2, &value, 4);
}

void traceNavDbHeader(CNavTraceChannel &navTraceChannel, const void *value, int value2)
{
    CCdmTraceRecord cdmTraceRecord(sDBDRVIllegalHeader);
    cdmTraceRecord.send(&navTraceChannel, value, value2);
}

void traceComparison(CNavTraceChannel &navTraceChannel, const void *value, int value2, int value3)
{
    CCdmTraceRecord cdmTraceRecord(sCmpNobssDbinfos1);
    handle(&cdmTraceRecord, value3);
    cdmTraceRecord.send(&navTraceChannel, value, value2);
}

void update(SSensorMessageListener *sensorMessageListener)
{
    sensorMessageListener->v34(SSensorMessageEntry());
}

void update2(SSensorMessageListener2 *sensorMessageListener2)
{
    sensorMessageListener2->v34(SSensorMessageItem());
}
