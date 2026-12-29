/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CG3DRectangleC1Ev=0x08d0b728 */

struct CGPixel;

class CG3DRectangle {
public:
    CG3DRectangle();

private:
    int m_data[4];
};

class CG3DRectangleSet {
public:
    int wastedArea(int index, const CGPixel &size) __asm__("FUN_08d0bcac");

private:
    CG3DRectangle &operator[](int index) __asm__("FUN_08d0b970");
    void splitRows(const CG3DRectangle &whole, const CGPixel &size, CG3DRectangle &first, CG3DRectangle &second) __asm__("FUN_08d0bb50");
    void splitColumns(const CG3DRectangle &whole, const CGPixel &size, CG3DRectangle &first, CG3DRectangle &second) __asm__("FUN_08d0bbd8");
    int smallerArea(const CG3DRectangle &first, const CG3DRectangle &second) __asm__("FUN_08d0bc60");
};

int CG3DRectangleSet::wastedArea(int index, const CGPixel &size)
{
    CG3DRectangle &whole = (*this)[index];
    CG3DRectangle first;
    CG3DRectangle second;
    splitRows(whole, size, first, second);
    int rows = smallerArea(first, second);
    splitColumns(whole, size, first, second);
    int columns = smallerArea(first, second);
    if (rows < columns)
        return rows;
    return columns;
}
