/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CAddressListBase=0x0941e0ec _ZN16CAddressListBaseC2Ev=0x0820e530 _ZN12CManeuverWayC1Ev=0x08227294 _ZTV14CNodeArrayBase=0x0941e08c _ZN14CNodeArrayBaseC2Ev=0x08211344 _ZN12CWayPositionC1Ev=0x0820e19c _ZTV18CHRIWaySegmentPool=0x0941f3b0 _ZN18CHRIWaySegmentPoolC2Ev=0x082167c4 _ZN14CHRIWaySegmentC1Ev=0x08216858 _ZTV17CNavLinkTableBase=0x0945b7f4 _ZN17CNavLinkTableBaseC2Ev=0x08286e38 _ZN13CNavLinkEntryC1Ev=0x08286f9c _ZTV17CNavRouteSlotBase=0x094225c8 _ZN17CNavRouteSlotBaseC2Ev=0x0828b214 _ZN13CNavRouteSlotC1Ev=0x0828b128 _ZTV18CNavTurnRecordBase=0x0945c424 _ZN18CNavTurnRecordBaseC2Ev=0x08295060 _ZN14CNavTurnRecordC1Ev=0x082944c0 _ZTV19CNavLaneSectionBase=0x0945c3f0 _ZN19CNavLaneSectionBaseC2Ev=0x08295140 _ZN15CNavLaneSectionC1Ev=0x0828af44 _ZTV19CNavPointTripleBase=0x0945c510 _ZN19CNavPointTripleBaseC2Ev=0x08295e2c _ZN15CNavPointRecordC1Ev=0x08295e00 _ZTV18CNavRingBufferBase=0x094227e4 _ZN18CNavRingBufferBaseC2Ev=0x08298f90 _ZN14CNavRingRecordC1Ev=0x082cc4c4 _ZTV18CNavEdgeBucketBase=0x09466a5c _ZN18CNavEdgeBucketBaseC2Ev=0x082bc510 _ZN14CNavEdgeBucketC1Ev=0x082bc1c0 _ZTV17CNavPathTableBase=0x09466d38 _ZN17CNavPathTableBaseC2Ev=0x082be070 _ZN13CNavPathEntryC1Ev=0x082bd950 _ZTV18CNavTileBucketBase=0x0945bc9c _ZN18CNavTileBucketBaseC2Ev=0x082c25b0 _ZN14CNavTileBucketC1Ev=0x082c236c _ZTV18CNavSearchSlotBase=0x0947b320 _ZN18CNavSearchSlotBaseC2Ev=0x082e8040 _ZN14CNavSearchSlotC1Ev=0x082e7204 _ZTV17CNavPoiBucketBase=0x09467238 _ZN17CNavPoiBucketBaseC2Ev=0x082edc20 _ZN13CNavPoiBucketC1Ev=0x082ed6e4 _ZTV18CNavMatchTableBase=0x094685e0 _ZN18CNavMatchTableBaseC2Ev=0x082ee0a4 _ZN14CNavMatchEntryC1Ev=0x082c30d4 _ZTV19CNavGeoCellListBase=0x0987eef4 _ZN19CNavGeoCellListBaseC2Ev=0x08e9e83c _ZN11CNavGeoCellC1Ev=0x08e9e0ec */
#pragma interface

struct CManeuverWay { CManeuverWay(); int m_data[12]; };
struct CWayPosition { CWayPosition(); int m_data[2]; };
struct CHRIWaySegment { CHRIWaySegment(); int m_data[19]; };
struct CNavLinkEntry { CNavLinkEntry(); int m_data[3]; };
struct CNavRouteSlot { CNavRouteSlot(); int m_data[4]; };
struct CNavTurnRecord { CNavTurnRecord(); int m_data[11]; };
struct CNavLaneSection { CNavLaneSection(); int m_data[14]; };
struct CNavPointRecord { CNavPointRecord(); int m_data[4]; };
struct CNavRingRecord { CNavRingRecord(); int m_data[5]; };
struct CNavEdgeBucket { CNavEdgeBucket(); int m_data[2]; };
struct CNavPathEntry { CNavPathEntry(); int m_data[2]; };
struct CNavTileBucket { CNavTileBucket(); int m_data[2]; };
struct CNavSearchSlot { CNavSearchSlot(); int m_data[7]; };
struct CNavPoiBucket { CNavPoiBucket(); int m_data[6]; };
struct CNavMatchEntry { CNavMatchEntry(); int m_data[3]; };
struct CNavGeoCell { CNavGeoCell(); int m_data[3]; };

