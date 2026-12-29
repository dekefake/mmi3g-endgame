/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

struct SStreetRules {
    int m_rules[8][2][2][2][2][4][4];
};

class CGMapStyleStreetRules
{
public:
    int set(int rule, int level, int a, int b, int c, int d, int e, int f, int g) __asm__("FUN_0926959a");
    SStreetRules *m_levels;
};

int CGMapStyleStreetRules::set(int rule, int level, int a, int b, int c, int d, int e, int f, int g)
{
    if (m_levels)
        m_levels[level].m_rules[a][b][c][d][e][f][g] = rule;
}
