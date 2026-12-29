/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_maneuverCalcEntries=0x082c6e78 _GLOBAL__I_maneuverCalcEntries=0x082c6e5c _Z41__static_initialization_and_destruction_0ii=0x082c6dd0 _ZN20CRGManeuverCalcEntryC1Ev=0x0828b9c8 _ZN20CRGManeuverCalcEntryD1Ev=0x082c4844 maneuverCalcEntries=0x09cc7500 */
class CRGManeuverCalcEntry {
public:
    CRGManeuverCalcEntry();
    ~CRGManeuverCalcEntry();

private:
    int m_data[850];
};

CRGManeuverCalcEntry maneuverCalcEntries[8];
