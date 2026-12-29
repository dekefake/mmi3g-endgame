/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CGrmMostMsgReorderBase=0x0941b8c4 _ZN26CGrmMostMsgReorderBaseBaseC2Eiii=0x082071b8 _ZN22CGrmMostMsgReorderBaseC1Eiii=0x082046d4 _ZTV11CGrmMostMsg=0x0941b990 _ZN15CGrmMostMsgBaseC2Eiii=0x082071b8 _ZN11CGrmMostMsgC1Eiii=0x0820526c _ZTV28CGrmRouteCalculateSingleBase=0x0941cdb0 _ZN28CGrmRouteCalculateSingleBaseC1Eiii=0x0820a118 _ZTV15CGtmDestination=0x09425128 _ZN15CGtmDestinationC1Eiiiii=0x08231de0 _ZTV19CGtmPointReaderBase=0x09425944 _ZN19CGtmPointReaderBaseC1Eiii=0x08233f8c _ZN19CGtmPointReaderBaseC2Eiii=0x08233ffc _ZTV22CLaneSetManeuverRecord=0x0947b764 _ZN37CManeuverRecordBaseManeuverRecordBaseC2Eiii=0x082be22c _ZN22CLaneSetManeuverRecordC1Eiii=0x082e9b9c _ZN22CLaneSetManeuverRecordC2Eiii=0x082e9bf8 _ZTV20CPersistentRouteData=0x09578a08 _ZN20CPersistentRouteDataC1Eiii=0x085a35c8 _ZTV13CTmcEventText=0x0957c010 _ZN13CTmcEventTextC1Eiiii=0x085b0260 _ZTV27CNavAudioManagementListener=0x09844f50 _ZN38CSGAudioManagementNotificationListenerC2Eiii=0x08391a80 _ZN27CNavAudioManagementListenerC1Eiii=0x08d84b20 _ZTV17CNavSignPostEntry=0x09869024 _ZN17CNavSignPostEntryC1Ev=0x08e34614 _ZTV5CTrip=0x09869054 _ZN5CTripC1Eiii=0x08e34a44 _ZTV14CGrmSendOption=0x0986f5cc _ZN14CGrmSendOptionC1Eiii=0x08e7cb4c _ZTV12CLimFunction=0x0991d54c _ZN12CLimFunctionC1Eiiiii=0x08f03f14 _ZTV18CSensorWheelRecord=0x099245b8 _ZN14CCdmTraceEntryC2Ei=0x08e94ad8 _ZN18CSensorWheelRecordC1Eii=0x08f33e94 */
#pragma interface

extern char g_dataAlpha[] __asm__("d_0941b8e4");
extern const char g_textBeta[] __asm__("s_09844f78");
extern char g_hbEmptyString[] __asm__("d_09a31390");

void constructCGrmVectorPacker(int) __asm__("FUN_082294ac");
int evalMemberAlpha(int, int, int, int) __asm__("FUN_082015b8");
void constructCScoutInOut(int) __asm__("FUN_0821d3d0");
void constructCNavCoordinate(int) __asm__("FUN_0820827c");
void constructCGtmTourReader(int, int, int, int) __asm__("FUN_08232d52");
void constructCGtmHeaderChunk(int) __asm__("FUN_08231cf0");
void constructCGtmTrackChunk(int) __asm__("FUN_0823192c");
void constructCGtmPointChunk(int) __asm__("FUN_08233d18");
void initMemberBeta(int) __asm__("FUN_082e9a90");
void constructCGuidanceDetails(int) __asm__("FUN_082083f4");
void constructCEventRecord5Field4(int, int, int, int) __asm__("FUN_0833eed4");
void initMemberGamma(int) __asm__("FUN_08343ed8");
void constructCNavStringList(int, int, int, int) __asm__("FUN_080642b0");
void constructCTmcCodeList(int) __asm__("FUN_085b0150");
int CSGAudioManagementProxy_getProxy(int) __asm__("FUN_0839075c");
int evalMemberEpsilon() __asm__("FUN_08556838");
int evalMemberZeta() __asm__("FUN_08556848");
void constructCMostTripRequest(int, int, int, int) __asm__("FUN_08e31f4c");
void constructCEventRecord6Field3(int) __asm__("FUN_08e3a9fc");
int evalMemberIota(int, int, int, int) __asm__("FUN_08e7caf8");
void constructCPosLogValues(int, int) __asm__("FUN_0938789c");

