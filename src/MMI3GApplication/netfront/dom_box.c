/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "dom_box.h"

static inline void box_insert(BoxTree *tree, int parent, int before, int box)
{
    if ((tree->flags >> 11) & 1)
        box_invalidate(tree, parent);
    nf_node_prepend(&tree->pool, parent, before, box);
}

int box_add_block(BoxTree *tree, int parent, int before, int kind)
{
    int text = box_new_block(tree, kind, 0);
    int previous;
    if (!text)
        return 0;
    box_insert(tree, parent, before, text);
    previous = nf_node_previous(&tree->pool, text);
    if (previous && box_type(tree, previous) == 21)
        NF_BOX(tree, previous)->value_4 |= 2;
    return text;
}

int box_add_anonymous_block(BoxTree *tree, int parent, int before, int kind)
{
    int text = box_new_block(tree, kind, BOX_ANONYMOUS);
    int previous;
    if (!text)
        return 0;
    box_insert(tree, parent, before, text);
    previous = nf_node_previous(&tree->pool, text);
    if (previous && box_type(tree, previous) == 21)
        NF_BOX(tree, previous)->value_4 |= 2;
    return text;
}

int box_add_run(BoxTree *tree, int parent, int before)
{
    int box = box_new_run(tree);
    if (!box)
        return 0;
    if (parent) {
        Box *from;
        nf_node_prepend(&tree->pool, parent, before, box);
        from = NF_BOX(tree, parent);
        NF_BOX(tree, box)->value_32 = from->value_32;
    }
    return box;
}

int box_new_cell(BoxTree *tree, int parent, int before, int *content)
{
    int cell, inner, text, run;
    Box *row;
    cell = box_add_cell(tree, parent, before, BOX_ANONYMOUS);
    if (!cell)
        return 0;
    inner = box_add_inner(tree, cell);
    if (!inner)
        return 0;
    text = box_add_anonymous_block(tree, inner, 0, 240);
    if (!text)
        return 0;
    run = box_add_run(tree, 0, 0);
    if (!run)
        return 0;
    row = NF_BOX(tree, text);
    row->value_8 |= 0x100000;
    row->value_32 = run;
    row = NF_BOX(tree, cell);
    row->value_8 = 1;
    row->value_4 = 1;
    row->style[3] = -1;
    row->style[4] = -1;
    if (content)
        *content = text;
    return cell;
}

int box_add_positioned_run(BoxTree *tree, int parent, int before)
{
    int box = box_new_positioned_run(tree);
    if (!box)
        return 0;
    if (parent) {
        Box *from;
        nf_node_prepend(&tree->pool, parent, before, box);
        from = NF_BOX(tree, parent);
        NF_BOX(tree, box)->value_32 = from->value_32;
    }
    return box;
}

int box_add_input(BoxTree *tree, int parent, int before, int a, int b, int c)
{
    int control = box_new_control(tree, b, c);
    int box;
    if (!control)
        return 0;
    box = box_new_input(tree, a, b, c);
    if (!box) {
        nf_node_destroy(&tree->pool, control);
        return 0;
    }
    box_insert(tree, parent, before, box);
    nf_node_prepend(&tree->pool, box, 0, control);
    return box;
}

int box_add_select(BoxTree *tree, int parent, int before, int a, int b, int c)
{
    int control = box_new_control(tree, b, c);
    int box;
    if (!control)
        return 0;
    box = box_new_select(tree, a, b, c);
    if (!box) {
        nf_node_destroy(&tree->pool, control);
        return 0;
    }
    box_insert(tree, parent, before, box);
    nf_node_prepend(&tree->pool, box, 0, control);
    return box;
}

int box_add_textarea(BoxTree *tree, int parent, int before, int a, int b, int c)
{
    int control = box_new_control(tree, b, c);
    int box;
    if (!control)
        return 0;
    box = box_new_textarea(tree, a, b, c);
    if (!box) {
        nf_node_destroy(&tree->pool, control);
        return 0;
    }
    box_insert(tree, parent, before, box);
    nf_node_prepend(&tree->pool, box, 0, control);
    return box;
}

