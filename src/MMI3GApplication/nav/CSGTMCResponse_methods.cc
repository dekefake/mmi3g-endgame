/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSGTMCRequestC1ER15CHBOutputStream=0x0810f220 _ZN13CTmcEventListC1Ev=0x080e3b00 _ZN15CSGTMCResponse2C1ER15CHBOutputStream=0x0810ed1c _ZN15CTmcMessageListC1Ev=0x080d5a44 _ZN20CTmcMessageStateListC1Ev=0x080d5024 _ZN20CTmcSourceSelectionsC1Ev=0x080d4dbc */
#include "CHBString.h"

class CHBOutputStream;
class CMapTypeZoomList;

class CTmcMessageStateList {
public:
    CTmcMessageStateList();
    ~CTmcMessageStateList();

    char m_data0[32];
};

class CTmcEventList {
public:
    CTmcEventList();
    ~CTmcEventList();

    char m_data0[20];
};

class CTmcMessageList {
public:
    CTmcMessageList();
    ~CTmcMessageList();

    char m_data0[164];
};

class CTmcSourceSelections {
public:
    CTmcSourceSelections();
    ~CTmcSourceSelections();

    char m_data[4];
};

class CSGTMCResponse {
public:
    char m_data0[4];
};

class CSGTMCResponse2 {
public:
    CSGTMCResponse2(CHBOutputStream &stream);

    CSGTMCResponse m_0;
    CTmcMessageStateList m_4;
    CHBString m_36;
    char m_unused40[4];
    CTmcEventList m_44;
    CTmcMessageList m_64;
    CTmcSourceSelections m_228;
};

class CSGTMCRequest {
public:
    CSGTMCRequest(CHBOutputStream &stream);

    CTmcMessageStateList m_0;
    CTmcSourceSelections m_32;
};

class CGAutoZoomCtrl {
public:
    void setZooms(const CMapTypeZoomList &, const CMapTypeZoomList &) __asm__("FUN_08121944");

    char m_data[4];
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c(CMapTypeZoomList *);
    virtual void vf70(CMapTypeZoomList *);

    char m_unused4[5040];
    CGAutoZoomCtrl m_5044;
};

void setZooms2(SData *data, CMapTypeZoomList *mapTypeZoomList, CMapTypeZoomList *mapTypeZoomList2) __asm__("FUN_08110898");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTMCResponse &value) __asm__("FUN_0810ec60");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CTmcMessageStateList &value) __asm__("FUN_0810f1a8");

CSGTMCResponse2::CSGTMCResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}

CSGTMCRequest::CSGTMCRequest(CHBOutputStream &stream)
{
    stream << m_0;
}

void setZooms2(SData *data, CMapTypeZoomList *mapTypeZoomList, CMapTypeZoomList *mapTypeZoomList2)
{
    data->m_5044.setZooms(*mapTypeZoomList, *mapTypeZoomList2);
    data->vf6c(mapTypeZoomList);
    data->vf70(mapTypeZoomList2);
}
