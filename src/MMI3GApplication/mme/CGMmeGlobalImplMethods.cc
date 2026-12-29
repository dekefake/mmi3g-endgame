/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmeGlobalImplData;

class CGMmeIf {
public:
    void setReadyState(const int &state) __asm__("FUN_083e609c");

    int m_0;
};

class CGMmeGlobalImpl {
public:
    void setReadyState(const int &state) __asm__("FUN_083e4284");
    void shutdown(int restart) __asm__("FUN_083e4518");

private:
    int m_0;
    CMmeGlobalImplData *m_4;
    int m_8;
    CGMmeIf m_readyState;
};

class CMmeGlobalImplData {
public:
    void add(int restart) __asm__("FUN_083d2ec4");
};

void CGMmeGlobalImpl::setReadyState(const int &state)
{
    m_readyState.setReadyState(state);
}

void CGMmeGlobalImpl::shutdown(int restart)
{
    m_4->add(restart);
}
