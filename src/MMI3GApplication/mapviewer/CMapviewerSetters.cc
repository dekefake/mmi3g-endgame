/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGDrawJobOwner;
class CGGRStrip;
class CGGRStripJob;
class CGGRTileJobHeap;
class CHBDispatcher;
class CHBDispatcherStatus;
class CHBRunnable;
class CHBRunnableItem;

class CHBDispatcherStatus {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    short m_16;
};

class CHBDispatcher {
public:
    void status(CHBDispatcherStatus &status) __asm__("FUN_08076bae");

    int m_0[2];
    int m_8;
    int m_12[2];
    int m_20;
    int m_24[2];
    int m_32;
    int m_36[2];
    int m_44;
    int m_48[2];
    int m_56;
    int m_60;
    int m_64[14];
    short m_120;
};

class CHBRunnable {
public:
    void leave() __asm__("FUN_08082f7e");

    int m_0;
    CHBRunnableItem *m_4;
};

class CHBRunnableItem {
public:
    int m_0[8];
    int m_32;
};

class CGGRTileJobHeap {
public:
    int setValue(int value, int value2) __asm__("FUN_092b2b7a");

    int *m_0;
};

class CGGRStripJob {
public:
    void add(CGGRStrip *strip) __asm__("FUN_092f307c");

    int m_0[4];
    CGGRStrip *m_16;
    CGGRStrip *m_20;
};

class CGGRStrip {
public:
    int m_0[2];
    CGGRStrip *m_8;
};

class CGDrawJobOwner {
public:
    void setPois(int pois) __asm__("FUN_09336daa");

    int m_0[178];
    int m_712;
    int m_716;
};

void CHBDispatcher::status(CHBDispatcherStatus &status)
{
    status.m_16 = m_120;
    status.m_0 = m_60;
    status.m_4 = m_8 + m_20;
    status.m_8 = m_56;
    status.m_12 = m_32 + m_44;
}

void CHBRunnable::leave()
{
    if (m_4)
        m_4->m_32 = 1;
}

int CGGRTileJobHeap::setValue(int value, int value2)
{
    m_0[value2] = value;
    return value2 << 2;
}

void CGGRStripJob::add(CGGRStrip *strip)
{
    if (strip) {
        if (!m_20) {
            m_16 = strip;
            m_20 = strip;
        } else {
            m_20->m_8 = strip;
            m_20 = strip;
        }
        strip->m_8 = 0;
    }
}

void CGDrawJobOwner::setPois(int pois)
{
    m_712 = 1;
    m_716 |= pois;
}
