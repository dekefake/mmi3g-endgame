/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/audio */

class CHBByteStream {
public:
    CHBByteStream &operator=(const CHBByteStream &other) __asm__("FUN_0807d6b4");
    int m_type;
    int m_data[5];
};

struct SProfileItemBase {
    SProfileItemBase &operator=(const SProfileItemBase &other) __asm__("FUN_0836bf20");
    char m_data[24];
};

struct SProfileItem : public SProfileItemBase {
    CHBByteStream m_stream;
};

struct SProfileTreble : public SProfileItem {
    SProfileTreble &operator=(const SProfileTreble &other) __asm__("FUN_0836bffc");
};

SProfileTreble &SProfileTreble::operator=(const SProfileTreble &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileBalance : public SProfileItem {
    SProfileBalance &operator=(const SProfileBalance &other) __asm__("FUN_0836c04c");
};

SProfileBalance &SProfileBalance::operator=(const SProfileBalance &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileFader : public SProfileItem {
    SProfileFader &operator=(const SProfileFader &other) __asm__("FUN_0836c09c");
};

SProfileFader &SProfileFader::operator=(const SProfileFader &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileInputGain : public SProfileItem {
    SProfileInputGain &operator=(const SProfileInputGain &other) __asm__("FUN_0836c0ec");
};

SProfileInputGain &SProfileInputGain::operator=(const SProfileInputGain &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileVolEntNav : public SProfileItem {
    SProfileVolEntNav &operator=(const SProfileVolEntNav &other) __asm__("FUN_0836c13c");
};

SProfileVolEntNav &SProfileVolEntNav::operator=(const SProfileVolEntNav &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileVolEntAps : public SProfileItem {
    SProfileVolEntAps &operator=(const SProfileVolEntAps &other) __asm__("FUN_0836c18c");
};

SProfileVolEntAps &SProfileVolEntAps::operator=(const SProfileVolEntAps &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileSubwoofer : public SProfileItem {
    SProfileSubwoofer &operator=(const SProfileSubwoofer &other) __asm__("FUN_0836c1dc");
};

SProfileSubwoofer &SProfileSubwoofer::operator=(const SProfileSubwoofer &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileSurrLevel : public SProfileItem {
    SProfileSurrLevel &operator=(const SProfileSurrLevel &other) __asm__("FUN_0836c22c");
};

SProfileSurrLevel &SProfileSurrLevel::operator=(const SProfileSurrLevel &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileSoundSet : public SProfileItem {
    SProfileSoundSet &operator=(const SProfileSoundSet &other) __asm__("FUN_0836c27c");
};

SProfileSoundSet &SProfileSoundSet::operator=(const SProfileSoundSet &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileDynSndCtrl : public SProfileItem {
    SProfileDynSndCtrl &operator=(const SProfileDynSndCtrl &other) __asm__("FUN_0836c2cc");
};

SProfileDynSndCtrl &SProfileDynSndCtrl::operator=(const SProfileDynSndCtrl &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileOnVolPlayMin : public SProfileItem {
    SProfileOnVolPlayMin &operator=(const SProfileOnVolPlayMin &other) __asm__("FUN_0836c31c");
};

SProfileOnVolPlayMin &SProfileOnVolPlayMin::operator=(const SProfileOnVolPlayMin &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileOnVolPlayMax : public SProfileItem {
    SProfileOnVolPlayMax &operator=(const SProfileOnVolPlayMax &other) __asm__("FUN_0836c36c");
};

SProfileOnVolPlayMax &SProfileOnVolPlayMax::operator=(const SProfileOnVolPlayMax &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileVolLevel : public SProfileItem {
    SProfileVolLevel &operator=(const SProfileVolLevel &other) __asm__("FUN_0836c3bc");
};

SProfileVolLevel &SProfileVolLevel::operator=(const SProfileVolLevel &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileSubActivity : public SProfileItem {
    SProfileSubActivity &operator=(const SProfileSubActivity &other) __asm__("FUN_0836c40c");
};

SProfileSubActivity &SProfileSubActivity::operator=(const SProfileSubActivity &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

struct SProfileSurroundMode : public SProfileItem {
    SProfileSurroundMode &operator=(const SProfileSurroundMode &other) __asm__("FUN_0836c45c");
};

SProfileSurroundMode &SProfileSurroundMode::operator=(const SProfileSurroundMode &other)
{
    SProfileItemBase::operator=(other);
    m_stream = other.m_stream;
    return *this;
}

