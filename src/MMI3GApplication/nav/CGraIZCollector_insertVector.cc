/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN12CGraIZVectorC1Ev=0x08f303e2 memset=0x0804b7cc memcpy=0x08049910 */
#include "rgTrace.h"
#include "CGraIZCollector.h"

extern STraceChannel graError __asm__("d_09d66a08");
extern const char s_noRoom[] __asm__("s_09923e68");
extern const char s_noPoint[] __asm__("s_09923ebc");
extern const char s_noFreeLink[] __asm__("s_09923f0c");
extern const char s_noBorderPoint[] __asm__("s_09923f4c");
extern const char s_incomplete[] __asm__("s_09923fa8");
extern const char s_noTree[] __asm__("s_09923fe8");
extern const char s_noShape[] __asm__("s_0992402c");

extern "C" {
void *memset(void *s, int c, unsigned int n);
void *memcpy(void *to, const void *from, unsigned int n);
}

int xacGetVectInfo(int way, int direction, SGraIZVectNode *node) __asm__("FUN_082731a4");

struct SGraIZPackedInt {
    int m_value;
} __attribute__((packed));

static inline const SGraIZPackedInt *packed(const int *value)
{
    return (const SGraIZPackedInt *)value;
}

static inline int countOf(const SGraIZVectTree &tree)
{
    return tree.m_count;
}

