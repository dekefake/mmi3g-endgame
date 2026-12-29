/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZGVZN11CTmcSegment8instanceEvE6object=0x09c909b4 _ZGVZN14CTmcTableQueue8instanceEvE6object=0x09c8e274 _ZGVZN15CTmcCarPosition8instanceEvE6object=0x09c9a258 _ZGVZN15CTmcSiriusStore8instanceEvE6object=0x09c9a2d0 _ZGVZN15CTmcTableFilter8instanceEvE6object=0x09c8e388 _ZGVZN17CTmcSelectionList8instanceEvE6object=0x09c90720 _ZGVZN9CTmcClock8instanceEvE6object=0x09c9a2b8 _ZN11CTmcSegment8instanceEv=0x082617f4 _ZN11CTmcSegmentC1Ev=0x08267438 _ZN14CTmcTableQueue8instanceEv=0x082562e8 _ZN14CTmcTableQueueC1Ev=0x0825633c _ZN15CTmcCarPosition8instanceEv=0x08267cfc _ZN15CTmcCarPositionC1Ev=0x08267cc8 _ZN15CTmcSiriusStore8instanceEv=0x0826f088 _ZN15CTmcSiriusStoreC1Ev=0x0826f068 _ZN15CTmcTableFilter8instanceEv=0x08256adc _ZN15CTmcTableFilterC1Ev=0x08256ab8 _ZN17CTmcSelectionList8instanceEv=0x08260bf8 _ZN17CTmcSelectionListC1Ev=0x08260d10 _ZN9CTmcClock8instanceEv=0x0826ec1c _ZN9CTmcClockC1Ev=0x0826ebf8 _ZZN11CTmcSegment8instanceEvE6object=0x09c909bc _ZZN14CTmcTableQueue8instanceEvE6object=0x09c8e27c _ZZN15CTmcCarPosition8instanceEvE6object=0x09c9a260 _ZZN15CTmcSiriusStore8instanceEvE6object=0x09c9a2d8 _ZZN15CTmcTableFilter8instanceEvE6object=0x09c8e390 _ZZN17CTmcSelectionList8instanceEvE6object=0x09c90728 _ZZN9CTmcClock8instanceEvE6object=0x09c9a2c0 */
class CTmcTableQueue {
public:
    CTmcTableQueue();
    static CTmcTableQueue &instance();
};

class CTmcTableFilter {
public:
    CTmcTableFilter();
    static CTmcTableFilter &instance();
};

class CTmcSelectionList {
public:
    CTmcSelectionList();
    static CTmcSelectionList &instance();
};

class CTmcSegment {
public:
    CTmcSegment();
    static CTmcSegment &instance();
};

class CTmcCarPosition {
public:
    CTmcCarPosition();
    static CTmcCarPosition &instance();
};

class CTmcClock {
public:
    CTmcClock();
    static CTmcClock &instance();
};

class CTmcSiriusStore {
public:
    CTmcSiriusStore();
    static CTmcSiriusStore &instance();
};

CTmcTableQueue &CTmcTableQueue::instance()
{
    static CTmcTableQueue object;
    return object;
}

CTmcTableFilter &CTmcTableFilter::instance()
{
    static CTmcTableFilter object;
    return object;
}

CTmcSelectionList &CTmcSelectionList::instance()
{
    static CTmcSelectionList object;
    return object;
}

CTmcSegment &CTmcSegment::instance()
{
    static CTmcSegment object;
    return object;
}

CTmcCarPosition &CTmcCarPosition::instance()
{
    static CTmcCarPosition object;
    return object;
}

CTmcClock &CTmcClock::instance()
{
    static CTmcClock object;
    return object;
}

CTmcSiriusStore &CTmcSiriusStore::instance()
{
    static CTmcSiriusStore object;
    return object;
}
