/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN21CMostParamRefViewBaseC2EPKv=0x0873bfac */

class CMostCompare {
public:
    void copyFrom(const void *) __asm__("FUN_0873b07c");

    char m_data[4];
};

struct SMostParamRefData {
    char m_unused0[20];
    int m_20;
    char m_24[4];
};

class CMostParamRefViewBase {
public:
    CMostParamRefViewBase(const void *ptr);
    void init() __asm__("FUN_0873bf18");

private:
    char m_unused0[20];
    int m_20;
    CMostCompare m_24;
};

CMostParamRefViewBase::CMostParamRefViewBase(const void *ptr)
{
    const SMostParamRefData *data = (const SMostParamRefData *)ptr;
    init();
    m_20 = data->m_20;
    m_24.copyFrom(&data->m_24);
}
