/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGSegmentIdC1Ev=0x081b030c _ZN15CWaypointFilterC1Ev=0x08e30a80 _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN17CNavDeviationListC1Ev=0x08e3ecec _ZN22CSNCNavTrailMgtRequestC1ER15CHBOutputStream=0x081de164 */
class CHBOutputStream;

class CHBMessageAddress {
public:
    CHBMessageAddress();
    ~CHBMessageAddress();

    char m_data0[28];
};

class CWaypointFilter {
public:
    CWaypointFilter();
    ~CWaypointFilter();

    char m_data0[168];
};

class CNavDeviationList {
public:
    CNavDeviationList();
    ~CNavDeviationList();

    char m_data0[8];
};

class CGSegmentId {
public:
    CGSegmentId();
    ~CGSegmentId();

    char m_data[4];
};

class CSNCNavTrailMgtRequest {
public:
    CSNCNavTrailMgtRequest(CHBOutputStream &stream);

    CHBMessageAddress m_0;
    CWaypointFilter m_28;
    CNavDeviationList m_196;
    CGSegmentId m_204;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMessageAddress &value) __asm__("FUN_081de0c4");

CSNCNavTrailMgtRequest::CSNCNavTrailMgtRequest(CHBOutputStream &stream)
{
    stream << m_0;
}
