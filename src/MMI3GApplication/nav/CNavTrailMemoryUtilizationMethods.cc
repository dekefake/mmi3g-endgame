/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavTrailMemoryUtilization {
public:
    unsigned char utilization() const __asm__("FUN_085ccd10");
    unsigned short recordedDistance() const __asm__("FUN_085ccd24");
    unsigned short remainingDistance() const __asm__("FUN_085ccd38");
    unsigned short remainingTime() const __asm__("FUN_085ccd4c");

private:
    int m_0[2];
    unsigned char m_utilization;
    char m_9;
    unsigned short m_recordedDistance;
    unsigned short m_remainingDistance;
    unsigned short m_remainingTime;
};

unsigned char CNavTrailMemoryUtilization::utilization() const
{
    return m_utilization;
}

unsigned short CNavTrailMemoryUtilization::recordedDistance() const
{
    return m_recordedDistance;
}

unsigned short CNavTrailMemoryUtilization::remainingDistance() const
{
    return m_remainingDistance;
}

unsigned short CNavTrailMemoryUtilization::remainingTime() const
{
    return m_remainingTime;
}
