/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct SMapPoint2U {
    unsigned x;
    unsigned y;
};
typedef unsigned long long UMapCross;

unsigned char edgeCrossLeA_0(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_092560dc");
unsigned char edgeCrossLeA_0(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(c.y - d.y) * (a.x - b.x);
    UMapCross r = (UMapCross)(d.y - b.y) * (c.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeA_1(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_09256502");
unsigned char edgeCrossLeA_1(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(c.y - d.y) * (a.x - b.x);
    UMapCross r = (UMapCross)(d.y - b.y) * (c.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeA_2(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_09256552");
unsigned char edgeCrossLeA_2(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(c.y - d.y) * (a.x - b.x);
    UMapCross r = (UMapCross)(d.y - b.y) * (c.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeA_3(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925a8e0");
unsigned char edgeCrossLeA_3(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(c.y - d.y) * (a.x - b.x);
    UMapCross r = (UMapCross)(d.y - b.y) * (c.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeA_4(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925ad06");
unsigned char edgeCrossLeA_4(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(c.y - d.y) * (a.x - b.x);
    UMapCross r = (UMapCross)(d.y - b.y) * (c.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeA_5(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925ad56");
unsigned char edgeCrossLeA_5(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(c.y - d.y) * (a.x - b.x);
    UMapCross r = (UMapCross)(d.y - b.y) * (c.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeB_0(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_09256824");
unsigned char edgeCrossLeB_0(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(b.y - d.y) * (a.x - c.x);
    UMapCross r = (UMapCross)(d.y - c.y) * (b.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeB_1(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_092568c2");
unsigned char edgeCrossLeB_1(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(b.y - d.y) * (a.x - c.x);
    UMapCross r = (UMapCross)(d.y - c.y) * (b.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeB_2(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_09256a5c");
unsigned char edgeCrossLeB_2(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(b.y - d.y) * (a.x - c.x);
    UMapCross r = (UMapCross)(d.y - c.y) * (b.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeB_3(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925b028");
unsigned char edgeCrossLeB_3(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(b.y - d.y) * (a.x - c.x);
    UMapCross r = (UMapCross)(d.y - c.y) * (b.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeB_4(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925b0c6");
unsigned char edgeCrossLeB_4(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(b.y - d.y) * (a.x - c.x);
    UMapCross r = (UMapCross)(d.y - c.y) * (b.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeB_5(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925b260");
unsigned char edgeCrossLeB_5(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(b.y - d.y) * (a.x - c.x);
    UMapCross r = (UMapCross)(d.y - c.y) * (b.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossGe_0(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925608c");
unsigned char edgeCrossGe_0(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(c.y - a.y) * (d.x - b.x);
    UMapCross r = (UMapCross)(a.y - b.y) * (c.x - d.x);
    return l >= r ? 255 : 0;
}

unsigned char edgeCrossGe_1(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_092561d8");
unsigned char edgeCrossGe_1(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(c.y - a.y) * (d.x - b.x);
    UMapCross r = (UMapCross)(a.y - b.y) * (c.x - d.x);
    return l >= r ? 255 : 0;
}

unsigned char edgeCrossGe_2(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_092562c4");
unsigned char edgeCrossGe_2(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(c.y - a.y) * (d.x - b.x);
    UMapCross r = (UMapCross)(a.y - b.y) * (c.x - d.x);
    return l >= r ? 255 : 0;
}

unsigned char edgeCrossGe_3(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925a890");
unsigned char edgeCrossGe_3(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(c.y - a.y) * (d.x - b.x);
    UMapCross r = (UMapCross)(a.y - b.y) * (c.x - d.x);
    return l >= r ? 255 : 0;
}

unsigned char edgeCrossGe_4(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925a9dc");
unsigned char edgeCrossGe_4(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(c.y - a.y) * (d.x - b.x);
    UMapCross r = (UMapCross)(a.y - b.y) * (c.x - d.x);
    return l >= r ? 255 : 0;
}

unsigned char edgeCrossGe_5(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925aac8");
unsigned char edgeCrossGe_5(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(c.y - a.y) * (d.x - b.x);
    UMapCross r = (UMapCross)(a.y - b.y) * (c.x - d.x);
    return l >= r ? 255 : 0;
}

unsigned char edgeCrossLeC_0(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_092565a2");
unsigned char edgeCrossLeC_0(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(a.y - c.y) * (b.x - d.x);
    UMapCross r = (UMapCross)(b.y - a.y) * (d.x - c.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeC_1(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_092565f2");
unsigned char edgeCrossLeC_1(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(a.y - c.y) * (b.x - d.x);
    UMapCross r = (UMapCross)(b.y - a.y) * (d.x - c.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeC_2(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_09256a0c");
unsigned char edgeCrossLeC_2(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(a.y - c.y) * (b.x - d.x);
    UMapCross r = (UMapCross)(b.y - a.y) * (d.x - c.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeC_3(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925ada6");
unsigned char edgeCrossLeC_3(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(a.y - c.y) * (b.x - d.x);
    UMapCross r = (UMapCross)(b.y - a.y) * (d.x - c.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeC_4(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925adf6");
unsigned char edgeCrossLeC_4(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(a.y - c.y) * (b.x - d.x);
    UMapCross r = (UMapCross)(b.y - a.y) * (d.x - c.x);
    return l <= r ? 255 : 0;
}

unsigned char edgeCrossLeC_5(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d) __asm__("FUN_0925b210");
unsigned char edgeCrossLeC_5(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c, const SMapPoint2U &d)
{
    UMapCross l = (UMapCross)(a.y - c.y) * (b.x - d.x);
    UMapCross r = (UMapCross)(b.y - a.y) * (d.x - c.x);
    return l <= r ? 255 : 0;
}

unsigned char triCrossLe_0(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c) __asm__("FUN_0925645e");
unsigned char triCrossLe_0(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c)
{
    UMapCross l = (UMapCross)(a.y - c.y) * (a.x - b.x);
    UMapCross r = (UMapCross)(b.y - a.y) * (c.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char triCrossLe_1(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c) __asm__("FUN_092564b0");
unsigned char triCrossLe_1(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c)
{
    UMapCross l = (UMapCross)(a.y - c.y) * (a.x - b.x);
    UMapCross r = (UMapCross)(b.y - a.y) * (c.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char triCrossLe_2(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c) __asm__("FUN_0925ac62");
unsigned char triCrossLe_2(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c)
{
    UMapCross l = (UMapCross)(a.y - c.y) * (a.x - b.x);
    UMapCross r = (UMapCross)(b.y - a.y) * (c.x - a.x);
    return l <= r ? 255 : 0;
}

unsigned char triCrossLe_3(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c) __asm__("FUN_0925acb4");
unsigned char triCrossLe_3(const SMapPoint2U &a, const SMapPoint2U &b, const SMapPoint2U &c)
{
    UMapCross l = (UMapCross)(a.y - c.y) * (a.x - b.x);
    UMapCross r = (UMapCross)(b.y - a.y) * (c.x - a.x);
    return l <= r ? 255 : 0;
}
