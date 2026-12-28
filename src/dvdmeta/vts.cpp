#include "vts.h"

#define BCD(v, shift) ((((v) & (0xf << ((shift) + 4))) >> ((shift) + 4)) * 10 + (((v) >> (shift)) & 0xf))
#define BCD_FRAMES(v) ((((v) & 0x30) >> 4) * 10 + ((v) & 0xf))
#define TO_BCD(v) ((unsigned char)(((v) / 10) << 4 | (((v) % 10) & 0xf)))

CVTS::CVTS(FILE *fp) : CTableRead(fp)
{
    m_file = fp;
    m_offsets = NULL;
    m_chapters = NULL;
    m_titles = NULL;
    m_chains = NULL;
    m_numTables = 0;
    m_numChains = 0;
    m_numChapters = 0;
}

CVTS::~CVTS()
{
    if (m_offsets) {
        free(m_offsets);
        m_offsets = NULL;
    }
    if (m_chapters) {
        for (int i = 0; i < m_numTables; i++) {
            if (m_chapters[i]) {
                free(m_chapters[i]);
                m_chapters[i] = NULL;
            }
        }
        free(m_chapters);
        m_chapters = NULL;
    }
    if (m_titles) {
        free(m_titles);
        m_titles = NULL;
    }
    if (m_chains) {
        free(m_chains);
        m_chains = NULL;
    }
}

int CVTS::BuildDiscInfo()
{
    int ret = DVD_OK;
    unsigned int sector;
    int i;
    int n;

    m_numChapters = 0;
    int chapter = 1;
    CHECK(GetValue(200, sector));
    int base = sector * DVD_SECTOR_SIZE;
    int count;
    CHECK(GetValueInt(base, 2, count));
    int end;
    CHECK(GetValueInt(base + 4, 4, end));
    int offset = 0;
    base += 8;
    int last = end;
    int left = count;
    m_numTables = left + 1;
    m_offsets = (int *)malloc((count + 1) * sizeof(int));
    if (!m_offsets)
        return DVD_ERR_MEMORY;
    m_chapters = (VTSChapter **)malloc(m_numTables * sizeof(*m_chapters));
    if (!m_chapters)
        return DVD_ERR_MEMORY;
    memset(m_chapters, 0, m_numTables * sizeof(*m_chapters));
    m_titles = (VTSTitle *)malloc(count * sizeof(VTSTitle) + sizeof(VTSTitle));
    if (!m_titles)
        return DVD_ERR_MEMORY;
    for (i = 1; i <= count; i++) {
        CHECK(ReadValueInt(base + offset, 4, m_offsets[i]));
        offset += 4;
        m_titles[i].start = m_offsets[i];
        if (count == 1 || left == 1) {
            m_titles[i].end = last + 1;
        } else {
            CHECK(ReadValueInt(base + offset, 4, m_offsets[i + 1]));
            m_titles[i].end = m_offsets[i + 1];
            left--;
        }
        m_titles[i].chapters = m_titles[i].end - m_titles[i].start;
    }
    base = sector * DVD_SECTOR_SIZE;
    for (i = 1; i <= count; i++) {
        m_chapters[i] = (VTSChapter *)malloc((m_titles[i].chapters + 1) * sizeof(VTSChapter));
        if (!m_chapters[i])
            return DVD_ERR_MEMORY;
        for (int size = m_titles[i].chapters; size > 0; size -= 4) {
            int pgcn;
            CHECK(ReadValueInt(base + m_titles[i].start, 2, pgcn));
            m_chapters[i][chapter].pgcn = pgcn;
            int pgn;
            CHECK(ReadValueInt(base + m_titles[i].start + 3, 1, pgn));
            m_chapters[i][chapter].pgn = pgn;
            m_numChapters++;
            chapter++;
            base += 4;
        }
        base = sector * DVD_SECTOR_SIZE;
        chapter = 1;
    }

    unsigned int pgci;
    CHECK(GetValue(204, pgci));
    int table;
    int pos;
    if (pgci == 0xffffffff) {
        m_numChains = 0;
    } else {
        base = pgci * DVD_SECTOR_SIZE;
        CHECK(GetValueInt(base, 2, m_numChains));
        base += 8;
        table = base;
        pos = 0;
        m_chains = (VTSProgramChain *)malloc(m_numChains * sizeof(VTSProgramChain) + sizeof(VTSProgramChain));
        if (!m_chains)
            return DVD_ERR_MEMORY;
    }
    for (n = 1; n <= m_numChains; n++) {
        unsigned char v;
        CHECK(GetValue(table + pos, v));
        m_chains[n].ttn = v & 0x7f;
        pos += 4;
        int start, pgc;
        CHECK(GetValueInt(table + pos, 4, start));
        m_chains[n].offset = start;
        pos += 4;
        CHECK(ReadValue((pgc = m_chains[n].offset - 8) + table + 2, v));
        int programs = v & 0x7f;
        m_chains[n].numPrograms = programs;
        int cells = 0;
        CHECK(ReadValueInt((pgc = m_chains[n].offset - 8) + table + 3, 1, cells));
        m_chains[n].numCells = cells;
        unsigned int time;
        CHECK(ReadValue((pgc = m_chains[n].offset - 8) + table + 4, time));
        int hours = BCD(time, 24);
        m_chains[n].time.hours = hours;
        int minutes = BCD(time, 16);
        m_chains[n].time.minutes = minutes;
        int seconds = BCD(time, 8);
        m_chains[n].time.seconds = seconds;
        int frames = BCD_FRAMES(time);
        m_chains[n].time.frames = frames;
        unsigned fps = (time & 0x80) ? 30 : 25;
        m_chains[n].time.fps = fps;
        int ms = hours * 3600000 + minutes * 60000 + seconds * 1000 + frames * 1000 / fps;
        m_chains[n].ms = ms;
        int at;
        for (int j = 0; j < VTS_MAX_AUDIO; j++) {
            unsigned char control;
            CHECK(ReadValue(table + (pgc = m_chains[n].offset - 8) + (at = j * 2 + 12), control));
            m_chains[n].audio[j] = control >> 7;
        }
        int programMap;
        CHECK(ReadValueInt(table + (pgc = m_chains[n].offset - 8) + 230, 2, programMap));
        for (int j = 1; j <= programs; j++) {
            CHECK(ReadValue(table + (pgc = m_chains[n].offset - 8) + programMap + j - 1, v));
            m_chains[n].programs[j] = v;
        }
        int cellOffset = 0;
        int cellTable;
        CHECK(ReadValueInt(table + (pgc = m_chains[n].offset - 8) + 232, 2, cellTable));
        for (int j = 1; j <= cells; j++) {
            CHECK(ReadValue(table + (pgc = m_chains[n].offset - 8) + cellTable + (at = cellOffset + 4), time));
            cellOffset += 24;
            hours = BCD(time, 24);
            minutes = BCD(time, 16);
            seconds = BCD(time, 8);
            frames = BCD_FRAMES(time);
            fps = (time & 0x80) ? 30 : 25;
            m_chains[n].cells[j].fps = fps;
            int total = (hours * 3600 + minutes * 60 + seconds) * fps + frames;
            ms = hours * 3600000 + minutes * 60000 + seconds * 1000 + frames * 1000 / fps;
            m_chains[n].cells[j].frames = total;
            m_chains[n].cells[j].ms = ms;
        }
    }
    return ret;
}

