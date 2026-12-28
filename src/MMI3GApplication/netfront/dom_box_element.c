/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "dom_box.h"

int element_is_void(BoxTree *tree, int element)
{
    switch (element_kind(tree, element)) {
    case 19:
    case 20:
    case 33:
    case 34:
    case 35:
    case 36:
        return 1;
    }
    return 0;
}

int element_counted(BoxTree *tree, int element)
{
    StyleCursor cursor;
    BoxLine *row = NF_NODE(BoxLine, &tree->pool, element);
    style_open(&cursor, &row->style, &tree->view->styles);
    if ((style_counter_flags(&cursor) & 8) && !box_view_count(tree->view, element))
        return 0;
    return 1;
}

void element_layer_index(BoxTree *tree, int element, int *index, int *automatic)
{
    StyleCursor cursor;
    int kind;
    BoxLine *row = NF_NODE(BoxLine, &tree->pool, element);
    style_open(&cursor, &row->style, &tree->view->styles);
    style_z_index(&cursor, &kind, index);
    *automatic = kind == 14;
}

int element_block_layer(BoxTree *tree, int element, int block, BoxPoint *point)
{
    int index;
    int automatic;
    int link;
    element_layer_index(tree, element, &index, &automatic);
    link = box_active_link_of(tree, block);
    if (!box_add_block_layer(tree, link, index, automatic, element, block, point->element == 0))
        return 0;
    NF_NODE(BoxBlock, &tree->pool, block)->flags |= 0x1000200;
    return 1;
}

int element_run_layer(BoxTree *tree, int element, int inner, int run, BoxPoint *point)
{
    int index;
    int automatic;
    int layer;
    int link;
    int outer;
    element_layer_index(tree, element, &index, &automatic);
    link = box_active_link_of(tree, run);
    outer = inner + 8;
    layer = box_add_run_layer(tree, link, index, automatic, element, *(int *)NF_PAGE_AT(&tree->pool, outer), run, point->element == 0);
    if (!layer)
        return 0;
    NF_BOX(tree, run)->value_32 = layer;
    return 1;
}

int element_block(BoxTree *tree, int line, BoxPoint *point, int element, int display, int kind)
{
    int before;
    int parent;
    int block;
    int run;
    if (box_point_in_block(tree, line, point, &parent, &before))
        return 0;
    block = box_add_block(tree, parent, before, 16);
    if (!block)
        return 0;
    if ((display & 12) == 4 && !element_block_layer(tree, element, block, point))
        return 0;
    run = box_add_run(tree, 0, 0);
    if (!run)
        return 0;
    box_attach_block(tree, element, kind, block, run);
    if (!element_set_run(tree, element, run))
        return 0;
    if (!element_counted(tree, element))
        return 0;
    return block;
}

int element_add_block(BoxTree *tree, int line, BoxPoint *point, int element, int display)
{
    if (element_is_void(tree, line))
        return 1;
    if (!element_block(tree, line, point, element, display, 2))
        return 0;
    if (!element_open_block(tree, element))
        return 0;
    return 1;
}

int element_add_inline(BoxTree *tree, int line, BoxPoint *point, int element, int display)
{
    int run_parent;
    int run_before;
    int before;
    int parent;
    int relative;
    int run;
    int text;
    if (element_is_void(tree, line))
        return 1;
    if (!box_point_in_inline(tree, line, point, &parent, &run_parent, &run_before, &before))
        return 0;
    relative = (display & 12) == 4;
    if (relative)
        run = box_add_positioned_run(tree, run_parent, run_before);
    else
        run = box_add_run(tree, run_parent, run_before);
    if (!run)
        return 0;
    box_attach(tree, element, 6, run);
    if (!element_counted(tree, element))
        return 0;
    text = box_add_text(tree, parent, before, run);
    if (!text)
        return 0;
    NF_NODE(BoxRun, &tree->pool, run)->inner = text;
    if (relative && !element_run_layer(tree, element, parent, run, point))
        return 0;
    if (!element_open_inline(tree, element))
        return 0;
    return 1;
}

int element_add_float(BoxTree *tree, int line, BoxPoint *point, int element, int display)
{
    int block;
    if (element_is_void(tree, line))
        return 1;
    block = element_float(tree, line, point, element, display, 3);
    if (!block)
        return 0;
    if (!element_open_float(tree, element))
        return 0;
    block_set_size(tree, block);
    return 1;
}

int element_add_absolute(BoxTree *tree, int line, BoxPoint *point, int element, int display)
{
    int block;
    if (element_is_void(tree, line))
        return 1;
    block = element_absolute(tree, line, point, element, display, 4);
    if (!block)
        return 0;
    if (!element_open_absolute(tree, element))
        return 0;
    block_set_size(tree, block);
    return 1;
}

