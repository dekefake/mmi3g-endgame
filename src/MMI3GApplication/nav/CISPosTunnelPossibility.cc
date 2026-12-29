/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CISPosTunnelPossibilityC1Ev=0x08eeb59c _ZN24CISPosFrcPossibilityBaseC2Ev=0x08eeb4b8 */

class CISPosFrcPossibilityBase {
public:
    CISPosFrcPossibilityBase();
    int m_base[3];
};

class CISPosTunnelPossibility : public CISPosFrcPossibilityBase {
public:
    CISPosTunnelPossibility();
    int m_12;
};

CISPosTunnelPossibility::CISPosTunnelPossibility()
    : m_12(0)
{
}
