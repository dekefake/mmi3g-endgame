/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZNK18CExtMediaParamRead11getContentsEPK15CExtMediaColLsti=0x08c63968 _ZN18CExtMediaParamRead11getDurationEPK15CExtMediaColLsti=0x08c639a0 _ZN17CHBPOSIXReqBuffer7replaceERK15CHBPOSIXRequestj=0x08c75c78 _ZN36CExternalMediaPlayerProp104ArrayBaseD1Ev=0x0874ddd8 _ZTV36CExternalMediaPlayerProp104ArrayBase=0x095e1194 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 */
#pragma interface

#include "CHBParaTag.h"

typedef unsigned int size_t;

extern "C" void *memcpy(void *dst, const void *src, size_t n) __asm__("FUN_08049910");

struct CExtMediaItem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual int duration();
    virtual void v29(); virtual void v30();
    virtual int contents();
};

struct CExtMediaColLst {
    CExtMediaItem *const &operator[](int index) const __asm__("FUN_0807193c");
};

class CExtMediaParamRead {
    char m_pad[424];
    int m_count;
public:
    int getContents(const CExtMediaColLst *list, int index) const;
    int getDuration(const CExtMediaColLst *list, int index);
};

int CExtMediaParamRead::getContents(const CExtMediaColLst *list, int index) const {
    int res = 0;
    if (index < m_count) {
        res = (*list)[index]->contents();
    }
    return res;
}

int CExtMediaParamRead::getDuration(const CExtMediaColLst *list, int index) {
    int res = 0;
    if (index < m_count) {
        res = (*list)[index]->duration();
    }
    return res;
}

struct CHBPOSIXRequest {
    int m_data[12];
};

struct CHBPOSIXReqArray {
    unsigned m_count;
    int m_pad;
    CHBPOSIXRequest m_items[1];
};

class CHBPOSIXReqBuffer {
    CHBPOSIXReqArray *m_arr;
public:
    int insert(const CHBPOSIXRequest &req, unsigned index) __asm__("FUN_08c75b34");
    int replace(const CHBPOSIXRequest &req, unsigned index);
};

int CHBPOSIXReqBuffer::replace(const CHBPOSIXRequest &req, unsigned index) {
    int res = 1;
    if (m_arr != 0 && index < m_arr->m_count) {
        memcpy(&m_arr->m_items[index], &req, sizeof(CHBPOSIXRequest));
    } else {
        res = insert(req, index);
    }
    return res;
}

struct CMostConnection;

struct CMostDevice {
    static CMostDevice *current() __asm__("FUN_08c59114");
    void release(CMostConnection *conn) __asm__("FUN_08c59a58");
};

class CHBLogFuncPropSingle {
    char m_base[132];
public:
    virtual ~CHBLogFuncPropSingle();
};

class CExternalMediaPlayerProp104ArrayBase : public CHBLogFuncPropSingle {
    CMostConnection *m_conn;
    char m_pad[284];
    CHBParaTag m_t0;
    CHBParaTag m_t1;
    CHBParaTag m_t2;
public:
    virtual ~CExternalMediaPlayerProp104ArrayBase();
};

CExternalMediaPlayerProp104ArrayBase::~CExternalMediaPlayerProp104ArrayBase() {
    CMostDevice::current()->release(m_conn);
}
