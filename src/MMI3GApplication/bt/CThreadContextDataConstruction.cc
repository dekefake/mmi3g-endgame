/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CThreadContextDataDataD1Ev=0x0809aa38 _ZN18CThreadContextDataD1Ev=0x08094510 */

class CThreadContextDataData {
public:
    ~CThreadContextDataData();

    int m_0;
};

class CThreadContextData {
public:
    ~CThreadContextData();

private:
    int m_0;
    CThreadContextDataData m_4;
};

CThreadContextData::~CThreadContextData()
{
    m_0 = 0;
}
