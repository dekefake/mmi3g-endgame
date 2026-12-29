/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12SNavElement7aSERKS_=0x0833f540 _ZN7CHBListI12SNavElement7E6removeEii=0x0813a4c8 _ZN19CNavLastDestinationaSERKS_=0x08132f40 _ZN7CHBListI19CNavLastDestinationE6removeEii=0x0814e004 _ZN13SNavElement11aSERKS_=0x081574b0 _ZN7CHBListI13SNavElement11E6removeEii=0x0815aba8 _ZN13SNavElement12aSERKS_=0x08d66248 _ZN7CHBListI13SNavElement12E6removeEii=0x0815edc4 _ZN13SNavElement13aSERKS_=0x0815ff94 _ZN7CHBListI13SNavElement13E6removeEii=0x0815ffd0 _ZN13SNavElement16aSERKS_=0x081c8e48 _ZN7CHBListI13SNavElement16E6removeEii=0x081cabbc _ZN13SNavElement17aSERKS_=0x08340a24 _ZN7CHBListI13SNavElement17E6removeEii=0x08344530 _ZN13SNavElement18aSERKS_=0x08d6a478 _ZN7CHBListI13SNavElement18E6removeEii=0x08d6a4a4 _ZN13SNavElement21aSERKS_=0x08d98288 _ZN7CHBListI13SNavElement21E6removeEii=0x08d99bd8 _ZN13SNavElement22aSERKS_=0x08d98234 _ZN7CHBListI13SNavElement22E6removeEii=0x08d99d68 _ZN13SNavElement23aSERKS_=0x08d982d4 _ZN7CHBListI13SNavElement23E6removeEii=0x08d99efc _ZN13SNavElement24aSERKS_=0x08d9a25c _ZN7CHBListI13SNavElement24E6removeEii=0x08d9a2c4 _ZN13SNavElement25aSERKS_=0x08d9a454 _ZN7CHBListI13SNavElement25E6removeEii=0x08d9a4a8 _ZN13SNavElement26aSERKS_=0x08d9ca48 _ZN7CHBListI13SNavElement26E6removeEii=0x08d9e238 _ZN13SNavElement49aSERKS_=0x08db37a4 _ZN7CHBListI13SNavElement49E6removeEii=0x08db37c4 _ZN13SNavElement50aSERKS_=0x08db38c0 _ZN7CHBListI13SNavElement50E6removeEii=0x08db38fc _ZN13SNavElement51aSERKS_=0x08db3d20 _ZN7CHBListI13SNavElement51E6removeEii=0x08db3d4c _ZN13SNavElement52aSERKS_=0x08db3e6c _ZN7CHBListI13SNavElement52E6removeEii=0x08db3eb0 _ZN13SNavElement53aSERKS_=0x08db4004 _ZN7CHBListI13SNavElement53E6removeEii=0x08db405c _ZN13SNavElement54aSERKS_=0x08db4380 _ZN7CHBListI13SNavElement54E6removeEii=0x08db43a4 _ZN13SNavElement60aSERKS_=0x0833cd9c _ZN7CHBListI13SNavElement60E6removeEii=0x08dbce10 _ZN13SNavElement61aSERKS_=0x08dbe048 _ZN7CHBListI13SNavElement61E6removeEii=0x08dbea48 _ZN13SNavElement63aSERKS_=0x08dd7ccc _ZN7CHBListI13SNavElement63E6removeEii=0x08dd7d18 _ZN13SNavElement66aSERKS_=0x08de368c _ZN7CHBListI13SNavElement66E6removeEii=0x08de36b4 */
#include "CHBList.h"

struct SNavElement7 {
    SNavElement7 &operator=(const SNavElement7 &other);

    int m_data[29];
};

template void CHBList<SNavElement7>::remove(int first, int last);

struct CNavLastDestination {
    CNavLastDestination &operator=(const CNavLastDestination &other);

    int m_data[26];
};

template void CHBList<CNavLastDestination>::remove(int first, int last);

