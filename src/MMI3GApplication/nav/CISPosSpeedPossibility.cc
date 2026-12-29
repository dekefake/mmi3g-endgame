/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CISPosSpeedPossibilityC1Ev=0x08eec074 _ZN24CISPosFrcPossibilityBaseC2Ev=0x08eeb4b8 */

class CISPosFrcPossibilityBase {
public:
    CISPosFrcPossibilityBase();
    int m_base[3];
};

class CISPosSpeedPossibility : public CISPosFrcPossibilityBase {
public:
    CISPosSpeedPossibility();
    int m_12;
};

CISPosSpeedPossibility::CISPosSpeedPossibility()
    : m_12(0)
{
}
