/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CAcdTripDataD1Ev=0x08f3cb40 memset=0x0804b7cc */
class SData;

class SotWayPointTracer {
public:
    void clearHistory() __asm__("FUN_08f35c74");

    char m_data[4];
};

class CSotNavigationData {
public:
    void vf10() __asm__("FUN_08f3aa94");

    char m_unused0[8];
    SotWayPointTracer m_8;
};

class CAcdTripData {
public:
    ~CAcdTripData();
};

class CNavTreeStack {
public:
    void init() __asm__("FUN_08f3e914");

    int m_0;
    int m_4;
    char m_8[128];
};

class CNavTreeReader {
public:
    void init2(int) __asm__("FUN_08f3e848");
    int loadRect() __asm__("FUN_08f3e8da");
    void init3(int data, int value, int value2, int width, int height, int visitor) __asm__("FUN_08f3e938");

    char m_unused0[4];
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

extern SData g_data __asm__("d_09d6fc18");
extern const char s_wayPointsSLOTResetHistoryContentAllData[] __asm__("s_09925490");
extern int g_value __asm__("d_09a5c2b4");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

int rgTrace(SData *, const char *) __asm__("FUN_08e832b0");
int distanceX(int, int) __asm__("FUN_0827c670");
int magnitude(int) __asm__("FUN_08f366e4");
int getTileHeight(int, int) __asm__("FUN_0827c450");
int squaredLength(int, int) __asm__("FUN_08f3c8ec");
int squaredDistance(int from, int to) __asm__("FUN_08f3c968");
int lockDatabase(CAcdTripData *) __asm__("FUN_08e88dc8");
int navCoreUnlock() __asm__("FUN_08e88de0");

void CSotNavigationData::vf10()
{
    m_8.clearHistory();
    rgTrace(&g_data, s_wayPointsSLOTResetHistoryContentAllData);
}

int squaredDistance(int from, int to)
{
    int result = magnitude(distanceX(from, to));
    return squaredLength(result, magnitude(getTileHeight(from, to)));
}

CAcdTripData::~CAcdTripData()
{
    lockDatabase(this);
    g_value = 0;
    navCoreUnlock();
}

void CNavTreeStack::init()
{
    m_0 = 0;
    m_4 = 0;
    memset(m_8, 0, 128);
}

void CNavTreeReader::init3(int data, int value, int value2, int width, int height, int visitor)
{
    init2(data);
    m_8 = value;
    m_12 = value2;
    m_16 = width;
    m_20 = height;
    m_4 = visitor;
    loadRect();
}
