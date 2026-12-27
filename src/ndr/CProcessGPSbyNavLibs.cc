/* asmtree-syms: _ZTV20CProcessGPSbyNavLibs=0x0808e6d0 _ZN20CProcessGPSbyNavLibsC1EiPKcS1_=0x08058154 _ZN20CProcessGPSbyNavLibsD1Ev=0x0805820c _ZN20CProcessGPSbyNavLibsD0Ev=0x08058250 _ZN6CSeActC2EiPKcS1_S1_=0x080880e0 _ZN6CSeActD2Ev=0x08088148 _ZN9CGpsStateC1Ev=0x0807d570 _ZN6CValueC1Ev=0x08048910 _ZN6CValueD1Ev=0x08046a20 _Z41__static_initialization_and_destruction_0ii=0x08058560 _ZN10CClassInfoC1EPKc=0x080467e8 _ZN10CClassInfoD1Ev=0x080467f8 _GLOBAL__D_d_0809b4e0=0x080585e4 _GLOBAL__I_d_0809b4e0=0x080585c8 */
#include <string.h>
#include "CComponent.h"
#include "CContainer.h"
#include "CGpsState.h"
#include "CProcessGPS_hfs.h"
#include "CTrace.h"

struct NavMsg {
    int type;
    unsigned short len;
    char data[0x1ae];
};

class CProcessGPSbyNavLibs : public CSeAct {
public:
    CProcessGPSbyNavLibs(int id, const char *name, const char *b);
    virtual ~CProcessGPSbyNavLibs();
    virtual CIOSObject *cast(const CClassInfo *info) __asm__("FUN_0805812c");
    virtual const char *className() __asm__("FUN_08058104");
    virtual void notify(CIOSObject *src, int arg) __asm__("FUN_080582e0");

    int setUbx(const void *buf, unsigned n) __asm__("FUN_0805829c");

    char mBuf[0x800];
    int mTime;
    char m874[0x10c];
    CGpsData mData;
    NavMsg mMsg;
    CGpsState mState;
    CValue mee8;
    CValue mValue2;
};

CClassInfo navLibsClass __asm__("d_0809b4e0")("CProcessGPSbyNavLibs");

extern CClassInfo iosObjectClass __asm__("d_0809abf8");
extern CClassInfo componentClass __asm__("d_080a4118");
extern CClassInfo seActClass __asm__("d_080a402c");

CIOSObject *CComponent::cast(const CClassInfo *info)
{
    if (info == &componentClass)
        return this;
    return info == &iosObjectClass ? this : 0;
}

CIOSObject *CSeAct::cast(const CClassInfo *info)
{
    if (__builtin_expect(info == &seActClass, 1))
        return this;
    return CComponent::cast(info);
}

const char *CProcessGPSbyNavLibs::className()
{
    const char *n = navLibsClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CIOSObject *CProcessGPSbyNavLibs::cast(const CClassInfo *info)
{
    if (__builtin_expect(info == &navLibsClass, 1))
        return this;
    return CSeAct::cast(info);
}

CProcessGPSbyNavLibs::CProcessGPSbyNavLibs(int id, const char *name, const char *b)
    : CSeAct(id, name, b, ""), mTime(0)
{
    memset(mBuf, 0, sizeof mBuf);
    memset(m874, 0, sizeof m874);
    memset(&mData, 0, sizeof mData);
    memset(&mMsg, 0, sizeof mMsg);
    memset(&mState, 0, sizeof mState);
}

CProcessGPSbyNavLibs::~CProcessGPSbyNavLibs()
{
}

int CProcessGPSbyNavLibs::setUbx(const void *buf, unsigned n)
{
    if (n > 0x10c) {
        debugInfo("convertBinaryGpsToUblox error! length/sizeOF(mBinaryGpsData) = %lu/%i\n", n, 0x10c);
        return 0;
    }
    memcpy(&mMsg.len, buf, n);
    return 1;
}

struct FlexGpsDrvBody {
    unsigned count;
    unsigned short type;
    unsigned short pad;
    unsigned f08;
    unsigned len;
    char data[1];
};

void checkTimeDbg(int start, int max, const char *name) __asm__("FUN_08043840");
CContainer *rootObject() __asm__("FUN_08048abc");
int navParseNmea(CGpsState *st, const void *buf, CGpsData *out, unsigned short len) __asm__("FUN_08052180");
int navParseUbx(CGpsState *st, const void *buf, CGpsData *out, int flag) __asm__("FUN_080800f8");

void CProcessGPSbyNavLibs::notify(CIOSObject *src, int arg)
{
    if (arg == -1)
        arg = src->id();
    CValue &v = src->value(-1);
    if (arg != 0x7c000001)
        return;
    mTime = getTimeMs();
    FlexGpsDrvBody *b = (FlexGpsDrvBody *)v.payload();
    switch (b->type) {
    case 0:
        debugErr("FLEXGPS_DRV_TELEGR_TYP_NORMALISIERT not yet supported\n");
        break;
    case 1: {
        int t = getTimeMs();
        navParseNmea(&mState, b->data, &mData, b->len);
        checkTimeDbg(t, 900, "Ndr::CProcessGPSbyNavLibs NMEA");
        mMsg.type = 4;
        mMsg.len = b->len;
        if (b->count <= 0x1b4) {
            memcpy(mMsg.data, b->data, b->count);
            mValue2.setBytes(&mMsg, 0x1b4);
            CIOSObject *o = rootObject()->member(0x2066a);
            o->update(mValue2, -1);
            o->notifyListeners();
            mValue2.setBytes(&mData, sizeof mData);
            update(mValue2, -1);
            notifyListeners();
        } else {
            debugErr("to many FlexGpsDrvBody.AnzahlNutzdaten = %i \n", b->count);
        }
        break;
    }
    case 2:
        if (setUbx(b->data, b->count) == 1) {
            int t = getTimeMs();
            navParseUbx(&mState, &mMsg.len, &mData, 0);
            checkTimeDbg(t, 900, "Ndr::CProcessGPSbyNavLibs UBX");
            mMsg.type = 21;
            mValue2.setBytes(&mMsg, 0x1b4);
            CIOSObject *o = rootObject()->member(0x2066a);
            o->update(mValue2, -1);
            o->notifyListeners();
            mValue2.setBytes(&mData, sizeof mData);
            update(mValue2, -1);
            notifyListeners();
        }
        break;
    default:
        debugErr("unknown FlexGpsDrvBody.TelegrammTyp %i\n", b->type);
        break;
    }
}
