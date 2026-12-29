/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/nav */
#include "AcdTrip.h"
#include "SotAcdCDConfig.h"
#include "SotAcdCDRead.h"
#include "SotAcdList.h"
#include "SotHistory.h"
#include "SotLwdbIndex.h"
#include "SotTrace.h"

static inline int swapEndian32(int value)
{
    __asm__("swap.b %0, %0; swap.w %0, %0; swap.b %0, %0;" : "=r"(value) : "0"(value));
    return value;
}

struct SotAcdConfigBlock {
    char m_0[6432];
    int m_6432;
    int m_6436;
    int m_6440;
    unsigned char m_count;
    char m_6445[7];
    SotAcdCDFile m_files[8];
    int m_7380;
};

struct SotAcdCDConfigAccess {
    int m_0;
    int m_4;
    int m_8;
    unsigned char m_count;
    unsigned char m_generation;
    char m_14[6];
    SotAcdCDFile *m_files;
    int m_24;

    void loadConfig(SotAcdConfigBlock *memory) __asm__("FUN_08f3cb7e");
    SotAcdCDFile *fileAt(unsigned char index) const __asm__("FUN_08f3cf58");
};

int getAcdSharedRegion(int id, SotSharedState **region, unsigned int *size) __asm__("FUN_08e82a30");
void saveAcdList(void *list, char *memory) __asm__("FUN_08f431f0");
void saveAcdConfig(void *config, char *memory) __asm__("FUN_08f3cbc8");
void saveAcdReader(void *reader, char *memory) __asm__("FUN_08f44304");
void saveAcdChunks(void *chunks, char *memory) __asm__("FUN_08f467e0");
int finishAcdState(void *self) __asm__("FUN_08f3dce4");
void logAcdMessage(STraceChannel *channel, const char *format, ...) __asm__("FUN_08e832b0");
int readAcdDevice(int kind, void *entry, int position, char *data, int size, int a5, int a6) __asm__("FUN_08e8bbd0");

extern const char sAcdReadLog[] __asm__("s_09928c6c");
extern char acdCdEntry[] __asm__("d_09d76430");

class AcdTripFinish : public AcdTrip {
public:
    int finishTrip() __asm__("FUN_08f3d34c");
};

struct SotAcdChunkRawHeader {
    int m_0[9];
    int m_x;
    int m_y;
    int m_width;
    int m_height;
    int m_52;
    int m_rect0;
    int m_rect1;
    int m_rect2;
    int m_rect3;
};

class SotAcdChunkHeader {
public:
    int bounds(int *x, int *y, int *width, int *height) const __asm__("FUN_08f3e888");
    void loadRect() __asm__("FUN_08f3e8da");

    const SotAcdChunkRawHeader *m_header;
    int m_4[7];
    int m_rect0;
    int m_rect1;
    int m_rect2;
    int m_rect3;
};

struct SotAcdCDReadAccess {
    int m_0;
    signed char m_4;
    int m_state;
    int m_12;
    const SotAcdCDConfig *m_config;
    char m_20[16];
    char m_chunks[4];

    void save(SotAcdMemory *memory) __asm__("FUN_08f44304");
    int restart() __asm__("FUN_08f443a8");
    int readData(char *data, int position, int size) __asm__("FUN_08f445a4");
};

void SotAcdCDConfigAccess::loadConfig(SotAcdConfigBlock *memory)
{
    if (!memory)
        return;
    m_files = memory->m_files;
    m_0 = memory->m_6432;
    m_4 = memory->m_6436;
    m_8 = memory->m_6440;
    m_count = memory->m_count;
    m_24 = memory->m_7380;
    m_generation++;
}

SotAcdCDFile *SotAcdCDConfigAccess::fileAt(unsigned char index) const
{
    if (m_count > index)
        return &m_files[index];
    return 0;
}

int AcdTripFinish::finishTrip()
{
    SotSharedState *shared;
    unsigned int size;
    getAcdSharedRegion(13, &shared, &size);
    if (!shared || size < sizeof(SotSharedState))
        return 6;
    char *acd = shared->m_53832;
    char *base = reinterpret_cast<char *>(this);
    saveAcdList(base + 72, acd);
    saveAcdConfig(base + 8, acd);
    saveAcdReader(base + 120, acd);
    return finishAcdState(this);
}

int SotAcdChunkHeader::bounds(int *x, int *y, int *width, int *height) const
{
    if (!m_header) {
        *x = 0;
        *y = 0;
        *width = 0;
        *height = 0;
        return 0;
    }
    *x = swapEndian32(m_header->m_x);
    *y = swapEndian32(m_header->m_y);
    *width = swapEndian32(m_header->m_width);
    *height = swapEndian32(m_header->m_height);
    return 1;
}

void SotAcdChunkHeader::loadRect()
{
    m_rect0 = swapEndian32(m_header->m_rect0);
    m_rect1 = swapEndian32(m_header->m_rect1);
    m_rect2 = swapEndian32(m_header->m_rect2);
    m_rect3 = swapEndian32(m_header->m_rect3);
}

int SotAcdList::listDistance() const
{
    if (!m_count)
        return 0;
    return m_entries[m_last].m_distance;
}

void SotAcdCDReadAccess::save(SotAcdMemory *memory)
{
    if (!memory)
        return;
    saveAcdChunks(m_chunks, reinterpret_cast<char *>(memory));
    memory->m_isComplete = m_12;
    memory->m_isInterrupted = m_0;
}

int SotAcdCDReadAccess::restart()
{
    if (!m_config)
        return SotAcdCDRead::Failed;
    m_4 = -1;
    int state = (m_config->isReady() || m_config->isForeign()) ? SotAcdCDRead::Idle : SotAcdCDRead::NoDisc;
    m_state = state;
    return state;
}

int SotAcdCDReadAccess::readData(char *data, int position, int size)
{
    logAcdMessage(&sotDebug, sAcdReadLog, size, position, data);
    if (readAcdDevice(5, acdCdEntry, position, data, size, 0, 0) != 0)
        return SotAcdCDRead::Failed;
    return SotAcdCDRead::JobRunning;
}

int SotLwdbIndex::chunkArea(int index, SotAcdPosition *low, SotAcdPosition *high) const
{
    if (index > count())
        return 0;
    const SotLwdbChunk *chunk = &header()->m_chunks[index];
    low->m_x = chunk->m_x;
    low->m_y = chunk->m_y;
    high->m_x = chunk->m_x + chunk->m_width;
    high->m_y = chunk->m_y + chunk->m_height;
    return 1;
}
