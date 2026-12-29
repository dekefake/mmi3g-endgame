/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGtmTourEntriesC1Ei=0x08230fa0 */
class CGtmTourEntries;
class CGtmTourList;
class CHRITrip;
class CHRITripNode;
class CRouteMutex;
class CRoutePart;
class CSegmentCollector;
class CSegmentFile;
class CSotLogTelegram;
class CSotLogTelegramData;

class CHRITripNode {
public:
    bool isValid() __asm__("FUN_08217baa");
    virtual void vf00();
    virtual void vf04();
    virtual void write(int target);

    int m_4[69];
};

class CHRITrip {
public:
    void write(int target, int index) __asm__("FUN_08213714");

    int m_0[17];
    CHRITripNode m_68[60];
};

class CRouteMutex {
public:
    void lock() __asm__("FUN_08235d80");
    void unlock(int line) __asm__("FUN_08235cfc");
};

class CRoutePart {
public:
    static int count() __asm__("FUN_08280730");
};

class CSegmentFile {
public:
    bool isOpen() __asm__("FUN_08e9e34c");
    int read(char *buffer, int size) __asm__("FUN_08e9e2f8");

    int m_0;
};

class CSegmentCollector {
public:
    void start(short segment) __asm__("FUN_082c1858");

    int m_0;
    int m_4;
    char m_8[512];
    short m_520;
    int m_524[131];
    CSegmentFile m_1048;
};

class CSotLogTelegram {
public:
    int m_0[6];
    char m_24[8];
};

class CSotLogTelegramData {
public:
    static int read(int id, int buffer, int size) __asm__("FUN_08e956c8");
};

int copyTelegram(int, int, const char *, int) __asm__("FUN_08e9a244");
CSotLogTelegram *findTelegram(int) __asm__("FUN_08e9518c");
bool isIndexValid(int index, int count) __asm__("FUN_082136f8");
int partCount() __asm__("FUN_0827e7f8");

extern CRouteMutex s_routePartMutex __asm__("d_09437860");

void CHRITrip::write(int target, int index)
{
    if (isIndexValid(index, 60)) {
        CHRITripNode *node = &m_68[index];
        if (node->isValid())
            node->write(target);
    }
}

inline void *operator new(unsigned, void *p) throw() { return p; }
class CGtmTourEntries {
public:
    CGtmTourEntries(int owner);
    void load(int tour, int position) __asm__("FUN_08231170");
    bool isEmpty() __asm__("FUN_08231130");

    int m_0[790];
};
int tourAt(int owner, int size) __asm__("FUN_082328fc");
class CGtmTourList {
public:
    void reset() __asm__("FUN_08234100");
    void loadDefault() __asm__("FUN_08234098");

    int m_owner;
    CGtmTourEntries m_entries;
    int m_size;
};
void CGtmTourList::reset()
{
    if (m_owner) {
        new (&m_entries) CGtmTourEntries(m_owner);
        m_entries.load(tourAt(m_owner, m_size), 0);
        if (!m_entries.isEmpty())
            loadDefault();
    }
}

int CRoutePart::count()
{
    s_routePartMutex.lock();
    short count = partCount();
    s_routePartMutex.unlock(3444);
    return count;
}

void CSegmentCollector::start(short segment)
{
    m_520 = segment;
    m_4 = 0;
    if (m_1048.isOpen())
        m_4 += m_1048.read(m_8 + m_4, 512 - m_4);
}

int CSotLogTelegramData::read(int id, int buffer, int size)
{
    CSotLogTelegram *telegram = findTelegram(id);
    if (!telegram)
        return -1;
    return copyTelegram(buffer, size, telegram->m_24, 8);
}
