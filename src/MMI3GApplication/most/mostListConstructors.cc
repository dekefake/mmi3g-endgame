/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN21CHBMOSTServiceAddressC1Ev=0x08063a9c _Znaj=0x0807e760 _ZN7CHBListI21CHBMOSTServiceAddressEC1Ei=0x0808c6c4 _ZN27CTemicBTConnectionListEntryC1Ev=0x089d639c _ZN7CHBListI27CTemicBTConnectionListEntryEC1Ei=0x089d6524 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CHBMOSTServiceAddress {
    CHBMOSTServiceAddress();
    ~CHBMOSTServiceAddress();

    int m_data[3];
};

template CHBList<CHBMOSTServiceAddress>::CHBList(int capacity);

struct CTemicBTConnectionListEntry {
    CTemicBTConnectionListEntry();
    ~CTemicBTConnectionListEntry();

    int m_data[9];
};

template CHBList<CTemicBTConnectionListEntry>::CHBList(int capacity);
