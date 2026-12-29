/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CSWLogShortPtrD1Ev=0x086956c0 */

class CPResourcePrioManagerDevImpl {
public:
    void deleteValue() __asm__("FUN_0807e414");
};

class CSWLogShortPtr {
public:
    ~CSWLogShortPtr();

private:
    CPResourcePrioManagerDevImpl *m_pResourcePrioManagerDevImpl;
};

CSWLogShortPtr::~CSWLogShortPtr()
{
    m_pResourcePrioManagerDevImpl->deleteValue();
}
