/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CNavSegmentCard=0x0948ae48 _ZN15CNavSegmentCardD1Ev=0x08338b08 _ZN15CNavSegmentCardD0Ev=0x08338b20 _ZdlPv=0x0807e414 _ZN15CNavSegmentCardD2Ev=0x08338af0 */

#pragma interface

class CNavSegmentCard {
public:
    virtual ~CNavSegmentCard();
};

CNavSegmentCard::~CNavSegmentCard()
{
}