struct SNavElement11 {
    SNavElement11 &operator=(const SNavElement11 &other);

    int m_data[7];
};

template void CHBList<SNavElement11>::remove(int first, int last);

struct SNavElement12 {
    SNavElement12 &operator=(const SNavElement12 &other);

    int m_data[17];
};

template void CHBList<SNavElement12>::remove(int first, int last);

struct SNavElement13 {
    SNavElement13 &operator=(const SNavElement13 &other);

    int m_data[11];
};

template void CHBList<SNavElement13>::remove(int first, int last);

struct SNavElement16 {
    SNavElement16 &operator=(const SNavElement16 &other);

    int m_data[7];
};

template void CHBList<SNavElement16>::remove(int first, int last);

struct SNavElement17 {
    SNavElement17 &operator=(const SNavElement17 &other);

    int m_data[5];
};

template void CHBList<SNavElement17>::remove(int first, int last);

struct SNavElement18 {
    SNavElement18 &operator=(const SNavElement18 &other);

    int m_data[7];
};

template void CHBList<SNavElement18>::remove(int first, int last);

struct SNavElement21 {
    SNavElement21 &operator=(const SNavElement21 &other);

    int m_data[21];
};

template void CHBList<SNavElement21>::remove(int first, int last);

struct SNavElement22 {
    SNavElement22 &operator=(const SNavElement22 &other);

    int m_data[17];
};

template void CHBList<SNavElement22>::remove(int first, int last);

struct SNavElement23 {
    SNavElement23 &operator=(const SNavElement23 &other);

    int m_data[21];
};

template void CHBList<SNavElement23>::remove(int first, int last);

struct SNavElement24 {
    SNavElement24 &operator=(const SNavElement24 &other);

    int m_data[27];
};

template void CHBList<SNavElement24>::remove(int first, int last);

struct SNavElement25 {
    SNavElement25 &operator=(const SNavElement25 &other);

    int m_data[18];
};

template void CHBList<SNavElement25>::remove(int first, int last);

struct SNavElement26 {
    SNavElement26 &operator=(const SNavElement26 &other);

    int m_data[3];
};

template void CHBList<SNavElement26>::remove(int first, int last);

struct SNavElement49 {
    SNavElement49 &operator=(const SNavElement49 &other);

    int m_data[11];
};

template void CHBList<SNavElement49>::remove(int first, int last);

struct SNavElement50 {
    SNavElement50 &operator=(const SNavElement50 &other);

    int m_data[5];
};

template void CHBList<SNavElement50>::remove(int first, int last);

struct SNavElement51 {
    SNavElement51 &operator=(const SNavElement51 &other);

    int m_data[5];
};

template void CHBList<SNavElement51>::remove(int first, int last);

struct SNavElement52 {
    SNavElement52 &operator=(const SNavElement52 &other);

    int m_data[7];
};

template void CHBList<SNavElement52>::remove(int first, int last);

struct SNavElement53 {
    SNavElement53 &operator=(const SNavElement53 &other);

    int m_data[10];
};

template void CHBList<SNavElement53>::remove(int first, int last);

struct SNavElement54 {
    SNavElement54 &operator=(const SNavElement54 &other);

    int m_data[7];
};

template void CHBList<SNavElement54>::remove(int first, int last);

struct SNavElement60 {
    SNavElement60 &operator=(const SNavElement60 &other);

    int m_data[17];
};

template void CHBList<SNavElement60>::remove(int first, int last);

struct SNavElement61 {
    SNavElement61 &operator=(const SNavElement61 &other);

    int m_data[11];
};

template void CHBList<SNavElement61>::remove(int first, int last);

struct SNavElement63 {
    SNavElement63 &operator=(const SNavElement63 &other);

    int m_data[10];
};

template void CHBList<SNavElement63>::remove(int first, int last);

struct SNavElement66 {
    SNavElement66 &operator=(const SNavElement66 &other);

    int m_data[6];
};

template void CHBList<SNavElement66>::remove(int first, int last);
