/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern int s_HbServiceDescriptor1Initialized __asm__("d_09a37838");
extern CDSIServiceDescriptor s_HbServiceDescriptor1 __asm__("d_09cdc384");
extern const void *s_HbServiceDescriptor1TablePtr1 __asm__("d_09a3783c");
extern const void *s_HbServiceDescriptor1TablePtr2 __asm__("d_09a37840");
extern const unsigned s_HbServiceDescriptor1Ids1[] __asm__("s_0951b6e0");
extern const unsigned s_HbServiceDescriptor1Ids2[] __asm__("s_0951b71c");
CDSIServiceDescriptor *getHbServiceDescriptor1() __asm__("FUN_0844a440");

CDSIServiceDescriptor *getHbServiceDescriptor1()
{
    if (!s_HbServiceDescriptor1Initialized) {
        s_HbServiceDescriptor1TablePtr1 = s_HbServiceDescriptor1Ids1;
        s_HbServiceDescriptor1TablePtr2 = s_HbServiceDescriptor1Ids2;
        s_HbServiceDescriptor1.m_requestCount = 13;
        s_HbServiceDescriptor1.m_responseCount = 6;
        s_HbServiceDescriptor1.m_notificationCount = 0;
        s_HbServiceDescriptor1.m_attributeCount = 15;
        s_HbServiceDescriptor1.m_attributeIds = s_HbServiceDescriptor1Ids1;
        s_HbServiceDescriptor1.m_responseIds = s_HbServiceDescriptor1Ids2;
        s_HbServiceDescriptor1.m_field4 = 9;
        s_HbServiceDescriptor1.m_field5 = 0;
        s_HbServiceDescriptor1Initialized = 1;
    }
    return &s_HbServiceDescriptor1;
}

extern int s_HbServiceDescriptor2Initialized __asm__("d_09a37844");
extern CDSIServiceDescriptor s_HbServiceDescriptor2 __asm__("d_09cdc3d4");
extern const void *s_HbServiceDescriptor2TablePtr1 __asm__("d_09a37848");
extern const void *s_HbServiceDescriptor2TablePtr2 __asm__("d_09a3784c");
extern const unsigned s_HbServiceDescriptor2Ids1[] __asm__("s_0951b958");
extern const unsigned s_HbServiceDescriptor2Ids2[] __asm__("s_0951b978");
CDSIServiceDescriptor *getHbServiceDescriptor2() __asm__("FUN_0844ce80");

CDSIServiceDescriptor *getHbServiceDescriptor2()
{
    if (!s_HbServiceDescriptor2Initialized) {
        s_HbServiceDescriptor2TablePtr1 = s_HbServiceDescriptor2Ids1;
        s_HbServiceDescriptor2TablePtr2 = s_HbServiceDescriptor2Ids2;
        s_HbServiceDescriptor2.m_responseCount = 5;
        s_HbServiceDescriptor2.m_requestCount = 7;
        s_HbServiceDescriptor2.m_attributeCount = 8;
        s_HbServiceDescriptor2.m_notificationCount = 7;
        s_HbServiceDescriptor2.m_attributeIds = s_HbServiceDescriptor2Ids1;
        s_HbServiceDescriptor2.m_responseIds = s_HbServiceDescriptor2Ids2;
        s_HbServiceDescriptor2.m_field4 = 3;
        s_HbServiceDescriptor2.m_field5 = 0;
        s_HbServiceDescriptor2Initialized = 1;
    }
    return &s_HbServiceDescriptor2;
}

extern int s_HbServiceDescriptor3Initialized __asm__("d_09a378f8");
extern CDSIServiceDescriptor s_HbServiceDescriptor3 __asm__("d_09cdc904");
extern const void *s_HbServiceDescriptor3TablePtr1 __asm__("d_09a37900");
extern const void *s_HbServiceDescriptor3TablePtr2 __asm__("d_09a378fc");
extern const unsigned s_HbServiceDescriptor3Ids1[] __asm__("s_0951e1a0");
CDSIServiceDescriptor *getHbServiceDescriptor3() __asm__("FUN_0847c114");

CDSIServiceDescriptor *getHbServiceDescriptor3()
{
    if (!s_HbServiceDescriptor3Initialized) {
        s_HbServiceDescriptor3TablePtr1 = s_HbServiceDescriptor3Ids1;
        s_HbServiceDescriptor3.m_requestCount = 19;
        s_HbServiceDescriptor3.m_responseCount = 0;
        s_HbServiceDescriptor3.m_notificationCount = 0;
        s_HbServiceDescriptor3.m_attributeCount = 0;
        s_HbServiceDescriptor3.m_attributeIds = s_HbServiceDescriptor3TablePtr2;
        s_HbServiceDescriptor3.m_responseIds = s_HbServiceDescriptor3Ids1;
        s_HbServiceDescriptor3.m_field4 = 0;
        s_HbServiceDescriptor3.m_field5 = 0;
        s_HbServiceDescriptor3Initialized = 1;
    }
    return &s_HbServiceDescriptor3;
}

