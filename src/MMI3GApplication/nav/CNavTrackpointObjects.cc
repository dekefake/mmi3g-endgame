/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CWaypointFilter=0x09868aac _ZN15CWaypointFilterC1Ev=0x08e30a80 _ZTV14CNavTrackpoint=0x09868ae0 _ZN14CNavTrackpointC1Ev=0x08e310a8 */

#pragma interface

class CNavTrackpoint {
public:
    CNavTrackpoint();
    virtual ~CNavTrackpoint();
    void clear() __asm__("FUN_08e31074");

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    short m_24;
    short m_26;
    int m_28;
};

class CWaypointFilter {
public:
    CWaypointFilter();
    virtual ~CWaypointFilter();
    void clear() __asm__("FUN_08e30a50");

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CWaypointFilter::CWaypointFilter()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    clear();
}

CNavTrackpoint::CNavTrackpoint()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 16384;
    clear();
}
