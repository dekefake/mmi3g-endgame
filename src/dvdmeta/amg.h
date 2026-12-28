#ifndef AMG_H
#define AMG_H

#include "tableread.h"

#define AMG_MAX_GROUPS 10
#define AMG_MAX_TITLES 100

struct ATTInfo {
    int group;
    int tracks;
    int atsn;
    int attn;
    int vtsn;
    int vttn;
    int video;
};

class CAMG : public CTableRead {
public:
    CAMG(FILE *fp);
    ~CAMG();
    int GetBitValue8(unsigned char &value, int offset, int shift, int bits);
    int GetBitValue16(unsigned char &value, int offset, int shift, int bits);
    int GetBitValue32(unsigned char &value, int offset, int shift, int bits);
    int GetBitValue(unsigned char &value, int offset, int size, int shift, int bits);
    int GetFlag(unsigned char &value, int offset, int size) { return GetBitValue(value, offset, size, 0, 1); }
    int Get_TS_Type(ATT_TYPE &type, int atsn);
    int PrintDiscInfo();
    int GetGroupVTitle(int group);
    int GetATSN_ATT_TTN(int group, int track, int &atsn, int &attn, int &vtsn, int &vttn, int &video, int &trackno);
    int BuildDiscInfo();

    int GetNumGroups() { return m_numGroups; }
    int GetNumTracks(int group) { return m_groups[group].tracks; }

private:
    int m_numGroups;
    ATTInfo m_groups[AMG_MAX_GROUPS];
    ATTInfo m_titles[AMG_MAX_TITLES];
    int m_numTitles;
    FILE *m_file;
};

#endif
