/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-optimize-sibling-calls -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memset=0x0804b7cc memcpy=0x08049910 strtol=0x0804a400 _Znwj=0x0807e738 _ZN14CCdmTraceEntryC2Ei=0x08e94ad8 _ZN14CKdvTripRecordC1EPKvii=0x08f34490 _ZTV14CKdvTripRecord=0x09924608 _ZN17CMessageBoxBufferC1Ev=0x08f358d4 _ZN11CMessageBoxC1EP17CMessageBoxBuffer=0x08f358e8 */
#include "CGraIZLists.h"
#include "CGraIZManDescGenerator.h"

extern "C" {
void *memcpy(void *dst, const void *src, unsigned int size);
long strtol(const char *str, char **end, int base);
}

struct SGraIZLaneBits {
    unsigned m_low : 24;
    unsigned m_type : 4;
    unsigned m_high : 4;
};

struct SGraIZLanesBits {
    int m_0[2];
    unsigned char m_count;
    SGraIZLaneBits m_lanes[19];
};

struct SGraRing;
struct SGraMessage;
struct SCdmMutex;

extern int graIZMatchLevel __asm__("d_09a5c2b0");
extern char graIZMatchLevelReply[] __asm__("d_09d69164");
extern const char sGraIZMatchLevelFmt[] __asm__("s_0992426c");
extern SCdmMutex graIZRingMutex __asm__("d_09d69504");

int printGraIZText(char *to, const char *format, ...) __asm__("FUN_08e85900");
int createCdmMutex(SCdmMutex *mutex) __asm__("FUN_08e88e3c");
int acquireCdmMutex(SCdmMutex *mutex) __asm__("FUN_08e88f4c");
int releaseCdmMutex(SCdmMutex *mutex) __asm__("FUN_08e88ed8");
int putGraRingMessage(SGraRing *ring, const SGraMessage *message, int size, int wait) __asm__("FUN_08ea1938");

const char *graIZMatchLevelCommand(const char *command) __asm__("FUN_08f31ac8");
int ac_ringsp_store(SGraRing *ring, const SGraMessage *message, int size, int wait) __asm__("FUN_08f321fc");

struct CTmcTraceRecord;

class CTmcTraceStream {
public:
    int write(const CTmcTraceRecord *record) __asm__("FUN_08f339e8");

private:
    char *m_buffer;
    int m_size;
    void *m_channel;
};

int navTraceEnabled(void *channel) __asm__("FUN_08e8319c");
int formatTraceRecord(CTmcTraceStream *stream, const CTmcTraceRecord *record, char *buffer, int size)
    __asm__("FUN_0938755c");
void writeNavPipe(void *channel, const char *buffer, int size) __asm__("FUN_08e83004");

#pragma interface
class CCdmTraceEntry {
public:
    CCdmTraceEntry(int type);
    virtual ~CCdmTraceEntry();

private:
    int m_4[7];
};

struct SKdvTripHeader {
    char m_0[144];
    unsigned short m_count;
};

class CKdvTripRecord : public CCdmTraceEntry {
public:
    CKdvTripRecord(const void *data, int first, int second);

private:
    const void *m_data;
    int m_first;
    int m_second;
    int m_44;
    int m_count;
    int m_52;
};

class CMessageBoxBuffer {
public:
    CMessageBoxBuffer();
    char m_data[1024];
};

class CMessageBox {
public:
    CMessageBox(CMessageBoxBuffer *buffer);
    CMessageBoxBuffer *m_buffer;
};

extern unsigned char messageBoxInitialized __asm__("d_09d69e04");
extern CMessageBox *messageBoxInstance __asm__("d_09d69e0c");
CMessageBox *messageBox() __asm__("FUN_08f358f8");

void CGraIZManDescGenerator::simulateLanes(SGraIZLanes *lanes)
{
    SGraIZLanesBits *bits = reinterpret_cast<SGraIZLanesBits *>(lanes);
    memset(bits, 0, sizeof(*bits));
    bits->m_count = 2;
    bits->m_lanes[0].m_type = 1;
    bits->m_lanes[1].m_type = 1;
}

CGraIZPoint *CGraIZPointList::point(unsigned int index) const
{
    if (index >= m_count)
        return 0;
    return m_items + index;
}

int CGraIZPointList::indexOf(const CGraIZPoint *point) const
{
    return point - m_items;
}

CGraIZVector *CGraIZVectorList::vector(unsigned int index) const
{
    if (index >= m_count)
        return 0;
    return m_items + static_cast<unsigned short>(index);
}

const char *graIZMatchLevelCommand(const char *command)
{
    if (!command)
        return 0;
    if (command[5] != 0)
        graIZMatchLevel = strtol(command + 5, 0, 10);
    printGraIZText(graIZMatchLevelReply, sGraIZMatchLevelFmt, graIZMatchLevel);
    return graIZMatchLevelReply;
}

int ac_ringsp_store(SGraRing *ring, const SGraMessage *message, int size, int wait)
{
    createCdmMutex(&graIZRingMutex);
    acquireCdmMutex(&graIZRingMutex);
    int rc = putGraRingMessage(ring, message, size, wait);
    releaseCdmMutex(&graIZRingMutex);
    return rc;
}

int CGraIZMessageBuffer::begin(unsigned int size)
{
    int ok = 1;
    if (size > m_size)
        ok = reserve(size);
    m_free = ok ? m_size : 0;
    m_position = 0;
    return ok;
}

int CGraIZMessageBuffer::putBytes(const void *data, unsigned int size)
{
    if (size >= m_free)
        return 0;
    memcpy(m_data + m_position, data, size);
    m_position += size;
    m_free -= size;
    return 1;
}

int CTmcTraceStream::write(const CTmcTraceRecord *record)
{
    if (!navTraceEnabled(m_channel))
        return 1;
    int length = formatTraceRecord(this, record, m_buffer, m_size);
    if (!length)
        return 0;
    writeNavPipe(m_channel, m_buffer, length);
    return 1;
}

CKdvTripRecord::CKdvTripRecord(const void *data, int first, int second)
    : CCdmTraceEntry(68)
{
    m_data = data;
    m_first = first;
    m_second = second;
    m_44 = 0;
    m_count = 0;
    m_52 = 0;
    m_count = data ? static_cast<const SKdvTripHeader *>(data)->m_count : 0;
}

CMessageBox *messageBox()
{
    if (!messageBoxInitialized) {
        CMessageBoxBuffer *buffer = new CMessageBoxBuffer();
        messageBoxInstance = new CMessageBox(buffer);
        messageBoxInitialized = 1;
    }
    return messageBoxInstance;
}