int element_add_inline_block(BoxTree *tree, int line, BoxPoint *point, int element, int display)
{
    int block;
    if (element_is_void(tree, line))
        return 1;
    block = element_inline_block(tree, line, point, element, display, 5);
    if (!block)
        return 0;
    if (!element_open_float(tree, element))
        return 0;
    block_set_size(tree, block);
    return 1;
}

int element_add_image(BoxTree *tree, int line, BoxPoint *point, int element, int image, int display)
{
    int run_parent;
    int run_before;
    int before;
    int parent;
    int relative;
    int run;
    int box;
    if (element_is_void(tree, line))
        return 1;
    if (!box_point_in_inline(tree, line, point, &parent, &run_parent, &run_before, &before))
        return 0;
    relative = (display & 12) == 4;
    if (relative)
        run = box_add_positioned_run(tree, run_parent, run_before);
    else
        run = box_add_run(tree, run_parent, run_before);
    if (!run)
        return 0;
    box_attach(tree, element, 7, run);
    box = box_add_replaced(tree, parent, before, run, image);
    if (!box)
        return 0;
    NF_NODE(BoxRun, &tree->pool, run)->inner = box;
    NF_NODE(Box, &tree->view->pool, image)->value_16 = element;
    if (relative && !element_run_layer(tree, element, parent, run, point))
        return 0;
    if (!element_open_image(tree, element))
        return 0;
    return 1;
}

int element_add_block_image(BoxTree *tree, int line, BoxPoint *point, int element, int image, int display, int kind)
{
    BoxPoint start;
    int run_parent;
    int parent;
    int block;
    int run;
    int box;
    if (element_is_void(tree, line))
        return 1;
    switch (kind) {
    case 8:
        block = element_float(tree, line, point, element, display, kind);
        break;
    case 9:
        block = element_absolute(tree, line, point, element, display, kind);
        break;
    default:
        block = element_block(tree, line, point, element, display, kind);
        break;
    }
    if (!block)
        return 0;
    if ((display & 0x1f0) == 0x30)
        NF_NODE(BoxBlock, &tree->pool, block)->flags |= 0x400000;
    start.parent = 0;
    start.element = 0;
    start.before = 0;
    if (!box_point_in_inline(tree, element, &start, &parent, &run_parent, 0, 0))
        return 0;
    run = box_add_run(tree, run_parent, 0);
    if (!run)
        return 0;
    box_attach(tree, element, kind, run);
    box = box_add_replaced(tree, parent, 0, run, image);
    if (!box)
        return 0;
    NF_NODE(BoxRun, &tree->pool, run)->inner = box;
    NF_NODE(Box, &tree->view->pool, image)->value_16 = element;
    NF_BOX(tree, parent)->value_4 |= 2;
    if (!element_open_replaced(tree, element))
        return 0;
    if (!element_open_image(tree, element))
        return 0;
    block_set_size(tree, block);
    return 1;
}

int element_table(BoxTree *tree, int line, int element, int parent, int before, int kind, int *size)
{
    int block;
    int run;
    int table;
    BoxTable *row;
    block = box_add_block(tree, parent, before, 96);
    if (!block)
        return 0;
    run = box_add_run(tree, 0, 0);
    if (!run)
        return 0;
    box_attach_block(tree, element, kind, block, run);
    if (!element_set_run(tree, element, run))
        return 0;
    table = box_add_table_body(tree, block, 0, 0);
    if (!table)
        return 0;
    row = NF_NODE(BoxTable, &tree->pool, table);
    if (!size) {
        row->size[0] = 0;
        row->size[1] = 0;
    } else {
        row->size[0] = size[0];
        row->size[1] = size[1];
    }
    return block;
}

int element_add_table(BoxTree *tree, int line, BoxPoint *point, int element, int display, int *size)
{
    int before;
    int parent;
    int block;
    int error;
    if (element_is_void(tree, line))
        return 1;
    error = box_point_in_block(tree, line, point, &parent, &before);
    if (error)
        return error != -6;
    block = element_table(tree, line, element, parent, before, 11, size);
    if (!block)
        return 0;
    if ((display & 12) == 4 && !element_block_layer(tree, element, block, point))
        return 0;
    if (!element_open_table(tree, element))
        return 0;
    if (!element_counted(tree, element))
        return 0;
    return 1;
}

