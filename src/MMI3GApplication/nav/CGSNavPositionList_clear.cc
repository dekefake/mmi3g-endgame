/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CGSNavPositionList {
public:
    void resize(int count, const int &fill) __asm__("FUN_080774b0");
};

class CGSNavPositionHistory {
public:
    void clear() __asm__("FUN_08dc87b8");

private:
    int m_0[9];
    int m_36;
    CGSNavPositionList m_positions;
};

void CGSNavPositionHistory::clear()
{
    m_positions.resize(0, 0);
    m_36 = 0;
}
