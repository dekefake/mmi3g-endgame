/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGTmcEventEntryC1ERKjRKP10CGTmcEvent=0x0934a578 */

struct CGTmcEvent;

class CGTmcEventEntry {
public:
    CGTmcEventEntry(const unsigned &id, CGTmcEvent *const &event);

private:
    unsigned m_0;
    CGTmcEvent *m_4;
};

CGTmcEventEntry::CGTmcEventEntry(const unsigned &id, CGTmcEvent *const &event)
    : m_0(id), m_4(event)
{
}
