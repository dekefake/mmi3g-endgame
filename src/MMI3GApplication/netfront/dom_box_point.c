/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "dom_box.h"

static inline int box_point_before(BoxPoint *point, int target)
{
    if (point->parent == target)
        return point->before;
    return 0;
}

int box_point_in_table(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before)
{
    int current;
    int last;
    int next;
    int target = box_line_target(tree, line, 0);
    next = box_point_before(point, target);
    if (next) {
        current = box_parent(tree, next);
        last = nf_node_previous(&tree->pool, next);
        switch (box_type(tree, current)) {
        case BOX_INLINE:
            if (!box_split_inline(tree, current, last, next, &current, &last, &next))
                return -6;
            break;
        case BOX_COLUMN_GROUP:
            if ((box_flags(tree, current) >> 30) & 1) {
                if (!box_split_column_group(tree, current, last, next, &current, &last, &next))
                    return -6;
            }
            break;
        }
        if (box_has_ancestor(tree, target, next, BOX_TABLE)) {
            switch (box_type(tree, current)) {
            case BOX_BLOCK:
                if (!box_split_cell(tree, current, last, next, &current, &last, &next))
                    return -6;
            case BOX_ROW:
                if (!box_split_row(tree, current, last, next, &current, &last, &next))
                    return -6;
            case BOX_ROW_GROUP:
                if (!box_split_group(tree, current, last, next, &current, &last, &next))
                    return -6;
            case BOX_TABLE:
                *parent = current;
                *before = next;
                return 0;
            }
        }
    } else {
        current = target;
        last = nf_last_child(&tree->pool, target);
        next = 0;
    }
    switch (box_type(tree, current)) {
    case BOX_ROW_GROUP:
        if (!box_need_row(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_ROW:
        if (!box_need_cell(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_BLOCK:
        if (!box_need_table(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_TABLE:
        break;
    default:
        return -10;
    }
    *parent = current;
    *before = next;
    return 0;
}

int box_point_in_group(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before)
{
    int current;
    int last;
    int next;
    int target = box_line_target(tree, line, 0);
    next = box_point_before(point, target);
    if (next) {
        current = box_parent(tree, next);
        last = nf_node_previous(&tree->pool, next);
        switch (box_type(tree, current)) {
        case BOX_INLINE:
            if (!box_split_inline(tree, current, last, next, &current, &last, &next))
                return -6;
            break;
        case BOX_COLUMN_GROUP:
            if ((box_flags(tree, current) >> 30) & 1) {
                if (!box_split_column_group(tree, current, last, next, &current, &last, &next))
                    return -6;
            }
            break;
        }
        if (box_has_ancestor(tree, target, next, BOX_ROW_GROUP)) {
            switch (box_type(tree, current)) {
            case BOX_BLOCK:
                if (!box_split_cell(tree, current, last, next, &current, &last, &next))
                    return -6;
            case BOX_ROW:
                if (!box_split_row(tree, current, last, next, &current, &last, &next))
                    return -6;
            case BOX_ROW_GROUP:
                *parent = current;
                *before = next;
                return 0;
            }
        }
    } else {
        current = target;
        last = nf_last_child(&tree->pool, target);
        next = 0;
    }
    switch (box_type(tree, current)) {
    case BOX_ROW:
        if (!box_need_cell(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_BLOCK:
        if (!box_need_table(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_TABLE:
        if (!box_need_group(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_ROW_GROUP:
        break;
    default:
        return -10;
    }
    *parent = current;
    *before = next;
    return 0;
}

int box_point_in_row(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before)
{
    int last;
    int next;
    int current = box_line_target(tree, line, 0);
    next = box_point_before(point, current);
    if (next) {
        current = box_parent(tree, next);
        last = nf_node_previous(&tree->pool, next);
        switch (box_type(tree, current)) {
        case BOX_INLINE:
            if (!box_split_inline(tree, current, last, next, &current, &last, &next))
                return -6;
        case BOX_BLOCK:
            if ((box_flags(tree, current) >> 30) & 1) {
                if (!box_split_cell(tree, current, last, next, &current, &last, &next))
                    return -6;
                *parent = current;
                *before = next;
                return 0;
            }
            break;
        case BOX_COLUMN_GROUP:
            if ((box_flags(tree, current) >> 30) & 1) {
                if (!box_split_column_group(tree, current, last, next, &current, &last, &next))
                    return -6;
            }
            break;
        case BOX_ROW:
            goto found;
        }
    } else {
        last = nf_last_child(&tree->pool, current);
        next = 0;
    }
    switch (box_type(tree, current)) {
    case BOX_BLOCK:
        if (!box_need_table(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_TABLE:
        if (!box_need_group(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_ROW_GROUP:
        if (!box_need_row(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_ROW:
        break;
    default:
        return -10;
    }
found:
    *parent = current;
    *before = next;
    return 0;
}

static inline int box_need_column_group(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next)
{
    if (previous && box_type(tree, previous) == BOX_COLUMN_GROUP && ((box_flags(tree, previous) >> 30) & 1)) {
        *box = previous;
        *last = nf_last_child(&tree->pool, previous);
        *next = 0;
    } else {
        *box = box_add_column_group(tree, parent, before, 0, BOX_ANONYMOUS);
        if (!*box)
            return 0;
        *last = 0;
        *next = 0;
    }
    return 1;
}

int box_point_in_column_group(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before)
{
    int current;
    int last;
    int next;
    int target = box_line_target(tree, line, 0);
    next = box_point_before(point, target);
    if (next) {
        current = box_parent(tree, next);
        last = nf_node_previous(&tree->pool, next);
        switch (box_type(tree, current)) {
        case BOX_INLINE:
            if (!box_split_inline(tree, current, last, next, &current, &last, &next))
                return -6;
            break;
        case BOX_COLUMN_GROUP:
            *parent = current;
            *before = next;
            return 0;
        }
        if (box_has_ancestor(tree, target, next, BOX_TABLE)) {
            switch (box_type(tree, current)) {
            case BOX_BLOCK:
                if (!box_split_cell(tree, current, last, next, &current, &last, &next))
                    return -6;
            case BOX_ROW:
                if (!box_split_row(tree, current, last, next, &current, &last, &next))
                    return -6;
            case BOX_ROW_GROUP:
                if (!box_split_group(tree, current, last, next, &current, &last, &next))
                    return -6;
            }
        }
    } else {
        current = target;
        last = nf_last_child(&tree->pool, target);
        next = 0;
    }
    switch (box_type(tree, current)) {
    case BOX_ROW_GROUP:
        if (!box_need_row(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_ROW:
        if (!box_need_cell(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_BLOCK:
        if (!box_need_table(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_TABLE:
        if (!box_need_column_group(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_COLUMN_GROUP:
        break;
    default:
        return -10;
    }
    *parent = current;
    *before = next;
    return 0;
}

int box_point_in_block(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before)
{
    int current;
    int last;
    int next;
    int target = box_line_target(tree, line, 0);
    next = box_point_before(point, target);
    if (next) {
        current = box_parent(tree, next);
        last = nf_node_previous(&tree->pool, next);
        if (box_type(tree, current) == BOX_COLUMN_GROUP && ((box_flags(tree, current) >> 30) & 1)) {
            if (!box_split_column_group(tree, current, last, next, &current, &last, &next))
                return -6;
        }
        if (box_has_ancestor(tree, target, next, BOX_BLOCK)) {
            switch (box_type(tree, current)) {
            case BOX_INLINE:
                if (!box_split_inline(tree, current, last, next, &current, &last, &next))
                    return -6;
                *parent = current;
                *before = next;
                return 0;
            case BOX_ROW:
                if (!box_split_row(tree, current, last, next, &current, &last, &next))
                    return -6;
            case BOX_ROW_GROUP:
                if (!box_split_group(tree, current, last, next, &current, &last, &next))
                    return -6;
            case BOX_TABLE:
                if (!box_split_table(tree, current, last, next, &current, &last, &next))
                    return -6;
            case BOX_BLOCK:
                *parent = current;
                *before = next;
                return 0;
            default:
                return -10;
            }
        }
    } else {
        current = target;
        last = nf_last_child(&tree->pool, target);
        next = 0;
    }
    switch (box_type(tree, current)) {
    case BOX_TABLE:
        if (!box_need_group(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_ROW_GROUP:
        if (!box_need_row(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_ROW:
        if (!box_need_cell(tree, current, last, next, &current, &last, &next))
            return -6;
    case BOX_BLOCK:
        break;
    default:
        return -10;
    }
    *parent = current;
    *before = next;
    return 0;
}

void box_attach_block(BoxTree *tree, int line, int kind, int block, int run)
{
    BoxLine *row = NF_NODE(BoxLine, &tree->pool, line);
    Box *inner = NF_BOX(tree, block);
    BoxRun *group = NF_NODE(BoxRun, &tree->pool, run);
    row->kind = kind;
    row->box = block;
    inner->value_12 = line;
    inner->value_32 = run;
    group->line = line;
}

void box_attach(BoxTree *tree, int line, int kind, int box)
{
    BoxLine *row = NF_NODE(BoxLine, &tree->pool, line);
    BoxRun *inner = NF_NODE(BoxRun, &tree->pool, box);
    row->kind = kind;
    row->box = box;
    inner->line = line;
}
