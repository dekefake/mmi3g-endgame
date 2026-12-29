/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SNavDataQueue;
struct SNavPosition;
struct SotWayPoint;

class CLwtSender {
public:
    void connect(SNavDataQueue *reader, SNavDataQueue *results, SNavDataQueue *writer, SNavDataQueue *status) __asm__("FUN_08efc780");

private:
    SNavDataQueue *m_reader;
    SNavDataQueue *m_results;
    SNavDataQueue *m_writer;
    SNavDataQueue *m_status;
};

void CLwtSender::connect(SNavDataQueue *reader, SNavDataQueue *results, SNavDataQueue *writer, SNavDataQueue *status)
{
    m_reader = reader;
    m_results = results;
    m_writer = writer;
    m_status = status;
}

class CLimTracer {
public:
    int getPosition(int *x, int *y) const __asm__("FUN_08efd1a8");

private:
    int m_0[2];
    int m_x;
    int m_y;
    int m_16;
};

int CLimTracer::getPosition(int *x, int *y) const
{
    *x = m_x;
    *y = m_y;
    return m_16;
}

class CLimFilter {
public:
    void reset() __asm__("FUN_08efd1c0");

private:
    int m_0[274];
    short m_1096;
    short m_1098;
    int m_1100[521];
    int m_3184;
    int m_3188[3];
    int m_3200;
};

void CLimFilter::reset()
{
    m_3184 = 0;
    m_1096 = 0;
    m_1098 = 0;
    m_3200 = 0;
}

class SotPositionRing {
public:
    void rewind() __asm__("FUN_08f3ab68");

private:
    SNavPosition *m_positions;
    int m_capacity;
    int m_count;
    int m_cursor;
};

void SotPositionRing::rewind()
{
    m_cursor = m_count - 1;
}

class SotWayPointList {
public:
    void rewindToEnd() __asm__("FUN_08f3f2a8");

private:
    int m_0;
    SotWayPoint *m_points;
    int m_count;
    int m_capacity;
    int m_position;
};

void SotWayPointList::rewindToEnd()
{
    m_position = m_count - 1;
}
