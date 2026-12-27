/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memcpy=0x08049910 */
#include "CNavTreeReader.h"

int CNavTreeReader::selectQuadrant(const SNavTreeState &parent, unsigned offset)
{
    SNavTreePosition position;
    if (m_stack.current(position) && position.m_offset) {
        if (position.m_offset == offset)
            m_stack.next();
        else
            return 0;
    } else {
        position.m_offset = offset;
        position.m_child = 0;
        if (!m_stack.push(position))
            return 0;
    }
    SNavTreeState state;
    state.m_area = parent.m_area;
    state.m_valueWidth = parent.m_valueWidth;
    state.m_offsetWidth = parent.m_offsetWidth;
    int width = (unsigned)parent.m_area.m_width / 2;
    int height = (unsigned)parent.m_area.m_height / 2;
    unsigned childOffset = 0;
    for (int i = parent.m_offsetWidth; i > 0; i--) {
        childOffset <<= 8;
        childOffset += m_data[offset++];
    }
    if (position.m_child <= 0) {
        if (childOffset) {
            state.m_area.m_x = parent.m_area.m_x;
            state.m_area.m_y = parent.m_area.m_y;
            state.m_area.m_width = width;
            state.m_area.m_height = height;
            if (overlaps(state) && select(state, childOffset)) {
                position.m_child = 0;
                m_stack.setTop(position);
                m_stack.pop();
                return 1;
            }
        }
    }
    childOffset = 0;
    for (int i = parent.m_offsetWidth; i > 0; i--) {
        childOffset <<= 8;
        childOffset += m_data[offset++];
    }
    if (position.m_child <= 1) {
        if (childOffset) {
            state.m_area.m_x = parent.m_area.m_x + width;
            state.m_area.m_y = parent.m_area.m_y;
            state.m_area.m_width = parent.m_area.m_width - width;
            state.m_area.m_height = height;
            if (overlaps(state) && select(state, childOffset)) {
                position.m_child = 1;
                m_stack.setTop(position);
                m_stack.pop();
                return 1;
            }
        }
    }
    childOffset = 0;
    for (int i = parent.m_offsetWidth; i > 0; i--) {
        childOffset <<= 8;
        childOffset += m_data[offset++];
    }
    if (position.m_child <= 2) {
        if (childOffset) {
            state.m_area.m_x = parent.m_area.m_x;
            state.m_area.m_y = parent.m_area.m_y + height;
            state.m_area.m_width = width;
            state.m_area.m_height = parent.m_area.m_height - height;
            if (overlaps(state) && select(state, childOffset)) {
                position.m_child = 2;
                m_stack.setTop(position);
                m_stack.pop();
                return 1;
            }
        }
    }
    childOffset = 0;
    for (int i = parent.m_offsetWidth; i > 0; i--) {
        childOffset <<= 8;
        childOffset += m_data[offset++];
    }
    if (position.m_child <= 3) {
        if (childOffset) {
            state.m_area.m_x = parent.m_area.m_x + width;
            state.m_area.m_y = parent.m_area.m_y + height;
            state.m_area.m_width = parent.m_area.m_width - width;
            state.m_area.m_height = parent.m_area.m_height - height;
            if (overlaps(state) && select(state, childOffset)) {
                position.m_child = 3;
                m_stack.setTop(position);
                m_stack.pop();
                return 1;
            }
        }
    }
    m_stack.clear();
    return 0;
}
