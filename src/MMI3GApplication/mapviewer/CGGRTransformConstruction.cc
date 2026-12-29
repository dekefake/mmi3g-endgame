/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGIZPagedArrayC1Ev=0x08d57978 _ZN13CGGRTransformC1Ev=0x08d59844 */

class CGMapTransform {
public:
    void reset() __asm__("FUN_08d5975c");

    int m_0;
};

class CGGRTransform : public CGMapTransform {
public:
    CGGRTransform();
    void init() __asm__("FUN_08d59844");
};

class CGIZPagedArray {
public:
    CGIZPagedArray();

    short m_0;
    short m_2;
    int m_4;
};

void *hbMemset(CGGRTransform *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CGIZPagedArray::CGIZPagedArray()
{
    m_0 = 0;
    m_4 = 0;
}

void CGGRTransform::init()
{
    hbMemset(this, 0, 48);
    reset();
}
