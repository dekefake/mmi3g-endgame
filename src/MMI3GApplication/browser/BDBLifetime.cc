/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CBrowserQueuePtrC1ERKS_=0x0839ef20 */

class CBrowserQueuePtr {
public:
    CBrowserQueuePtr(const CBrowserQueuePtr &other);
    CBrowserQueuePtr &operator=(const CBrowserQueuePtr &other) __asm__("FUN_0839eedc");

private:
    int m_0;
};

CBrowserQueuePtr::CBrowserQueuePtr(const CBrowserQueuePtr &other)
{
    m_0 = 0;
    operator=(other);
}
