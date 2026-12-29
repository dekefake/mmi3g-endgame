/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
class CISLitDatabaseIterator {
public:
    void doReset() __asm__("FUN_08cc7734");
    void resetClusters() __asm__("FUN_08ccf714");

private:
    int m_0[264];
    int m_1056;
    int m_1060;
    int m_1064;
    int m_1068;
    int m_1072;
    int m_1076[121];
    short m_1560;
    short m_1562;
    int m_1564;
    int m_1568;
    int m_1572[113];
    int m_2024;
    int m_2028[30];
    char m_2148;
    int m_2152[29];
    int m_2268;
    int m_2272[4];
    char m_2288;
    int m_2292[49];
    int m_2488;
    short m_2492;
};

void CISLitDatabaseIterator::doReset()
{
    resetClusters();
    m_1060 = 0;
    m_1064 = 0;
    m_1056 = 0;
    m_1072 = 0;
    m_1068 = 0;
    m_1560 = -1;
    m_1562 = -1;
    m_1568 = 1;
    m_2024 = 0;
    m_2492 = 0;
    m_2268 = 0;
    m_2488 = 0;
    m_2148 = 0;
    m_2288 = 0;
}

class CISLitRangeReader {
public:
    void resetRange() __asm__("FUN_08cceda0");

private:
    int m_0[60];
    short m_240;
    short m_242;
    int m_244[4];
    int m_260;
    int m_264;
};

void CISLitRangeReader::resetRange()
{
    m_240 = 0;
    m_242 = 0;
    m_260 = -1;
    m_264 = -1;
}
