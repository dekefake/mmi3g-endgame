/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */
#include "CHBString.h"

extern "C" void *memcpy(void *dst, const void *src, unsigned n);

class CSGAMFMTunerStationInfo {
public:
    void init() __asm__("FUN_08445cec");
    CSGAMFMTunerStationInfo &assign(const CSGAMFMTunerStationInfo &other) __asm__("FUN_08445d0c");

    int m_frequency;
    int m_piCode;
    int m_quality;
    CHBString m_name;
};

class CSGAMFMTunerPresetTexts {
public:
    int assign(const CSGAMFMTunerPresetTexts &other) __asm__("FUN_08f6cf30");

    int m_0;
};

class CSGAMFMTunerPreset {
public:
    CSGAMFMTunerPreset &assign(const CSGAMFMTunerPreset &other) __asm__("FUN_08445f48");

    int m_index;
    CSGAMFMTunerPresetTexts m_texts;
};

class CSGAMFMTunerAttribute6 {
public:
    int equalsBase(const CSGAMFMTunerAttribute6 &other) const __asm__("FUN_08445fda");
    int equals(const CSGAMFMTunerAttribute6 &other) const __asm__("FUN_0844606c");

    int m_0[2];
    int m_2;
    int m_3;
    int m_4;
};

class CTVHI01Attribute19 {
public:
    void init() __asm__("FUN_08474888");

    int m_0;
    char m_4;
    int m_8;
};

class CTVEpgDetails {
public:
    void init() __asm__("FUN_08474994");

    char *m_title;
    int m_4[3];
    char *m_shortText;
    char *m_extendedText;
    char *m_category;
    char *m_language;
};

class CTVProgramDetails {
public:
    int assign(const CTVProgramDetails &other) __asm__("FUN_0808aadc");

    int m_0;
};

class CTVProgramEntry {
public:
    int assign(const CTVProgramEntry &other) __asm__("FUN_08475620");

    int m_id;
    char m_flags[4];
    int m_channel;
    int m_service;
    CTVProgramDetails m_details;
};

class CTVChannelItem {
public:
    CTVChannelItem &assign(const CTVChannelItem &other) __asm__("FUN_084764a4");

    int m_id;
    CHBString m_name;
    int m_frequency;
    char m_valid;
};

void CSGAMFMTunerStationInfo::init()
{
    m_frequency = 0;
    m_piCode = 0;
    m_quality = 0;
    *(char **)&m_name = hbEmptyString;
}

CSGAMFMTunerStationInfo &CSGAMFMTunerStationInfo::assign(const CSGAMFMTunerStationInfo &other)
{
    if (&other != this) {
        m_frequency = other.m_frequency;
        m_piCode = other.m_piCode;
        m_quality = other.m_quality;
        m_name = other.m_name;
    }
    return *this;
}

CSGAMFMTunerPreset &CSGAMFMTunerPreset::assign(const CSGAMFMTunerPreset &other)
{
    if (&other != this) {
        m_index = other.m_index;
        m_texts.assign(other.m_texts);
    }
    return *this;
}

int CSGAMFMTunerAttribute6::equals(const CSGAMFMTunerAttribute6 &other) const
{
    int result = 1;
    if (this != &other) {
        result = equalsBase(other);
        if (result) {
            result = m_2 == other.m_2;
            if (result) {
                result = m_3 == other.m_3;
                if (result)
                    result = m_4 == other.m_4;
            }
        }
    }
    return result;
}

void CTVHI01Attribute19::init()
{
    m_0 = 255;
    m_4 = 0;
    m_8 = 255;
}

void CTVEpgDetails::init()
{
    char *empty = hbEmptyString;
    m_title = empty;
    m_shortText = empty;
    m_extendedText = empty;
    m_category = empty;
    m_language = empty;
}

int CTVProgramEntry::assign(const CTVProgramEntry &other)
{
    m_id = other.m_id;
    memcpy(m_flags, other.m_flags, 3);
    m_channel = other.m_channel;
    m_service = other.m_service;
    return m_details.assign(other.m_details);
}

CTVChannelItem &CTVChannelItem::assign(const CTVChannelItem &other)
{
    m_id = other.m_id;
    m_name = other.m_name;
    m_frequency = other.m_frequency;
    m_valid = other.m_valid;
    return *this;
}
