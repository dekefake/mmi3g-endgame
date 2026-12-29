/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CMostMsgStream {
public:
    void advance(int size) __asm__("FUN_08204140");

private:
    int m_0;
    void *m_buffer;
    int m_position;
};

void CMostMsgStream::advance(int size)
{
    m_position += size;
}

class CNavRequester;

struct SNavOrderKey {
    int m_0;
    int m_4;
};

class CSectionMessage {
public:
    void init(int orderNumber, CNavRequester *client, const SNavOrderKey &key, int value) __asm__("FUN_08207320");

private:
    int m_0[10];
    int m_orderNumber;
    CNavRequester *m_client;
    SNavOrderKey m_key;
    int m_56;
};

void CSectionMessage::init(int orderNumber, CNavRequester *client, const SNavOrderKey &key, int value)
{
    m_orderNumber = orderNumber;
    m_client = client;
    m_56 = value;
    m_key = key;
}

class CGuidance {
public:
    void clear() __asm__("FUN_08224106");

private:
    int m_0[2020];
    short m_8080;
    int m_8084;
};

void CGuidance::clear()
{
    m_8080 = 0;
    m_8084 = 0;
}

class CPackBuffer {
public:
    void init(int start, int size) __asm__("FUN_08229b88");

private:
    int m_size;
    int m_start;
    int m_8;
    signed char m_12;
    int m_position;
};

void CPackBuffer::init(int start, int size)
{
    m_12 = 0;
    m_start = start;
    m_size = size;
    m_position = start;
    m_8 = 0;
}

class CManeuverText {
public:
    int clear() __asm__("FUN_082202b4");

private:
    int m_0[159];
    int m_636;
    int m_640[4];
    short m_656;
    int m_660[211];
    int m_1504;
    int m_1508;
    int m_1512;
    int m_1516;
    int m_1520;
    short m_1524;
    short m_1526;
    int m_1528[70];
    int m_1808;
    int m_1812;
    int m_1816[356];
    int m_3240;
};

int CManeuverText::clear()
{
    m_636 = 0;
    m_656 = -1;
    m_1504 = 0;
    m_1508 = 0;
    m_1512 = 0;
    m_1516 = 0;
    m_1520 = 0;
    m_1524 = -1;
    m_1526 = -1;
    m_1808 = 0;
    m_1812 = 0;
    m_3240 = 0;
    return 3240;
}

struct SDemoRoute {
    void init() __asm__("FUN_08299110");

    int m_isOn;
    int m_limit;
    int m_count;
    int m_length;
};

void SDemoRoute::init()
{
    m_isOn = 0;
    m_count = 0;
    m_limit = 0x7fffffff;
    m_length = 5;
}

struct SSignPostEntry {
    short m_x;
    short m_y;
    short m_count;
    void *m_fields;
    SSignPostEntry *m_next;
};

void initEntry(SSignPostEntry *entry, short x, short y) __asm__("FUN_082c3a7e");

void initEntry(SSignPostEntry *entry, short x, short y)
{
    entry->m_y = y;
    entry->m_count = 0;
    entry->m_x = x;
    entry->m_fields = 0;
    entry->m_next = 0;
}

void initField(int *field, int kind) __asm__("FUN_082c3a6a");

void initField(int *field, int kind)
{
    *field = kind;
    field[1] = 0;
}
