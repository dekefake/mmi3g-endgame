/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBTrace.h"
#include "CHBString.h"

struct SMapWordPair {
    int first;
    int second;
};

void copyWordPair(SMapWordPair *to, const SMapWordPair *from) __asm__("FUN_0856026a");
void copyWordPairBackwards(SMapWordPair *to, const SMapWordPair *from) __asm__("FUN_08560a5e");

void copyWordPair(SMapWordPair *to, const SMapWordPair *from)
{
    to->first = from->first;
    to->second = from->second;
}

void copyWordPairBackwards(SMapWordPair *to, const SMapWordPair *from)
{
    to->second = from->second;
    to->first = from->first;
}

extern const CHBTraceInfo kMapPersistencyTrace __asm__("d_09ce075c");
extern const char kMsgScrollFrameRate[] __asm__("s_0956186c");
extern const char kMsgScrollTimeInterval[] __asm__("s_095618a0");
extern const char kMsgPersistencyParam3[] __asm__("s_095618d4");
extern const char kMsgPersistencyParam4[] __asm__("s_09561904");
extern const char kMsgPersistencyParam5[] __asm__("s_09561934");

char *getMapPersistencyEntry1(char *store) __asm__("FUN_08569044");
char *getMapPersistencyEntry2(char *store) __asm__("FUN_08569056");
char *getMapPersistencyEntry3(char *store) __asm__("FUN_08569068");
char *getMapPersistencyEntry4(char *store) __asm__("FUN_0856907a");
char *getMapPersistencyEntry5(char *store) __asm__("FUN_0856908c");

extern const CHBTraceInfo kMapIntA_Trace __asm__("d_09ce05f0");
extern const char kMsgMapIntA[] __asm__("s_0955e3c0");
void setMapIntA(char *impl, int v) __asm__("FUN_08560808");

extern const CHBTraceInfo kMapIntB_Trace __asm__("d_09ce05d8");
extern const char kMsgMapIntB[] __asm__("s_0955e430");
void setMapIntB(char *impl, int v) __asm__("FUN_08560874");

extern const CHBTraceInfo kMapIntC_Trace __asm__("d_09ce05cc");
extern const char kMsgMapIntC[] __asm__("s_0955e460");
void setMapIntC(char *impl, int v) __asm__("FUN_085608a8");

extern const CHBTraceInfo kMapByteA_Trace __asm__("d_09ce06c8");
extern const char kMsgMapByteA[] __asm__("s_0955e03c");
void setMapByteA(char *impl, unsigned char v) __asm__("FUN_085603b0");

extern const CHBTraceInfo kMapByteB_Trace __asm__("d_09ce05b4");
extern const char kMsgMapByteB[] __asm__("s_0955e4f8");
void setMapByteB(char *impl, unsigned char v) __asm__("FUN_08560944");

class CMapPresCtrl {
public:
    void applyScrollFrameRate() __asm__("FUN_08569484");
    void applyScrollTimeInterval() __asm__("FUN_085694fc");
    void applyPersistencyParam3() __asm__("FUN_08569574");
    void applyPersistencyParam4() __asm__("FUN_085695ec");
    void applyPersistencyParam5() __asm__("FUN_08569664");

    void onIntParamA(int *val) __asm__("FUN_08561590");
    void onIntParamB(int *val) __asm__("FUN_08561654");
    void onIntParamC(int *val) __asm__("FUN_085616b0");
    void onByteParamA(unsigned char *val) __asm__("FUN_08560f90");
    void onByteParamB(unsigned char *val) __asm__("FUN_085617ac");

    int getMapViewMode() __asm__("FUN_08569bee");
    int getControllerHandle() __asm__("FUN_0856f6d8");
};

void CMapPresCtrl::applyScrollFrameRate()
{
    CHBTrace trace(&kMapPersistencyTrace);
    char *self = (char *)this;
    short v = *(short *)(getMapPersistencyEntry1(self + 0x98) + 24);
    trace.info(kMsgScrollFrameRate, v);
    (*(void (**)(char *, unsigned short))(*(char **)self + 16))(self, v);
}

