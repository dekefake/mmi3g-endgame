/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "dom_box.h"

int box_outer_of_type(BoxTree *tree, int box, int type)
{
    while (box) {
        box = box_parent(tree, box);
        if (!box)
            break;
        if (box_type(tree, box) == type)
            break;
    }
    return box;
}

int box_nearest_of_type(BoxTree *tree, int box, int type)
{
    while (box) {
        if (box_type(tree, box) == type)
            break;
        box = box_parent(tree, box);
    }
    return box;
}

int box_of_marker(BoxTree *tree, int marker)
{
    DomIterator iterator;
    int box = 0;
    int event;
    int done = 0;
    nf_iterate_from(&iterator, *(int *)((char *)tree + 52), 1);
    while (!done) {
        Box *row;
        if (nf_iterate_at(&iterator, *(int *)((char *)tree + 52), 0))
            break;
        nf_iterate(&iterator, &tree->pool, &box, &event);
        if (event != 1)
            continue;
        row = NF_BOX(tree, box);
        switch (row->box_class->type) {
        case 5:
            if (row->value_16 == marker)
                done = 1;
            break;
        case 3:
        case 4:
        case 6:
            break;
        default:
            nf_iterate_leave(&iterator);
            break;
        }
    }
    return box;
}

int box_link_of(BoxTree *tree, int box)
{
    int link = 0;
    int current = box;
    int done;
    Box *row;
    if (box_type(tree, box) == 22) {
        done = 0;
        while (!done) {
            current = box_parent(tree, current);
            if (!current)
                break;
            row = NF_BOX(tree, current);
            if (row->box_class->flags & 1) {
                link = row->value_32;
                done = 1;
            }
        }
        if (current)
            return link;
        row = NF_BOX(tree, box);
        current = box_parent(tree, row->value_28);
    }
    done = 0;
    while (!done) {
        current = box_parent(tree, current);
        if (!current)
            return 0;
        row = NF_BOX(tree, current);
        if (row->box_class->type == 10 && row->value_8) {
            link = row->value_8;
            done = 1;
        } else if (row->box_class->type == 13 && (((unsigned)row->value_8 >> 24) & 1)) {
            link = box_of_marker(tree, current);
            done = 1;
        }
    }
    return link;
}

int box_context_of(BoxTree *tree, int box, int *container)
{
    int link = 0;
    int block = 0;
    Box *row;
    do {
        box = box_parent(tree, box);
        if (!box)
            break;
        row = NF_BOX(tree, box);
        switch (row->box_class->type) {
        case 10:
            if (!link && row->value_8)
                link = row->value_8;
            if (!block) {
                int kind = row->value_4 & 15;
                if (kind == 2 || kind == 3)
                    block = nf_first_child(&tree->pool, box);
            }
            break;
        case 13:
            if (!link && (((unsigned)row->value_8 >> 24) & 1))
                link = box_of_marker(tree, box);
            if (!block && (((unsigned)row->value_8 >> 9) & 1))
                block = box;
            break;
        }
        if (link && block)
            break;
    } while (1);
    while (link) {
        row = NF_BOX(tree, link);
        if (!(row->value_4 & 3)) {
            if (!block)
                block = nf_first_child(&tree->pool, row->value_16);
            break;
        }
        link = box_parent(tree, link);
    }
    *container = block;
    return link;
}

int box_active_link_of(BoxTree *tree, int box)
{
    int link = box_link_of(tree, box);
    while (link) {
        if (!(NF_BOX(tree, link)->value_4 & 3))
            break;
        link = box_parent(tree, link);
    }
    return link;
}

int box_style_of(BoxTree *tree, int box)
{
    while (box) {
        Box *row = NF_BOX(tree, box);
        if (!(((unsigned)row->box_class->flags >> 30) & 1) && row->box_class->type == 13)
            return row->value_12;
        box = box_parent(tree, box);
    }
    return 0;
}

int box_containing_block(BoxTree *tree, int box)
{
    while (box) {
        box = box_parent(tree, box);
        if (!box)
            break;
        if (box_real_type(tree, box) == 13)
            break;
    }
    return box;
}
