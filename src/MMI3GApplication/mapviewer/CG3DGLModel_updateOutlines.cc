/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c __movstrSI12_i4=0x0804d180 __fpscr_values=0x09a61230 _Znaj=0x0807e760 _ZdaPv=0x0807e79c */
#include "CHBTrace.h"
#include "CG3DGLModel.h"

extern const CHBTraceInfo traceOutlines __asm__("d_09d89010");
extern const char textFirst[] __asm__("s_09a020ec");
extern const char textSecond[] __asm__("s_09a02108");
extern const char textOtherFirst[] __asm__("s_09a02124");
extern const char textOtherSecond[] __asm__("s_09a02144");


static inline const SGModelVector &positionOf(const SGGLModelVertex &v) { return v.m_position; }

void CG3DGLModel::updateOutlines()
{
    CHBTrace trace(&traceOutlines);
    for (int i = 0; i < m_parts.m_count; i++) {
        const CGGLModelVertices &vertices = m_parts[i].m_vertices;
        int *order = new int[vertices.m_count];
        if (order) {
            for (int j = 0; j < vertices.m_count; j++)
                order[j] = j;
            sortVertices(0, vertices.m_count - 1, order, vertices);
            for (int triangle = 0; triangle < vertices.m_count / 3; triangle++) {
                int previous = triangle * 3;
                for (int corner = triangle * 3 + 2; corner >= triangle * 3; corner--) {
                    int isOutline = 1;
                    int low = 0;
                    int high = vertices.m_count - 1;
                    float x = vertices[corner].m_position.x();
                    int middle;
                    while (true) {
                        middle = (low + high) / 2;
                        if (vertices[order[middle]].m_position.x() > x)
                            high = middle - 1;
                        else if (vertices[order[middle]].m_position.x() < x)
                            low = middle + 1;
                        else
                            break;
                    }
                    low = middle;
                    high = middle;
                    while (low > 0 && !(vertices[order[low - 1]].m_position.x() < x - 0.0001f))
                        low--;
                    while (high + 1 < vertices.m_count && !(vertices[order[high + 1]].m_position.x() > x + 0.0001f))
                        high++;
                    for (int j = low; j <= high; j++) {
                        int other = order[j];
                        int otherTriangle = other / 3;
                        if (otherTriangle != triangle && vertices[other].m_position == vertices[corner].m_position) {
                            int base = otherTriangle * 3;
                            int start = other - base;
                            for (int k = start + 2; k > start; k--) {
                                int otherPrevious = k % 3 + base;
                                if (vertices[otherPrevious].m_position == vertices[previous].m_position) {
                                    isOutline = 0;
                                    if (otherTriangle > triangle) {
                                        if (!vertices[other].m_normal.isSame(vertices[corner].m_normal, 0.3f)
                                            && !vertices[otherPrevious].m_normal.isSame(vertices[previous].m_normal, 0.3f)) {
                                            SGModelVector normal = vertices[other].m_normal + vertices[corner].m_normal;
                                            normal.normalize();
                                            if (vertices[corner].m_normal.z() > vertices[other].m_normal.z()) {
                                                removeOutline(i, positionOf(vertices[corner]), positionOf(vertices[previous]));
                                                appendVertex(m_parts[i].m_outline, vertices[corner]);
                                                lastVertex(m_parts[i].m_outline).m_normal = normal;
                                                trace.info(textFirst, vertices[corner].m_normal.x(), vertices[corner].m_normal.y(), vertices[corner].m_normal.z());
                                                appendVertex(m_parts[i].m_outline, vertices[previous]);
                                                lastVertex(m_parts[i].m_outline).m_normal = normal;
                                                trace.info(textSecond, vertices[previous].m_normal.x(), vertices[previous].m_normal.y(), vertices[previous].m_normal.z());
                                            } else {
                                                removeOutline(i, positionOf(vertices[other]), positionOf(vertices[otherPrevious]));
                                                appendVertex(m_parts[i].m_outline, vertices[other]);
                                                lastVertex(m_parts[i].m_outline).m_normal = normal;
                                                trace.info(textOtherFirst, vertices[other].m_normal.x(), vertices[other].m_normal.y(), vertices[other].m_normal.z());
                                                appendVertex(m_parts[i].m_outline, vertices[otherPrevious]);
                                                lastVertex(m_parts[i].m_outline).m_normal = normal;
                                                trace.info(textOtherSecond, vertices[otherPrevious].m_normal.x(), vertices[otherPrevious].m_normal.y(), vertices[otherPrevious].m_normal.z());
                                            }
                                        }
                                        j = high;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if (isOutline) {
                        removeOutline(i, positionOf(vertices[corner]), positionOf(vertices[previous]));
                        appendVertex(m_parts[i].m_outline, vertices[corner]);
                        appendVertex(m_parts[i].m_outline, vertices[previous]);
                    }
                    previous = corner;
                }
            }
            delete[] order;
        }
    }
}
