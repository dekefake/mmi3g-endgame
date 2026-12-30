/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
int categoryOfId(unsigned id) __asm__("FUN_08ea44f4");
int tmcCountryOfArea(int area) __asm__("FUN_0827e02c");
int guidanceLanguage() __asm__("FUN_08edb268");
int xacCopyTextString(int country, int language, char *text, int size) __asm__("FUN_08281e14");
int readRoadNumber(unsigned way, char *text, int size) __asm__("FUN_08223ff0");

int readRoadNumber(unsigned way, char *text, int size)
{
    if (way) {
        int country = tmcCountryOfArea(categoryOfId(way >> 16));
        if (country)
            return xacCopyTextString(country, guidanceLanguage(), text, size) > 0;
    }
    return 0;
}
