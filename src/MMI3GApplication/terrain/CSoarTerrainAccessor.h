#ifndef CSOARTERRAINACCESSOR_H
#define CSOARTERRAINACCESSOR_H

#pragma interface

#include "CSoarTerrain.h"
#include "CTileElementAccessor.h"

typedef CFileRange CSoarTerrainContent;

class CSoarTerrainAccessor : public CTileElementAccessor {
public:
    explicit CSoarTerrainAccessor(const CSoarTerrainContent &content);
    virtual ~CSoarTerrainAccessor();
    virtual int getType() const __asm__("FUN_09255b80");
    virtual const CSoarTerrainAccessor *getSoarTerrainAccessor() const __asm__("FUN_09255b84");
    static Bool create(const CSoarTerrainContent &content, CSoarTerrainAccessor *&accessor) __asm__("FUN_09255aa0");

private:
    const CSoarTerrainContent &m_content;
};

#endif
