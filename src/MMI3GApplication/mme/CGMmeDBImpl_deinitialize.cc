/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGMmeDBImpl12deinitializeEv=0x083d6024 */
class CGMmeDBImpl {
public:
    void deinitialize();

private:
    int m_0[48];
    int m_192;
};

void CGMmeDBImpl::deinitialize()
{
    m_192 = 0;
}
