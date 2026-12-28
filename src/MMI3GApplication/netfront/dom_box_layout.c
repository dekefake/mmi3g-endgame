/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "dom_box.h"

typedef struct BoxBand {
    BoxClass *box_class;
    int kind;
    int left;
    int right;
    int y;
    int height;
} BoxBand;

int block_has_last_marker(BoxTree *tree, int block)
{
    int last;
    if (tree->hooks->flags & 32)
        return 0;
    last = nf_first_child(&tree->pool, block);
    if (!last)
        return 0;
    if (last != nf_last_child(&tree->pool, block))
        return 0;
    if (box_type(tree, last) != 38)
        return 0;
    return !(((short *)NF_BOX(tree, last))[13] & 1);
}

int inline_is_empty(BoxTree *tree, int box)
{
    int block = NF_BOX(tree, box)->value_24;
    if (!block)
        return 1;
    return nf_first_child(&tree->pool, block) == 0;
}

void block_set_size(BoxTree *tree, int block)
{
    BoxBlock *row = NF_LOCK_NODE(BoxBlock, &tree->pool, block);
    BlockMetrics *metrics = block_metrics(tree, block);
    row->x = row->offset_x;
    row->width = metrics->border.left + metrics->padding.left + metrics->padding.right + metrics->border.right;
    if (row->fixed_width >= 0)
        row->width += row->fixed_width;
    row->y = row->fixed_y;
    row->height = metrics->border.top + metrics->padding.top + metrics->padding.bottom + metrics->border.bottom;
    if (metrics->height >= 0)
        row->height += metrics->height;
    block_metrics_release(tree, block);
    nf_pool_unlock(&tree->pool, block);
}

void image_set_size(BoxTree *tree, int box)
{
    BoxBlock *row = NF_NODE(BoxBlock, &tree->pool, box);
    int element = row->display;
    RunMetrics *metrics = run_metrics(tree, element);
    row->width = metrics->margin.left + metrics->border.left + metrics->padding.left;
    row->height = metrics->margin.top + metrics->border.top + metrics->padding.top;
    if (metrics->width == -1)
        row->run = 0;
    else
        row->run = metrics->width;
    if (metrics->height == -1)
        row->fixed_width = 0;
    else
        row->fixed_width = metrics->height;
    row->x = row->width + row->run + metrics->padding.right + metrics->border.right + metrics->margin.right;
    row->y = row->height + row->fixed_width + metrics->padding.bottom + metrics->border.bottom + metrics->margin.bottom;
    run_metrics_release(tree, element);
}

void caption_set_size(BoxTree *tree, int block)
{
    int flow = box_parent(tree, block);
    int caption = box_parent(tree, flow);
    BoxBlock *row;
    nf_pool_lock(&tree->pool, flow, 0);
    nf_pool_lock(&tree->pool, caption, 0);
    row = NF_LOCK_NODE(BoxBlock, &tree->pool, block);
    block_metrics(tree, block);
    row->x = 0;
    row->y = 0;
    row->width = row->fixed_width;
    block_metrics_release(tree, block);
    nf_pool_unlock(&tree->pool, block);
    nf_pool_unlock(&tree->pool, caption);
    nf_pool_unlock(&tree->pool, flow);
}

void cell_set_size(BoxTree *tree, int block)
{
    Box *cell = NF_BOX(tree, box_parent(tree, box_parent(tree, block)));
    BoxBlock *row = NF_NODE(BoxBlock, &tree->pool, block);
    row->x = 0;
    row->y = 0;
    if (((unsigned)row->box_class->flags >> 30) & 1)
        row->fixed_width = cell->style[1];
    row->width = row->fixed_width;
    if (cell->value_24 & 0x40)
        row->flags |= 0x20000;
}

void block_mark_done(BoxTree *tree, int block)
{
    BoxBlock *row = NF_NODE(BoxBlock, &tree->pool, block);
    TextMetrics *metrics = text_metrics(tree, block);
    formatter_load_font(tree->formatter, metrics->font, metrics);
    row->flags |= 0x1800;
    text_metrics_release(tree, block);
}

int band_split(BoxTree *tree, int band, int y)
{
    int added = box_new_band(tree);
    BoxBand *row;
    BoxBand *rest;
    if (!added)
        return 0;
    row = NF_NODE(BoxBand, &tree->pool, band);
    rest = NF_NODE(BoxBand, &tree->pool, added);
    rest->kind = row->kind;
    rest->left = row->left;
    rest->right = row->right;
    if (row->y < 0 && row->y + 0x7fffffff < y) {
        rest->height = 0x7fffffff;
        rest->y = y - 0x7fffffff;
    } else {
        rest->y = row->y;
        rest->height = y - row->y;
    }
    row->y = y;
    if (row->height >= 0)
        row->height -= rest->height;
    nf_node_prepend(&tree->pool, box_parent(tree, band), band, added);
    return added;
}

int element_is_inside(BoxTree *tree, int outer, int element)
{
    for (; element; element = box_parent(tree, element)) {
        if (element == outer)
            return 1;
    }
    return 0;
}

int element_is_document(BoxTree *tree, int element)
{
    if (element_kind(tree, element))
        return 1;
    if (element_is_inside(tree, tree->root_element, element))
        return 1;
    return 0;
}

void element_offset(BoxTree *tree, int element, int *x, int *y)
{
    int total_x = 0;
    int total_y = 0;
    for (; element; element = box_parent(tree, element)) {
        Box *row = NF_BOX(tree, element);
        if ((row->box_class->flags & 1) && row->value_8) {
            RunMetrics *metrics = run_metrics(tree, element);
            total_x += metrics->offset_x;
            total_y += metrics->offset_y;
            run_metrics_release(tree, element);
        }
    }
    *x = total_x;
    *y = total_y;
}

void inline_set_size(BoxTree *tree, int box)
{
    BoxBlock *row = NF_NODE(BoxBlock, &tree->pool, box);
    int element = row->display;
    RunMetrics *metrics;
    NF_NODE(BoxLine, &tree->pool, element);
    metrics = run_metrics(tree, element);
    row->x = metrics->margin.left + metrics->border.left + metrics->padding.left;
    row->y = metrics->border.top + metrics->padding.top + metrics->padding.bottom + metrics->border.bottom;
    if (metrics->border.left > 0 || metrics->padding.left > 0 || row->y > 0 || ((tree->flags >> 15) & 1))
        row->y += metrics->ascent + metrics->descent;
    run_metrics_release(tree, element);
}
