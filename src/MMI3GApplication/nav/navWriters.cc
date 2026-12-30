/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 */

#pragma interface

extern "C" void *memcpy(void *to, const void *from, unsigned size);

struct SNavDataQueue {
    int m_0[4];
    char *m_data;
    int m_20[2];
    int m_position;
};

void navQueue_writeSize(SNavDataQueue *queue, unsigned size) __asm__("FUN_081fbd4c");

void navQueue_writeSize(SNavDataQueue *queue, unsigned size)
{
    if (queue) {
        memcpy(queue->m_data + queue->m_position, &size, 4);
        queue->m_position += 4;
    }
}

int writeInt(char *buffer, unsigned size, int *position, unsigned value) __asm__("FUN_08e9d578");

struct SNavBuffer {
    int m_0;
    char *m_data;
    unsigned m_size;
};

struct SNavParamSink {
    int m_0;
    SNavBuffer *m_buffer;
};

int navDispatchParam(SNavParamSink *sink, const int &value, int position) __asm__("FUN_08204320");

int navDispatchParam(SNavParamSink *sink, const int &value, int position)
{
    return writeInt(sink->m_buffer->m_data, sink->m_buffer->m_size, &position, value);
}

struct SNavPoint;
struct SNavPosition {
    int m_data[3];
};

int projectPoint(const SNavPoint *from, const SNavPoint *to, int way, SNavPosition *position) __asm__("FUN_0827ca2c");
int pointDistance(const SNavPoint *from, const SNavPosition *position) __asm__("FUN_0827c6ac");

class CWhereAmISearch {
public:
    int advance(int way, const SNavPoint *from, const SNavPoint *to) __asm__("FUN_0820e774");

private:
    int m_0[21];
    int m_distance;
};

int CWhereAmISearch::advance(int way, const SNavPoint *from, const SNavPoint *to)
{
    SNavPosition position;
    int length = projectPoint(from, to, way, &position);
    int distance = pointDistance(from, &position);
    m_distance = m_distance - distance + length;
    return distance;
}

struct SPoiLocation {
    int m_block;
    unsigned short m_index;
};

class CISLitDatabaseIterator {
public:
    int seek(int block, int index, const void *list, int mode) __asm__("FUN_08cceb48");
    int seek(const SPoiLocation &location, const void *list, int mode) __asm__("FUN_0822c434");
};

int CISLitDatabaseIterator::seek(const SPoiLocation &location, const void *list, int mode)
{
    return seek(location.m_block, location.m_index, list, mode);
}

class CNavLock {
public:
    void start() __asm__("FUN_0822ece8");

private:
    int m_count;
    int m_4;
    int m_isStopped;
};

void CNavLock::start()
{
    if (m_isStopped == 0)
        m_count++;
}

struct CScoutLabel {
    int m_0[8];
    CScoutLabel *m_next;
    int m_36[12];
    unsigned m_flags;
};

struct CScoutTree {
    int m_0[25];
    CScoutLabel *m_free;
};

void dropLabel(CScoutTree *tree, CScoutLabel *label) __asm__("FUN_08245d20");

void dropLabel(CScoutTree *tree, CScoutLabel *label)
{
    label->m_flags |= 0x2000;
    label->m_next = tree->m_free;
    tree->m_free = label;
}

class CHeapJobQueue {
public:
    int isPending(unsigned jobId) __asm__("FUN_080b87d0");
};

CHeapJobQueue *blockAllocator() __asm__("FUN_08237b7c");
int isJobDone(void *owner, unsigned jobId) __asm__("FUN_08237bec");

int isJobDone(void *owner, unsigned jobId)
{
    CHeapJobQueue *queue = blockAllocator();
    if (queue == 0)
        return 0;
    return queue->isPending(jobId) == 0;
}

int findName(int a, int b, int c, int *count) __asm__("FUN_08277c40");
extern const int *nameLengths __asm__("d_09a32c14");
short nameLength(int a, int b, int c, short *count) __asm__("FUN_08277c84");

short nameLength(int a, int b, int c, short *count)
{
    int found;
    int index = findName(a, b, c, &found);
    int length = nameLengths[index];
    if (count)
        *count = found;
    return length;
}

void addArrow(unsigned *arrows, int side, int direction, int size) __asm__("FUN_082c08b2");

void addArrow(unsigned *arrows, int side, int direction, int size)
{
    if (side)
        direction = 256 - direction;
    *arrows |= 1 << ((unsigned char)direction >> size);
}
