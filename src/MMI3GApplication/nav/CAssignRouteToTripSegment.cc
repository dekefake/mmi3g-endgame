/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAssignRouteToTripSegment {
public:
    int isAssigned() const __asm__("FUN_08212bfc");

private:
    int m_pad0[4];
    int m_assigned;
};

int CAssignRouteToTripSegment::isAssigned() const
{
    return m_assigned;
}
