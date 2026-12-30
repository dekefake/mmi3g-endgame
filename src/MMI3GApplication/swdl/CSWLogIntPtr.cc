/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CSWLogIntPtrD1Ev=0x086928e8 */

class CPResourcePrioManagerDevImpl {
public:
    void deleteValue() __asm__("FUN_0807e414");
};

class CSWLogIntPtr {
public:
    ~CSWLogIntPtr();

private:
    CPResourcePrioManagerDevImpl *m_pResourcePrioManagerDevImpl;
};

CSWLogIntPtr::~CSWLogIntPtr()
{
    m_pResourcePrioManagerDevImpl->deleteValue();
}
