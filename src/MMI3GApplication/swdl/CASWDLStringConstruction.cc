/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC2ERKS_=0x08078b38 _ZN11CSwdlStringC1ERK9CHBString=0x08609b1c _ZTV24CSwdlErrorMemoryListener=0x093cb0b0 _ZN22CHBErrorMemoryListenerC2Ev=0x08071044 _ZN24CSwdlErrorMemoryListenerC1Ev=0x0860a14c _ZN9CHBStringD1Ev=0x08077774 _ZN20CASWDLDeviceVersionsD1Ev=0x0860cca0 _ZTV13CSWDeviceList=0x095a58dc _ZN18CSwdlSortedStringsC1Ei=0x0860f324 _ZN13CSWDeviceListC1Eii=0x0860f394 _ZTV18CSwdlErrorFlagList=0x095a58ec _ZN19CMostFunctionIdListC1Ei=0x0806b5d4 _ZN18CSwdlErrorFlagListC1Eii=0x0860f3b4 _ZTV10CSWKeyList=0x095a596c _ZN12CChannelListC1Ei=0x081b5dbc _ZN10CSWKeyListC1Eii=0x0860f3d4 _ZN17CSWVersionMapBaseD2Ev=0x0860f570 _ZN13CSWVersionMapD1Ev=0x0860f588 _ZN24CSwdlDomainPacketMapBaseD2Ev=0x0860f608 _ZN20CSwdlDomainPacketMapD1Ev=0x0860f620 _ZN24CSwdlDomainResultMapBaseD2Ev=0x0860f770 _ZN20CSwdlDomainResultMapD1Ev=0x0860f788 */

#pragma interface

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    int m_0;
};

class CASWDLDeviceVersions {
public:
    ~CASWDLDeviceVersions();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

class CChannelList {
public:
    CChannelList(int value);

    int m_0;
};

class CHBErrorMemoryListener {
public:
    CHBErrorMemoryListener();
    virtual ~CHBErrorMemoryListener();
};

class CMostFunctionIdList {
public:
    CMostFunctionIdList(int value);

    int m_0;
};

class CSwdlSortedStrings {
public:
    CSwdlSortedStrings(int value);

    int m_0;
};

class CSWDeviceList {
public:
    CSWDeviceList(int value1, int value2);
    virtual ~CSWDeviceList();

    CSwdlSortedStrings m_4;
};

class CSWKeyList {
public:
    CSWKeyList(int value1, int value2);
    virtual ~CSWKeyList();

    CChannelList m_4;
};

class CSWVersionMapBase {
public:
    ~CSWVersionMapBase();

    int m_0;
};

class CSWVersionMap : public CSWVersionMapBase {
public:
    ~CSWVersionMap();
};

class CSwdlDomainPacketMapBase {
public:
    ~CSwdlDomainPacketMapBase();

    int m_0;
};

class CSwdlDomainPacketMap : public CSwdlDomainPacketMapBase {
public:
    ~CSwdlDomainPacketMap();
};

class CSwdlDomainResultMapBase {
public:
    ~CSwdlDomainResultMapBase();

    int m_0;
};

class CSwdlDomainResultMap : public CSwdlDomainResultMapBase {
public:
    ~CSwdlDomainResultMap();
};

class CSwdlErrorFlagList {
public:
    CSwdlErrorFlagList(int value1, int value2);
    virtual ~CSwdlErrorFlagList();

    CMostFunctionIdList m_4;
};

class CSwdlErrorMemoryListener : public CHBErrorMemoryListener {
public:
    CSwdlErrorMemoryListener();
    virtual ~CSwdlErrorMemoryListener();
};

class CSwdlString : public CHBString {
public:
    CSwdlString(const CHBString &string);

    int m_decimal;
    int m_8;
};

CSwdlString::CSwdlString(const CHBString &string)
    : CHBString(string)
{
    m_decimal = 1;
    m_8 = 0;
}

CSwdlErrorMemoryListener::CSwdlErrorMemoryListener()
{
}

CASWDLDeviceVersions::~CASWDLDeviceVersions()
{
}

CSWDeviceList::CSWDeviceList(int value1, int value2)
    : m_4(value1)
{
}

CSwdlErrorFlagList::CSwdlErrorFlagList(int value1, int value2)
    : m_4(value1)
{
}

CSWKeyList::CSWKeyList(int value1, int value2)
    : m_4(value1)
{
}

CSWVersionMap::~CSWVersionMap()
{
}

CSwdlDomainPacketMap::~CSwdlDomainPacketMap()
{
}

CSwdlDomainResultMap::~CSwdlDomainResultMap()
{
}
