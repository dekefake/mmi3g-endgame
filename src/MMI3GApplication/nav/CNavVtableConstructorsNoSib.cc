/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV29CPlainListHandlerBaseBaseBase=0x0941de6c _ZN29CPlainListHandlerBaseBaseBaseC1Eiii=0x0820d7ec _ZTV34CGrmMostMsgVicinityDescriptionBase=0x0941de3c _ZN34CGrmMostMsgVicinityDescriptionBaseC1Eiii=0x0820d87c _ZTV21CPlainListHandlerBase=0x09422b68 _ZN21CPlainListHandlerBaseC1Eiii=0x08222e90 _ZTV19CGtmPointReaderBase=0x09425944 _ZN19CGtmPointReaderBaseC1Eiii=0x08230b88 _ZTV15CNdlLoadRequest=0x094260e4 _ZN15CNdlLoadRequestC1Eiii=0x08237218 _ZTV16CIManeuverScreen=0x09466b9c _ZN15IManeuverScreenC2Eiii=0x082bc770 _ZN16CIManeuverScreenC1Eiii=0x082bd1c4 _ZTV10CLwtSearch=0x09922e94 _ZN10CLwtSearchC1Eiii=0x08f284cc */
#pragma interface

void initMemberGamma(int, int, int, int) __asm__("FUN_0820d7a0");
void destroyCPlainListHandlerBaseBase(int, int, int, int) __asm__("FUN_0820d810");
void destroyCGtmPointChunk(int, int, int, int) __asm__("FUN_0822fd28");
void destroyCGtmSoftDestination(int) __asm__("FUN_08230b54");
void destroyCGtmHeaderChunk(int) __asm__("FUN_08230b20");
void destroyCGtmTourReader(int) __asm__("FUN_08232d74");
void destroyINdlJob(int, int, int, int) __asm__("FUN_08237184");
void initMemberDelta(int) __asm__("FUN_082bd154");
void constructCIManeuverScreen2(int) __asm__("FUN_082bd8f4");
void constructCManeuverLanes(int) __asm__("FUN_082a4eb4");
void destroyCLwtPoiSearcherBase(int, int, int, int) __asm__("FUN_08f26e04");

class CPlainListHandlerBaseBaseBase {
public:
    CPlainListHandlerBaseBaseBase(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[2];
    int m_12;
};

class CGrmMostMsgVicinityDescriptionBase {
public:
    CGrmMostMsgVicinityDescriptionBase(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[4];
    int m_20;
};

class CPlainListHandlerBase {
public:
    CPlainListHandlerBase(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[4];
    int m_20;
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
};

class CNdlLoadRequest {
public:
    CNdlLoadRequest(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[2];
    int m_12;
};

class IManeuverScreen {
public:
    IManeuverScreen(int, int, int);
    virtual void vf0();
};

class CIManeuverScreen : public IManeuverScreen {
public:
    CIManeuverScreen(int b, int c, int d);
    virtual void vf0();

protected:
    short m_4;
    char m_pad0[2];
    int m_8;
    int m_pad1[180];
    int m_732;
    int m_pad2[257];
    int m_1764;
    int m_1768;
};

class CLwtSearch {
public:
    CLwtSearch(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
};

CPlainListHandlerBaseBaseBase::CPlainListHandlerBaseBaseBase(int b, int c, int d)
{
    m_12 = 0;
    initMemberGamma((int)this, b, c, d);
}

CGrmMostMsgVicinityDescriptionBase::CGrmMostMsgVicinityDescriptionBase(int b, int c, int d)
{
    m_20 = 0;
    destroyCPlainListHandlerBaseBase((int)this, b, c, d);
}

CPlainListHandlerBase::CPlainListHandlerBase(int b, int c, int d)
{
    m_20 = 0;
    destroyCPlainListHandlerBaseBase((int)this, b, c, d);
}

CGtmPointReaderBase::CGtmPointReaderBase(int b, int c, int d)
{
    m_1068 = 0;
    destroyCGtmPointChunk((int)&m_5504, b, c, d);
    destroyCGtmSoftDestination((int)&m_3288);
    destroyCGtmHeaderChunk((int)&m_1072);
    destroyCGtmTourReader((int)&m_4);
}

CNdlLoadRequest::CNdlLoadRequest(int b, int c, int d)
{
    m_12 = 0;
    destroyINdlJob((int)this, b, c, d);
}

CIManeuverScreen::CIManeuverScreen(int b, int c, int d) : IManeuverScreen(b, c, d)
{
    m_4 = 0;
    initMemberDelta((int)&m_8);
    constructCIManeuverScreen2((int)&m_732);
    m_1764 = -1;
    constructCManeuverLanes((int)&m_1768);
}

CLwtSearch::CLwtSearch(int b, int c, int d)
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    destroyCLwtPoiSearcherBase((int)this, b, c, d);
}
