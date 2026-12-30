/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

void hbAssert2(int line, const char *file) __asm__("FUN_08084d14");
extern const char gMmePlaybackSkipFSMFile[] __asm__("s_09505808");

class CGMmePlaybackSkipFSM {
public:
    void setSkipAction(int action) __asm__("FUN_08400f88");

    int m_0;
    int m_action;
};

class CSGMmeDBRequestStrings {
public:
    void init() __asm__("FUN_08456f0c");

    char *m_first;
    char *m_second;
};

struct SMmeBrowseRange {
    int m_offset;
    int m_count;
};

struct CSGMmeBrowseRequest {
    char m_0[56];
    SMmeBrowseRange m_range;
};

class CSGMmeBrowseProxy {
public:
    CSGMmeBrowseRequest *newRequest(int type) __asm__("FUN_0845eb80");
    int post(CSGMmeBrowseRequest *request) __asm__("FUN_08093164");
    int requestBrowse(const SMmeBrowseRange &range) __asm__("FUN_0845ebd0");
};

class CMmePlaybackTrackInfo {
public:
    void clear() __asm__("FUN_0845fbe8");

    long long m_id;
    int m_1;
    int m_2;
    int m_3;
    int m_4;
    int m_5;
    int m_6;
};

class CMmePlaybackPosition {
public:
    void clear() __asm__("FUN_0845fd56");

    long long m_id;
    int m_position;
    int m_duration;
};

void CGMmePlaybackSkipFSM::setSkipAction(int action)
{
    if (m_action && action != m_action)
        hbAssert2(121, gMmePlaybackSkipFSMFile);
    else
        m_action = action;
}

void CSGMmeDBRequestStrings::init()
{
    m_first = hbEmptyString;
    m_second = hbEmptyString;
}

int CSGMmeBrowseProxy::requestBrowse(const SMmeBrowseRange &range)
{
    CSGMmeBrowseRequest *request = newRequest(0);
    request->m_range = range;
    return post(request);
}

void CMmePlaybackTrackInfo::clear()
{
    m_id = 0;
    m_1 = 0;
    m_2 = 0;
    m_3 = 0;
    m_4 = 0;
    m_5 = 0;
    m_6 = 0;
}

void CMmePlaybackPosition::clear()
{
    m_id = 0;
    m_position = 0;
    m_duration = 0;
}
