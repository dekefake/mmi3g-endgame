/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct SMediaListRange {
    int m_first;
    int m_last;
};

class CMediaListModel {
public:
    void select(const SMediaListRange &range) __asm__("FUN_0879fafc");
};

class CPMediaListCtrl {
public:
    void select(const SMediaListRange &range) __asm__("FUN_0876d4fc");

private:
    int m_0[166];
    CMediaListModel m_model;
};

void CPMediaListCtrl::select(const SMediaListRange &range)
{
    SMediaListRange selection = range;
    m_model.select(selection);
}
