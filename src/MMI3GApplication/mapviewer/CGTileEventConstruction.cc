/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGTileEventC1EiPvP11IGHydraTile=0x09263778 */

class IGHydraTile;

class CGTileEvent {
public:
    CGTileEvent(int value1, void *value2, IGHydraTile *igHydraTile);

private:
    int m_0;
    void *m_4;
    IGHydraTile *m_8;
};

CGTileEvent::CGTileEvent(int value1, void *value2, IGHydraTile *igHydraTile)
{
    m_0 = value1;
    m_4 = value2;
    m_8 = igHydraTile;
}
