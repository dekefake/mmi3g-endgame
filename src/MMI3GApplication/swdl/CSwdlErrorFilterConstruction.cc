/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSwdlErrorFilter=0x095c57cc _ZN20CSwdlErrorFilterBaseC2Ev=0x086c793c _ZN16CSwdlErrorFilterC1Ev=0x086b3960 */

#pragma interface

class CSwdlErrorFilterBase {
public:
    CSwdlErrorFilterBase();
    virtual ~CSwdlErrorFilterBase();
};

class CSwdlErrorFilter : public CSwdlErrorFilterBase {
public:
    CSwdlErrorFilter();
    virtual ~CSwdlErrorFilter();
};

CSwdlErrorFilter::CSwdlErrorFilter()
{
}