extern int s_HbServiceDescriptor4Initialized __asm__("d_09a39628");
extern CDSIServiceDescriptor s_HbServiceDescriptor4 __asm__("d_09cf6550");
extern const void *s_HbServiceDescriptor4TablePtr1 __asm__("d_09a3962c");
extern const void *s_HbServiceDescriptor4TablePtr2 __asm__("d_09a39630");
extern const unsigned s_HbServiceDescriptor4Ids1[] __asm__("s_095d8e20");
extern const unsigned s_HbServiceDescriptor4Ids2[] __asm__("s_095d8e94");
CDSIServiceDescriptor *getHbServiceDescriptor4() __asm__("FUN_08723e60");

CDSIServiceDescriptor *getHbServiceDescriptor4()
{
    if (!s_HbServiceDescriptor4Initialized) {
        s_HbServiceDescriptor4TablePtr1 = s_HbServiceDescriptor4Ids1;
        s_HbServiceDescriptor4TablePtr2 = s_HbServiceDescriptor4Ids2;
        s_HbServiceDescriptor4.m_requestCount = 6;
        s_HbServiceDescriptor4.m_responseCount = 5;
        s_HbServiceDescriptor4.m_notificationCount = 0;
        s_HbServiceDescriptor4.m_attributeCount = 29;
        s_HbServiceDescriptor4.m_attributeIds = s_HbServiceDescriptor4Ids1;
        s_HbServiceDescriptor4.m_responseIds = s_HbServiceDescriptor4Ids2;
        s_HbServiceDescriptor4.m_field4 = 21;
        s_HbServiceDescriptor4.m_field5 = 0;
        s_HbServiceDescriptor4Initialized = 1;
    }
    return &s_HbServiceDescriptor4;
}

extern int s_HbServiceDescriptor5Initialized __asm__("d_09a3966c");
extern CDSIServiceDescriptor s_HbServiceDescriptor5 __asm__("d_09cf76a8");
extern const void *s_HbServiceDescriptor5TablePtr1 __asm__("d_09a39674");
extern const void *s_HbServiceDescriptor5TablePtr2 __asm__("d_09a39670");
extern const unsigned s_HbServiceDescriptor5Ids1[] __asm__("s_095e53f8");
CDSIServiceDescriptor *getHbServiceDescriptor5() __asm__("FUN_08768a2c");

CDSIServiceDescriptor *getHbServiceDescriptor5()
{
    if (!s_HbServiceDescriptor5Initialized) {
        s_HbServiceDescriptor5TablePtr1 = s_HbServiceDescriptor5Ids1;
        s_HbServiceDescriptor5.m_requestCount = 6;
        s_HbServiceDescriptor5.m_notificationCount = 7;
        s_HbServiceDescriptor5.m_responseCount = 0;
        s_HbServiceDescriptor5.m_attributeCount = 0;
        s_HbServiceDescriptor5.m_attributeIds = s_HbServiceDescriptor5TablePtr2;
        s_HbServiceDescriptor5.m_responseIds = s_HbServiceDescriptor5Ids1;
        s_HbServiceDescriptor5.m_field4 = 0;
        s_HbServiceDescriptor5.m_field5 = 0;
        s_HbServiceDescriptor5Initialized = 1;
    }
    return &s_HbServiceDescriptor5;
}

extern int s_HbServiceDescriptor6Initialized __asm__("d_09a39678");
extern CDSIServiceDescriptor s_HbServiceDescriptor6 __asm__("d_09cf76f8");
extern const void *s_HbServiceDescriptor6TablePtr1 __asm__("d_09a39680");
extern const void *s_HbServiceDescriptor6TablePtr2 __asm__("d_09a3967c");
extern const unsigned s_HbServiceDescriptor6Ids1[] __asm__("s_095e5744");
CDSIServiceDescriptor *getHbServiceDescriptor6() __asm__("FUN_0876bc88");

CDSIServiceDescriptor *getHbServiceDescriptor6()
{
    if (!s_HbServiceDescriptor6Initialized) {
        s_HbServiceDescriptor6TablePtr1 = s_HbServiceDescriptor6Ids1;
        s_HbServiceDescriptor6.m_requestCount = 27;
        s_HbServiceDescriptor6.m_notificationCount = 16;
        s_HbServiceDescriptor6.m_responseCount = 0;
        s_HbServiceDescriptor6.m_attributeCount = 0;
        s_HbServiceDescriptor6.m_attributeIds = s_HbServiceDescriptor6TablePtr2;
        s_HbServiceDescriptor6.m_responseIds = s_HbServiceDescriptor6Ids1;
        s_HbServiceDescriptor6.m_field4 = 0;
        s_HbServiceDescriptor6.m_field5 = 0;
        s_HbServiceDescriptor6Initialized = 1;
    }
    return &s_HbServiceDescriptor6;
}
