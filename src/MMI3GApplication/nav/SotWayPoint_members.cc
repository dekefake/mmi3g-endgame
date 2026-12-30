/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class SotWayPoint;

class SotWayPoint {
public:
    int isMarked() const __asm__("FUN_08f35ae8");
    void setExtracted() __asm__("FUN_08f38212");
    void setSelected() __asm__("FUN_08f38c98");
    void clearSelected() __asm__("FUN_08f38cae");
    void clearMarked() __asm__("FUN_08f38f04");
    int isSelected() const __asm__("FUN_08f38f1c");
    void clearPinned() __asm__("FUN_08f38f34");
    int isPinned() const __asm__("FUN_08f39894");
    void setLengthReduced() __asm__("FUN_08f3f282");
    int isTimeReduced() const __asm__("FUN_08f3fc40");
    void setMarked() __asm__("FUN_08f400a8");
    void setTimeReduced() __asm__("FUN_08f456dc");

    int m_0[5];
    short m_20;
};

int SotWayPoint::isMarked() const
{
    return m_20 & 1;
}

void SotWayPoint::setExtracted()
{
    m_20 |= 128;
}

void SotWayPoint::setSelected()
{
    m_20 |= 8;
}

void SotWayPoint::clearSelected()
{
    m_20 = -9 & m_20;
}

void SotWayPoint::clearMarked()
{
    m_20 = -2 & m_20;
}

int SotWayPoint::isSelected() const
{
    return ((unsigned)((unsigned)m_20 >> 2) >> 1) & 1;
}

void SotWayPoint::clearPinned()
{
    m_20 = -17 & m_20;
}

int SotWayPoint::isPinned() const
{
    return ((unsigned)((unsigned)m_20 >> 2) >> 2) & 1;
}

void SotWayPoint::setLengthReduced()
{
    m_20 |= 2;
}

int SotWayPoint::isTimeReduced() const
{
    return ((unsigned)m_20 >> 2) & 1;
}

void SotWayPoint::setMarked()
{
    m_20 |= 1;
}

void SotWayPoint::setTimeReduced()
{
    m_20 |= 4;
}
