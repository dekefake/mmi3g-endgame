/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGrmMostMsgRouteInfoData {
public:
    int m_pad[6];
    int m_value;
    int m_pad2[1017];
    int m_value2;
    int m_pad3[8];
    int m_value3;
};

void handle(const int *, const int &, int) __asm__("FUN_082042b8");
void handle3(const int *, const signed char &, int) __asm__("FUN_082049b4");
void handle2(CGrmMostMsgRouteInfoData *, int) __asm__("FUN_08207612");
void set(CGrmMostMsgRouteInfoData *grmMostMsgRouteInfoData, int value) __asm__("FUN_082042e0");
void set2(CGrmMostMsgRouteInfoData *grmMostMsgRouteInfoData, int value) __asm__("FUN_082049dc");

void set(CGrmMostMsgRouteInfoData *grmMostMsgRouteInfoData, int value)
{
    int result = value;
    handle(&grmMostMsgRouteInfoData->m_value, result, grmMostMsgRouteInfoData->m_value2);
    handle2(grmMostMsgRouteInfoData, value);
}

void set2(CGrmMostMsgRouteInfoData *grmMostMsgRouteInfoData, int value)
{
    signed char result = value;
    handle3(&grmMostMsgRouteInfoData->m_value, result, grmMostMsgRouteInfoData->m_value3);
    handle2(grmMostMsgRouteInfoData, value);
}
