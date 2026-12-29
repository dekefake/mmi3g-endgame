/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CMapviewerObject5Member2BaseD1Ev=0x09364898 _ZN32CMapviewerObject5Member2BaseBaseD2Ev=0x093636b4 */

class CMapviewerObject5Member2BaseBase {
public:
    ~CMapviewerObject5Member2BaseBase();
};

class CMapviewerObject5Member2Base : public CMapviewerObject5Member2BaseBase {
public:
    ~CMapviewerObject5Member2Base();
};

CMapviewerObject5Member2Base::~CMapviewerObject5Member2Base()
{
}
