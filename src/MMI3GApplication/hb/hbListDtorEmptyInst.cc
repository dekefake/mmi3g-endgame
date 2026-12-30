/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI9E08070170ED1Ev=0x08070170 _ZN7CHBListI9E080714fcED1Ev=0x080714fc _ZN7CHBListI9E08333898ED1Ev=0x08333898 _ZN7CHBListI9E08d12dc8ED1Ev=0x08d12dc8 _ZN7CHBListI9E08d28d70ED1Ev=0x08d28d70 _ZN7CHBListI9E08d5df50ED1Ev=0x08d5df50 _ZN7CHBListI9E08f6d650ED1Ev=0x08f6d650 _ZN7CHBListI9E0806db2cED1Ev=0x0806db2c _ZN7CHBListI9E0816ad6cED1Ev=0x0816ad6c _ZN7CHBListI9E08328004ED1Ev=0x08328004 _ZN7CHBListI9E0926a294ED1Ev=0x0926a294 _ZN7CHBListI9E09321ca4ED1Ev=0x09321ca4 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct E08070170 {
    ~E08070170() {}
    int m[3];
};
template CHBList<E08070170>::~CHBList();

struct E080714fc {
    ~E080714fc() {}
    int m[3];
};
template CHBList<E080714fc>::~CHBList();

struct E08333898 {
    ~E08333898() {}
    int m[3];
};
template CHBList<E08333898>::~CHBList();

struct E08d12dc8 {
    ~E08d12dc8() {}
    int m[10];
};
template CHBList<E08d12dc8>::~CHBList();

struct E08d28d70 {
    ~E08d28d70() {}
    int m[6];
};
template CHBList<E08d28d70>::~CHBList();

struct E08d5df50 {
    ~E08d5df50() {}
    int m[3];
};
template CHBList<E08d5df50>::~CHBList();

struct E08f6d650 {
    ~E08f6d650() {}
    int m[3];
};
template CHBList<E08f6d650>::~CHBList();

struct E0806db2c {
    ~E0806db2c() {}
    int m[2];
};
template CHBList<E0806db2c>::~CHBList();

struct E0816ad6c {
    ~E0816ad6c() {}
    int m[8];
};
template CHBList<E0816ad6c>::~CHBList();

struct E08328004 {
    ~E08328004() {}
    int m[2];
};
template CHBList<E08328004>::~CHBList();

struct E0926a294 {
    ~E0926a294() {}
    int m[1];
};
template CHBList<E0926a294>::~CHBList();

struct E09321ca4 {
    ~E09321ca4() {}
    int m[1];
};
template CHBList<E09321ca4>::~CHBList();
