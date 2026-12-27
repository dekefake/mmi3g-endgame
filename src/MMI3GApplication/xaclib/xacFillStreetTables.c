/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-optimize-sibling-calls */

#include "xacEndian.h"
#include "xacNameTables.h"

typedef struct {
    short m_signed;
} SXacShort;

unsigned xacReadLong(const char *data) __asm__("FUN_08277f0a");
int xacGetStreetChunkCount(void) __asm__("FUN_0827e7f8");
int xacFillStreetTables(char *data, char *tokens, char *letters, unsigned type, const SXacShort chunkNumber, SXacShort partNumber,
                        unsigned parts, SXacNameTables *info) __asm__("FUN_0827e810");

int xacFillStreetTables(char *data, char *tokens, char *letters, unsigned type, const SXacShort chunkNumber, SXacShort partNumber,
                        unsigned parts, SXacNameTables *info)
{
    short chunk = chunkNumber.m_signed;
    short part = partNumber.m_signed;

    if (!data || !tokens)
        return -1;
    if (!info)
        return -1;
    if (chunk < 0 || chunk >= xacGetStreetChunkCount())
        return -1;
    info->m_type = type;
    info->m_chunk = chunk;
    info->m_part = part;
    info->m_version = XAC_SHORT(data + 20);
    if (xacHasPart(parts, 0)) {
        info->m_layers.m_offset = 28;
        info->m_layers.m_count = XAC_SHORT(tokens + 22);
        info->m_names.m_count = xacReadLong(data + 24);
        info->m_names.m_offset = xacReadLong(data + 28);
        info->m_tokens.m_count = xacReadLong(data + 36);
        info->m_tokens.m_offset = xacReadLong(data + 40);
        info->m_index.m_count = xacReadLong(data + 48);
        info->m_index.m_offset = xacReadLong(data + 52);
        if (xacReadLong(data + 60) != xacReadLong(tokens + 24))
            return -1;
        if (info->m_version <= 2) {
            info->m_letters.m_count = 0;
            info->m_letters.m_offset = 0;
        } else {
            if (!letters)
                return -1;
            info->m_letters.m_offset = xacReadLong(letters + 24);
            info->m_letters.m_count = xacReadLong(letters + 28);
        }
    }
    info->m_layers.m_data = tokens + info->m_layers.m_offset;
    info->m_names.m_data = data + info->m_names.m_offset;
    info->m_tokens.m_data = data + info->m_tokens.m_offset;
    info->m_index.m_data = data + info->m_index.m_offset;
    if (info->m_version <= 2 || !letters)
        info->m_letters.m_data = 0;
    else
        info->m_letters.m_data = letters + info->m_letters.m_offset;
    return 0;
}