void box_shift_items(BoxTree *tree, int parent, int a, int b, int offset, int *least)
{
    Box *row = NF_BOX(tree, parent);
    int child;
    row->value_8 = a;
    row->value_12 = b;
    if ((row->box_class->flags & 1) || (row->box_class->flags & 2))
        row->box_class = box_class(23, 0);
    child = nf_first_child(&tree->pool, parent);
    *least = 0x7fffffff;
    for (; child; child = nf_next_sibling(&tree->pool, child)) {
        Box *item = NF_BOX(tree, child);
        if (item->box_class->type == 24) {
            item->value_4 += offset;
            if (*least > item->value_16)
                *least = item->value_16;
        }
    }
}

int box_add_marker(BoxTree *tree, int parent, int before, int item)
{
    int box = box_new_marker(tree, item);
    int list;
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    list = NF_BOX(tree, item)->value_28;
    NF_BOX(tree, list)->value_24 = box;
    return box;
}

int box_add_element(BoxTree *tree, int parent, int before, int href, int target, int *link)
{
    int box = *link;
    if (!box) {
        box = box_new_element(tree, href, target);
        if (!box)
            return 0;
        *link = box;
    } else {
        void *cache = &tree->view->styles;
        Box *row = NF_LOCK_NODE(Box, &tree->pool, box);
        if ((href && !box_name_equals(&row->value_16, href, cache)) ||
            (target && !box_name_equals(&row->value_20, target, cache))) {
            nf_pool_unlock(&tree->pool, box);
            return 0;
        }
        nf_pool_unlock(&tree->pool, box);
    }
    nf_node_prepend(&tree->pool, parent, before, box);
    return 1;
}

int box_add_pseudo_element(BoxTree *tree, int parent, int before, int href, int target, int shape, int *link)
{
    int box = *link;
    if (!box) {
        box = box_new_pseudo_element(tree, href, target, shape);
        if (!box)
            return 0;
        *link = box;
    } else {
        void *cache = &tree->view->styles;
        Box *row = NF_LOCK_NODE(Box, &tree->pool, box);
        if ((href && !box_name_equals(&row->value_16, href, cache)) ||
            (target && !box_name_equals(&row->value_20, target, cache))) {
            nf_pool_unlock(&tree->pool, box);
            return 0;
        }
        nf_pool_unlock(&tree->pool, box);
    }
    nf_node_prepend(&tree->pool, parent, before, box);
    return 1;
}

void box_move_table_children(BoxTree *tree, int from, int end, int to, int before)
{
    int child = nf_first_child(&tree->pool, from);
    while (child && child != end) {
        int next = nf_next_sibling(&tree->pool, child);
        nf_node_prepend(&tree->pool, to, before, child);
        child = next;
    }
}

void box_move_group_children(BoxTree *tree, int from, int end, int to, int before)
{
    int child = nf_first_child(&tree->pool, from);
    while (child && child != end) {
        int next = nf_next_sibling(&tree->pool, child);
        nf_node_prepend(&tree->pool, to, before, child);
        child = next;
    }
}

void box_move_row_children(BoxTree *tree, int from, int end, int to, int before)
{
    int child = nf_first_child(&tree->pool, from);
    while (child && child != end) {
        int next = nf_next_sibling(&tree->pool, child);
        nf_node_prepend(&tree->pool, to, before, child);
        child = next;
    }
}

void box_move_cell_children(BoxTree *tree, int from, int end, int to, int before)
{
    int child = nf_first_child(&tree->pool, from);
    while (child && child != end) {
        int next = nf_next_sibling(&tree->pool, child);
        nf_node_prepend(&tree->pool, to, before, child);
        child = next;
    }
}

void box_move_column_group_children(BoxTree *tree, int from, int end, int to, int before)
{
    int child = nf_first_child(&tree->pool, from);
    while (child && child != end) {
        int next = nf_next_sibling(&tree->pool, child);
        nf_node_prepend(&tree->pool, to, before, child);
        child = next;
    }
}

int box_split_table(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after)
{
    int outer = box_parent(tree, box);
    int upper = box_parent(tree, outer);
    int body;
    int previous;
    if (!split) {
        previous = nf_node_previous(&tree->pool, outer);
    } else {
        previous = box_new_table(tree, upper, outer, &body);
        if (!previous)
            return 0;
        box_move_table_children(tree, box, end, body, 0);
    }
    *parent = upper;
    *before = previous;
    *after = outer;
    return 1;
}

