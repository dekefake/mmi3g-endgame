/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBVariantMapC1Eii=0x08327b8c _ZN17CHBVariantMapDataC1Ev=0x08327a88 _ZTV13CHBVariantMap=0x09489464 */
#pragma interface

class CHBVariantMap;
class CHBVariantMapData;

class CHBVariantMapData {
public:
    CHBVariantMapData();
    void doCreate() __asm__("FUN_08327b68");
    bool create()
    {
        doCreate();
        return true;
    }

    int m_0;
};

class CHBVariantMap {
public:
    CHBVariantMap(int type, int create);
    virtual ~CHBVariantMap();

    CHBVariantMapData m_4;
};

CHBVariantMap::CHBVariantMap(int, int create)
{
    if (create)
        m_4.create();
}
