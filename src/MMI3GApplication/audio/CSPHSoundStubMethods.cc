/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SoundStubValueO {
public:
    SoundStubValueO &operator=(const SoundStubValueO &other) __asm__("FUN_091aa362");

    int m_0;
};

class SoundStubValueN {
public:
    SoundStubValueN &operator=(const SoundStubValueN &other) __asm__("FUN_091aa2f2");

    int m_0;
};

class SoundStubValueM {
public:
    SoundStubValueM &operator=(const SoundStubValueM &other) __asm__("FUN_091aa286");

    int m_0;
};

class SoundStubValueH {
public:
    SoundStubValueH &operator=(const SoundStubValueH &other) __asm__("FUN_091aa1c0");

    int m_0;
};

class SoundStubValueG {
public:
    SoundStubValueG &operator=(const SoundStubValueG &other) __asm__("FUN_091aa17c");

    int m_0;
};

class SoundStubValueF {
public:
    SoundStubValueF &operator=(const SoundStubValueF &other) __asm__("FUN_091aa138");

    int m_0;
};

class SoundStubValueK {
public:
    SoundStubValueK &operator=(const SoundStubValueK &other) __asm__("FUN_091aa0f4");

    int m_0;
};

class SoundStubValueE {
public:
    SoundStubValueE &operator=(const SoundStubValueE &other) __asm__("FUN_091aa0b0");

    int m_0;
};

class SoundStubValueC {
public:
    SoundStubValueC &operator=(const SoundStubValueC &other) __asm__("FUN_091aa028");

    int m_0;
};

class SoundStubValueA {
public:
    SoundStubValueA &operator=(const SoundStubValueA &other) __asm__("FUN_091a9f8c");

    int m_0;
};

class SoundStubValueJ {
public:
    SoundStubValueJ &operator=(const SoundStubValueJ &other) __asm__("FUN_091a9f40");

    int m_0;
};

class CSPHSoundStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_091ab950");
    void setSoundStubValueO(const SoundStubValueO &value) __asm__("FUN_091ac178");
    void setSoundStubValueN(const SoundStubValueN &value) __asm__("FUN_091ac1a8");
    void vf5c(const SoundStubValueM &value) __asm__("FUN_091ac1f8");
    void vf58(const SoundStubValueM &value) __asm__("FUN_091ac228");
    void vf54(const SoundStubValueM &value) __asm__("FUN_091ac258");
    void vf50(const SoundStubValueM &value) __asm__("FUN_091ac288");
    void vf48(const SoundStubValueM &value) __asm__("FUN_091ac2e8");
    void vf44(const SoundStubValueM &value) __asm__("FUN_091ac318");
    void setSoundStubValueM(const SoundStubValueM &value) __asm__("FUN_091ac348");
    void setSoundStubValueH(const SoundStubValueH &value) __asm__("FUN_091ac3d8");
    void setSoundStubValueG(const SoundStubValueG &value) __asm__("FUN_091ac408");
    void setSoundStubValueF(const SoundStubValueF &value) __asm__("FUN_091ac438");
    void setSoundStubValueK(const SoundStubValueK &value) __asm__("FUN_091ac468");
    void setSoundStubValueE(const SoundStubValueE &value) __asm__("FUN_091ac498");
    void setSoundStubValueC(const SoundStubValueC &value) __asm__("FUN_091ac4f8");
    void setSoundStubValueA(const SoundStubValueA &value) __asm__("FUN_091ac558");
    void setSoundStubValueJ(const SoundStubValueJ &value) __asm__("FUN_091ac584");

private:
    int m_0[27];
    SoundStubValueJ m_108;
    int m_112[2];
    SoundStubValueA m_120;
    int m_124[3];
    SoundStubValueC m_136;
    int m_140[3];
    SoundStubValueE m_152;
    int m_156;
    SoundStubValueK m_160;
    int m_164;
    SoundStubValueF m_168;
    int m_172;
    SoundStubValueG m_176;
    int m_180;
    SoundStubValueH m_184;
    int m_188[5];
    SoundStubValueM m_208;
    SoundStubValueM m_212;
    SoundStubValueM m_216;
    int m_220;
    SoundStubValueM m_224;
    SoundStubValueM m_228;
    SoundStubValueM m_232;
    SoundStubValueM m_236;
    int m_240;
    SoundStubValueN m_244;
    int m_248[11];
    SoundStubValueO m_292;
};

void CSPHSoundStub::setSoundStubValueO(const SoundStubValueO &value)
{
    m_292 = value;
    sendAttribute(0xc0000016);
}

void CSPHSoundStub::setSoundStubValueN(const SoundStubValueN &value)
{
    m_244 = value;
    sendAttribute(0xc0000015);
}

void CSPHSoundStub::vf5c(const SoundStubValueM &value)
{
    m_236 = value;
    sendAttribute(0xc0000013);
}

void CSPHSoundStub::vf58(const SoundStubValueM &value)
{
    m_232 = value;
    sendAttribute(0xc0000012);
}

void CSPHSoundStub::vf54(const SoundStubValueM &value)
{
    m_228 = value;
    sendAttribute(0xc0000011);
}

void CSPHSoundStub::vf50(const SoundStubValueM &value)
{
    m_224 = value;
    sendAttribute(0xc0000010);
}

void CSPHSoundStub::vf48(const SoundStubValueM &value)
{
    m_216 = value;
    sendAttribute(0xc000000c);
}

void CSPHSoundStub::vf44(const SoundStubValueM &value)
{
    m_212 = value;
    sendAttribute(0xc000000f);
}

void CSPHSoundStub::setSoundStubValueM(const SoundStubValueM &value)
{
    m_208 = value;
    sendAttribute(0xc000000e);
}

void CSPHSoundStub::setSoundStubValueH(const SoundStubValueH &value)
{
    m_184 = value;
    sendAttribute(0xc0000007);
}

void CSPHSoundStub::setSoundStubValueG(const SoundStubValueG &value)
{
    m_176 = value;
    sendAttribute(0xc0000006);
}

void CSPHSoundStub::setSoundStubValueF(const SoundStubValueF &value)
{
    m_168 = value;
    sendAttribute(0xc0000005);
}

void CSPHSoundStub::setSoundStubValueK(const SoundStubValueK &value)
{
    m_160 = value;
    sendAttribute(0xc000000a);
}

void CSPHSoundStub::setSoundStubValueE(const SoundStubValueE &value)
{
    m_152 = value;
    sendAttribute(0xc0000004);
}

void CSPHSoundStub::setSoundStubValueC(const SoundStubValueC &value)
{
    m_136 = value;
    sendAttribute(0xc0000002);
}

void CSPHSoundStub::setSoundStubValueA(const SoundStubValueA &value)
{
    m_120 = value;
    sendAttribute(0xc0000000);
}

void CSPHSoundStub::setSoundStubValueJ(const SoundStubValueJ &value)
{
    m_108 = value;
    sendAttribute(0xc0000009);
}
