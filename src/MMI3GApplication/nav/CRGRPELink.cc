/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CRGRPELinkC1Ev=0x082bbc94 _ZN14CRGRPELinkBaseC2Ev=0x082bbc7c */

class CRGRPELinkBase {
public:
    CRGRPELinkBase();
};

class CRGRPELink : public CRGRPELinkBase {
public:
    CRGRPELink();
};

CRGRPELink::CRGRPELink()
{
}
