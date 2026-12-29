/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CWaypointFilter=0x09868aac _ZN15CWaypointFilterD1Ev=0x08e30ab0 _ZTV14CNavTrackpoint=0x09868ae0 _ZN14CNavTrackpointD1Ev=0x08e310dc */

#pragma interface

class CNavTrackpoint {
public:
    virtual ~CNavTrackpoint();
};

class CWaypointFilter {
public:
    virtual ~CWaypointFilter();

    int m_4;
    int m_8;
};

CWaypointFilter::~CWaypointFilter()
{
    m_8 = 0;
}

CNavTrackpoint::~CNavTrackpoint()
{
}