DVDTime CVTS::Get_Chapter_Duration(int pgcn, int pgn)
{
    unsigned ms = 0;
    unsigned frames = 0;
    DVDTime time;

    memset(&time, 0, sizeof(time));
    if (!m_chains || pgcn <= 0 || pgcn > m_numChains || pgn <= 0 || pgn >= VTS_MAX_ENTRIES - 1)
        return time;
    int cell = m_chains[pgcn].programs[pgn];
    int programs = m_chains[pgcn].numPrograms;
    if ((unsigned)cell >= VTS_MAX_ENTRIES)
        return time;
    int cells;
    if (pgn == programs) {
        cells = m_chains[pgcn].numCells;
        int previous = cell - 1;
        cells -= previous;
    } else {
        cells = m_chains[pgcn].programs[pgn + 1];
        cells -= cell;
    }
    for (int i = 0; i < cells; i++) {
        if (cell + i >= VTS_MAX_ENTRIES)
            return time;
        ms += m_chains[pgcn].cells[cell + i].ms;
        frames += m_chains[pgcn].cells[cell].frames;
    }
    time.fps = m_chains[pgcn].cells[cell].fps;
    unsigned seconds = (unsigned)(ms * 0.001);
    time.hours = seconds / 3600;
    time.minutes = (seconds - time.hours * 3600) / 60;
    time.seconds = (seconds - time.hours * 3600) % 60;
    if (time.fps) {
        char text[4];

        itoa(TO_BCD(frames % time.fps), text, 16);
        time.frames = atoi(text);
    } else {
        time.frames = 0;
    }
    return time;
}
