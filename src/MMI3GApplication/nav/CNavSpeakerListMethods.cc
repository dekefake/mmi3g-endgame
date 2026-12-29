/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavSpeaker;

class CNavSpeakerListData {
public:
    void clear() __asm__("FUN_08e32b00");
    void append(const CNavSpeaker &speaker) __asm__("FUN_08e32f18");

    int m_0;
};

class CNavSpeakerList {
public:
    void clear() __asm__("FUN_08e32b3c");
    bool append(const CNavSpeaker &speaker) __asm__("FUN_08e32f34");

    int m_0[8];
    CNavSpeakerListData m_32;
};

class CNavTripData {
public:
    void clear() __asm__("FUN_08e32208");

    int m_0;
};

class CNavTrip {
public:
    void clear() __asm__("FUN_08e32248");

    int m_0[274];
    CNavTripData m_1096;
};

void CNavTrip::clear()
{
    m_1096.clear();
}

void CNavSpeakerList::clear()
{
    m_32.clear();
}

bool CNavSpeakerList::append(const CNavSpeaker &speaker)
{
    m_32.append(speaker);
    return true;
}
