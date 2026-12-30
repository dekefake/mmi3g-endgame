/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8CGGRLineD1Ev=0x092f3bc8 */
class CGGRLine;
class CGGRPointArray;

void freeArray(void *) __asm__("FUN_0807e79c");

class CGGRPointArray {
public:
    ~CGGRPointArray()
    {
        if (m_8 && m_0)
            freeArray(m_0);
    }

    void *m_0;
    int m_4;
    int m_8;
};

class CGGRLine {
public:
    ~CGGRLine();

    int m_0[9];
    CGGRPointArray m_36;
};

CGGRLine::~CGGRLine()
{
}