int box_split_group(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after)
{
    int upper = box_parent(tree, box);
    int previous;
    if (!split) {
        previous = nf_node_previous(&tree->pool, box);
    } else {
        previous = box_add_row_group(tree, upper, box, BOX_ANONYMOUS);
        if (!previous)
            return 0;
        box_move_group_children(tree, box, end, previous, 0);
    }
    *parent = upper;
    *before = previous;
    *after = box;
    return 1;
}

int box_split_row(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after)
{
    int upper = box_parent(tree, box);
    int previous;
    if (!split) {
        previous = nf_node_previous(&tree->pool, box);
    } else {
        previous = box_add_row(tree, upper, box, BOX_ANONYMOUS);
        if (!previous)
            return 0;
        box_move_row_children(tree, box, end, previous, 0);
    }
    *parent = upper;
    *before = previous;
    *after = box;
    return 1;
}

int box_split_cell(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after)
{
    int outer = box_parent(tree, box);
    int upper;
    int body;
    int previous;
    outer = box_parent(tree, outer);
    upper = box_parent(tree, outer);
    if (!split) {
        previous = nf_node_previous(&tree->pool, outer);
    } else {
        previous = box_new_cell(tree, upper, outer, &body);
        if (!previous)
            return 0;
        box_move_cell_children(tree, box, end, body, 0);
    }
    *parent = upper;
    *before = previous;
    *after = outer;
    return 1;
}

int box_split_column_group(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after)
{
    int upper = box_parent(tree, box);
    int previous;
    if (!split) {
        previous = nf_node_previous(&tree->pool, box);
    } else {
        previous = box_add_column_group(tree, upper, box, 0, BOX_ANONYMOUS);
        if (!previous)
            return 0;
        box_move_column_group_children(tree, box, end, previous, 0);
    }
    *parent = upper;
    *before = previous;
    *after = box;
    return 1;
}

static inline int box_split_at(BoxTree *tree, int box, int child)
{
    int upper = box_parent(tree, box);
    int copy = box_add_inline(tree, upper, nf_next_sibling(&tree->pool, box));
    if (!copy)
        return 0;
    if ((tree->flags >> 11) & 1)
        box_invalidate(tree, upper);
    box_move_after(tree, box, child, copy);
    return copy;
}

int box_split_inline(BoxTree *tree, int box, int before_child, int child, int *parent, int *before, int *after)
{
    int upper;
    int previous;
    int last;
    box_split_begin(tree, box, 0, child);
    if (nf_node_previous(&tree->pool, child)) {
        last = box_split_at(tree, box, child);
        if (!last)
            return 0;
    } else {
        last = box;
    }
    upper = box_parent(tree, last);
    for (;;) {
        previous = nf_node_previous(&tree->pool, last);
        if (!previous)
            break;
        if (box_type(tree, previous) != 10)
            break;
        last = previous;
    }
    *parent = upper;
    *before = previous;
    *after = last;
    return 1;
}

int box_need_table(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next)
{
    if (previous && box_type(tree, previous) == 13 && ((box_flags(tree, previous) >> 30) & 1)) {
        *box = nf_last_child(&tree->pool, previous);
        *last = nf_last_child(&tree->pool, *box);
        *next = 0;
    } else {
        if (!box_new_table(tree, parent, before, box))
            return 0;
        *last = 0;
        *next = 0;
    }
    return 1;
}

int box_need_group(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next)
{
    if (previous && box_type(tree, previous) == 16 && ((box_flags(tree, previous) >> 30) & 1)) {
        *box = previous;
        *last = nf_last_child(&tree->pool, previous);
        *next = 0;
    } else {
        *box = box_add_row_group(tree, parent, before, BOX_ANONYMOUS);
        if (!*box)
            return 0;
        *last = 0;
        *next = 0;
    }
    return 1;
}

int box_need_row(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next)
{
    if (previous && box_type(tree, previous) == 17 && ((box_flags(tree, previous) >> 30) & 1)) {
        *box = previous;
        *last = nf_last_child(&tree->pool, previous);
        *next = 0;
    } else {
        *box = box_add_row(tree, parent, before, BOX_ANONYMOUS);
        if (!*box)
            return 0;
        *last = 0;
        *next = 0;
    }
    return 1;
}

