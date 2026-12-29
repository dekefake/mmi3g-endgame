/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10STurnPointC1ERKS_=0x082a6e3c _ZN13SManeuverTurnC1ERKS_=0x082a6e60 memcpy=0x08049910 */
struct STurnHead {
    int m_data[4];
};

struct STurnPoint {
    STurnPoint(const STurnPoint &point);
};

struct SManeuverTurn {
    SManeuverTurn(const SManeuverTurn &turn);

    STurnHead m_head;
    STurnPoint m_point;
};

SManeuverTurn::SManeuverTurn(const SManeuverTurn &turn) : m_head(turn.m_head), m_point(turn.m_point)
{
}
