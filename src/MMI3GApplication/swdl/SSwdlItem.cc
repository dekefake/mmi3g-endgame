/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CASWDLPathNameD1Ev=0x08609ae0 _ZN9SSwdlItemD1Ev=0x0865bcc8 */

class CASWDLPathName {
public:
    ~CASWDLPathName();
};

class SSwdlItem {
public:
    ~SSwdlItem();

private:
    int m_pad0;
    CASWDLPathName m_aSWDLPathName;
};

SSwdlItem::~SSwdlItem()
{
}
