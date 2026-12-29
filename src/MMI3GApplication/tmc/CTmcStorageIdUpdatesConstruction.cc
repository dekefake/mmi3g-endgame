/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CTmcWindowConfigurationC1Ev=0x080f3fc4 _ZN13CTmcEventPartC1Ev=0x080f7c6c _ZN15CTmcEventPhraseC1Ev=0x080f7d0c _ZN14CTmcQuantifierC1Ev=0x080f7dac _ZN11CTmcStretchC1Ev=0x080f7e24 _ZN11CTmcStretchC1Eiii=0x080f7e3a _ZN17CTmcReceptionInfoC1Ev=0x080f7ec0 _ZN14CTmcSourceItemC1Ev=0x080f7fb2 _ZN14CTmcMessageIdsC2Eiii=0x080f7fcc _ZN18CTmcMessageRequestC1Eiii=0x080f7fe6 _ZTV17CTmcMessageMemory=0x093e7360 _ZN21CTmcMessageMemoryBaseC2Ev=0x080f8be4 _ZN17CTmcMessageMemoryC1Ev=0x080f82fc _ZN12CBthsIntListC1Ev=0x08073e7c _ZN19CTmcStorageIdUpdateC1Ev=0x080f8458 _ZN24CTmcStorageIdUpdatesBaseD2Ev=0x080f0298 _ZN20CTmcStorageIdUpdatesD1Ev=0x080f84b4 _ZN24CTmcStorageIdUpdatesBaseC2Ev=0x080f84cc _ZN20CTmcStorageIdUpdatesC1Ev=0x080f84ec _ZTV22CTmcSharedMemoryReader=0x093e7448 _ZN26CTmcSharedMemoryReaderBaseC2Ev=0x080fafb4 _ZN22CTmcSharedMemoryReaderC1Ev=0x080f8c08 */
#include "CHBString.h"

#pragma interface

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CTmcEventPart {
public:
    CTmcEventPart();

    signed char m_0;
    signed char m_1;
    short m_2;
    CHBString m_4;
};

class CTmcEventPhrase {
public:
    CTmcEventPhrase();

    short m_0;
    signed char m_2;
    char m_3;
    CHBString m_4;
};

class CTmcMessageIds {
public:
    CTmcMessageIds(int value1, int value2, int value3);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CTmcMessageMemoryBase {
public:
    CTmcMessageMemoryBase();
    virtual ~CTmcMessageMemoryBase();
};

class CTmcMessageMemory : public CTmcMessageMemoryBase {
public:
    CTmcMessageMemory();
    virtual ~CTmcMessageMemory();
};

class CTmcMessageRequest {
public:
    CTmcMessageRequest(int value1, int value2, int value3);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_details;
};

class CTmcQuantifier {
public:
    CTmcQuantifier();

    short m_0;
    short m_2;
};

class CTmcReceptionInfo {
public:
    CTmcReceptionInfo();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CTmcSharedMemoryReaderBase {
public:
    CTmcSharedMemoryReaderBase();
    virtual ~CTmcSharedMemoryReaderBase();
};

class CTmcSharedMemoryReader : public CTmcSharedMemoryReaderBase {
public:
    CTmcSharedMemoryReader();
    virtual ~CTmcSharedMemoryReader();
};

class CTmcSourceItem {
public:
    CTmcSourceItem();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CTmcStorageIdUpdate {
public:
    CTmcStorageIdUpdate();

    int m_0;
    CBthsIntList m_4;
};

class CTmcStorageIdUpdatesBase {
public:
    CTmcStorageIdUpdatesBase();
    ~CTmcStorageIdUpdatesBase();

    int m_0;
};

class CTmcStorageIdUpdates : public CTmcStorageIdUpdatesBase {
public:
    CTmcStorageIdUpdates();
    ~CTmcStorageIdUpdates();
};

class CTmcStretch {
public:
    CTmcStretch();
    CTmcStretch(int value1, int value2, int value3);

    int m_0;
    int m_4;
    int m_8;
};

class CTmcWindowConfiguration {
public:
    CTmcWindowConfiguration();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CTmcWindowConfiguration::CTmcWindowConfiguration()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 1;
}

CTmcEventPart::CTmcEventPart()
{
    m_0 = 0;
    m_1 = 0;
}

CTmcEventPhrase::CTmcEventPhrase()
{
    m_0 = 0;
    m_2 = 0;
}

CTmcQuantifier::CTmcQuantifier()
{
    m_0 = 0;
    m_2 = 0;
}

CTmcStretch::CTmcStretch()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CTmcStretch::CTmcStretch(int value1, int value2, int value3)
{
    m_0 = value1;
    m_4 = value2;
    m_8 = value3;
}

CTmcReceptionInfo::CTmcReceptionInfo()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CTmcSourceItem::CTmcSourceItem()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CTmcMessageIds::CTmcMessageIds(int value1, int value2, int value3)
{
    m_0 = 0;
    m_4 = 0;
    m_8 = value2;
    m_12 = value1;
    m_16 = value3;
}

CTmcMessageRequest::CTmcMessageRequest(int value1, int value2, int value3)
{
    m_0 = 0;
    m_4 = 0;
    m_8 = value2;
    m_12 = value1;
    m_details = value3;
}

CTmcMessageMemory::CTmcMessageMemory()
{
}

CTmcStorageIdUpdate::CTmcStorageIdUpdate()
{
    m_0 = 3;
}

CTmcStorageIdUpdates::~CTmcStorageIdUpdates()
{
}

CTmcStorageIdUpdates::CTmcStorageIdUpdates()
{
}

CTmcSharedMemoryReader::CTmcSharedMemoryReader()
{
}