class CAddressListBase { public: CAddressListBase(); virtual void slot0(); private: CManeuverWay m_items[8]; };
class CNodeArrayBase { public: CNodeArrayBase(); virtual void slot0(); private: CWayPosition m_items[10]; };
class CHRIWaySegmentPool { public: CHRIWaySegmentPool(); virtual void slot0(); private: CHRIWaySegment m_items[15]; };
class CNavLinkTableBase { public: CNavLinkTableBase(); virtual void slot0(); private: CNavLinkEntry m_items[16]; };
class CNavRouteSlotBase { public: CNavRouteSlotBase(); virtual void slot0(); private: CNavRouteSlot m_items[20]; };
class CNavTurnRecordBase { public: CNavTurnRecordBase(); virtual void slot0(); private: CNavTurnRecord m_items[10]; };
class CNavLaneSectionBase { public: CNavLaneSectionBase(); virtual void slot0(); private: CNavLaneSection m_items[12]; };
class CNavPointTripleBase { public: CNavPointTripleBase(); virtual void slot0(); private: CNavPointRecord m_items[3]; };
class CNavRingBufferBase {
public:
    CNavRingBufferBase();
    virtual void slot0();
    CNavRingRecord *at(unsigned index) __asm__("FUN_082972f0");
private:
    CNavRingRecord m_items[4096];
};
class CNavEdgeBucketBase { public: CNavEdgeBucketBase(); virtual void slot0(); private: CNavEdgeBucket m_items[16]; };
class CNavPathTableBase { public: CNavPathTableBase(); virtual void slot0(); private: CNavPathEntry m_items[85]; };
class CNavTileBucketBase { public: CNavTileBucketBase(); virtual void slot0(); private: CNavTileBucket m_items[32]; };
class CNavSearchSlotBase { public: CNavSearchSlotBase(); virtual void slot0(); private: CNavSearchSlot m_items[16]; };
class CNavPoiBucketBase { public: CNavPoiBucketBase(); virtual void slot0(); private: CNavPoiBucket m_items[33]; };
class CNavMatchTableBase { public: CNavMatchTableBase(); virtual void slot0(); private: CNavMatchEntry m_items[101]; };
class CNavGeoCellListBase { public: CNavGeoCellListBase(); virtual void slot0(); private: CNavGeoCell m_items[40]; };

struct CNavTextSlot { char m_data[2076]; };
struct CNavSegmentSlot { char m_data[244]; };
struct CNavBlockSlot { char m_data[724]; };
struct CNavClusterSlot { char m_data[1772]; };
struct CNavResultSlot { char m_data[148]; };

class CNavTextSlotArray {
public:
    CNavTextSlot *atA(int index) __asm__("FUN_0820537c");
    CNavTextSlot *atB(int index) __asm__("FUN_0822cb54");
private:
    int m_vptr;
    CNavTextSlot m_items[1];
};

class CNavSegmentSlotArray {
public:
    CNavSegmentSlot *at(int index) __asm__("FUN_0820f12c");
private:
    int m_vptr;
    CNavSegmentSlot m_items[1];
};

class CNavBlockSlotArray {
public:
    CNavBlockSlot *atA(int index) __asm__("FUN_082a51fc");
    CNavBlockSlot *atB(int index) __asm__("FUN_082beee0");
private:
    int m_vptr;
    CNavBlockSlot m_items[1];
};

class CNavClusterSlotArray {
public:
    CNavClusterSlot *at(int index) __asm__("FUN_082bc89c");
private:
    int m_vptr;
    CNavClusterSlot m_items[1];
};

class CNavResultSlotArray {
public:
    CNavResultSlot *at(int index) __asm__("FUN_082e8878");
private:
    int m_vptr;
    CNavResultSlot m_items[1];
};

CAddressListBase::CAddressListBase() {}
CNodeArrayBase::CNodeArrayBase() {}
CHRIWaySegmentPool::CHRIWaySegmentPool() {}
CNavLinkTableBase::CNavLinkTableBase() {}
CNavRouteSlotBase::CNavRouteSlotBase() {}
CNavTurnRecordBase::CNavTurnRecordBase() {}
CNavLaneSectionBase::CNavLaneSectionBase() {}
CNavPointTripleBase::CNavPointTripleBase() {}
CNavRingBufferBase::CNavRingBufferBase() {}
CNavEdgeBucketBase::CNavEdgeBucketBase() {}
CNavPathTableBase::CNavPathTableBase() {}
CNavTileBucketBase::CNavTileBucketBase() {}
CNavSearchSlotBase::CNavSearchSlotBase() {}
CNavPoiBucketBase::CNavPoiBucketBase() {}
CNavMatchTableBase::CNavMatchTableBase() {}
CNavGeoCellListBase::CNavGeoCellListBase() {}

CNavRingRecord *CNavRingBufferBase::at(unsigned index) { return &m_items[index & 4095]; }
CNavTextSlot *CNavTextSlotArray::atA(int index) { return &m_items[index]; }
CNavTextSlot *CNavTextSlotArray::atB(int index) { return &m_items[index]; }
CNavSegmentSlot *CNavSegmentSlotArray::at(int index) { return &m_items[index]; }
CNavBlockSlot *CNavBlockSlotArray::atA(int index) { return &m_items[index]; }
CNavBlockSlot *CNavBlockSlotArray::atB(int index) { return &m_items[index]; }
CNavClusterSlot *CNavClusterSlotArray::at(int index) { return &m_items[index]; }
CNavResultSlot *CNavResultSlotArray::at(int index) { return &m_items[index]; }
