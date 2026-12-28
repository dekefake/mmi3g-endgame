#ifndef VTS_H
#define VTS_H

#include "tableread.h"

#define VTS_MAX_ENTRIES 999
#define VTS_MAX_AUDIO 8

struct VTSChapter {
    int pgcn;
    int pgn;
};

struct VTSTitle {
    int start;
    int end;
    int chapters;
};

struct VTSCell {
    int ms;
    int frames;
    int fps;
};

struct VTSProgramChain {
    int ttn;
    int offset;
    int programs[VTS_MAX_ENTRIES];
    int numPrograms;
    int numCells;
    VTSCell cells[VTS_MAX_ENTRIES];
    int ms;
    DVDTime time;
    unsigned char audio[VTS_MAX_AUDIO];
};

class CVTS : public CTableRead {
public:
    CVTS(FILE *fp);
    ~CVTS();
    int BuildDiscInfo();
    DVDTime Get_Chapter_Duration(int pgcn, int pgn);

    int GetAudioAvailability(int ttn, int stream)
    {
        for (int i = 1; i <= m_numChains; i++)
            if (m_chains[i].ttn == ttn)
                return m_chains[i].audio[stream - 1];
        return 0;
    }
    DVDTime GetTitleDuration(int ttn)
    {
        DVDTime time;

        memset(&time, 0, sizeof(time));
        for (int i = 1; i <= m_numChains; i++)
            if (m_chains[i].ttn == ttn)
                return m_chains[i].time;
        return time;
    }
    int GetPGCN(int ttn, int chapter)
    {
        if (!m_chapters || !m_titles || ttn <= 0 || ttn >= m_numTables || chapter <= 0
            || chapter > m_titles[ttn].chapters)
            return -1;
        return m_chapters[ttn][chapter].pgcn;
    }
    int GetPGN(int ttn, int chapter)
    {
        if (!m_chapters || !m_titles || ttn <= 0 || ttn >= m_numTables || chapter <= 0
            || chapter > m_titles[ttn].chapters)
            return -1;
        return m_chapters[ttn][chapter].pgn;
    }

private:
    VTSProgramChain *m_chains;
    int m_numChains;
    int *m_offsets;
    VTSChapter **m_chapters;
    VTSTitle *m_titles;
    int m_numChapters;
    int m_reserved24;
    FILE *m_file;
    int m_numTables;
};

#endif
