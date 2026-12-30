/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN22SVcardexchangeElement1C1Ev=0x088a2ae4 _Znaj=0x0807e760 _ZN7CHBListI22SVcardexchangeElement1EC1Ei=0x088a2b00 _ZN22SVcardexchangeElement2C1Ev=0x088a3430 _ZN7CHBListI22SVcardexchangeElement2EC1Ei=0x088a3444 _ZN22SVcardexchangeElement3C1Ev=0x088a3500 _ZN7CHBListI22SVcardexchangeElement3EC1Ei=0x088a3514 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SVcardexchangeElement1 {
    SVcardexchangeElement1();
    ~SVcardexchangeElement1();

    int m_data[2];
};

template CHBList<SVcardexchangeElement1>::CHBList(int capacity);

struct SVcardexchangeElement2 {
    SVcardexchangeElement2();
    ~SVcardexchangeElement2();

    int m_data[2];
};

template CHBList<SVcardexchangeElement2>::CHBList(int capacity);

struct SVcardexchangeElement3 {
    SVcardexchangeElement3();
    ~SVcardexchangeElement3();

    int m_0;
    int m_4;
};

template CHBList<SVcardexchangeElement3>::CHBList(int capacity);

SVcardexchangeElement3::SVcardexchangeElement3()
    : m_0(0), m_4(0)
{
}
