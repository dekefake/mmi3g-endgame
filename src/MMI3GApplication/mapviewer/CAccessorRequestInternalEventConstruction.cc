/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CGAccessorMap=0x09a14e80 _ZN14CtemicscpMutexD1Ev=0x08084844 _ZN16CAccessorMapDataD1Ev=0x09355ef0 _ZN17CAccessorMapData2D1Ev=0x09355e78 _ZN13CGAccessorMapD0Ev=0x09355f18 _ZdlPv=0x0807e414 _ZTV29CAccessorRequestInternalEvent=0x09a14eac _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN29CAccessorRequestInternalEventD1Ev=0x0935716c _ZN29CAccessorRequestInternalEventD0Ev=0x0935718c _ZN29CAccessorRequestInternalEventD2Ev=0x09356e08 _ZTV22CAccessorRequestObject=0x09a14e90 _ZN22CAccessorRequestObjectD1Ev=0x09357314 _ZN22CAccessorRequestObjectD0Ev=0x09357334 */

#pragma interface

class CAccessorMapData {
public:
    ~CAccessorMapData();

    int m_0;
};

class CAccessorMapData2 {
public:
    ~CAccessorMapData2();

    int m_0;
};

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();
};

class CAccessorRequestInternalEvent : public CHBInternalEvent {
public:
    virtual ~CAccessorRequestInternalEvent();
};

class CAccessorRequestObject : public CAccessorRequestInternalEvent {
public:
    virtual ~CAccessorRequestObject();
};

class CtemicscpMutex {
public:
    ~CtemicscpMutex();

    int m_0;
};

class CGAccessorMap {
public:
    virtual ~CGAccessorMap();

    CtemicscpMutex m_4;
    int m_8[8];
    CAccessorMapData2 m_40;
    int m_44[7];
    CAccessorMapData m_72;
    int m_76[7];
    CtemicscpMutex m_104;
};

CGAccessorMap::~CGAccessorMap()
{
}

CAccessorRequestInternalEvent::~CAccessorRequestInternalEvent()
{
}

CAccessorRequestObject::~CAccessorRequestObject()
{
}
