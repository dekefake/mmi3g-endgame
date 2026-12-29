/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN6CMutexC1EPKc=0x080b63fc _ZN8CXacGridC1Ev=0x08cf18ac */

extern const char s_xacGridMutex[] __asm__("d_0982c06c");
void *hbMemset(void *dst, int val, unsigned int len) __asm__("FUN_0804b7cc");

class CMutex {
public:
    CMutex(const char *name);
    int m_data[4];
};

struct CXacGridCells {
    CXacGridCells() { hbMemset(m_data, 0, sizeof(m_data)); }
    char m_data[72];
};

class CXacGrid {
public:
    CXacGrid();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    CXacGridCells m_cells;
    CMutex m_mutex;
};

CXacGrid::CXacGrid()
    : m_0(0)
    , m_4(0)
    , m_8(0)
    , m_12(0)
    , m_16(0)
    , m_20(0)
    , m_24(0)
    , m_28(0)
    , m_32(0)
    , m_36(-1)
    , m_mutex(s_xacGridMutex)
{
    hbMemset(m_cells.m_data, 0, sizeof(m_cells.m_data));
}
