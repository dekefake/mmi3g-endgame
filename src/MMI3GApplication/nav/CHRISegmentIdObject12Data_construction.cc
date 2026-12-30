/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CHRISegmentIdObject12DataC1Ev=0x0821e6e8 memset=0x0804b7cc */

class CHRISegmentIdObject12Data {
public:
    CHRISegmentIdObject12Data();
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

CHRISegmentIdObject12Data::CHRISegmentIdObject12Data()
{
    memset(this, 0, 143744);
}