int element_add_inline_table(BoxTree *tree, int line, BoxPoint *point, int element, int display, int *size)
{
    int block;
    if (element_is_void(tree, line))
        return 1;
    block = element_inline_block(tree, line, point, element, display, 12);
    if (!block)
        return 0;
    if (!element_table(tree, line, element, block, 0, 12, size))
        return 0;
    if (!element_open_table_block(tree, element))
        return 0;
    block_set_size(tree, block);
    if (!element_open_table(tree, element))
        return 0;
    return 1;
}

int element_add_float_table(BoxTree *tree, int line, BoxPoint *point, int element, int display, int *size)
{
    int block;
    if (element_is_void(tree, line))
        return 1;
    block = element_float(tree, line, point, element, display, 13);
    if (!block)
        return 0;
    if (!element_table(tree, line, element, block, 0, 13, size))
        return 0;
    if (!element_open_table_block(tree, element))
        return 0;
    block_set_size(tree, block);
    if (!element_open_table(tree, element))
        return 0;
    return 1;
}

int element_add_absolute_table(BoxTree *tree, int line, BoxPoint *point, int element, int display, int *size)
{
    int block;
    if (element_is_void(tree, line))
        return 1;
    block = element_absolute(tree, line, point, element, display, 14);
    if (!block)
        return 0;
    if (!element_table(tree, line, element, block, 0, 14, size))
        return 0;
    if (!element_open_table_block(tree, element))
        return 0;
    block_set_size(tree, block);
    if (!element_open_table(tree, element))
        return 0;
    return 1;
}

int element_add_caption(BoxTree *tree, int line, BoxPoint *point, int element, int *table)
{
    int before;
    int parent;
    int caption;
    int flow;
    int block;
    int run;
    int error;
    int found = 0;
    if (table && *table) {
        switch (element_kind(tree, line)) {
        case 11:
        case 12:
        case 13:
        case 14:
            parent = nf_last_child(&tree->pool, element_box(tree, line));
            break;
        case 16:
        case 17:
            parent = element_box(tree, line);
            parent = box_nearest_of_type(tree, parent, BOX_TABLE);
            break;
        default:
            parent = 0;
            break;
        }
        if (parent) {
            before = point->before;
            if (before && box_parent(tree, before) != parent)
                before = 0;
            found = 1;
        }
    }
    if (!found) {
        error = box_point_in_table(tree, line, point, &parent, &before);
        if (error)
            return error != -6;
    }
    caption = box_add_caption(tree, parent, before);
    if (!caption)
        return 0;
    flow = box_add_flow(tree, caption, 39);
    if (!flow)
        return 0;
    block = box_add_block(tree, flow, 0, 128);
    if (!block)
        return 0;
    run = box_add_run(tree, 0, 0);
    if (!run)
        return 0;
    NF_NODE(BoxBlock, &tree->pool, block)->flags |= 0x100000;
    box_attach_block(tree, element, 15, block, run);
    if (!element_open_caption(tree, element))
        return 0;
    if (!element_set_run(tree, element, run))
        return 0;
    if (!element_counted(tree, element))
        return 0;
    return 1;
}

int element_add_row_group(BoxTree *tree, int line, BoxPoint *point, int element, int display)
{
    int before;
    int parent;
    int group;
    int error;
    BoxLine *row;
    Box *box;
    error = box_point_in_table(tree, line, point, &parent, &before);
    if (error)
        return error != -6;
    group = box_add_row_group(tree, parent, before, 0);
    if (!group)
        return 0;
    row = NF_NODE(BoxLine, &tree->pool, element);
    row->kind = 16;
    row->box = group;
    box = NF_BOX(tree, group);
    switch (display) {
    case 0x90:
        box->value_4 = 0;
        break;
    case 0xa0:
        box->value_4 = 2;
        break;
    default:
        box->value_4 = 1;
        break;
    }
    if (display != 0xb0) {
        Box *table = NF_BOX(tree, parent);
        if (display == 0x90)
            table->value_4 |= 8;
        else
            table->value_4 |= 16;
    }
    if (!element_counted(tree, element))
        return 0;
    return 1;
}

int element_add_row(BoxTree *tree, int line, BoxPoint *point, int element)
{
    int before;
    int parent;
    int box;
    int error;
    BoxLine *row;
    error = box_point_in_group(tree, line, point, &parent, &before);
    if (error)
        return error != -6;
    box = box_add_row(tree, parent, before, 0);
    if (!box)
        return 0;
    row = NF_NODE(BoxLine, &tree->pool, element);
    row->kind = 17;
    row->box = box;
    if (!element_counted(tree, element))
        return 0;
    return 1;
}

