/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fomit-frame-pointer -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC1Ev=0x080642b0 _ZN18CHydraListenerListC1Ev=0x080af630 _ZN15CGLayerInfoListC1Ev=0x08c87b04 _ZN18CHydraAccessorListC1Ev=0x08c898f0 _ZN18CSGElementTextListC1Ev=0x08c89ae4 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN18CGHydraMessageDataC1Ev=0x08c8a6c8 _ZN18CGHydraMessageDataC1ER16CHBMessageStream=0x08c8b08c _ZN18CGHydraMessageDataC1ERKS_=0x08c8b1b8 _ZTV14CGHydraMessage=0x0980ac44 _ZN14CGHydraMessageC1Eiii=0x08c8a780 _ZN14CGHydraMessageC1ER16CHBMessageStream=0x08c8b154 _ZN14CGHydraMessageC1EiRKS_=0x08c8b44c _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN18CGHydraRequestDataC1Ev=0x08c8b638 _ZN18CGHydraRequestDataC1ER16CHBMessageStream=0x08c8ba38 _ZTV21CGHydraRequestMessage=0x0980acb4 _ZN21CGHydraRequestMessageC1Eii=0x08c8b680 _ZN21CGHydraRequestMessageC1ER16CHBMessageStream=0x08c8ba90 _ZN20SGGdbRouteConversionC1Ev=0x08c907cc _ZN23CGdbRouteConversionListC2Ev=0x08c90828 _ZTV16CSceneryIterator=0x09a26ca0 _ZN16CSceneryIteratorC2Ev=0x093c2dd0 */
#pragma interface

#include "CHBStringList.h"

extern char g_emptyStringData[] __asm__("d_09a31390");
void *hbMemset(void *dst, int val, unsigned int len) __asm__("FUN_0804b7cc");
int absValue(int x) __asm__("FUN_0804cdac");

class CHBInputStream;
class CHBMessageStream;

class SGLayerSecondaryLists {
public:
    SGLayerSecondaryLists() {}

    int m_pad0[8];
    CHBStringList m_listE;
    CHBStringList m_listF;
    CHBStringList m_listG;
    CHBStringList m_listH;
};

class CGLayerInfoList {
public:
    CGLayerInfoList();

    int m_0;
    int m_4;
    int m_8;
    int m_pad12[10];
    CHBStringList m_listA;
    CHBStringList m_listB;
    CHBStringList m_listC;
    CHBStringList m_listD;
    SGLayerSecondaryLists m_secondary;
};

class CHydraListenerList {
public:
    CHydraListenerList();

    int m_0;
    int m_4;
    int m_8;
    char m_entries[8];
};

class CHydraAccessorList {
public:
    CHydraAccessorList();

    int m_0;
    int m_4;
    int m_8;
    char m_entries[20];
};

class CSGElementTextList {
public:
    CSGElementTextList();

    int m_0;
    int m_4;
    int m_8;
    int m_pad12[3];
    char *m_text;
};

class CHBServiceResponseEvent {
public:
    CHBServiceResponseEvent(int a, int b, int c);
    CHBServiceResponseEvent(CHBInputStream &stream);
    CHBServiceResponseEvent(int a, const CHBServiceResponseEvent &other);
    virtual ~CHBServiceResponseEvent();

    int m_pad4[13];
};

class CGHydraMessageData {
public:
    CGHydraMessageData();
    CGHydraMessageData(CHBMessageStream &stream);
    CGHydraMessageData(const CGHydraMessageData &other);
    int m_0;
};

class CGHydraMessage : public CHBServiceResponseEvent {
public:
    CGHydraMessage(int a, int b, int c);
    CGHydraMessage(CHBMessageStream &stream);
    CGHydraMessage(int a, const CGHydraMessage &other);
    virtual ~CGHydraMessage();

    CGHydraMessageData m_data;
};

class CHBServiceRequestEvent {
public:
    CHBServiceRequestEvent(int a, int b);
    CHBServiceRequestEvent(CHBInputStream &stream);
    virtual ~CHBServiceRequestEvent();

    int m_pad4[13];
};

class CGHydraRequestData {
public:
    CGHydraRequestData();
    CGHydraRequestData(CHBMessageStream &stream);
    int m_0;
};

class CGHydraRequestMessage : public CHBServiceRequestEvent {
public:
    CGHydraRequestMessage(int a, int b);
    CGHydraRequestMessage(CHBMessageStream &stream);
    virtual ~CGHydraRequestMessage();

    CGHydraRequestData m_data;
};

class SGGdbRouteConversion {
public:
    SGGdbRouteConversion();
    int m_0;
};

class CGdbRouteConversionList {
public:
    CGdbRouteConversionList();

    int m_0;
    int m_4;
    int m_8;
    SGGdbRouteConversion m_item;
};

class CHydraValueHolder {
public:
    int get() const __asm__("FUN_08cdd424");
    int m_value;
};

class CSceneryIterator {
public:
    CSceneryIterator();
    virtual ~CSceneryIterator();
};

int pointDistance(int x1, int y1, int x2, int y2) __asm__("FUN_08ca8e24");

CGLayerInfoList::CGLayerInfoList()
    : m_0(0)
    , m_4(0)
    , m_8(0)
{
}

CHydraListenerList::CHydraListenerList()
    : m_0(0)
    , m_4(0)
    , m_8(0)
{
    hbMemset(m_entries, 0, sizeof(m_entries));
}

CHydraAccessorList::CHydraAccessorList()
    : m_0(0)
    , m_4(0)
    , m_8(0)
{
    hbMemset(m_entries, 0, sizeof(m_entries));
}

CSGElementTextList::CSGElementTextList()
    : m_0(0)
    , m_4(0)
    , m_8(0)
    , m_text(g_emptyStringData)
{
}

CGHydraMessage::CGHydraMessage(int a, int b, int c)
    : CHBServiceResponseEvent(a, b, c)
{
}

CGHydraMessage::CGHydraMessage(CHBMessageStream &stream)
    : CHBServiceResponseEvent((CHBInputStream &)stream)
    , m_data(stream)
{
}

CGHydraMessage::CGHydraMessage(int a, const CGHydraMessage &other)
    : CHBServiceResponseEvent(a, other)
    , m_data(other.m_data)
{
}

CGHydraRequestMessage::CGHydraRequestMessage(int a, int b)
    : CHBServiceRequestEvent(a, b)
{
}

CGHydraRequestMessage::CGHydraRequestMessage(CHBMessageStream &stream)
    : CHBServiceRequestEvent((CHBInputStream &)stream)
    , m_data(stream)
{
}

CGdbRouteConversionList::CGdbRouteConversionList()
    : m_0(0)
    , m_4(0)
    , m_8(0)
{
}

int CHydraValueHolder::get() const
{
    return m_value;
}

CSceneryIterator::CSceneryIterator()
{
}

int pointDistance(int x1, int y1, int x2, int y2)
{
    return absValue(x2 - x1) + absValue(y2 - y1);
}
