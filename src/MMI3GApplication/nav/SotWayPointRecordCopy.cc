/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 _ZN18CSotWayPointRecordC1ERKS_=0x08f43e00 */

struct CSotWayPointCoord {
    int m_x;
    int m_y;
    int m_z;
};
struct CSotWayPointRecord {
    CSotWayPointRecord(const CSotWayPointRecord &other);
    CSotWayPointCoord m_coord;
};
CSotWayPointRecord::CSotWayPointRecord(const CSotWayPointRecord &other) : m_coord(other.m_coord)
{
}
