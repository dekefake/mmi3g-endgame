/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavTrailMemoryUtilization {
public:
    int freeTracePoints() const __asm__("FUN_085cccf0");
    int tracePointCount() const __asm__("FUN_085ccd00");

private:
    int m_freeTracePoints;
    int m_tracePointCount;
};

int CNavTrailMemoryUtilization::freeTracePoints() const
{
    return m_freeTracePoints;
}

int CNavTrailMemoryUtilization::tracePointCount() const
{
    return m_tracePointCount;
}
