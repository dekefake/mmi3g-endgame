/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN13CNavSegmentIdC1ERKS_=0x083397d6 _ZN13CNavSegmentIdC1Ei=0x083397f2 */
class CNavSegmentId {
public:
    CNavSegmentId(const CNavSegmentId &id);
    CNavSegmentId(int id);

private:
    int m_id[4];
};

CNavSegmentId::CNavSegmentId(const CNavSegmentId &id)
{
    for (int i = 0; i < 4; i++)
        m_id[i] = id.m_id[i];
}

CNavSegmentId::CNavSegmentId(int id)
{
    for (int i = 0; i < 3; i++)
        m_id[i] = 0;
    m_id[3] = id;
}
