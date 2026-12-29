/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CPagerClientData;
class SNameCache;

class SotAcdSotChunkInfoData {
public:
    int m_pad[4];
};

class SotAcdSotChunkInfo {
public:
    void moveChunk(int value, int value2) __asm__("FUN_08f43e18");

    int m_pad[3];
    SotAcdSotChunkInfoData m_sotAcdSotChunkInfoData[1];
};

class CLwtAddressDetail {
public:
    int append(CPagerClientData *, int, const unsigned &) __asm__("FUN_0938a890");

    int m_pad[2];
    int m_value;
    int m_value2;
};

class CRouteTrace {
public:
    void print(const char *, ...) __asm__("FUN_08e832b0");
};

class CPagerClientData {
public:
    int m_pad[4];
};

class CStreamDataData {
public:
    int m_pad[56];
};

class CStreamDataData2 {
public:
    int m_pad[56];
};

extern char g_data[] __asm__("d_09a1eddd");
extern signed char g_value __asm__("d_09a5fa54");
extern SNameCache *g_nameCache __asm__("d_09a5fa5c");
extern CRouteTrace g_routeTrace __asm__("d_09d2aa68");
extern const char sText[] __asm__("s_09a1e478");
extern const char sFileQPlatformMostdevCollectNavsubsystemSrcNavCor[] __asm__("s_09a1ec20");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
int formatText(void *, const char *, ...) __asm__("FUN_0804bf58");
int xacCompareNames(CStreamDataData *, CStreamDataData2 *) __asm__("FUN_08277cd4");
int writeString(void *, unsigned, unsigned &, int, const char *) __asm__("FUN_08e9d8fc");
void handle(SotAcdSotChunkInfoData *, SotAcdSotChunkInfoData *) __asm__("FUN_08f43da4");
int getDistinctParent(SNameCache *, int, void *, int) __asm__("FUN_0938fdbc");
int writeText(void *value, unsigned value2, unsigned &value3, const char *text) __asm__("FUN_08e9da00");
int append(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2, void *value3) __asm__("FUN_0938a26c");
int compareNames(const int &value, const int &value2) __asm__("FUN_0938ff04");

int writeText(void *value, unsigned value2, unsigned &value3, const char *text)
{
    return writeString(value, value2, value3, 1, text);
}

void SotAcdSotChunkInfo::moveChunk(int value, int value2)
{
    SotAcdSotChunkInfoData *sotAcdSotChunkInfoData = &m_sotAcdSotChunkInfoData[(unsigned)value];
    SotAcdSotChunkInfoData sotAcdSotChunkInfoData2;
    copyMemory(&sotAcdSotChunkInfoData2, sotAcdSotChunkInfoData, 16);
    SotAcdSotChunkInfoData *sotAcdSotChunkInfoData3 = &m_sotAcdSotChunkInfoData[(unsigned)value2];
    handle(sotAcdSotChunkInfoData, sotAcdSotChunkInfoData3);
    handle(sotAcdSotChunkInfoData3, &sotAcdSotChunkInfoData2);
}

int append(CLwtAddressDetail *lwtAddressDetail, int value, const unsigned &value2, void *value3)
{
    copyMemory(&lwtAddressDetail->m_value, value3, 8);
    CPagerClientData pagerClientData;
    formatText(&pagerClientData, sText, g_value, 282, lwtAddressDetail->m_value2);
    return lwtAddressDetail->append(&pagerClientData, value, value2);
}

int compareNames(const int &value, const int &value2)
{
    int result = value;
    int result2 = value2;
    CStreamDataData streamDataData;
    copyMemory(&streamDataData, g_data, 448);
    if (getDistinctParent(g_nameCache, result, &streamDataData, 224))
        g_routeTrace.print(sFileQPlatformMostdevCollectNavsubsystemSrcNavCor, 190, 0);
    CStreamDataData2 streamDataData2;
    if (getDistinctParent(g_nameCache, result2, &streamDataData2, 224))
        g_routeTrace.print(sFileQPlatformMostdevCollectNavsubsystemSrcNavCor, 191, 0);
    return xacCompareNames(&streamDataData, &streamDataData2);
}
