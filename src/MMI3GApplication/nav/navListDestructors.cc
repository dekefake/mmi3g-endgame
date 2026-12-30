/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN12SNavElement1D1Ev=0x0806ec38 _ZN7CHBListI12SNavElement1ED1Ev=0x0806ed34 _ZN12CGMapCommandD1Ev=0x0810f9ac _ZN7CHBListI12CGMapCommandED1Ev=0x08112a8c _ZN11CNavRequestD1Ev=0x0815d3ac _ZN7CHBListI11CNavRequestED1Ev=0x0815d9b0 _ZN13SNavElement14D1Ev=0x081c424c _ZN7CHBListI13SNavElement14ED1Ev=0x081c4264 _ZN13SNavElement15D1Ev=0x081c4788 _ZN7CHBListI13SNavElement15ED1Ev=0x081c47a0 _ZN14CNavRoutePointD1Ev=0x0833f620 _ZN7CHBListI14CNavRoutePointED1Ev=0x0833ed7c _ZN10CGRouteJobD1Ev=0x081b0388 _ZN7CHBListI10CGRouteJobED1Ev=0x08d699dc _ZN18SNavElement19ValueD1Ev=0x08077774 _ZN7CHBListI13SNavElement19ED1Ev=0x08d97e04 _ZN20CGNavDevAbbreviationD1Ev=0x08d9cd84 _ZN7CHBListI20CGNavDevAbbreviationED1Ev=0x08d9d310 _ZN27CGNavDevAbbreviationRequestD1Ev=0x08d9c978 _ZN7CHBListI27CGNavDevAbbreviationRequestED1Ev=0x08d9d368 _ZN10SGPositionD1Ev=0x0834043a _ZN7CHBListI10SGPositionED1Ev=0x08da7808 _ZN29CPersistenceIntArrayItemValueD1Ev=0x080728e0 _ZN7CHBListI24CPersistenceIntArrayItemED1Ev=0x08daf760 _ZN13SNavElement32D1Ev=0x08dafb30 _ZN7CHBListI13SNavElement32ED1Ev=0x08dafbe0 _ZN13SNavElement34D1Ev=0x08dafe6c _ZN7CHBListI13SNavElement34ED1Ev=0x08db00d4 _ZN13SNavElement38D1Ev=0x08db0490 _ZN7CHBListI13SNavElement38ED1Ev=0x08db0528 _ZN18SNavElement39ValueD1Ev=0x08077774 _ZN7CHBListI13SNavElement39ED1Ev=0x08db0740 _ZN13SNavElement42D1Ev=0x08077774 _ZN7CHBListI13SNavElement42ED1Ev=0x08db0a9c _ZN13SNavElement47D1Ev=0x08db126c _ZN7CHBListI13SNavElement47ED1Ev=0x08db1308 _ZN24CNavPresenterDestinationD1Ev=0x080ff20c _ZN7CHBListI24CNavPresenterDestinationED1Ev=0x08db15f0 _ZN13SNavElement59D1Ev=0x080ff20c _ZN7CHBListI13SNavElement59ED1Ev=0x08dbbf38 _ZN18SNavElement62ValueD1Ev=0x0807d524 _ZN7CHBListI13SNavElement62ED1Ev=0x08dd7a60 _ZN13SNavElement64D1Ev=0x08de2b98 _ZN7CHBListI13SNavElement64ED1Ev=0x08de2bb0 _ZN14SNavOrderEntryD1Ev=0x08e46c2c _ZN7CHBListI14SNavOrderEntryED1Ev=0x08e468dc _ZN15CGrammarNodeRefD1Ev=0x08e5ba18 _ZN7CHBListI15CGrammarNodeRefED1Ev=0x08e5c20c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SNavElement1 {
    ~SNavElement1();

    int m_data[5];
};

template CHBList<SNavElement1>::~CHBList();

struct CGMapCommand {
    ~CGMapCommand();

    int m_data[11];
};

template CHBList<CGMapCommand>::~CHBList();

struct CNavRequest {
    ~CNavRequest();

    int m_data[11];
};

template CHBList<CNavRequest>::~CHBList();

struct SNavElement14 {
    ~SNavElement14();

    int m_data[7];
};

template CHBList<SNavElement14>::~CHBList();

struct SNavElement15 {
    ~SNavElement15();

    int m_data[8];
};

template CHBList<SNavElement15>::~CHBList();

struct CNavRoutePoint {
    ~CNavRoutePoint();

    int m_data[29];
};

template CHBList<CNavRoutePoint>::~CHBList();

struct CGRouteJob {
    ~CGRouteJob();

    int m_data[7];
};

template CHBList<CGRouteJob>::~CHBList();

struct SNavElement19Value {
    ~SNavElement19Value();

    int m_data[3];
};

struct SNavElement19 {
    int m_key[2];
    SNavElement19Value m_value;
};

template CHBList<SNavElement19>::~CHBList();

struct CGNavDevAbbreviation {
    ~CGNavDevAbbreviation();

    int m_data[2];
};

template CHBList<CGNavDevAbbreviation>::~CHBList();

struct CGNavDevAbbreviationRequest {
    ~CGNavDevAbbreviationRequest();

    int m_data[3];
};

template CHBList<CGNavDevAbbreviationRequest>::~CHBList();

struct SGPosition {
    ~SGPosition();

    int m_data[2];
};

template CHBList<SGPosition>::~CHBList();

struct CPersistenceIntArrayItemValue {
    ~CPersistenceIntArrayItemValue();

    int m_data[6];
};

struct CPersistenceIntArrayItem {
    int m_key[1];
    CPersistenceIntArrayItemValue m_value;
};

template CHBList<CPersistenceIntArrayItem>::~CHBList();

struct SNavElement32 {
    ~SNavElement32();

    int m_data[16];
};

template CHBList<SNavElement32>::~CHBList();

struct SNavElement34 {
    ~SNavElement34();

    int m_data[10];
};

template CHBList<SNavElement34>::~CHBList();

struct SNavElement38 {
    ~SNavElement38();

    int m_data[7];
};

template CHBList<SNavElement38>::~CHBList();

struct SNavElement39Value {
    ~SNavElement39Value();

    int m_data[3];
};

struct SNavElement39 {
    int m_key[2];
    SNavElement39Value m_value;
};

template CHBList<SNavElement39>::~CHBList();

struct SNavElement42 {
    ~SNavElement42();

    int m_data[4];
};

template CHBList<SNavElement42>::~CHBList();

struct SNavElement47 {
    ~SNavElement47();

    int m_data[5];
};

template CHBList<SNavElement47>::~CHBList();

struct CNavPresenterDestination {
    ~CNavPresenterDestination();

    int m_data[11];
};

template CHBList<CNavPresenterDestination>::~CHBList();

struct SNavElement59 {
    ~SNavElement59();

    int m_data[11];
};

template CHBList<SNavElement59>::~CHBList();

struct SNavElement62Value {
    ~SNavElement62Value();

    int m_data[9];
};

struct SNavElement62 {
    int m_key[1];
    SNavElement62Value m_value;
};

template CHBList<SNavElement62>::~CHBList();

struct SNavElement64 {
    ~SNavElement64();

    int m_data[6];
};

template CHBList<SNavElement64>::~CHBList();

struct SNavOrderEntry {
    ~SNavOrderEntry();

    int m_data[4];
};

template CHBList<SNavOrderEntry>::~CHBList();

struct CGrammarNodeRef {
    ~CGrammarNodeRef();

    int m_data[1];
};

template CHBList<CGrammarNodeRef>::~CHBList();