class CGrmMostMsgReorderBaseBase {
public:
    CGrmMostMsgReorderBaseBase(int, int, int);
    virtual void vf0();
};

class CGrmMostMsgReorderBase : public CGrmMostMsgReorderBaseBase {
public:
    CGrmMostMsgReorderBase(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[1021];
    int m_4088;
    int m_4092;
};

class CGrmMostMsgBase {
public:
    CGrmMostMsgBase(int, int, int);
    virtual void vf0();
};

class CGrmMostMsg : public CGrmMostMsgBase {
public:
    CGrmMostMsg(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[1021];
    int m_4088;
    int m_pad1[9];
    int m_4128;
};

class CGrmRouteCalculateSingleBase {
public:
    CGrmRouteCalculateSingleBase(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_pad0[61];
    int m_256;
    int m_260;
    int m_264;
    int m_268;
    int m_272;
    int m_pad1[2];
    int m_284;
    int m_pad2[2];
    short m_296;
    char m_pad3[2];
    int m_300;
    int m_304;
    int m_308;
    int m_312;
    int m_316;
    int m_320;
    int m_324;
    int m_328;
    int m_332;
};

class CGtmDestination {
public:
    CGtmDestination(int b, int c, int d, int s0, int s1);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

class CGtmPointReaderBase {
public:
    CGtmPointReaderBase(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_pad0[265];
    int m_1068;
    int m_1072;
    int m_pad1[553];
    int m_3288;
    int m_pad2[553];
    int m_5504;
    int m_pad3[22];
    int m_5596;
};

class CManeuverRecordBaseManeuverRecordBase {
public:
    CManeuverRecordBaseManeuverRecordBase(int, int, int);
    virtual void vf0();
};

class CLaneSetManeuverRecord : public CManeuverRecordBaseManeuverRecordBase {
public:
    CLaneSetManeuverRecord(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_pad0[443];
    int m_1780;
    short m_1784;
    char m_pad1[18];
    int m_1804;
    int m_1808;
    int m_1812;
};

class CPersistentRouteData {
public:
    CPersistentRouteData(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_pad0[33];
    int m_184;
    int m_pad1[7];
    int m_216;
    int m_pad2[7];
    int m_248;
    int m_252;
    int m_256;
    int m_260;
};

class CTmcEventText {
public:
    CTmcEventText(int b, int c, int d, int s0);
    virtual void vf0();

protected:
    int m_4;
    int m_pad0[3];
    int m_20;
    int m_pad1[3];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

class CSGAudioManagementNotificationListener {
public:
    CSGAudioManagementNotificationListener(int, int, int);
    virtual void vf0();
};

class CNavAudioManagementListener : public CSGAudioManagementNotificationListener {
public:
    CNavAudioManagementListener(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[3];
    int m_16;
    signed char m_20;
    signed char m_21;
    char m_pad1[2];
    int m_24;
    int m_28;
    int m_32;
};

class CNavSignPostEntry {
public:
    CNavSignPostEntry();
    virtual void vf0();

protected:
    int m_4;
    int m_8;
};

class CTrip {
public:
    CTrip(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_pad0[549];
    int m_2208;
    int m_2212;
};

class CGrmSendOption {
public:
    CGrmSendOption(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[64];
    int m_260;
};

class CLimFunction {
public:
    CLimFunction(int b, int c, int d, int s0, int s1);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CCdmTraceEntry {
public:
    CCdmTraceEntry(int);
    virtual void vf0();
};

class CSensorWheelRecord : public CCdmTraceEntry {
public:
    CSensorWheelRecord(int b, int c);
    virtual void vf0();

protected:
    int m_pad0[7];
    int m_32;
    int m_pad1[139];
    int m_592;
    int m_596;
};

CGrmMostMsgReorderBase::CGrmMostMsgReorderBase(int b, int c, int d) : CGrmMostMsgReorderBaseBase((int)g_dataAlpha, c, d)
{
    m_4088 = 0;
    m_4092 = 0;
}

CGrmMostMsg::CGrmMostMsg(int b, int c, int d) : CGrmMostMsgBase(b, c, d)
{
    constructCGrmVectorPacker((int)&m_4088);
    m_4128 = 0;
}

CGrmRouteCalculateSingleBase::CGrmRouteCalculateSingleBase(int b, int c, int d)
{
    int t1 = evalMemberAlpha((int)this, b, c, d);
    m_4 = t1;
    constructCScoutInOut((int)&m_8);
    m_256 = 0;
    m_260 = -1;
    m_264 = -1;
    m_268 = 0;
    constructCNavCoordinate((int)&m_272);
    constructCNavCoordinate((int)&m_284);
    m_300 = 0;
    m_296 = 0;
    m_304 = 0;
    m_308 = b;
    m_312 = 0;
    m_316 = 0;
    m_320 = 0;
    m_324 = 0;
    m_328 = -1;
    m_332 = 0;
}

CGtmDestination::CGtmDestination(int b, int c, int d, int s0, int s1)
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 3;
    m_44 = b;
    m_40 = s1;
    m_48 = c;
    m_52 = d;
    m_56 = s0;
}

CGtmPointReaderBase::CGtmPointReaderBase(int b, int c, int d)
{
    constructCGtmTourReader((int)&m_4, 0, c, d);
    m_1068 = 0;
    constructCGtmHeaderChunk((int)&m_1072);
    constructCGtmTrackChunk((int)&m_3288);
    constructCGtmPointChunk((int)&m_5504);
    m_5596 = 3;
}

CLaneSetManeuverRecord::CLaneSetManeuverRecord(int b, int c, int d) : CManeuverRecordBaseManeuverRecordBase(b, c, d)
{
    initMemberBeta((int)&m_4);
    m_1780 = 0;
    m_1784 = 0;
    constructCGuidanceDetails((1788 + (int)this));
    m_1804 = 0;
    m_1808 = 0;
    m_1812 = 0;
}

CPersistentRouteData::CPersistentRouteData(int b, int c, int d)
{
    m_4 = b;
    m_40 = 7;
    m_44 = 0;
    constructCEventRecord5Field4((int)&m_48, b, c, d);
    initMemberGamma((int)&m_184);
    initMemberGamma((int)&m_216);
    m_12 = 7;
    m_252 = 0;
    m_256 = 0;
    m_260 = 0;
    m_248 = 0;
    m_8 = 1;
    m_16 = 7;
    m_20 = 7;
    m_24 = 7;
    m_28 = 7;
    m_32 = 7;
    m_36 = 7;
}

CTmcEventText::CTmcEventText(int b, int c, int d, int s0)
{
    constructCNavStringList((int)&m_4, b, c, d);
    constructCTmcCodeList((int)&m_20);
    m_36 = 0;
    m_40 = b;
    m_44 = c;
    m_48 = d;
    m_52 = s0;
}

CNavAudioManagementListener::CNavAudioManagementListener(int b, int c, int d) : CSGAudioManagementNotificationListener(b, c, d)
{
    int t2 = CSGAudioManagementProxy_getProxy((int)g_textBeta);
    m_16 = t2;
    m_20 = 0;
    m_24 = b;
    m_21 = 0;
    int t3 = evalMemberEpsilon();
    m_28 = t3;
    int t4 = evalMemberZeta();
    m_32 = t4;
}

CNavSignPostEntry::CNavSignPostEntry()
{
    m_4 = 0;
    m_8 = (int)g_hbEmptyString;
}

CTrip::CTrip(int b, int c, int d)
{
    m_4 = 0;
    constructCMostTripRequest((int)&m_8, 8, c, d);
    m_2208 = 0;
    constructCEventRecord6Field3((int)&m_2212);
    m_4 = 0;
    m_2208 = 1;
}

CGrmSendOption::CGrmSendOption(int b, int c, int d)
{
    m_260 = 0;
    int t1 = evalMemberIota((int)this, b, c, d);
}

CLimFunction::CLimFunction(int b, int c, int d, int s0, int s1)
{
    m_4 = c;
    m_8 = b;
    m_16 = s0;
    m_12 = d;
    m_20 = s1;
    m_28 = 272;
    m_24 = 3;
}

CSensorWheelRecord::CSensorWheelRecord(int b, int c) : CCdmTraceEntry(22)
{
    constructCPosLogValues((int)&m_32, 0);
    m_592 = b;
    m_596 = c;
}
