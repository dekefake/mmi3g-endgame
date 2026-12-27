/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: strncpy=0x0804b1ac __movstrSI12_i4=0x0804d180 memcpy=0x08049910 */
#include "CGTerrainController.h"

enum { HeaderSize = 81 };

int CGTerrainController::readHeader(const CSoarResource &resource)
{
    char magic[CSoarTerrainHeader::MagicSize];
    SSoarFormat format;
    SSoarBounds bounds;
    int size;
    SSoarStamp second;
    SSoarStamp first;
    int version;
    double scale;
    unsigned depth;
    int width;
    int height;
    unsigned long long offset = 0;
    int status;
    status = resource.read(offset, sizeof(size), &size);
    if (status != 1)
        return status;
    offset += sizeof(size);
    status = resource.read(offset, sizeof(format.m_major), &format.m_major);
    if (status != 1)
        return status;
    offset += sizeof(format.m_major);
    status = resource.read(offset, sizeof(format.m_minor), &format.m_minor);
    if (status != 1)
        return status;
    offset += sizeof(format.m_minor);
    status = resource.read(offset, sizeof(format.m_4), &format.m_4);
    if (status != 1)
        return status;
    offset += sizeof(format.m_4);
    status = resource.read(offset, sizeof(format.m_8), &format.m_8);
    if (status != 1)
        return status;
    offset += sizeof(format.m_8);
    status = resource.read(offset, sizeof(magic), magic);
    if (status != 1)
        return status;
    offset += sizeof(magic);
    status = resource.read(offset, sizeof(second), &second);
    if (status != 1)
        return status;
    offset += sizeof(second);
    status = resource.read(offset, sizeof(first), &first);
    if (status != 1)
        return status;
    offset += sizeof(first);
    status = resource.read(offset, sizeof(version), &version);
    if (status != 1)
        return status;
    offset += sizeof(version);
    status = resource.read(offset, sizeof(scale), &scale);
    if (status != 1)
        return status;
    offset += sizeof(scale);
    status = resource.read(offset, sizeof(depth), &depth);
    if (status != 1)
        return status;
    offset += sizeof(depth);
    status = resource.read(offset, sizeof(width), &width);
    if (status != 1)
        return status;
    offset += sizeof(width);
    status = resource.read(offset, sizeof(height), &height);
    if (status != 1)
        return status;
    offset += sizeof(height);
    status = resource.read(offset, sizeof(bounds.m_left), &bounds.m_left);
    if (status != 1)
        return status;
    offset += sizeof(bounds.m_left);
    status = resource.read(offset, sizeof(bounds.m_right), &bounds.m_right);
    if (status != 1)
        return status;
    offset += sizeof(bounds.m_right);
    status = resource.read(offset, sizeof(bounds.m_top), &bounds.m_top);
    if (status != 1)
        return status;
    offset += sizeof(bounds.m_top);
    status = resource.read(offset, sizeof(bounds.m_bottom), &bounds.m_bottom);
    if (status != 1)
        return status;
    offset += sizeof(bounds.m_bottom);
    CSoarTerrainHeader &header = m_header;
    header.setSize(size);
    header.setMagic(magic);
    header.setFormat(format);
    header.setStamps(first, second);
    header.setScale(scale);
    header.setWidth(width);
    header.setHeight(height);
    header.setDepth(depth);
    header.setVersion(version);
    header.setBounds(bounds);
    return offset == HeaderSize;
}