int element_add_cell(BoxTree *tree, int line, BoxPoint *point, int element, int display, int *span)
{
    int before;
    int parent;
    int cell;
    int flow;
    int block;
    int run;
    int error;
    BoxBlock *row;
    Box *box;
    error = box_point_in_row(tree, line, point, &parent, &before);
    if (error)
        return error != -6;
    cell = box_add_cell(tree, parent, before, 0);
    if (!cell)
        return 0;
    flow = box_add_flow(tree, cell, 38);
    if (!flow)
        return 0;
    block = box_add_block(tree, flow, 0, 240);
    if (!block)
        return 0;
    run = box_add_run(tree, 0, 0);
    if (!run)
        return 0;
    row = NF_NODE(BoxBlock, &tree->pool, block);
    row->flags |= 0x100000;
    if ((display & 12) == 4)
        row->flags |= 0x200;
    box_attach_block(tree, element, 18, block, run);
    if (!element_open_cell(tree, element))
        return 0;
    if (!element_set_run(tree, element, run))
        return 0;
    box = NF_BOX(tree, cell);
    if (!span) {
        box->value_8 = 1;
        box->value_4 = 1;
    } else {
        box->value_4 = span[0];
        box->value_8 = span[1];
        if (span[2])
            box->value_24 |= 1;
    }
    if (!element_counted(tree, element))
        return 0;
    return 1;
}

int element_add_column_group(BoxTree *tree, int line, BoxPoint *point, int element, int span)
{
    int before;
    int parent;
    int box;
    int error;
    BoxLine *row;
    error = box_point_in_table(tree, line, point, &parent, &before);
    if (error)
        return error != -6;
    box = box_add_column_group(tree, parent, before, span, 0);
    if (!box)
        return 0;
    row = NF_NODE(BoxLine, &tree->pool, element);
    row->kind = 19;
    row->box = box;
    NF_BOX(tree, box)->value_4 = element;
    if (!element_open_column_group(tree, element))
        return 0;
    return 1;
}

int element_add_column(BoxTree *tree, int line, BoxPoint *point, int element, int span)
{
    int before;
    int parent;
    int box;
    int error;
    BoxLine *row;
    error = box_point_in_column_group(tree, line, point, &parent, &before);
    if (error)
        return error != -6;
    box = box_add_column(tree, parent, before, span);
    if (!box)
        return 0;
    row = NF_NODE(BoxLine, &tree->pool, element);
    row->kind = 20;
    row->box = box;
    NF_BOX(tree, box)->value_4 = element;
    if (!element_open_column(tree, element))
        return 0;
    return 1;
}

int element_add_input(BoxTree *tree, int line, BoxPoint *point, int text, int length, int *element)
{
    int run_parent;
    int before;
    int parent;
    int created;
    int box;
    Box *row;
    Box *inner;
    if (!box_find_element(tree, line, point->element, element))
        return 0;
    created = *element;
    if (!element_box(tree, line) || element_is_void(tree, line)) {
        *element = created;
        return 1;
    }
    if (!box_point_in_inline(tree, line, point, &parent, &run_parent, 0, &before))
        return 0;
    box = box_add_input(tree, parent, before, run_parent, text, length);
    if (!box)
        return 0;
    row = NF_BOX(tree, created);
    inner = NF_BOX(tree, box);
    row->value_4 = box;
    *element = created;
    return 1;
}

int element_add_select(BoxTree *tree, int line, BoxPoint *point, int text, int length, int *element)
{
    int run_parent;
    int before;
    int parent;
    int created;
    int box;
    Box *row;
    Box *inner;
    if (!box_find_element(tree, line, point->element, element))
        return 0;
    created = *element;
    if (!element_box(tree, line) || element_is_void(tree, line)) {
        *element = created;
        return 1;
    }
    if (!box_point_in_inline(tree, line, point, &parent, &run_parent, 0, &before))
        return 0;
    box = box_add_select(tree, parent, before, run_parent, text, length);
    if (!box)
        return 0;
    row = NF_BOX(tree, created);
    inner = NF_BOX(tree, box);
    row->value_4 = box;
    *element = created;
    return 1;
}

int element_add_textarea(BoxTree *tree, int line, BoxPoint *point, int text, int length, int *element)
{
    int run_parent;
    int before;
    int parent;
    int created;
    int box;
    Box *row;
    Box *inner;
    if (!box_find_element(tree, line, point->element, element))
        return 0;
    created = *element;
    if (!element_box(tree, line) || element_is_void(tree, line)) {
        *element = created;
        return 1;
    }
    if (!box_point_in_inline(tree, line, point, &parent, &run_parent, 0, &before))
        return 0;
    box = box_add_textarea(tree, parent, before, run_parent, text, length);
    if (!box)
        return 0;
    row = NF_BOX(tree, created);
    inner = NF_BOX(tree, box);
    row->value_4 = box;
    *element = created;
    return 1;
}

