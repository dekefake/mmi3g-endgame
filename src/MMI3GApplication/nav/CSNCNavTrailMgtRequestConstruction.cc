/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN17CNavDeviationListD1Ev=0x08e3ed6c _ZN15CWaypointFilterD1Ev=0x08e30ab0 _ZN11CMostHandleD2Ev=0x08defd54 _ZN22CSNCNavTrailMgtRequestD1Ev=0x081de078 */

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CMostHandle {
public:
    ~CMostHandle();

    int m_0[7];
};

class CNavDeviationList {
public:
    ~CNavDeviationList();

    int m_0;
};

class CWaypointFilter {
public:
    ~CWaypointFilter();

    int m_0;
};

class CSNCNavTrailMgtRequest : public CMostHandle {
public:
    ~CSNCNavTrailMgtRequest();

private:
    CWaypointFilter m_28;
    int m_32[41];
    CNavDeviationList m_196;
    int m_200;
    CGSegmentId m_204;
};

CSNCNavTrailMgtRequest::~CSNCNavTrailMgtRequest()
{
}
