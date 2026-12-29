/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CTmcOrderedKeyC2EP10CTmcSourcei=0x080fad1c _ZTV14CTmcOrderedKey=0x093e7c30 _ZN14CTmcOrderedKeyC1EP10CTmcSourcei=0x080fad58 _ZTV12CTmcRouteKey=0x093e7b7c _ZN12CTmcRouteKeyC1EP10CTmcSourcei=0x080fa870 */
#include "CTmcKeyedStorage.h"
#include "CTmcSharedMemory.h"

enum { FIELD_ROUTE_POSITION = 4 };

CTmcOrderedKey::CTmcOrderedKey(CTmcSource *source, int storageId)
    : m_storageId(storageId), m_messageId(0), m_memory((const CTmcSharedMemory *)source), m_index(-1)
{
    if (m_memory)
        m_messageId = m_memory->messageId(storageId);
}

CTmcRouteKey::CTmcRouteKey(CTmcSource *source, int storageId) : CTmcOrderedKey(source, storageId), m_key(0)
{
    if (source)
        m_key = ((const CTmcSharedMemory *)source)->readField(storageId, FIELD_ROUTE_POSITION);
}
