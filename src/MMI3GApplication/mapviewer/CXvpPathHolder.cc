/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CGXvpPathD1Ev=0x08d5df8c _ZN15CGXvpPathHolderD1Ev=0x08d5dde4 _ZdlPv=0x0807e414 */
class CGXvpPath {
public:
    ~CGXvpPath();

private:
    int m_0[4];
};

class CGXvpPathHolder {
public:
    ~CGXvpPathHolder();

private:
    CGXvpPath *m_path;
};

CGXvpPathHolder::~CGXvpPathHolder()
{
    delete m_path;
}
