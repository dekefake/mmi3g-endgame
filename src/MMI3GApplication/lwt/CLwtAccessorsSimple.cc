/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CLwtPoiIndex;
class CLwtPoiResult;
class CLwtPoiResultList;
class CLwtSDSFileIO;
class CSensorQueue;

class CLwtPoiIndex {
public:
    int value() const { return m_0; }

    int m_0;
};

class CLwtPoiResult {
public:
    int m_0[131];
    CLwtPoiIndex m_524;
};

class CLwtPoiResultList {
public:
    int getLastIndex() const __asm__("FUN_08f2c538");

    int m_0[7];
    CLwtPoiResult *m_28;
};

class CLwtSDSFileIO {
public:
    const char *getFileName() const __asm__("FUN_08f23c40");

    int m_0[259];
    char m_1036[384];
    char m_1420[1];
};

class CSensorQueue {
public:
    static int pendingSize() __asm__("FUN_093830bc");

    short m_0;
    int m_4[2];
    int m_12;
    int m_16;
};

extern CSensorQueue sensorQueue __asm__("d_09d94c20");

const char *CLwtSDSFileIO::getFileName() const
{
    return m_1036[0] ? m_1036 : m_1420;
}

int CLwtPoiResultList::getLastIndex() const
{
    return m_28 ? m_28->m_524.value() : 0;
}

int CSensorQueue::pendingSize()
{
    if (!sensorQueue.m_0)
        return 0;
    return sensorQueue.m_12 - sensorQueue.m_16;
}
