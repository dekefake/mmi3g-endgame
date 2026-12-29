/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CHRISegmentIdObject16=0x09423e58 _ZN25CHRISegmentIdObject16BaseC2Ev=0x0822c278 _ZN21CHRISegmentIdObject16C1Ev=0x0822c2b4 */

#pragma interface

class CHRISegmentIdObject16Base {
public:
    CHRISegmentIdObject16Base();
    virtual ~CHRISegmentIdObject16Base();
};

class CHRISegmentIdObject16 : public CHRISegmentIdObject16Base {
public:
    CHRISegmentIdObject16();
    virtual ~CHRISegmentIdObject16();
};

CHRISegmentIdObject16::CHRISegmentIdObject16()
{
}