int element_start_marquee(BoxTree *tree, int element, int node, int marquee)
{
    BoxView *view = tree->view;
    int effect = view_new_marquee(view);
    int source;
    int timer;
    if (!effect)
        return 0;
    NF_BOX(tree, marquee)->value_4 = effect;
    source = node_of_element(tree, element, node);
    if (!source)
        return 0;
    if (!view_find_attribute(view, source, 0, 10)) {
        timer = view_new_timer(view, effect);
        if (!timer)
            return 0;
        view_add_attribute(view, source, timer);
    }
    return 1;
}

int element_marquee(BoxTree *tree, int element, int parent, int kind, int behaviour)
{
    int marquee;
    int flow;
    int block;
    int run;
    marquee = box_add_marquee(tree, parent, 0, behaviour);
    if (!marquee)
        return 0;
    flow = box_add_flow(tree, marquee, 37);
    if (!flow)
        return 0;
    block = box_add_block(tree, flow, 0, 0x110);
    if (!block)
        return 0;
    run = box_add_run(tree, 0, 0);
    if (!run)
        return 0;
    NF_NODE(BoxBlock, &tree->pool, block)->flags |= 0x100000;
    box_attach_block(tree, element, kind, block, run);
    if (!element_open_flow(tree, element))
        return 0;
    if (!element_set_run(tree, element, run))
        return 0;
    block_set_size(tree, block);
    return marquee;
}

int element_add_marquee(BoxTree *tree, int line, BoxPoint *point, int element, int node, int display, int behaviour)
{
    int before;
    int parent;
    int block;
    int run;
    int marquee;
    int error;
    if (element_is_void(tree, line))
        return 1;
    error = box_point_in_block(tree, line, point, &parent, &before);
    if (error)
        return error != -6;
    block = box_add_block(tree, parent, before, 0x100);
    if (!block)
        return 0;
    if ((display & 12) == 4 && !element_block_layer(tree, element, block, point))
        return 0;
    run = box_add_run(tree, 0, 0);
    if (!run)
        return 0;
    box_attach_block(tree, element, 37, block, run);
    marquee = element_marquee(tree, element, block, 37, behaviour);
    if (!marquee)
        return 0;
    if (!element_start_marquee(tree, element, node, marquee))
        return 0;
    if (!element_counted(tree, element))
        return 0;
    return 1;
}

int element_add_absolute_marquee(BoxTree *tree, int line, BoxPoint *point, int element, int node, int display, int behaviour)
{
    int block;
    int marquee;
    if (element_is_void(tree, line))
        return 1;
    block = element_absolute(tree, line, point, element, display, 38);
    if (!block)
        return 0;
    marquee = element_marquee(tree, element, block, 38, behaviour);
    if (!marquee)
        return 0;
    if (!element_start_marquee(tree, element, node, marquee))
        return 0;
    if (!element_counted(tree, element))
        return 0;
    return 1;
}

static inline int element_ruby(BoxTree *tree, int element, int parent, int *result)
{
    int ruby;
    int flow;
    int block;
    int run;
    ruby = box_add_ruby(tree, parent, 0);
    if (!ruby)
        return 0;
    flow = box_add_flow(tree, ruby, 40);
    if (!flow)
        return 0;
    block = box_add_block(tree, flow, 0, 0x130);
    if (!block)
        return 0;
    run = box_add_run(tree, 0, 0);
    if (!run)
        return 0;
    NF_NODE(BoxBlock, &tree->pool, block)->flags |= 0x100000;
    box_attach_block(tree, element, 39, block, run);
    if (!element_open_flow(tree, element))
        return 0;
    if (!element_set_run(tree, element, run))
        return 0;
    *result = block;
    return 1;
}

int element_add_ruby(BoxTree *tree, int line, BoxPoint *point, int element, int display)
{
    int before;
    int parent;
    int block;
    int run;
    int inner;
    int error;
    if (element_is_void(tree, line))
        return 1;
    error = box_point_in_block(tree, line, point, &parent, &before);
    if (error)
        return error != -6;
    block = box_add_block(tree, parent, before, 0x120);
    if (!block)
        return 0;
    if ((display & 12) == 4 && !element_block_layer(tree, element, block, point))
        return 0;
    run = box_add_run(tree, 0, 0);
    if (!run)
        return 0;
    box_attach_block(tree, element, 39, block, run);
    if (!element_ruby(tree, element, block, &inner))
        return 0;
    block_set_size(tree, inner);
    if (!element_counted(tree, element))
        return 0;
    return 1;
}
