/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CMapviewerObject5Member2D1Ev=0x093648b0 _ZN28CMapviewerObject5Member2BaseD2Ev=0x09364898 */

class CMapviewerObject5Member2Base {
public:
    ~CMapviewerObject5Member2Base();
};

class CMapviewerObject5Member2 : public CMapviewerObject5Member2Base {
public:
    ~CMapviewerObject5Member2();
};

CMapviewerObject5Member2::~CMapviewerObject5Member2()
{
}
