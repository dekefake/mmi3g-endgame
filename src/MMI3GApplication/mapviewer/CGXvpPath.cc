/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGXvpPathBaseD2Ev=0x08d5df50 _ZN9CGXvpPathD1Ev=0x08d5df8c */

class CGXvpPathBase {
public:
    ~CGXvpPathBase();
};

class CGXvpPath : public CGXvpPathBase {
public:
    ~CGXvpPath();
};

CGXvpPath::~CGXvpPath()
{
}
