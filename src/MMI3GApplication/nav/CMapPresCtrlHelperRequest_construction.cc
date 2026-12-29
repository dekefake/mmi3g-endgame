/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGMapScreenPointC1Ev=0x08d6633c _ZN20CDestinationFlagListC1Ev=0x08110bf0 _ZN25CMapPresCtrlHelperRequestC1ER15CHBOutputStream=0x0907166c */
class CHBOutputStream;

class CGMapScreenPoint {
public:
    CGMapScreenPoint();
    ~CGMapScreenPoint();

    char m_data0[20];
};

class CDestinationFlagList {
public:
    CDestinationFlagList();
    ~CDestinationFlagList();

    char m_data[4];
};

class CMapPresCtrlHelperRequest {
public:
    CMapPresCtrlHelperRequest(CHBOutputStream &stream);

    CGMapScreenPoint m_0;
    CDestinationFlagList m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapScreenPoint &value) __asm__("FUN_090715cc");

CMapPresCtrlHelperRequest::CMapPresCtrlHelperRequest(CHBOutputStream &stream)
{
    stream << m_0;
}
