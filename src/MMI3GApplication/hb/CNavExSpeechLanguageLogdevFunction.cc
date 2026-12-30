/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CNavExSpeechLanguageLogdevFunction {
public:
    int prepare() __asm__("FUN_08196018");

    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CNavExSpeechSpeakersLogdevFunction {
public:
    int prepare() __asm__("FUN_08196340");

    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CGNavDevSpeechSpeaker {
public:
    int prepare() __asm__("FUN_081965d0");

    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CGNavDevIntersectionImage {
public:
    int prepare() __asm__("FUN_08199688");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CNavExTrackpointDataLogdevFunction {
public:
    int prepare() __asm__("FUN_0819a5a8");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CGNavDevTrailMemory {
public:
    int prepare() __asm__("FUN_0819b3bc");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CNavExTrackpointNavigationDataLogdevFunction {
public:
    int prepare() __asm__("FUN_0819bb54");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

int CNavExSpeechLanguageLogdevFunction::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    if (!m_changeFlags.isSet(3))
        m_changeFlags.set(3);
    return 1;
}

int CNavExSpeechSpeakersLogdevFunction::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    if (!m_changeFlags.isSet(3))
        m_changeFlags.set(3);
    return 1;
}

int CGNavDevSpeechSpeaker::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

int CGNavDevIntersectionImage::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

int CNavExTrackpointDataLogdevFunction::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

int CGNavDevTrailMemory::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    if (!m_changeFlags.isSet(3))
        m_changeFlags.set(3);
    if (!m_changeFlags.isSet(4))
        m_changeFlags.set(4);
    if (!m_changeFlags.isSet(5))
        m_changeFlags.set(5);
    return 1;
}

int CNavExTrackpointNavigationDataLogdevFunction::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}
