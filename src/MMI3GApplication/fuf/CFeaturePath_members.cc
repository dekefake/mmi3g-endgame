/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CFeaturePathC1Ev=0x08e7803c */
class CFeaturePath {
public:
    CFeaturePath();
};

class CFeaturePathData {
public:
    int m_pad[2];
};

extern char g_data[] __asm__("d_0986e7e2");

void handle3(CFeaturePathData *) __asm__("FUN_08e6de80");
void handle(CFeaturePathData *) __asm__("FUN_08e77fa8");
void handle2(CFeaturePath *, void *, CFeaturePathData *) __asm__("FUN_08e78020");

CFeaturePath::CFeaturePath()
{
    CFeaturePathData featurePathData;
    handle(&featurePathData);
    handle2(this, g_data, &featurePathData);
    handle3(&featurePathData);
}
