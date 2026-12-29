/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CSNavCurrentLDEventsDataC1Ev=0x08dc6fe4 _ZN21CGSNavCurrentLDEventsC1EP15CGSNavCurrentLD=0x08dc7004 _ZN27CSNavCurrentLDAppEventsDataC1Ev=0x08dc7248 _ZN24CGSNavCurrentLDAppEventsC1EP15CGSNavCurrentLD=0x08dc7268 */

class CGSNavCurrentLD;

class CSNavCurrentLDAppEventsData {
public:
    CSNavCurrentLDAppEventsData();

    int m_0;
};

class CGSNavCurrentLDAppEvents {
public:
    CGSNavCurrentLDAppEvents(CGSNavCurrentLD *sNavCurrentLD);

    CGSNavCurrentLD *m_0;
    CSNavCurrentLDAppEventsData m_4;
};

class CSNavCurrentLDEventsData {
public:
    CSNavCurrentLDEventsData();

    int m_0;
};

class CGSNavCurrentLDEvents {
public:
    CGSNavCurrentLDEvents(CGSNavCurrentLD *sNavCurrentLD);

    CGSNavCurrentLD *m_0;
    CSNavCurrentLDEventsData m_4;
};

CGSNavCurrentLDEvents::CGSNavCurrentLDEvents(CGSNavCurrentLD *sNavCurrentLD)
    : m_0(sNavCurrentLD)
{
}

CGSNavCurrentLDAppEvents::CGSNavCurrentLDAppEvents(CGSNavCurrentLD *sNavCurrentLD)
    : m_0(sNavCurrentLD)
{
}