void CMapPresCtrl::applyScrollTimeInterval()
{
    CHBTrace trace(&kMapPersistencyTrace);
    char *self = (char *)this;
    short v = *(short *)(getMapPersistencyEntry2(self + 0x98) + 24);
    trace.info(kMsgScrollTimeInterval, v);
    (*(void (**)(char *, unsigned short))(*(char **)self + 20))(self, v);
}

void CMapPresCtrl::applyPersistencyParam3()
{
    CHBTrace trace(&kMapPersistencyTrace);
    char *self = (char *)this;
    short v = *(short *)(getMapPersistencyEntry3(self + 0x98) + 24);
    trace.info(kMsgPersistencyParam3, v);
    (*(void (**)(char *, unsigned short))(*(char **)self + 24))(self, v);
}

void CMapPresCtrl::applyPersistencyParam4()
{
    CHBTrace trace(&kMapPersistencyTrace);
    char *self = (char *)this;
    short v = *(short *)(getMapPersistencyEntry4(self + 0x98) + 24);
    trace.info(kMsgPersistencyParam4, v);
    (*(void (**)(char *, unsigned short))(*(char **)self + 28))(self, v);
}

void CMapPresCtrl::applyPersistencyParam5()
{
    CHBTrace trace(&kMapPersistencyTrace);
    char *self = (char *)this;
    short v = *(short *)(getMapPersistencyEntry5(self + 0x98) + 24);
    trace.info(kMsgPersistencyParam5, v);
    (*(void (**)(char *, unsigned short))(*(char **)self + 32))(self, v);
}

void CMapPresCtrl::onIntParamA(int *val)
{
    CHBTrace trace(&kMapIntA_Trace);
    trace.info(kMsgMapIntA, *val);
    setMapIntA((char *)this + 0x290, *val);
}

void CMapPresCtrl::onIntParamB(int *val)
{
    CHBTrace trace(&kMapIntB_Trace);
    trace.info(kMsgMapIntB, *val);
    setMapIntB((char *)this + 0x290, *val);
}

void CMapPresCtrl::onIntParamC(int *val)
{
    CHBTrace trace(&kMapIntC_Trace);
    trace.info(kMsgMapIntC, *val);
    setMapIntC((char *)this + 0x290, *val);
}

void CMapPresCtrl::onByteParamA(unsigned char *val)
{
    CHBTrace trace(&kMapByteA_Trace);
    trace.info(kMsgMapByteA, *val);
    setMapByteA((char *)this + 0x290, *val);
}

void CMapPresCtrl::onByteParamB(unsigned char *val)
{
    CHBTrace trace(&kMapByteB_Trace);
    trace.info(kMsgMapByteB, *val);
    setMapByteB((char *)this + 0x290, *val);
}

int CMapPresCtrl::getMapViewMode()
{
    char *p = *(char **)((char *)this + 52);
    char *q = p + 0xc0;
    if (*(int *)(p + 0x117c) != 2)
        return 1;
    return *(int *)q;
}

int CMapPresCtrl::getControllerHandle()
{
    return *(int *)((char *)this + 0x18c);
}

void *hbOperatorNew(unsigned size) __asm__("FUN_0807e738");
extern const char kMapDefaultBounds[] __asm__("s_09563910");
void initMapViewerCtrl(void *mem, char *parent, int a, int b, int c, int d, int e, const CHBString *bounds, int f) __asm__("FUN_0856f618");

char *createMapViewerInstance(int unused, char *parent) __asm__("FUN_0856efb0");
char *createMapViewerInstance(int unused, char *parent)
{
    CHBString bounds(kMapDefaultBounds);
    char *p = (char *)hbOperatorNew(0x338);
    if (p)
        initMapViewerCtrl(p, parent, 0, 1, 0, 0, 1, &bounds, 20);
    return p ? p + 8 : 0;
}
