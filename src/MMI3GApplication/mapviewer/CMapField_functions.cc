/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGMapLineStyles;

class CGGRLineStyle {
public:
    int setStyles(const SGMapLineStyles &) __asm__("FUN_092d2888");
};

int setStyles2(int value, CGGRLineStyle *ggrLineStyle, SGMapLineStyles *gMapLineStyles) __asm__("FUN_09312e38");

int setStyles2(int value, CGGRLineStyle *ggrLineStyle, SGMapLineStyles *gMapLineStyles)
{
    return ggrLineStyle->setStyles(*gMapLineStyles);
}
