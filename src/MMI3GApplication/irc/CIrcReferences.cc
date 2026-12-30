/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGIrcFileContentsD1Ev=0x09028f34 _ZdaPv=0x0807e79c */
class CGIrcFileContents {
public:
    ~CGIrcFileContents();

private:
    char *m_data;
};

CGIrcFileContents::~CGIrcFileContents()
{
    if (m_data)
        delete[] m_data;
}
