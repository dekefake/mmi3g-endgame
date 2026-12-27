/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing */
#include "xacEndian.h"
#include "xacNameTables.h"

int xacGetAreaChunkCount(void) __asm__("FUN_0827e53c");
unsigned xacReadLong(const char *data) __asm__("FUN_08277f0a");
int xacGetStreetChunkCount(void) __asm__("FUN_0827e7f8");
void xacGetLetters(int chunk, int kind, short *first, short *second) __asm__("FUN_08ea4090");
int xacFillPoiTables(char *data, unsigned type, int chunk, unsigned kind, unsigned parts,
                     SXacPoiTables *info) __asm__("FUN_0827eb98");

int xacFillPoiTables(char *data, unsigned type, int chunk, unsigned kind, unsigned parts, SXacPoiTables *info)
{
    if (!data)
        return -1;
    if (!info)
        return -1;
    if (chunk < 0 || chunk >= (type == 0xe0000000 ? xacGetAreaChunkCount() : xacGetStreetChunkCount()))
        return -1;
    info->m_chunk = chunk;
    info->m_type = type;
    info->m_part = kind;
    info->m_version = XAC_SHORT(data + 20);
    if (info->m_version > 6) {
        if (info->m_version > 7) {
            info->m_brandCount = XAC_SHORT(data + 138);
            info->m_brands.m_offset = xacReadLong(data + 140);
            info->m_reservedB4.m_offset = 0;
        }
        if (parts & 1) {
            info->m_index.m_count = xacReadLong(data + 24);
            info->m_index.m_offset = xacReadLong(data + 28);
            info->m_tokens.m_offset = xacReadLong(data + 36);
            info->m_names.m_count = xacReadLong(data + 44);
            info->m_names.m_offset = xacReadLong(data + 48);
            info->m_layers.m_count = XAC_SHORT(data + 64);
            info->m_layers.m_offset = xacReadLong(data + 66);
            info->m_placeCount = XAC_SHORT(data + 74);
            info->m_letters.m_count = 0;
            info->m_letters.m_offset = 0;
        }
        if (xacHasPart(parts, 4)) {
            if (kind <= 1) {
                xacGetLetters(chunk, 1, &info->m_lastLetters, &info->m_firstLetters);
                if (!info->m_firstLetters && !info->m_lastLetters)
                    return -1;
            } else {
                info->m_lastLetters = 0;
                info->m_firstLetters = 0;
            }
            info->m_index.m_count = xacReadLong(data + 24);
            info->m_places.m_offset = xacReadLong(data + 76);
            info->m_placeCount = XAC_SHORT(data + 74);
            info->m_streets.m_offset = xacReadLong(data + 88);
            info->m_details.m_offset = 96;
            info->m_detailSize = 4;
            info->m_detailCount = (unsigned char)data[136];
        }
        if (xacHasPart(parts, 2)) {
            info->m_groups.m_offset = xacReadLong(data + 56);
            info->m_groups.m_count = xacReadLong(data + 60);
        }
    } else if (info->m_version == 5) {
        if (parts & 1) {
            info->m_index.m_count = xacReadLong(data + 24);
            info->m_index.m_offset = xacReadLong(data + 44);
            info->m_tokens.m_offset = xacReadLong(data + 52);
            info->m_names.m_count = xacReadLong(data + 64) / 12;
            info->m_names.m_offset = xacReadLong(data + 60);
            info->m_parts98.m_offset = xacReadLong(data + 76);
            info->m_parts90.m_offset = xacReadLong(data + 84);
            info->m_parts88.m_offset = xacReadLong(data + 92);
            info->m_placeCount = XAC_SHORT(data + 100);
            info->m_layers.m_count = XAC_SHORT(data + 102);
            info->m_layers.m_offset = xacReadLong(data + 104);
            info->m_letters.m_count = 0;
            info->m_letters.m_offset = 0;
        }
        if (xacHasPart(parts, 4)) {
            if (kind <= 1) {
                xacGetLetters(chunk, 1, &info->m_lastLetters, &info->m_firstLetters);
                if (!info->m_firstLetters && !info->m_lastLetters)
                    return -1;
            } else {
                info->m_lastLetters = 0;
                info->m_firstLetters = 0;
            }
            info->m_index.m_count = xacReadLong(data + 24);
            info->m_places.m_offset = xacReadLong(data + 28);
            info->m_parts80.m_offset = xacReadLong(data + 36);
            info->m_placeCount = XAC_SHORT(data + 100);
        }
        if (xacHasPart(parts, 2)) {
            info->m_groups.m_offset = xacReadLong(data + 68);
            info->m_groups.m_count = xacReadLong(data + 72);
        }
    } else {
        return -1;
    }
    if (info->m_version > 6) {
        if (info->m_version > 7) {
            info->m_brands.m_data = data + info->m_brands.m_offset;
            info->m_reservedB4.m_data = 0;
        }
        info->m_index.m_data = data + info->m_index.m_offset;
        info->m_tokens.m_data = data + info->m_tokens.m_offset;
        info->m_names.m_data = data + info->m_names.m_offset;
        info->m_layers.m_data = data + info->m_layers.m_offset;
        info->m_letters.m_data = 0;
        info->m_places.m_data = data + info->m_places.m_offset;
        info->m_streets.m_data = data + info->m_streets.m_offset;
        info->m_details.m_data = data + info->m_details.m_offset;
        info->m_groups.m_data = data + info->m_groups.m_offset;
    } else if (info->m_version == 5) {
        info->m_index.m_data = data + info->m_index.m_offset;
        info->m_tokens.m_data = data + info->m_tokens.m_offset;
        info->m_names.m_data = data + info->m_names.m_offset;
        info->m_parts98.m_data = data + info->m_parts98.m_offset;
        info->m_parts90.m_data = data + info->m_parts90.m_offset;
        info->m_parts88.m_data = data + info->m_parts88.m_offset;
        info->m_layers.m_data = data + info->m_layers.m_offset;
        info->m_letters.m_data = 0;
        info->m_places.m_data = data + info->m_places.m_offset;
        info->m_parts80.m_data = data + info->m_parts80.m_offset;
        info->m_groups.m_data = data + info->m_groups.m_offset;
    }
    return 0;
}
