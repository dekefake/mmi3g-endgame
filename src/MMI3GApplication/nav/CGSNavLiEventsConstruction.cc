/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CSNavLiEventsDataD1Ev=0x08dc3658 _ZN14CGSNavLiEventsD1Ev=0x08dc36b0 */

class CSNavLiEventsData {
public:
    ~CSNavLiEventsData();

    int m_0;
};

class CGSNavLiEvents {
public:
    ~CGSNavLiEvents();

private:
    int m_0;
    CSNavLiEventsData m_4;
};

CGSNavLiEvents::~CGSNavLiEvents()
{
    m_0 = 0;
}
