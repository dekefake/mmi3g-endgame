/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CMostParamRefViewC1EPKv=0x0873bfe4 _ZN21CMostParamRefViewBaseC2EPKv=0x0873bfac */

class CMostParamRefViewBase {
public:
    CMostParamRefViewBase(const void *ptr);
};

class CMostParamRefView : public CMostParamRefViewBase {
public:
    CMostParamRefView(const void *ptr);
};

CMostParamRefView::CMostParamRefView(const void *ptr)
    : CMostParamRefViewBase(ptr)
{
}
