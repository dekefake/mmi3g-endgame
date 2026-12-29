/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21SWPTrackpointGuidanceC1ERKS_=0x081de554 */

class CTrackpointGuidance {
public:
    CTrackpointGuidance &operator=(const CTrackpointGuidance &other) __asm__("FUN_081de532");
};

class SWPTrackpointGuidance : public CTrackpointGuidance {
public:
    SWPTrackpointGuidance(const SWPTrackpointGuidance &other);
};

SWPTrackpointGuidance::SWPTrackpointGuidance(const SWPTrackpointGuidance &other)
{
    CTrackpointGuidance::operator=(other);
}
