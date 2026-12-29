/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CFeatureList {
public:
    void append(int value, int value2) __asm__("FUN_08e77fd0");
};

void handle(CFeatureList *, const int &, const int &) __asm__("FUN_08e77f90");
void update(CFeatureList *featureList) __asm__("FUN_08e77fa8");

void update(CFeatureList *featureList)
{
    int value = 0;
    int value2 = 0;
    handle(featureList, value, value2);
}

void CFeatureList::append(int value, int value2)
{
    handle(this, value, value2);
}
