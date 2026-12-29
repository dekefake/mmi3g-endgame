/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_infoStack=0x08e73054 _GLOBAL__I_infoStack=0x08e73038 _Z41__static_initialization_and_destruction_0ii=0x08e72e08 _ZN10CInfoStackC1ERKx=0x08e72c44 _ZN10CInfoStackD1Ev=0x08e72da8 _ZN10CInfoTableC1ERKx=0x08e72c78 _ZN10CInfoTableD1Ev=0x08e72dd8 infoFlags=0x09d115f8 infoStack=0x09d11748 infoTable=0x09d116f8 memset=0x0804b7cc */
extern "C" void *memset(void *data, int value, unsigned size);

class CInfoStack {
public:
    CInfoStack(const long long &mark = 0);
    ~CInfoStack();

private:
    int m_data[13];
};

class CInfoTable {
public:
    CInfoTable(const long long &mark = 0);
    ~CInfoTable();

private:
    int m_data[20];
};

class CInfoFlags {
public:
    CInfoFlags() { memset(m_flags, 0, sizeof(m_flags)); }

private:
    int m_flags[64];
};

CInfoStack infoStack;
CInfoTable infoTable;
CInfoFlags infoFlags;
