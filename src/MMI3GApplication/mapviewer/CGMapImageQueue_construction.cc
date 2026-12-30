/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CGMapImageQueueC1Ev=0x08d05664 _ZN18CGNavAppAttributeMC1Ev=0x080c1658 memset=0x0804b7cc */

class CGNavAppAttributeM {
public:
    CGNavAppAttributeM();

    char m_data0[64];
};

class CGMapImageQueue {
public:
    CGMapImageQueue();

    int m_0;
    int m_4;
    int m_8;
    CGNavAppAttributeM m_12;
    char m_76[1152];
    char m_1228[96];
    int m_1324;
    int m_1328;
    int m_1332;
    int m_1336;
    int m_1340;
    int m_1344;
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

CGMapImageQueue::CGMapImageQueue()
    : m_0(0), m_4(0), m_8(-1), m_1324(-1), m_1328(-1), m_1332(0), m_1336(0), m_1340(0), m_1344(0)
{
    memset(m_76, 0, 1152);
    memset(m_1228, 0, 96);
}
