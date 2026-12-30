/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CNameResult5resetEv=0x0822678c _ZN15CNameResultBaseD1Ev=0x0822655c _ZN15CNameResultDataD1Ev=0x08226574 */
class CNameResultBase {
public:
    ~CNameResultBase();
    void reset() { this->~CNameResultBase(); }

private:
    int m_data[33];
};

class CNameResultData {
public:
    ~CNameResultData();
    void reset() { this->~CNameResultData(); }

private:
    int m_data[33];
};

class CNameResult {
public:
    void reset();

private:
    CNameResultBase m_name;
    CNameResultData m_data;
    int m_first;
    int m_last;
    int m_count;
};

void CNameResult::reset()
{
    m_name.reset();
    m_data.reset();
    m_first = 0;
    m_last = 0;
    m_count = 0;
}
