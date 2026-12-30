/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class SAudioEntertainmentSources {
public:
    SAudioEntertainmentSources &operator=(const SAudioEntertainmentSources &other) __asm__("FUN_0838ea42");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CAudioManagementAttribute7 {
public:
    CAudioManagementAttribute7 &operator=(const CAudioManagementAttribute7 &other) __asm__("FUN_0838ea88");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CSoundAttribute1 {
public:
    CSoundAttribute1 &operator=(const CSoundAttribute1 &other) __asm__("FUN_08392b3a");

private:
    int m_0;
};

class CSoundTable {
public:
    CSoundTable &operator=(const CSoundTable &other) __asm__("FUN_08392c1a");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CSoundAttribute15 {
public:
    CSoundAttribute15 &operator=(const CSoundAttribute15 &other) __asm__("FUN_08392c5e");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CSoundAttribute3 {
public:
    CSoundAttribute3 &operator=(const CSoundAttribute3 &other) __asm__("FUN_08392c9e");

private:
    int m_0;
};

class CSoundAttribute12 {
public:
    CSoundAttribute12 &operator=(const CSoundAttribute12 &other) __asm__("FUN_08392d30");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

class TTSStubValueA {
public:
    TTSStubValueA &operator=(const TTSStubValueA &other) __asm__("FUN_0873946a");

private:
    char m_0;
    char m_1[3];
    int m_4;
};

class SoundStubValueI {
public:
    SoundStubValueI &operator=(const SoundStubValueI &other) __asm__("FUN_091aa202");

private:
    int m_0;
    int m_4;
};

class SoundStubValueN {
public:
    SoundStubValueN &operator=(const SoundStubValueN &other) __asm__("FUN_091aa2f2");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

class SoundStubValueO {
public:
    SoundStubValueO &operator=(const SoundStubValueO &other) __asm__("FUN_091aa362");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CSpeechJob {
public:
    bool isEmpty() const __asm__("FUN_082d31c4");
    int count() const __asm__("FUN_082f1d28");
};

bool CSpeechJob::isEmpty() const
{
    return count() == 0;
}

SAudioEntertainmentSources &SAudioEntertainmentSources::operator=(const SAudioEntertainmentSources &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

CAudioManagementAttribute7 &CAudioManagementAttribute7::operator=(const CAudioManagementAttribute7 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

CSoundAttribute1 &CSoundAttribute1::operator=(const CSoundAttribute1 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
    }
    return *this;
}

CSoundTable &CSoundTable::operator=(const CSoundTable &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

CSoundAttribute15 &CSoundAttribute15::operator=(const CSoundAttribute15 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

CSoundAttribute3 &CSoundAttribute3::operator=(const CSoundAttribute3 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
    }
    return *this;
}

CSoundAttribute12 &CSoundAttribute12::operator=(const CSoundAttribute12 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_32 = other.m_32;
        m_36 = other.m_36;
        m_40 = other.m_40;
        m_44 = other.m_44;
    }
    return *this;
}

TTSStubValueA &TTSStubValueA::operator=(const TTSStubValueA &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

SoundStubValueI &SoundStubValueI::operator=(const SoundStubValueI &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

SoundStubValueN &SoundStubValueN::operator=(const SoundStubValueN &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_32 = other.m_32;
        m_36 = other.m_36;
        m_40 = other.m_40;
        m_44 = other.m_44;
    }
    return *this;
}

SoundStubValueO &SoundStubValueO::operator=(const SoundStubValueO &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
    }
    return *this;
}
