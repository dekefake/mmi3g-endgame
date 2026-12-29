/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNavTripStartD1Ev=0x08e3aab0 _ZN15CWaypointFilterD1Ev=0x08e30ab0 _ZN11CMostHandleD2Ev=0x08defd54 _ZN23CSNCWPNavigationRequestD1Ev=0x081e1090 */

class CMostHandle {
public:
    ~CMostHandle();

    int m_0[6];
};

class CNavTripStart {
public:
    ~CNavTripStart();

    int m_0;
};

class CWaypointFilter {
public:
    ~CWaypointFilter();

    int m_0;
};

class CSNCWPNavigationRequest : public CMostHandle {
public:
    ~CSNCWPNavigationRequest();

private:
    CWaypointFilter m_24;
    int m_28[41];
    CWaypointFilter m_192;
    int m_196[49];
    CNavTripStart m_392;
};

CSNCWPNavigationRequest::~CSNCWPNavigationRequest()
{
}
