/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN15CTmcDataRequestD1Ev=0x080dd1bc _ZN7CHBListI15CTmcDataRequestED1Ev=0x080dd1d8 _ZN6StringD1Ev=0x08077774 _ZN7CHBListI6StringED1Ev=0x080df50c _ZN9PIntValueD1Ev=0x0804d504 _ZN7CHBListI4PIntED1Ev=0x080e05c0 _ZN15CTmcClientEntryD1Ev=0x080e20d4 _ZN7CHBListI15CTmcClientEntryED1Ev=0x080e2440 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CTmcDataRequest {
    ~CTmcDataRequest();

    int m_data[11];
};

template CHBList<CTmcDataRequest>::~CHBList();

struct String {
    ~String();

    int m_data[3];
};

template CHBList<String>::~CHBList();

struct PIntValue {
    ~PIntValue();

    int m_data[4];
};

struct PInt {
    int m_key[2];
    PIntValue m_value;
};

template CHBList<PInt>::~CHBList();

struct CTmcClientEntry {
    ~CTmcClientEntry();

    int m_data[2];
};

template CHBList<CTmcClientEntry>::~CHBList();
