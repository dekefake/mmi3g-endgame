/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12SWPDirectionC1ERKS_=0x081de724 */

class CWaypointDirection {
public:
    CWaypointDirection &operator=(const CWaypointDirection &other) __asm__("FUN_081de704");
};

class SWPDirection : public CWaypointDirection {
public:
    SWPDirection(const SWPDirection &other);
};

SWPDirection::SWPDirection(const SWPDirection &other)
{
    CWaypointDirection::operator=(other);
}
