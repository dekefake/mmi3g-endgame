/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CG3DRectangle;
class CG3DRectangleSet;

class CG3DRectangleSet {
public:
    void subtract(const CG3DRectangle &rectangle) __asm__("FUN_0931a3b8");
    void doSubtract() __asm__("FUN_08d0c410");
    int doSubtract2() __asm__("FUN_0931a074");

    int m_0;
};

void CG3DRectangleSet::subtract(const CG3DRectangle &rectangle)
{
    if (m_0) {
        doSubtract2();
        doSubtract();
    }
}
