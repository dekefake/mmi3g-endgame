#ifndef VMG_H
#define VMG_H

#include "tableread.h"

struct VMGTitle {
    int chapters;
    int vtsn;
    int ttn;
};

struct VMGLanguage {
    unsigned char code[3];
    unsigned char charset;
    int offset;
};

class CVMG : public CTableRead {
public:
    CVMG(FILE *fp);
    ~CVMG();
    int BuildDiscInfo();
    int BuildTxtInformationTable();
    int GetTextDataForLanguage(int language);

    int GetNumTitles() { return m_numTitles; }
    int GetNumChapters(int title, int &vtsn)
    {
        vtsn = m_titles[title].vtsn;
        return m_titles[title].chapters;
    }
    int GetNumAudioStreams(int vtsn) { return m_numAudio[vtsn]; }
    DVDVAudioInfo GetAudioInfo(int vtsn, int stream)
    {
        DVDVAudioInfo **audio = m_audio + vtsn;
        return (*audio)[stream];
    }
    int GetVTSN(int title)
    {
        if (title > 0 && title <= m_numTitles)
            return m_titles[title].vtsn;
        else
            return 0;
    }
    int GetVTSN(int title, int &vtsn, int &ttn)
    {
        if (title > 0 && title <= m_numTitles) {
            vtsn = m_titles[title].vtsn;
            ttn = m_titles[title].ttn;
            return 0;
        }
        return 1;
    }
    int GetTitleNum(int vtsn, int ttn)
    {
        int title = 1;

        while (title < m_numTitles && m_titles[title].vtsn < vtsn)
            title++;
        int skip = ttn - 1;
        int n = title + skip;
        if (n > m_numTitles)
            return -1;
        return n;
    }

private:
    int m_reserved0c;
    int *m_numAudio;
    int m_numVTS;
    int *m_vtsOffsets;
    int m_reserved1c[2];
    VMGTitle *m_titles;
    DVDVAudioInfo **m_audio;
    int m_numAudioTables;
    unsigned char m_textName[16];
    int m_numLanguages;
    int m_textEnd;
    VMGLanguage *m_languages;
    int m_numTitles;
    int m_reserved50;
    FILE *m_file;
};

#endif
