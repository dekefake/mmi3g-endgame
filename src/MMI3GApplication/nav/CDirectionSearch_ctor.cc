/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CNameResultC1Ev=0x0822678c _ZN16CDirectionSearchC1EiiiRK12CSearchFlags=0x0820e910 memset=0x0804b7cc */
extern "C" void *memset(void *to, int value, unsigned size);

struct CSearchFlags {
    short m_flags;
};

class CNameResult {
public:
    CNameResult();

    int m_0[69];
};

class CDirectionSearch {
public:
    CDirectionSearch(int type, int direction, int limit, const CSearchFlags &flags);
    int type() const __asm__("FUN_0820e27c");
    int isDone() const __asm__("FUN_0820e290");

private:
    int m_0[200];
    CNameResult m_result;
    short m_1076;
    int m_direction;
    int m_type;
    signed char m_limit;
    CSearchFlags m_flags;
    int m_1092[14];
    int m_1148;
};

CDirectionSearch::CDirectionSearch(int type, int direction, int limit, const CSearchFlags &flags)
{
    m_1076 = 2;
    m_direction = direction;
    m_type = type;
    m_limit = limit;
    m_flags.m_flags = flags.m_flags;
    memset(m_1092, 0, sizeof(m_1092));
    m_1148 = 0;
    memset(m_0, 0, sizeof(m_0));
    memset(m_1092, 0, sizeof(m_1092));
}

int CDirectionSearch::type() const
{
    return m_type;
}

int CDirectionSearch::isDone() const
{
    return m_1148;
}
