/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZNK17CGGRLineContainer4vf08Ev=0x09320bc8 */
class CGGRLineContainer {
public:
    char *vf08() const;

private:
    int m_0[10];
    char *m_40;
};

char *CGGRLineContainer::vf08() const
{
    return m_40 + 212;
}
