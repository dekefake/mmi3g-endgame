/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGSoundStub {
public:
    void notifyAttribute(unsigned id) __asm__("FUN_08393fbc");

    int m_0[27];
};

class CSoundTable {
public:
    CSoundTable &operator=(const CSoundTable &v) __asm__("FUN_08392c1a");

    int m_0;
};

class CSoundRange {
public:
    CSoundRange &operator=(const CSoundRange &v) __asm__("FUN_08392bce");

    int m_0;
};

class CSoundAttribute15 {
public:
    CSoundAttribute15 &operator=(const CSoundAttribute15 &v) __asm__("FUN_08392c5e");

    int m_0;
};

class CSoundAttribute12 {
public:
    CSoundAttribute12 &operator=(const CSoundAttribute12 &v) __asm__("FUN_08392d30");

    int m_0;
};

class CSoundLevel {
public:
    CSoundLevel &operator=(const CSoundLevel &v) __asm__("FUN_08392cda");

    int m_0;
};

class CSoundAttribute1 {
public:
    CSoundAttribute1 &operator=(const CSoundAttribute1 &v) __asm__("FUN_08392b3a");

    int m_0;
};

class CSoundAttribute0 {
public:
    CSoundAttribute0 &operator=(const CSoundAttribute0 &v) __asm__("FUN_08392b7c");

    int m_0;
};

class CAudioRangeStub : public CSGSoundStub {
public:
    void vf64(const CSoundTable &value) __asm__("FUN_08394718");
    void vf60(const CSoundRange &value) __asm__("FUN_08394748");
    void vf5c(const CSoundRange &value) __asm__("FUN_08394778");
    void setSoundTable(const CSoundTable &value) __asm__("FUN_083947a8");
    void vf54(const CSoundRange &value) __asm__("FUN_083947d8");
    void setSoundAttribute15(const CSoundAttribute15 &value) __asm__("FUN_08394808");
    void setSoundRange(const CSoundRange &value) __asm__("FUN_08394868");
    void setSoundAttribute12(const CSoundAttribute12 &value) __asm__("FUN_083948bc");
    void vf34(const CSoundLevel &value) __asm__("FUN_0839494c");
    void vf30(const CSoundLevel &value) __asm__("FUN_0839497c");
    void vf2c(const CSoundLevel &value) __asm__("FUN_083949ac");
    void vf28(const CSoundLevel &value) __asm__("FUN_083949dc");
    void vf24(const CSoundLevel &value) __asm__("FUN_08394a0c");
    void setSoundLevel(const CSoundLevel &value) __asm__("FUN_08394a6c");
    void setSoundAttribute1(const CSoundAttribute1 &value) __asm__("FUN_08394acc");
    void setSoundAttribute0(const CSoundAttribute0 &value) __asm__("FUN_08394af8");

private:
    CSoundAttribute0 m_108;
    int m_112[3];
    CSoundAttribute1 m_124;
    int m_128;
    CSoundLevel m_132;
    int m_136;
    CSoundLevel m_140;
    CSoundLevel m_144;
    CSoundLevel m_148;
    CSoundLevel m_152;
    CSoundLevel m_156;
    int m_160[2];
    CSoundAttribute12 m_168;
    int m_172[12];
    CSoundRange m_220;
    int m_224[5];
    CSoundAttribute15 m_244;
    int m_248[2];
    CSoundRange m_256;
    int m_260[2];
    CSoundTable m_268;
    int m_272[2];
    CSoundRange m_280;
    int m_284[2];
    CSoundRange m_292;
    int m_296[2];
    CSoundTable m_304;
};

void CAudioRangeStub::vf64(const CSoundTable &value)
{
    m_304 = value;
    notifyAttribute(0xc0000015);
}

void CAudioRangeStub::vf60(const CSoundRange &value)
{
    m_292 = value;
    notifyAttribute(0xc0000013);
}

void CAudioRangeStub::vf5c(const CSoundRange &value)
{
    m_280 = value;
    notifyAttribute(0xc0000012);
}

void CAudioRangeStub::setSoundTable(const CSoundTable &value)
{
    m_268 = value;
    notifyAttribute(0xc0000011);
}

void CAudioRangeStub::vf54(const CSoundRange &value)
{
    m_256 = value;
    notifyAttribute(0xc0000010);
}

void CAudioRangeStub::setSoundAttribute15(const CSoundAttribute15 &value)
{
    m_244 = value;
    notifyAttribute(0xc000000f);
}

void CAudioRangeStub::setSoundRange(const CSoundRange &value)
{
    m_220 = value;
    notifyAttribute(0xc0000002);
}

void CAudioRangeStub::setSoundAttribute12(const CSoundAttribute12 &value)
{
    m_168 = value;
    notifyAttribute(0xc000000c);
}

void CAudioRangeStub::vf34(const CSoundLevel &value)
{
    m_156 = value;
    notifyAttribute(0xc000000a);
}

void CAudioRangeStub::vf30(const CSoundLevel &value)
{
    m_152 = value;
    notifyAttribute(0xc0000009);
}

void CAudioRangeStub::vf2c(const CSoundLevel &value)
{
    m_148 = value;
    notifyAttribute(0xc0000008);
}

void CAudioRangeStub::vf28(const CSoundLevel &value)
{
    m_144 = value;
    notifyAttribute(0xc0000007);
}

void CAudioRangeStub::vf24(const CSoundLevel &value)
{
    m_140 = value;
    notifyAttribute(0xc0000006);
}

void CAudioRangeStub::setSoundLevel(const CSoundLevel &value)
{
    m_132 = value;
    notifyAttribute(0xc0000004);
}

void CAudioRangeStub::setSoundAttribute1(const CSoundAttribute1 &value)
{
    m_124 = value;
    notifyAttribute(0xc0000001);
}

void CAudioRangeStub::setSoundAttribute0(const CSoundAttribute0 &value)
{
    m_108 = value;
    notifyAttribute(0xc0000000);
}
