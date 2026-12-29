/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__I_scoutWays=0x0823d53c _ZN16CScoutWayEntriesC1Ev=0x0823c8dc scoutWays=0x09c4251c */

class CScoutWayEntries {
public:
    CScoutWayEntries();

private:
    int m_size;
    int m_header[24];
    int m_entries[24];
};

CScoutWayEntries scoutWays;
