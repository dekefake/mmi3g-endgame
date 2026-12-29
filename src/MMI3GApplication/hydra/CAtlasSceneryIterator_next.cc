/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra -fno-strict-aliasing */
/* asmtree-syms: */
#include "CAtlasSceneryIterator.h"

static inline const char *getData(const CAtlasSceneryPointer &pointer)
{
    return pointer.m_data;
}

static inline CAtlasSceneryPointer getItem(const char *data, const SAtlasSceneryContainer *container,
                                           SAtlasArray SAtlasSceneryContainer::*description, unsigned index)
{
    const SAtlasArray &array = container->*description;
    int offset = *reinterpret_cast<const int *>(data + array.m_dataOffset);
    data += offset;
    unsigned stride = array.m_stride;
    unsigned position = index * stride;
    const char *item = data + position;
    data = item;
    return CAtlasSceneryPointer(container, data);
}

bool CAtlasSceneryIterator::nextObject(SAtlasObject &object)
{
    if (m_objectIndex < m_scenery.readInt(m_scenery.m_container->m_objects.m_count)) {
        m_object = getItem(getData(m_scenery), m_scenery.m_container, &SAtlasSceneryContainer::m_objects, m_objectIndex);
        m_objectIndex++;
        m_primitiveIndex = 0;
        object.m_flags = SAtlasObject::HasVertices;
        if (m_object.readInt(m_object.m_container->m_textures.m_count))
            object.m_flags |= SAtlasObject::HasTexture;
        object.m_vertexCount = m_object.readInt(m_object.m_container->m_normals.m_count);
        return true;
    }
    return false;
}

bool CAtlasSceneryIterator::nextPrimitive(SAtlasPrimitive &primitive)
{
    CAtlasSceneryPointer reference(0, 0);
    if (m_primitiveIndex < m_object.readInt(m_object.m_container->m_primitives.m_count)) {
        m_primitive =
            getItem(getData(m_object), m_object.m_container, &SAtlasSceneryContainer::m_primitives, m_primitiveIndex);
        m_primitiveIndex++;
        m_materialIndex = 0;
        reference = m_primitive.getPart<SAtlasSceneryContainer>(&SAtlasSceneryContainer::m_reference);
        primitive.m_container = m_model;
        primitive.m_identifier = reference.readLong(&SAtlasSceneryContainer::m_identifier);
        primitive.m_classification = reference.readShort(&SAtlasSceneryContainer::m_classification);
        return true;
    }
    return false;
}

bool CAtlasSceneryIterator::nextMaterial(SAtlasMaterial &material)
{
    CAtlasSceneryPointer color(0, 0);
    if (m_materialIndex >= m_primitive.readInt(m_primitive.m_container->m_materials.m_count))
        return false;
    m_material =
        getItem(getData(m_primitive), m_primitive.m_container, &SAtlasSceneryContainer::m_materials, m_materialIndex);
    m_materialIndex++;
    color = m_material.getPart<SAtlasSceneryContainer>(&SAtlasSceneryContainer::m_ambient);
    material.m_ambient[0] = color.readByte(color.m_container->m_color[0]);
    material.m_ambient[1] = color.readByte(color.m_container->m_color[1]);
    material.m_ambient[2] = color.readByte(color.m_container->m_color[2]);
    material.m_ambient[3] = color.readByte(color.m_container->m_color[3]);
    color = m_material.getPart<SAtlasSceneryContainer>(&SAtlasSceneryContainer::m_diffuse);
    material.m_diffuse[0] = color.readByte(color.m_container->m_color[0]);
    material.m_diffuse[1] = color.readByte(color.m_container->m_color[1]);
    material.m_diffuse[2] = color.readByte(color.m_container->m_color[2]);
    material.m_diffuse[3] = color.readByte(color.m_container->m_color[3]);
    color = m_material.getPart<SAtlasSceneryContainer>(&SAtlasSceneryContainer::m_specular);
    material.m_specular[0] = color.readByte(color.m_container->m_color[0]);
    material.m_specular[1] = color.readByte(color.m_container->m_color[1]);
    material.m_specular[2] = color.readByte(color.m_container->m_color[2]);
    material.m_specular[3] = color.readByte(color.m_container->m_color[3]);
    material.m_shininess = 0;
    material.m_vertexCount = m_material.readInt(m_material.m_container->m_packedVertices.m_count);
    return true;
}
