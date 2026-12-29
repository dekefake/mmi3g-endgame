/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CLwtPoiSearchManagerItemD1Ev=0x08f242dc _ZdlPv=0x0807e414 */
class CLwtPoiSearchManager;
class CLwtPoiSearchManagerItem;

class CLwtPoiSearchManagerItem {
public:
    ~CLwtPoiSearchManagerItem();
};

class CLwtPoiSearchManager {
public:
    void release() __asm__("FUN_08f242f8");
};

extern CLwtPoiSearchManagerItem *s_lwtPoiSearchManagerValue __asm__("d_09a5c294");

void CLwtPoiSearchManager::release()
{
    delete s_lwtPoiSearchManagerValue;
}
