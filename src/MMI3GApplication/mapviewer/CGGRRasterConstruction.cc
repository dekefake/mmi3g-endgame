/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGRRasterBaseC2Ev=0x0933e324 _ZN10CGGRRasterC1Ev=0x0933e36c */

class CGRRasterBase {
public:
    CGRRasterBase();

    int m_0;
};

class CGGRRaster : public CGRRasterBase {
public:
    CGGRRaster();
};

CGGRRaster::CGGRRaster()
{
}
