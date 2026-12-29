/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN19CGLaneShapeMember32C1Ev=0x08d5e218 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CGLaneShapeMember32 : public CGPointerListBase {
public:
    CGLaneShapeMember32();
    int m_12;
};

CGLaneShapeMember32::CGLaneShapeMember32()
    : m_12(0)
{
}
