#ifndef ATS_H
#define ATS_H

#include "tableread.h"

class CATS : public CTableRead {
public:
    CATS(FILE *fp);
    ~CATS();
    int CompileTrackInfo(ATT_TYPE type, int attn, int vttn, int track);

    DVDATrackInfo GetTrackInfo() { return m_info; }

private:
    DVDATrackInfo m_info;
    FILE *m_file;
};

#endif