int box_need_cell(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next)
{
    if (previous && box_type(tree, previous) == 18 && ((box_flags(tree, previous) >> 30) & 1)) {
        *box = nf_last_child(&tree->pool, previous);
        *box = nf_last_child(&tree->pool, *box);
        *last = nf_last_child(&tree->pool, *box);
        *next = 0;
    } else {
        if (!box_new_cell(tree, parent, before, box))
            return 0;
        *last = 0;
        *next = 0;
    }
    return 1;
}

int box_has_ancestor(BoxTree *tree, int top, int box, int type)
{
    for (;;) {
        box = box_parent(tree, box);
        if (!box)
            return 0;
        if (box_type(tree, box) == type)
            return 1;
        if (box == top)
            return 0;
    }
}

int box_new_table_body(BoxTree *tree, int flags) __asm__("FUN_08acfce8");
int box_new_caption(BoxTree *tree) __asm__("FUN_08acfd58");
int box_new_row_group(BoxTree *tree, int flags) __asm__("FUN_08acfda4");
int box_new_row(BoxTree *tree, int flags) __asm__("FUN_08acfe10");
int box_new_cell_box(BoxTree *tree, int flags) __asm__("FUN_08acfe78");
int box_new_column(BoxTree *tree, int span) __asm__("FUN_08acfee4");
int box_new_column_group(BoxTree *tree, int a, int flags) __asm__("FUN_08acff58");
int box_new_inline(BoxTree *tree, int style) __asm__("FUN_08acffe4");
int box_new_inline_style(BoxTree *tree) __asm__("FUN_08ad0b94");
int box_new_line_marker(BoxTree *tree, int style, int width) __asm__("FUN_08ad0838");
int box_new_text(BoxTree *tree, int run) __asm__("FUN_08ad08a0");
int box_new_inline_block(BoxTree *tree) __asm__("FUN_08ad0aac");
int box_new_replaced(BoxTree *tree, int run, int image) __asm__("FUN_08ad0330");
int box_new_float_anchor(BoxTree *tree, int kind) __asm__("FUN_08ad04a8");
int box_new_absolute_anchor(BoxTree *tree) __asm__("FUN_08ad0500");

int box_add_line_marker(BoxTree *tree, int parent, int before, int style, int width) __asm__("FUN_08ab26d8");

int box_add_table_body(BoxTree *tree, int parent, int before, int flags)
{
    int box = box_new_table_body(tree, flags);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    tree->flags |= 0x10000;
    return box;
}

int box_add_caption(BoxTree *tree, int parent, int before)
{
    int box = box_new_caption(tree);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    tree->flags |= 0x10000;
    return box;
}

int box_add_row_group(BoxTree *tree, int parent, int before, int flags)
{
    int box = box_new_row_group(tree, flags);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    return box;
}

int box_add_row(BoxTree *tree, int parent, int before, int flags)
{
    int box = box_new_row(tree, flags);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    return box;
}

int box_add_cell(BoxTree *tree, int parent, int before, int flags)
{
    int box = box_new_cell_box(tree, flags);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    tree->flags |= 0x10000;
    return box;
}

int box_add_column_group(BoxTree *tree, int parent, int before, int a, int flags)
{
    int box = box_new_column_group(tree, a, flags);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    return box;
}

int box_add_column(BoxTree *tree, int parent, int before, int span)
{
    int box = box_new_column(tree, span);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    return box;
}

int box_add_inline(BoxTree *tree, int parent, int before)
{
    int style = box_new_inline_style(tree);
    int box;
    if (!style)
        return 0;
    box = box_new_inline(tree, style);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    return box;
}

int box_add_line_marker(BoxTree *tree, int parent, int before, int style, int width)
{
    int box = box_new_line_marker(tree, style, width);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    return box;
}

int box_add_text(BoxTree *tree, int parent, int before, int run)
{
    int box = box_new_text(tree, run);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    return box;
}

int box_add_inline_block(BoxTree *tree, int parent, int before)
{
    int box = box_new_inline_block(tree);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    return box;
}

int box_add_replaced(BoxTree *tree, int parent, int before, int run, int image)
{
    int box = box_new_replaced(tree, run, image);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    return box;
}

int box_add_float_anchor(BoxTree *tree, int parent, int before, int kind)
{
    int box = box_new_float_anchor(tree, kind);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    return box;
}

int box_add_absolute_anchor(BoxTree *tree, int parent, int before)
{
    int box = box_new_absolute_anchor(tree);
    if (!box)
        return 0;
    box_insert(tree, parent, before, box);
    return box;
}
