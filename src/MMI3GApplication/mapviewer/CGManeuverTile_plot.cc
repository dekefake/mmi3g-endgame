/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: fprintf=0x0804a7f0 */
#include "CGManeuverTile.h"

struct FILE;
extern "C" int fprintf(FILE *file, const char *format, ...);

extern const char s_street[] __asm__("s_0983a93c");
extern const char s_slipRoad[] __asm__("s_0983a9ac");
extern const char s_start[] __asm__("s_0983a9d4");
extern const char s_vertices[] __asm__("s_0983a9e8");
extern const char s_vertex[] __asm__("s_0983a9fc");

void plotTile(const CGManeuverTile *tile, FILE *file, int hasVertices) __asm__("FUN_08d57f54");

void plotTile(const CGManeuverTile *tile, FILE *file, int hasVertices)
{
    if (!file || !tile->m_streets || !tile->m_nodes)
        return;
    unsigned i;
    for (i = 0; i < tile->m_streetAmount; i++) {
        const CGManeuverStreet &street = tile->m_streets[i];
        unsigned first = street.m_firstNode;
        unsigned last = street.m_lastNode;
        if (first < tile->m_nodeAmount && last < tile->m_nodeAmount) {
            int red = 0;
            int green = 0;
            int blue = 0;
            if (!street.m_isUsable)
                blue = red = green = 200;
            if (street.kind() == CGManeuverStreet::Link || street.kind() == CGManeuverStreet::Ramp)
                blue = 255;
            unsigned char width = tile->streetType(i);
            unsigned char lanes = tile->streetType(i);
            unsigned roadClass = tile->m_streets[i].roadClass();
            unsigned type = tile->m_streets[i].type();
            fprintf(file, s_street, tile->m_nodes[first].m_x + tile->m_48, tile->m_nodes[first].m_y + tile->m_4c,
                    tile->m_nodes[last].m_x + tile->m_48, tile->m_nodes[last].m_y + tile->m_4c, red, green, blue, width, lanes,
                    tile->m_nodes[first].m_z, tile->m_nodes[last].m_z, roadClass, type,
                    tile->m_streets[i].m_isTunnel, tile->m_streets[i].m_restriction, tile->m_streets[i].m_isBridge);
        }
    }
    for (i = 0; i < tile->m_nodeAmount; i++) {
        if (tile->m_nodes[i].m_kind == CGManeuverNode::SlipRoad && tile->m_nodes[i].m_streets[0] != CGManeuverNode::NoStreet &&
            tile->m_nodes[i].m_streets[1] != CGManeuverNode::NoStreet) {
            for (short j = 1; j >= 0; j--) {
                int street = tile->m_nodes[i].m_streets[j];
                int isFirst = tile->m_streets[street].m_firstNode == i;
                int x = isFirst ? tile->m_nodes[i].m_x : tile->node(tile->m_streets[street].m_lastNode).m_x;
                int y = isFirst ? tile->node(tile->m_streets[street].m_firstNode).m_y : tile->node(tile->m_streets[street].m_lastNode).m_y;
                int width = (isFirst ? tile->node(tile->m_streets[street].m_lastNode).m_x : tile->node(tile->m_streets[street].m_firstNode).m_x);
                const CGManeuverStreet *streets = tile->m_streets;
                const CGManeuverNode *nodes = tile->m_nodes;
                width -= x;
                int endY = (isFirst ? nodes[streets[street].m_lastNode].m_y : nodes[streets[street].m_firstNode].m_y);
                int middleX = x + width / 4;
                int middleY = y + (endY - y) / 4;
                fprintf(file, s_slipRoad, x + tile->m_48, y + tile->m_4c, middleX + tile->m_48, middleY + tile->m_4c, i);
            }
        }
    }
    int x;
    int y;
    if (tile->startPosition(&x, &y, 0))
        fprintf(file, s_start, x + tile->m_48, y + tile->m_4c);
    if (tile->startPosition(&x, &y, 1))
        fprintf(file, s_start, x + tile->m_48, y + tile->m_4c);
    if (hasVertices) {
        fprintf(file, s_vertices);
        for (i = 0; i < tile->m_nodeAmount; i++) {
            fprintf(file, s_vertex, tile->m_nodes[i].m_x + tile->m_48 - 1, tile->m_nodes[i].m_y + tile->m_4c - 1,
                    tile->m_nodes[i].m_x + tile->m_48 + 1, tile->m_nodes[i].m_y + tile->m_4c + 1, i);
            fprintf(file, s_vertex, tile->m_nodes[i].m_x + tile->m_48 - 1, tile->m_nodes[i].m_y + tile->m_4c + 1,
                    tile->m_nodes[i].m_x + tile->m_48 + 1, tile->m_nodes[i].m_y + tile->m_4c - 1, i);
        }
    }
}
