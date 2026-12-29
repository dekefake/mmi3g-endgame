/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGMapScreenPointC2Ev=0x08d6633c _ZN20CDestinationFlagListC1Ev=0x08110bf0 _ZN25CMapPresCtrlHelperRequestC1Ev=0x090714d4 */

class CDestinationFlagList {
public:
    CDestinationFlagList();

    int m_0;
};

class CGMapScreenPoint {
public:
    CGMapScreenPoint();

    int m_0[5];
};

class CMapPresCtrlHelperRequest : public CGMapScreenPoint {
public:
    CMapPresCtrlHelperRequest();

private:
    CDestinationFlagList m_20;
};

CMapPresCtrlHelperRequest::CMapPresCtrlHelperRequest()
{
}