int CGraIZCollector::insertVector(CGraIZVector *const vector, unsigned short index, int isEnd, int isReplaced)
{
    SGraIZVectTree tree;
    int direction = isEnd ? vector->direction() : vector->direction() != 1;
    int error = getVectTree(vector->m_id, direction, &tree, vector->hasFlag(2));
    if (!error && m_isComplete && tree.m_count <= m_vectors->room()) {
        if (m_area->contains((const SGraIZPosition *)&tree.m_node.m_link.m_end)) {
            CGraIZPoint *found;
            if (vector->hasFlag(2))
                found = m_points->find(&tree.m_node.m_link.m_end);
            else
                found = m_points->find(&tree.m_node.m_link.m_end, index);
            CGraIZPoint *point = found;
            if (!point) {
                unsigned char count = tree.m_count;
                if (vector->hasFlag(2)) {
                    count = 0;
                    for (short i = 0; i < countOf(tree); i++) {
                        CGraIZVector *known = m_vectors->find(tree.m_links[i].m_id);
                        if (known && m_vectors->findNext(known))
                            count += 2;
                        else
                            count++;
                    }
                } else if (m_isIgnoring) {
                    count = 0;
                    for (short i = 0; i < countOf(tree); i++) {
                        CGraIZVector *known = m_vectors->find(tree.m_links[i].m_id);
                        if (!known || !known->hasFlag(0x40))
                            count++;
                    }
                }
                point = m_points->allocate(count);
                if (point) {
                    point->m_x = tree.m_node.m_link.m_end.m_x;
                    point->m_y = tree.m_node.m_link.m_end.m_y;
                    point->m_layer = tree.m_node.m_link.m_end.m_layer;
                    point->m_count = count;
                    int number = m_points->link(point);
                    vector->setPoint(isEnd, number);
                    CGraIZVector next;
                    unsigned short *vectors = m_points->vectorsOf(point);
                    memset(&next, 0, sizeof(next));
                    next.m_from = next.m_to = CGraIZVector::None;
                    next.m_fromNext = next.m_toNext = CGraIZVector::None;
                    for (int i = 0; i < tree.m_count && m_error == NoError; i++) {
                        const SGraIZVectLink *link = &tree.m_links[i];
                        if (link->m_id == vector->m_id) {
                            *vectors++ = index;
                            continue;
                        }
                        int position;
                        CGraIZVector *known = m_vectors->findIndex(link->m_id, &position);
                        if (!known) {
                            next.m_id = link->m_id;
                            next.setDirection(link->m_isReverse == 1);
                            memcpy(&next.m_way, packed(&link->m_ways[0]), sizeof(next.m_way));
                            memcpy(&next.m_length, packed(&link->m_ways[1]), sizeof(next.m_length));
                            next.m_from = number;
                            int kind;
                            if (!isReplaced || !(kind = flagsOf(link->m_ways[0], 0x18)) || (kind == 0x10 && link->m_isReverse == 0)
                                || (kind == 8 && link->m_isReverse == 1))
                                next.clearFlag(4);
                            else
                                next.setFlag(4);
                            position = m_vectors->add(&next);
                            if (position == -1) {
                                m_error = 1;
                                rgTrace(&graError, s_noRoom, next.m_id, next.direction(), point->m_x, point->m_y, link->m_end.m_x, link->m_end.m_y);
                                break;
                            }
                        } else {
                            if (m_isIgnoring && known->hasFlag(0x40))
                                continue;
                            int isReverse = known->direction();
                            if (link->m_isReverse == isReverse)
                                known->m_from = number;
                            else
                                known->m_to = number;
                        }
                        *vectors++ = position;
                    }
                } else {
                    rgTrace(&graError, s_noPoint, vector->m_id, direction, tree.m_node.m_link.m_end.m_x, tree.m_node.m_link.m_end.m_y);
                    m_error = 1;
                }
            }
        } else {
            int number = -1;
            CGraIZPoint *point = findConnected(&tree.m_node.m_link.m_end, &tree);
            if (point && point->m_count > 1) {
                unsigned short *vectors = m_points->sharedVectorsOf(point);
                short i = point->m_count - 1;
                while (i > 0 && vectors[i] != 0xfffe)
                    i--;
                if (i > 0) {
                    for (i = point->m_count - 1; i > 0; i--)
                        vectors[i] = vectors[i - 1];
                    vectors[0] = index;
                    number = m_points->indexOf(point);
                } else {
                    rgTrace(&graError, s_noFreeLink);
                }
            } else {
                unsigned char inside = 0;
                for (int i = 0; i < tree.m_count; i++)
                    if (m_area->contains((const SGraIZPosition *)&tree.m_links[i].m_end))
                        inside++;
                unsigned char count;
                count = inside + (vector->hasFlag(0x80) ? 1 : 0);
                point = m_points->allocate(count);
                if (point) {
                    point->m_x = tree.m_node.m_link.m_end.m_x;
                    point->m_y = tree.m_node.m_link.m_end.m_y;
                    point->m_layer = tree.m_node.m_link.m_end.m_layer;
                    point->m_count = count;
                    if (count == 1) {
                        point->m_vector = index;
                    } else {
                        unsigned short *vectors = m_points->vectorsOf(point);
                        *vectors++ = index;
                        *vectors = 0xfffe;
                    }
                    number = m_points->link(point);
                }
            }
            if (number >= 0) {
                vector->setPoint(isEnd, number);
            } else {
                m_error = InvalidData;
                rgTrace(&graError, s_noBorderPoint, vector->m_id, direction, tree.m_node.m_link.m_end.m_x, tree.m_node.m_link.m_end.m_y);
            }
        }
    } else {
        int number = -1;
        int isIgnoring = 0;
        if (!error) {
            rgTrace(&graError, s_incomplete, vector->m_id, direction);
            m_isComplete = 0;
        } else {
            rgTrace(&graError, s_noTree, vector->m_id, direction);
        }
        if (!vector->hasFlag(2)) {
            SGraIZVectNode node;
            if (!xacGetVectInfo(vector->m_id, direction, &node)) {
                CGraIZPoint *point = m_points->find(&node.m_link.m_end, index);
                if (!point || point->m_count == 1) {
                    point = m_points->allocate(1);
                    if (point) {
                        point->m_x = node.m_link.m_end.m_x;
                        point->m_y = node.m_link.m_end.m_y;
                        point->m_layer = node.m_link.m_end.m_layer;
                        point->m_count = 1;
                        point->m_vector = index;
                        number = m_points->link(point);
                    }
                } else {
                    number = m_points->indexOf(point);
                }
            }
        }
        if (number >= 0) {
            vector->setPoint(isEnd, number);
            vector->setFlag(0x40);
            isIgnoring = 1;
            m_isIgnoring = isIgnoring;
        } else {
            rgTrace(&graError, s_noShape);
            m_error = MissingShape;
        }
    }
    return m_error == NoError;
}
