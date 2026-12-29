/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGLanePresetRowC1EPK12CGLanePresetj=0x08d055b6 */

class CGLanePreset;

class CGLanePresetRow {
public:
    CGLanePresetRow(const CGLanePreset *lanePreset, unsigned int value);

private:
    const CGLanePreset *m_0;
    unsigned m_4;
};

CGLanePresetRow::CGLanePresetRow(const CGLanePreset *lanePreset, unsigned int value)
{
    m_0 = lanePreset;
    m_4 = value;
}
