/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBTraceConfigC1Ev=0x0806d5e4 */
class CHBInputStream;
class CValueStream;
class CHBThreadInfo;
class CHBTraceRequest;

class CHBTraceConfig {
public:
    CHBTraceConfig();
    int forward() __asm__("FUN_08052990");

    int m_0;
    int m_4;
};

class CHBPairList {
public:
    CHBInputStream *update(CValueStream &) __asm__("FUN_0806c67c");

    char m_unused0[16];
    int m_16;
};

class CHBTracer {
public:
    int handle(const CHBTraceRequest &) __asm__("FUN_0807b3dc");
};

CHBInputStream *readClassInfo(CValueStream &stream, CHBPairList *info) __asm__("FUN_0806c6f0");
int hbGetThreadInfo(int, CHBThreadInfo &) __asm__("FUN_08083f70");
int hbGetThreadInfo2(int value2, int value, CHBThreadInfo *hbThreadInfo) __asm__("FUN_0806cbb0");
CHBTracer *hbTracer() __asm__("FUN_0807a430");
int hbTracer2(int value, CHBTraceRequest *hbTraceRequest) __asm__("FUN_0806d5bc");
int forward2() __asm__("FUN_080529a4");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");

CHBInputStream *readClassInfo(CValueStream &stream, CHBPairList *info)
{
    return &(*info->update(stream) >> info->m_16);
}

int hbGetThreadInfo2(int value2, int value, CHBThreadInfo *hbThreadInfo)
{
    return hbGetThreadInfo(value, *hbThreadInfo);
}

int hbTracer2(int value, CHBTraceRequest *hbTraceRequest)
{
    return hbTracer()->handle(*hbTraceRequest);
}

CHBTraceConfig::CHBTraceConfig()
{
    m_0 = forward();
    m_4 = forward2();
}
