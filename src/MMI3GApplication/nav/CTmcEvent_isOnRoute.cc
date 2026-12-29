/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcEvent {
public:
    int isOnRoute() const __asm__("FUN_080f4464");
    int isOppositeDirection() const __asm__("FUN_080f4476");
    int isUrgent() const __asm__("FUN_080f4488");
    int isExtremelyUrgent() const __asm__("FUN_080f44ac");
    int isWarning() const __asm__("FUN_080f449a");
    int isTmcDirection() const __asm__("FUN_080f44e2");
    int hasLocationText() const __asm__("FUN_080f44f4");

private:
    int m_pad0[32];
    int m_128;
    int m_132;
    int m_136;
    int m_140;
    int m_144;
    int m_148;
    int m_152;
};

int CTmcEvent::isOnRoute() const
{
    return m_128;
}

int CTmcEvent::isOppositeDirection() const
{
    return m_148;
}

int CTmcEvent::isUrgent() const
{
    return m_140;
}

int CTmcEvent::isExtremelyUrgent() const
{
    return m_144;
}

int CTmcEvent::isWarning() const
{
    return m_132;
}

int CTmcEvent::isTmcDirection() const
{
    return m_152;
}

int CTmcEvent::hasLocationText() const
{
    return m_136;
}
