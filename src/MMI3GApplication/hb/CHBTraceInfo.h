#ifndef CHBTRACEINFO_H
#define CHBTRACEINFO_H

class CHBTraceInfo {
public:
    CHBTraceInfo(const char *name);
    CHBTraceInfo(const char *name, int level);
    ~CHBTraceInfo();

private:
    const char *m_name;
    unsigned char m_levels;
    unsigned char m_5;
    unsigned short m_6;
    unsigned short m_id;
};

#endif
