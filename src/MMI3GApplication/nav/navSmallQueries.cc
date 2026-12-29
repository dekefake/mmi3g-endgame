/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x09a1f2e0 */

struct SNavTraceChannel;

void navTrace(const SNavTraceChannel &channel, const char *format, ...) __asm__("FUN_08e832b0");
extern const SNavTraceChannel navWarning __asm__("d_09d2aa58");

struct SGpsSolution;

class CSentenceReader {
public:
    void begin(const char *text, int isStrict) __asm__("FUN_08e7de9c");

private:
    int m_data[8];
};

class CGpsTextReceiver {
public:
    int readText(const char *text, SGpsSolution *solution, int message) __asm__("FUN_09382250");

private:
    int readSentence(CSentenceReader &reader, SGpsSolution *solution, int message) __asm__("FUN_08e7acfc");
};

int CGpsTextReceiver::readText(const char *text, SGpsSolution *solution, int message)
{
    CSentenceReader reader;
    reader.begin(text, 0);
    return readSentence(reader, solution, message);
}

int checkSotVersion(int major, int minor, int patch) __asm__("FUN_09382e14");
int checkSotLibrary() __asm__("FUN_09382df0");

int checkSotLibrary()
{
    int result = checkSotVersion(4, 1, 0);
    return result < 0 ? result - 10 : 0;
}

int checkSotVersion(int major, int minor, int patch)
{
    if (major != 4)
        return -1;
    if (minor != 1)
        return -2;
    if (patch != 0)
        return -3;
    return 0;
}

int encodeAddress(const int *address, unsigned *value) __asm__("FUN_09387850");
int encodeHeader(unsigned *header, int id) __asm__("FUN_09387ac8");

int encodeAddress(const int *address, unsigned *value)
{
    if (*address <= 63) {
        *value = (*address & 63) | 64;
        return 7;
    }
    if (*address <= 8191) {
        *value = (unsigned)((*address & 63) << 8) >> 1;
        *value |= ((*address >> 6) & 63) | 8192;
        return 14;
    }
    return 0;
}

int encodeHeader(unsigned *header, int id)
{
    if (id <= 63) {
        *header = (id & 63) | 64;
        return 7;
    }
    if (id <= 8191) {
        *header = (unsigned)((id & 63) << 8) >> 1 | ((id >> 6) & 63) | 8192;
        return 14;
    }
    return 0;
}

struct SNavPoint {
    int m_x;
    int m_y;
};

class CCrossingArea {
public:
    int isInside(const SNavPoint &point) const __asm__("FUN_0938b57e");

private:
    int m_0[5];
    SNavPoint m_first;
    int m_28;
    SNavPoint m_last;
};

int CCrossingArea::isInside(const SNavPoint &point) const
{
    int isFound = 1;
    if ((m_first.m_x != 0 || m_first.m_y != 0) && (m_last.m_x != 0 || m_last.m_y != 0))
        isFound = point.m_x >= m_first.m_x && point.m_x <= m_last.m_x && point.m_y >= m_first.m_y && point.m_y <= m_last.m_y;
    return isFound;
}

struct SLimDescEntry {
    unsigned short m_size;
};

class CLimDescriptions {
public:
    const SLimDescEntry *nextEntry() __asm__("FUN_0938c22e");

private:
    int m_0[2];
    int m_count;
    int m_12;
    const SLimDescEntry *m_next;
    int m_index;
};

const SLimDescEntry *CLimDescriptions::nextEntry()
{
    const SLimDescEntry *entry = 0;
    if (m_next && m_index < m_count) {
        entry = m_next;
        m_next = (const SLimDescEntry *)((const char *)entry + entry->m_size);
        m_index++;
    }
    return entry;
}

struct SCountry {
    int m_code;
    int m_4[4];
};

extern SCountry countries[] __asm__("d_09d95778");
extern int currentCountry[] __asm__("d_09a5fa64");

int getCountryCode() __asm__("FUN_09390b04");

int getCountryCode()
{
    return countries[currentCountry[0]].m_code;
}

class CStreamData {
public:
    int available() const __asm__("FUN_09391330");

private:
    int m_begin;
    int m_4;
    int m_end;
};

int CStreamData::available() const
{
    int size = m_end - m_begin;
    if (size < 0) {
        navTrace(navWarning, "Pdr: Stream readspace invalid");
        return 0;
    }
    return size;
}

