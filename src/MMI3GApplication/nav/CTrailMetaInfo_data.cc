/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTrailMetaInfo {
public:
    CTrailMetaInfo *data() __asm__("FUN_0820cca8");
};

CTrailMetaInfo *CTrailMetaInfo::data()
{
    return this;
}
