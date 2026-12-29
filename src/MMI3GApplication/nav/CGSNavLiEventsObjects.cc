/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CSNavLiEventsDataC1Ev=0x08dc3778 _ZN14CGSNavLiEventsC1EP8CGSNavLI=0x08dc3798 */

class CGSNavLI;

class CSNavLiEventsData {
public:
    CSNavLiEventsData();

    int m_0;
};

class CGSNavLiEvents {
public:
    CGSNavLiEvents(CGSNavLI *sNavLI);

private:
    CGSNavLI *m_0;
    CSNavLiEventsData m_4;
};

CGSNavLiEvents::CGSNavLiEvents(CGSNavLI *sNavLI)
    : m_0(sNavLI)
{
}
