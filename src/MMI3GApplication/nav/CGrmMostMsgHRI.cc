/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGrmMostMsgHRIData2;
class CGrmNodeInfo;
class CMostMsgStream;
class CVisibilityReply;

class CGrmMostMsgHRIBase {
public:
    int writeNode(CMostMsgStream *, CGrmNodeInfo *, const int &) __asm__("FUN_08207014");
};

class CGrmMostMsgHRI : public CGrmMostMsgHRIBase {
public:
    int writeEntry(CMostMsgStream *mostMsgStream, CGrmNodeInfo *grmNodeInfo) __asm__("FUN_08204de4");
};

class CTourRequest {
public:
    void copyTo(CVisibilityReply *) __asm__("FUN_082141f8");
};

class CGrmNodeInfo : public CTourRequest {
public:
};

class CVisibilityReply {
public:
    int m_pad[4];
};

class CRouteTrace {
public:
    void print(const char *, ...) __asm__("FUN_08e832b0");
};

class CGrmMostMsgHRIData {
public:
    int m_pad;
    CGrmMostMsgHRIData2 *m_grmMostMsgHRIData2;
};

class CGrmMostMsgHRIData2 {
public:
    int m_pad;
    int m_value;
    int m_value2;
};

class CGrmMostMsgHRIData3 {
public:
    int m_pad[6];
    int m_value;
    int m_pad2[1028];
    int m_value2;
};

extern CRouteTrace g_routeTrace __asm__("d_09b9e6cc");
extern const char sCGrmMostMsgHRISegmentsAddHRIInfoEntryInvalidWrit[] __asm__("s_0941b950");

int handle4(CMostMsgStream *, CVisibilityReply *) __asm__("FUN_0820461c");
int handle(int, int, const int &, int) __asm__("FUN_08204670");
void handle2(const int *, const signed char &, int) __asm__("FUN_082049b4");
void handle3(CGrmMostMsgHRIData3 *, int) __asm__("FUN_08207612");
int set(CGrmMostMsgHRIData *grmMostMsgHRIData, int value, int value2) __asm__("FUN_08204c48");
void set2(CGrmMostMsgHRIData3 *grmMostMsgHRIData3, int value) __asm__("FUN_08204cc4");

int set(CGrmMostMsgHRIData *grmMostMsgHRIData, int value, int value2)
{
    CGrmMostMsgHRIData2 *grmMostMsgHRIData2 = grmMostMsgHRIData->m_grmMostMsgHRIData2;
    return handle(grmMostMsgHRIData2->m_value, grmMostMsgHRIData2->m_value2, value2, value);
}

void set2(CGrmMostMsgHRIData3 *grmMostMsgHRIData3, int value)
{
    signed char result = value;
    handle2(&grmMostMsgHRIData3->m_value, result, grmMostMsgHRIData3->m_value2);
    handle3(grmMostMsgHRIData3, value);
}

int CGrmMostMsgHRI::writeEntry(CMostMsgStream *mostMsgStream, CGrmNodeInfo *grmNodeInfo)
{
    CVisibilityReply visibilityReply;
    grmNodeInfo->copyTo(&visibilityReply);
    int result = handle4(mostMsgStream, &visibilityReply);
    if (result) {
        int value;
        result = writeNode(mostMsgStream, grmNodeInfo, value);
        if (value) {
            g_routeTrace.print(sCGrmMostMsgHRISegmentsAddHRIInfoEntryInvalidWrit);
            result = 0;
        }
    }
    return result;
}
