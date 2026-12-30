/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CThreadContextDataDataD1Ev=0x0809aa38 */

class CPResourcePrioManagerDevImpl {
public:
    void deleteValue() __asm__("FUN_0807e414");
};

class CThreadContextDataData {
public:
    ~CThreadContextDataData();

private:
    int m_pad0[2];
    CPResourcePrioManagerDevImpl *m_pResourcePrioManagerDevImpl;
};

CThreadContextDataData::~CThreadContextDataData()
{
    m_pResourcePrioManagerDevImpl->deleteValue();
}
