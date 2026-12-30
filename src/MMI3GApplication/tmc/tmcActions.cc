/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcHandleC1Ev=0x080d4244 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN12CBthsIntListD1Ev=0x0804d504 _ZN13CTmcEventListC1Ev=0x080dd394 _ZN13CTmcEventListD1Ev=0x080dd230 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0983bfec */
#include "CHBTrace.h"

class CBthsIntList;
class CGTmcCoordSortVector;
class CGTmcVehicleDistanceFilter;
class CTmcDataRequest;
class CTmcEventList;
class CTmcHandle;
struct TmcObject2;

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    int m_pad0[4];
};

class CGTmcCoordSortVector {
public:
    int remove(int *) __asm__("FUN_08d63294");
};

class CGTmcVehicleDistanceFilter {
public:
    void remove(int) __asm__("FUN_08d5fe74");

    int m_pad0[31];
    CGTmcCoordSortVector *m_124;
};

class CTmcDataRequest {
public:
    void cancel() __asm__("FUN_080dd3b4");

    int m_pad0[8];
    TmcObject2 **m_32;
};

class CTmcEventList {
public:
    CTmcEventList();
    ~CTmcEventList();

    int m_pad0[49];
};

class CTmcHandle {
public:
    CTmcHandle();

    int m_pad0;
};

struct TmcObject2 {
    int m_pad0[2];
    void (*m_8)(TmcObject2 **, CTmcEventList *, CBthsIntList *);
};

extern const CHBTraceInfo traceInfo __asm__("d_09d0f4a4");

int tmcSourceHandle(int *sources) __asm__("FUN_080d4814");

int tmcSourceHandle(int *sources)
{
    CTmcHandle handle;
    return *sources;
}

void CTmcDataRequest::cancel()
{
    TmcObject2 **item;
    TmcObject2 *item2;

    item = m_32;
    if (!item)
        return;
    item2 = *item;
    CTmcEventList list;
    CBthsIntList list2;
    item2->m_8(item, &list, &list2);
}

void CGTmcVehicleDistanceFilter::remove(int storageId)
{
    int value;

    value = storageId;
    CHBTrace trace(&traceInfo);
    if (m_124->remove(&value) && trace.isEnabled(8) && trace.isEnabled(64))
        trace.debug("remove: StId: %d", value);
}
