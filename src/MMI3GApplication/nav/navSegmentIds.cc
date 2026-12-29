/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CNavTripSegmentId=0x094091e8 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN14CNavDataBufferD1Ev=0x08defea8 _ZN18CNavTrailSegmentIdC1Ev=0x081b030c _ZN18CNavTrailSegmentIdD1Ev=0x081b0388 _ZN17CNavTripSegmentIdC1ERK9CHBString=0x081b0558 .LC0=0x09400be0 */

#pragma interface

#include "CHBTrace.h"

class CHBString;

class CNavDataBuffer {
public:
    CNavDataBuffer(int capacity);
    ~CNavDataBuffer();
    int writeHex(const CHBString &digits) __asm__("FUN_08df01d0");
    int size() const __asm__("FUN_081b0284");

private:
    int m_0[4];
    int m_size;
    int m_20[4];
};

int CNavDataBuffer::size() const
{
    return m_size >= 0 ? m_size : 0;
}

class CNavTrailSegmentId {
public:
    CNavTrailSegmentId();
    ~CNavTrailSegmentId();
    int assign(int value) __asm__("FUN_081b03e4");
    int isSame(const CNavTrailSegmentId &other) const __asm__("FUN_081b029c");
    int isEqual(int value) const __asm__("FUN_081b040c");

private:
    int m_data[5];
};

int CNavTrailSegmentId::isEqual(int value) const
{
    CNavTrailSegmentId id;
    id.assign(value);
    return isSame(id);
}

class CNavTripSegmentId {
public:
    CNavTripSegmentId(const CHBString &digits);
    virtual void v0();
    void clear() __asm__("FUN_081b02d4");
    int deserialize(CNavDataBuffer &buffer) __asm__("FUN_081b0544");

private:
    int m_data[4];
};

CNavTripSegmentId::CNavTripSegmentId(const CHBString &digits)
{
    clear();
    CNavDataBuffer buffer(16);
    if (buffer.writeHex(digits) && buffer.size() == 16 && deserialize(buffer) == 0)
        clear();
}

class CNavRouteAccessorPart {
public:
    void clear() __asm__("FUN_081640f4");

private:
    int m_data[92];
};

class CNavRouteMarks {
public:
    int m_0;
    int m_4;
    int m_8;
};

class CNavRSCAccessor {
public:
    void clear() __asm__("FUN_08164134");
    void clearLists() __asm__("FUN_081635d8");

private:
    CNavRouteAccessorPart m_first;
    int m_368;
    int m_372;
    int m_376;
    CNavRouteAccessorPart m_second;
    int m_748[3];
    CNavRouteAccessorPart m_third;
};

extern const CHBTraceInfo traceClear __asm__("d_09a6dca4");

void CNavRSCAccessor::clear()
{
    CHBTrace trace(&traceClear);
    trace.warning("NavRSCAcessor::clear lists");
    clearLists();
    m_third.clear();
    m_second.clear();
    m_368 = 0;
    m_372 = -1;
    m_376 = -1;
}
