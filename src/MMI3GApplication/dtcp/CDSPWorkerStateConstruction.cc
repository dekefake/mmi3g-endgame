/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CDSPWorkerStateC1ERKS_=0x08fe9f04 */

class CDSPWorkerState {
public:
    CDSPWorkerState(const CDSPWorkerState &other);

private:
    int m_0;
};

CDSPWorkerState::CDSPWorkerState(const CDSPWorkerState &other)
{
    m_0 = other.m_0;
}
