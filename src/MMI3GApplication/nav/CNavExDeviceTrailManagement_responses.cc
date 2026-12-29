/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CNavExDeviceTrailManagement.h"

extern const CHBTraceInfo responseWPTrailStoreTrace __asm__("d_09d1079c");
extern const char responseWPTrailStoreErrorMessage[] __asm__("s_09862a4c");
extern const CHBTraceInfo responseHRITrailStoreMetaInfoTrace __asm__("d_09d10790");
extern const char responseHRITrailStoreMetaInfoErrorMessage[] __asm__("s_09862a88");
extern const CHBTraceInfo responseHRITrailVisibilityTrace __asm__("d_09d10784");
extern const char responseHRITrailVisibilityErrorMessage[] __asm__("s_09862acc");
extern const CHBTraceInfo responseHRITrailDeleteTrace __asm__("d_09d10778");
extern const char responseHRITrailDeleteErrorMessage[] __asm__("s_09862b0c");

class CNavExTrailStoreResponse : public CNavExFunction {
public:
    int setSegment(const CNavDataBuffer &segment) __asm__("FUN_08e11714");
};

void CNavExDeviceTrailManagement::responseWP_TrailStore(const CMostHandle &handle, const CNavSegmentId &segment)
{
    CHBTrace trace(&responseWPTrailStoreTrace);
    CNavDataBuffer &buffer = m_buffer;
    buffer.reset(0);
    CNavExTrailStoreResponse &function = *(CNavExTrailStoreResponse *)((char *)m_device + 0xF100);
    if (segment.write(buffer) && function.setSegment(buffer)) {
        function.setTarget(handle.target());
        function.send();
    } else {
        trace.info(responseWPTrailStoreErrorMessage);
    }
}

class CNavExTrailStoreMetaInfoResponse : public CNavExFunction {
public:
    int setSegment(const CNavDataBuffer &segment) __asm__("FUN_08e119e4");
};

void CNavExDeviceTrailManagement::responseHRI_TrailStoreMetaInfo(const CMostHandle &handle, const CNavSegmentId &segment)
{
    CHBTrace trace(&responseHRITrailStoreMetaInfoTrace);
    CNavDataBuffer &buffer = m_buffer;
    buffer.reset(0);
    CNavExTrailStoreMetaInfoResponse &function = *(CNavExTrailStoreMetaInfoResponse *)((char *)m_device + 0xF334);
    if (segment.write(buffer) && function.setSegment(buffer)) {
        function.setTarget(handle.target());
        function.send();
    } else {
        trace.info(responseHRITrailStoreMetaInfoErrorMessage);
    }
}

class CNavExTrailVisibilityResponse : public CNavExFunction {
public:
    int setSegment(const CNavDataBuffer &segment) __asm__("FUN_08e11ce8");
};

void CNavExDeviceTrailManagement::responseHRI_TrailVisibility(const CMostHandle &handle, const CNavSegmentId &segment)
{
    CHBTrace trace(&responseHRITrailVisibilityTrace);
    CNavDataBuffer &buffer = m_buffer;
    buffer.reset(0);
    CNavExTrailVisibilityResponse &function = *(CNavExTrailVisibilityResponse *)((char *)m_device + 0xF520);
    if (segment.write(buffer) && function.setSegment(buffer)) {
        function.setTarget(handle.target());
        function.send();
    } else {
        trace.info(responseHRITrailVisibilityErrorMessage);
    }
}

class CNavExTrailDeleteResponse : public CNavExFunction {
public:
    int setSegment(const CNavDataBuffer &segment) __asm__("FUN_08e11f78");
};

void CNavExDeviceTrailManagement::responseHRI_TrailDelete(const CMostHandle &handle, const CNavSegmentId &segment)
{
    CHBTrace trace(&responseHRITrailDeleteTrace);
    CNavDataBuffer &buffer = m_buffer;
    buffer.reset(0);
    CNavExTrailDeleteResponse &function = *(CNavExTrailDeleteResponse *)((char *)m_device + 0xF6E0);
    if (segment.write(buffer) && function.setSegment(buffer)) {
        function.setTarget(handle.target());
        function.send();
    } else {
        trace.info(responseHRITrailDeleteErrorMessage);
    }
}
