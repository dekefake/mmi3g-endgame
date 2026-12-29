/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-optimize-sibling-calls -Isrc/MMI3GApplication/xac -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: _ZTV20CXacLayerGroupLoader=0x0982bd30 _ZN20CXacLayerGroupLoaderC1EP6CXacDbiii=0x08cf17f0 */
#include "CXacFileJob.h"

class CXacDb;

#pragma interface
class CXacLayerGroupLoader {
public:
    CXacLayerGroupLoader(CXacDb *db, int layer, int x, int y);
    virtual ~CXacLayerGroupLoader();

    CXacDb *m_db;
    int m_layer;
    int m_x;
    int m_y;
};

void initXacFileJob(CXacFileJob *job, CXacHeapFileLoader *loader) __asm__("FUN_08cf4d8c");
CHeapJobBase *allocateXacJob(CXacFileJobPool *pool) __asm__("FUN_08cc4c90");
int getOrionPartType(int type) __asm__("FUN_0925469c");

CXacLayerGroupLoader::CXacLayerGroupLoader(CXacDb *db, int layer, int x, int y)
    : m_db(db), m_layer(layer), m_x(x), m_y(y)
{
}

CXacFileJob *CXacFileJobPool::getJob(CXacHeapFileLoader *loader)
{
    CXacFileJob *job = static_cast<CXacFileJob *>(allocateXacJob(this));
    if (job)
        initXacFileJob(job, loader);
    return job;
}

int getOrionPartType(int type)
{
    switch (type) {
    case 144:
    case 160:
        return 37;
    default:
        return type;
    }
}
