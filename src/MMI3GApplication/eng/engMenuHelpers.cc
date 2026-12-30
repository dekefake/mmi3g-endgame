/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CEngList16C1ERKS_=0x0847d218 _ZN32CEngineeringAccessPresCtrlSystem6rebootEv=0x085ffa64 _ZN35CEngineeringAccessPresCtrlAmFmRadio11currentBandEv=0x0894cee0 _ZN30CEngineeringAccessPresCtrlBase12defaultResp4ERKi=0x0895327e _ZN30CEngineeringAccessPresCtrlBase12defaultResp8ERKi=0x0895330c _ZN30CEngineeringAccessPresCtrlBase12defaultResp6ERKi=0x08953898 _ZN30CEngineeringAccessPresCtrlBase13defaultResp10ERKi=0x089538f0 _ZN9CIODeviceC1Ev=0x0807ff34 _ZN9CIODeviceD1Ev=0x0807ff4c _ZN12CCOMNameListC1Ev=0x0835cd10 _ZN12CCOMNameListD1Ev=0x0835cd58 _ZN7CIdListC1Ev=0x08099b5c _ZN7CIdListD1Ev=0x080728e0 */
#pragma interface

#include "CHBString.h"

typedef unsigned int size_t;

void *operator new[](size_t size) throw() __asm__("FUN_0807e760");
extern "C" void *memcpy(void *dst, const void *src, size_t n) __asm__("FUN_08049910");

struct SEngElem16 {
    unsigned char m_b[2];
};

void hbListCopy16(SEngElem16 *dst, const SEngElem16 *src, int count) __asm__("FUN_0842a4ac");

class CEngList16 {
    int m_count;
    int m_cap;
    SEngElem16 *m_data;
    SEngElem16 m_dummy;
public:
    CEngList16(const CEngList16 &other);
};

CEngList16::CEngList16(const CEngList16 &other)
    : m_count(other.m_count),
      m_cap(other.m_cap),
      m_data(other.m_cap != 0 ? new SEngElem16[other.m_cap] : 0) {
    memcpy(&m_dummy, &other.m_dummy, 2);
    if (m_count != 0) {
        hbListCopy16(m_data, other.m_data, m_count);
    }
}

class CIODevice {
    int m_data[3];
public:
    CIODevice();
    ~CIODevice();
    int open(const char *path, int mode) __asm__("FUN_0807ff70");
    int write(const void *data, int size, int timeout) __asm__("FUN_0808017c");
};

extern const char kStrIpcCh2[] __asm__("s_0959c738");

class CEngineeringAccessPresCtrlSystem {
public:
    void reboot();
};

void CEngineeringAccessPresCtrlSystem::reboot() {
    unsigned char buf[12];
    buf[0] = 34;
    buf[1] = 3;
    buf[2] = 2;
    buf[4] = 0;
    buf[5] = 0;
    buf[3] = 3;
    CIODevice dev;
    if (dev.open(kStrIpcCh2, 2)) {
        dev.write(buf, 10, 2000);
    }
}

struct CAmFmBand {
    int m_pad[3];
    int m_band;
};

struct CAmFmSubState {
    int m_pad0[25];
    CAmFmBand m_bandInfo;
    char m_pad2[208];
    int m_status;
    int isTunedStationValid() const { return m_status == 2; }
    const CAmFmBand &getTunedStation(int &state) const { state = m_status; return m_bandInfo; }
};

struct CAmFmHolder {
    int m_pad[2];
    CAmFmSubState *m_state;
};

class CEngineeringAccessPresCtrlAmFmRadio {
    char m_pad0[60];
    int m_lastStatus;
    char m_pad1[60];
    CAmFmHolder m_holder;
public:
    int currentBand();
};

int CEngineeringAccessPresCtrlAmFmRadio::currentBand() {
    if (m_holder.m_state != 0 && m_holder.m_state->isTunedStationValid()) {
        return m_holder.m_state->getTunedStation(m_lastStatus).m_band;
    }
    return 0;
}

class CCOMNameList {
    int m_data[4];
public:
    CCOMNameList();
    ~CCOMNameList();
};

class CIdList {
    int m_data[4];
public:
    CIdList();
    ~CIdList();
};

extern const CHBString kEmptyString __asm__("d_09a6b4c0");

struct CEngAccessResponder {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void respInt(const int &a, const int &id, const int &val, const int &err);
    virtual void v24();
    virtual void respNames(const int &a, const int &id, const CCOMNameList &val, const int &err);
    virtual void v26();
    virtual void respString(const int &a, const int &id, const CHBString &val, const int &err);
    virtual void v28();
    virtual void respIds(const int &a, const int &id, const CIdList &val, const int &err);
};

class CEngineeringAccessPresCtrlBase {
    CEngAccessResponder *m_resp;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void defaultResp4(const int &id);
    virtual void v5();
    virtual void defaultResp6(const int &id);
    virtual void v7();
    virtual void defaultResp8(const int &id);
    virtual void v9();
    virtual void defaultResp10(const int &id);
};

void CEngineeringAccessPresCtrlBase::defaultResp4(const int &id) {
    m_resp->respInt(1, id, 0, 2);
}

void CEngineeringAccessPresCtrlBase::defaultResp8(const int &id) {
    m_resp->respString(1, id, kEmptyString, 2);
}

void CEngineeringAccessPresCtrlBase::defaultResp6(const int &id) {
    CCOMNameList list;
    m_resp->respNames(1, id, list, 2);
}

void CEngineeringAccessPresCtrlBase::defaultResp10(const int &id) {
    CIdList list;
    m_resp->respIds(1, id, list, 2);
}
