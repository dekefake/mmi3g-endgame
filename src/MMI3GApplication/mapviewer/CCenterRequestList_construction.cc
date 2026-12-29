/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CGMapScreenPointC1Ev=0x08d6633c _ZN18CCenterRequestListC1Ev=0x0855cc34 */

class CGMapScreenPoint {
public:
    CGMapScreenPoint();

    char m_data[4];
};

class CCenterRequestList {
public:
    CCenterRequestList();

    int m_0;
    int m_4;
    int m_8;
    char m_unused12[8];
    CGMapScreenPoint m_20;
};

CCenterRequestList::CCenterRequestList()
    : m_0(0), m_4(0), m_8(0)
{
}
