/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CG3DMatrix;
class CGGRLinePattern;

class CG3DMatrix {
public:
    float *element(unsigned row, unsigned column) __asm__("FUN_093c6384");

    float m_0[4][4];
};

class CGGRLinePattern {
public:
    int isEnabled() const __asm__("FUN_093367b8");
    int isEmpty() const { return !m_8; }

    int m_0[2];
    int m_8;
};

int CGGRLinePattern::isEnabled() const
{
    return isEmpty() ^ 1;
}

float *CG3DMatrix::element(unsigned row, unsigned column)
{
    return &m_0[column][row];
}
