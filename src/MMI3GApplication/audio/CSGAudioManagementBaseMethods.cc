/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class BrowserMed7 {
public:
    void notify(unsigned id) __asm__("FUN_0838fd7c");

    int m_0[28];
};

class CAudioManagementAttribute1 {
public:
    CAudioManagementAttribute1 &operator=(const CAudioManagementAttribute1 &v) __asm__("FUN_0838e902");

    int m_0;
};

class CAudioManagementAttribute3 {
public:
    CAudioManagementAttribute3 &operator=(const CAudioManagementAttribute3 &v) __asm__("FUN_0838e9a2");

    int m_0;
};

class CAudioManagementAttribute4 {
public:
    CAudioManagementAttribute4 &operator=(const CAudioManagementAttribute4 &v) __asm__("FUN_0838e9f2");

    int m_0;
};

class CAudioManagementAttribute7 {
public:
    CAudioManagementAttribute7 &operator=(const CAudioManagementAttribute7 &v) __asm__("FUN_0838ea88");

    int m_0;
};

class CAudioManagementAttribute8 {
public:
    CAudioManagementAttribute8 &operator=(const CAudioManagementAttribute8 &v) __asm__("FUN_0838f674");

    int m_0;
};

class SAudioEntertainmentSources {
public:
    SAudioEntertainmentSources &operator=(const SAudioEntertainmentSources &other) __asm__("FUN_0838ea42");

    int m_0;
};

class CSGAudioManagementBase : public BrowserMed7 {
public:
    void setAudioManagementAttribute8(const CAudioManagementAttribute8 &value) __asm__("FUN_08390098");
    void setAudioEntertainmentSources(const SAudioEntertainmentSources &value) __asm__("FUN_083900c8");
    void setAudioManagementAttribute4(const CAudioManagementAttribute4 &value) __asm__("FUN_083900f8");
    void setAudioManagementAttribute3(const CAudioManagementAttribute3 &value) __asm__("FUN_08390128");
    void setAudioManagementAttribute1(const CAudioManagementAttribute1 &value) __asm__("FUN_08390188");
    void setAudioManagementAttribute7(const CAudioManagementAttribute7 &value) __asm__("FUN_083901e4");

private:
    CAudioManagementAttribute7 m_112;
    int m_116[5];
    CAudioManagementAttribute1 m_136;
    int m_140[5];
    CAudioManagementAttribute3 m_160;
    int m_164[2];
    CAudioManagementAttribute4 m_172;
    int m_176[2];
    SAudioEntertainmentSources m_184;
    int m_188[2];
    CAudioManagementAttribute8 m_196;
};

void CSGAudioManagementBase::setAudioManagementAttribute8(const CAudioManagementAttribute8 &value)
{
    m_196 = value;
    notify(0xc0000008);
}

void CSGAudioManagementBase::setAudioEntertainmentSources(const SAudioEntertainmentSources &value)
{
    m_184 = value;
    notify(0xc0000006);
}

void CSGAudioManagementBase::setAudioManagementAttribute4(const CAudioManagementAttribute4 &value)
{
    m_172 = value;
    notify(0xc0000004);
}

void CSGAudioManagementBase::setAudioManagementAttribute3(const CAudioManagementAttribute3 &value)
{
    m_160 = value;
    notify(0xc0000003);
}

void CSGAudioManagementBase::setAudioManagementAttribute1(const CAudioManagementAttribute1 &value)
{
    m_136 = value;
    notify(0xc0000001);
}

void CSGAudioManagementBase::setAudioManagementAttribute7(const CAudioManagementAttribute7 &value)
{
    m_112 = value;
    notify(0xc0000007);
}
