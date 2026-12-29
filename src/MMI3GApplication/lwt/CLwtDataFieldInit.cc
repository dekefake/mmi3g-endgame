/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtRecordAlpha {
public:
    void setFields(int b) __asm__("FUN_08f0d5de");

private:
    int m_pad0[3];
    short m_12;
    char m_pad1[510];
    short m_524;
    signed char m_526;
    char m_pad2[121];
    int m_648;
    int m_652;
};

class CLwtRecordBeta {
public:
    int initialize() __asm__("FUN_08f1a7e8");

private:
    int m_pad0[51];
    int m_204;
    int m_pad1[402];
    unsigned short m_1816;
};

class CLwtPoiCategorieIterator {
public:
    void setFields(int b, int c, int d) __asm__("FUN_08f1b344");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    signed char m_16;
    char m_pad0[3];
    int m_20;
};

class CLwtRecordDelta {
public:
    void setFields(int b, int c, int d) __asm__("FUN_08f1b372");

private:
    int m_pad0[3];
    int m_12;
    signed char m_16;
    char m_pad1[3];
    int m_20;
};

class CLwtPoiEntryIterator {
public:
    void setFields(int b, int c, int d) __asm__("FUN_08f25c08");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    signed char m_16;
    char m_pad0[3];
    int m_20;
};

class CLwtRecordZeta {
public:
    void setFields(int b, int c, int d) __asm__("FUN_08f25e70");

private:
    int m_pad0[3];
    int m_12;
    signed char m_16;
    char m_pad1[3];
    int m_20;
};

class CAliasByLanguageData {
public:
    void initialize() __asm__("FUN_08f289b4");

private:
    int m_0;
    int m_4;
};

class CLwtRecordTheta {
public:
    void initialize() __asm__("FUN_09385148");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_pad0[257];
    int m_1040;
};

class CLwtSpellSearch {
public:
    void initialize() __asm__("FUN_0939142c");

private:
    short m_0;
    char m_pad0[512];
    short m_514;
    signed char m_516;
    char m_pad1[119];
    int m_636;
};

class CLwtRecordKappa {
public:
    void initialize() __asm__("FUN_08f1082c");

private:
    int m_pad0[6118];
    int m_24472;
    int m_24476;
};

void CLwtRecordAlpha::setFields(int b)
{
    m_12 = 0;
    m_524 = 0;
    m_526 = 0;
    m_652 = b;
    m_648 = 0;
}

int CLwtRecordBeta::initialize()
{
    int t1 = m_204;
    unsigned short t2 = m_1816;
    return (t1 + t2);
}

void CLwtPoiCategorieIterator::setFields(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

void CLwtRecordDelta::setFields(int b, int c, int d)
{
    m_12 = b;
    m_16 = c;
    m_20 = d;
}

void CLwtPoiEntryIterator::setFields(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

void CLwtRecordZeta::setFields(int b, int c, int d)
{
    m_12 = b;
    m_16 = c;
    m_20 = d;
}

void CAliasByLanguageData::initialize()
{
    m_0 = 262143;
    m_4 = 262143;
}

void CLwtRecordTheta::initialize()
{
    m_1040 = 0;
    m_8 = 0;
    m_4 = 0;
    m_0 = 0;
}

void CLwtSpellSearch::initialize()
{
    m_514 = 0;
    m_636 = 0;
    m_0 = 0;
    m_516 = 0;
}

void CLwtRecordKappa::initialize()
{
    int t1 = m_24472;
    m_24472 = m_24476;
    m_24476 = t1;
}
