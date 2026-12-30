/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CWay;

class CWay {
public:
    bool isAreaWay() __asm__("FUN_082284e0");
    int isForward() __asm__("FUN_08228d38");
    int isDestination() __asm__("FUN_08228d4c");
    int isWayPoint() __asm__("FUN_08228d60");
    bool isTripSegment() __asm__("FUN_08228ddc");
    int getCountry() __asm__("FUN_08228d88");
    int getLength() __asm__("FUN_0822af2c");

    int m_0[2];
    int m_8;
    int m_12;
    int m_length;
    int m_pad20[6];
    int m_44;
};

bool CWay::isAreaWay()
{
    return 15 >= (unsigned)(m_8 - 4);
}

int CWay::isForward()
{
    return m_44 == 1;
}

int CWay::isDestination()
{
    return m_8 == 4;
}

int CWay::isWayPoint()
{
    return 14 >= (unsigned)(m_8 - 5);
}

bool CWay::isTripSegment()
{
    return 49 >= (unsigned)(getCountry() - 65);
}

int CWay::getLength()
{
    return m_length;
}
