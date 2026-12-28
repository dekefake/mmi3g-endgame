#ifndef NETFRONT_DOM_BOX_H
#define NETFRONT_DOM_BOX_H

#include "dom_host.h"

typedef struct BoxClass {
    int type;
    int flags;
} BoxClass;

typedef struct Box {
    BoxClass *box_class;
    int value_4;
    int value_8;
    int value_12;
    int value_16;
    int value_20;
    int value_24;
    int value_28;
    int value_32;
    int style[36];
} Box;

typedef struct BoxTree {
    NfPool pool;
    int unknown_20[3];
    unsigned flags;
    int unknown_36[7];
    char *view;
} BoxTree;

typedef struct BoxLine {
    BoxClass *box_class;
    int box;
    char kind;
} BoxLine;

typedef struct BoxColumns {
    BoxClass *box_class;
    int line;
} BoxColumns;

typedef struct BoxPoint {
    int unknown_0;
    int parent;
    int before;
} BoxPoint;

enum BoxType {
    BOX_BLOCK = 13,
    BOX_TABLE = 14,
    BOX_ROW_GROUP = 16,
    BOX_ROW = 17,
    BOX_CAPTION = 20,
    BOX_INLINE = 21
};

#define BOX_ANONYMOUS 0x40000000
#define NF_BOX(tree, id) NF_NODE(Box, &(tree)->pool, id)

static inline int box_parent(BoxTree *tree, int box)
{
    return *(int *)nf_page_at(&tree->pool, box + 8);
}

int box_type(BoxTree *tree, int box) NF_FN(08acf74c);
unsigned box_flags(BoxTree *tree, int box) NF_FN(08acf774);
BoxClass *box_class(int type, int flags) NF_FN(08acf710);
int box_new_label(BoxTree *tree, int type, int flags, int value) NF_FN(08acfb30);
int box_new_fieldset(BoxTree *tree) NF_FN(08acfbb0);
int box_new_legend(BoxTree *tree) NF_FN(08acfbfc);
int box_new_text(BoxTree *tree, int kind, int flags) NF_FN(08acfc64);
int box_new_row_group(BoxTree *tree) NF_FN(08ad003c);
int box_new_column_group(BoxTree *tree) NF_FN(08ad0094);
int box_new_input(BoxTree *tree, int a, int b, int c) NF_FN(08ad00ec);
int box_new_select(BoxTree *tree, int a, int b, int c) NF_FN(08ad0150);
int box_new_textarea(BoxTree *tree, int a, int b, int c) NF_FN(08ad01b4);
int box_new_control(BoxTree *tree, int a, int b) NF_FN(08ad0218);
int box_new_link(BoxTree *tree, int href, int target) NF_FN(08ad05a0);
int box_new_area(BoxTree *tree, int href, int target, int shape) NF_FN(08ad06bc);
int box_new_marker(BoxTree *tree, int item) NF_FN(08ad0920);
int box_text_equals(void *text, int other, void *cache) NF_FN(08b91290);
void box_move_after(BoxTree *tree, int from, int after, int to) NF_FN(08ad2200);
void box_split_begin(BoxTree *tree, int box, int flags, int child) NF_FN(08aece54);

void box_invalidate(BoxTree *tree, int box) NF_FN(08ab0d8c);
int box_add_fieldset(BoxTree *tree, int parent, int value) NF_FN(08ab1a1c);
int box_add_inner(BoxTree *tree, int parent) NF_FN(08ab1ae0);
int box_add_text(BoxTree *tree, int parent, int before, int kind) NF_FN(08ab1c10);
int box_add_anonymous_text(BoxTree *tree, int parent, int before, int kind) NF_FN(08ab1cc0);
int box_add_table_body(BoxTree *tree, int parent, int before, int flags) NF_FN(08ab1d74);
int box_add_row_group(BoxTree *tree, int parent, int before, int flags) NF_FN(08ab1e5c);
int box_add_row(BoxTree *tree, int parent, int before, int flags) NF_FN(08ab1ec4);
int box_add_cell(BoxTree *tree, int parent, int before, int flags) NF_FN(08ab1f2c);
int box_add_caption(BoxTree *tree, int parent, int before, int a, int flags) NF_FN(08ab1fa0);
int box_clone(BoxTree *tree, int parent, int before) NF_FN(08ab2074);
int box_add_columns(BoxTree *tree, int parent, int before) NF_FN(08ab20f0);
int box_new_cell_content(BoxTree *tree, int parent, int before, int *content) NF_FN(08ab216c);
int box_new_table(BoxTree *tree, int parent, int before, int *body) NF_FN(08ab2244);
int box_add_column_group(BoxTree *tree, int parent, int before) NF_FN(08ab2350);
int box_add_input(BoxTree *tree, int parent, int before, int a, int b, int c) NF_FN(08ab23cc);
int box_add_select(BoxTree *tree, int parent, int before, int a, int b, int c) NF_FN(08ab2480);
int box_add_textarea(BoxTree *tree, int parent, int before, int a, int b, int c) NF_FN(08ab2534);
void box_shift_items(BoxTree *tree, int parent, int a, int b, int offset, int *least) NF_FN(08ab25e8);
int box_add_marker(BoxTree *tree, int parent, int before, int item) NF_FN(08ab27ac);
int box_add_link(BoxTree *tree, int parent, int before, int href, int target, int *link) NF_FN(08ab2968);
int box_add_area(BoxTree *tree, int parent, int before, int href, int target, int shape, int *area) NF_FN(08ab2a68);
void box_move_table_children(BoxTree *tree, int from, int end, int to, int before) NF_FN(08ab2d34);
void box_move_group_children(BoxTree *tree, int from, int end, int to, int before) NF_FN(08ab2dc0);
void box_move_row_children(BoxTree *tree, int from, int end, int to, int before) NF_FN(08ab2e4c);
void box_move_cell_children(BoxTree *tree, int from, int end, int to, int before) NF_FN(08ab2ed8);
void box_move_caption_children(BoxTree *tree, int from, int end, int to, int before) NF_FN(08ab2f64);
int box_split_table(BoxTree *tree, int body, int split, int end, int *parent, int *before, int *after) NF_FN(08ab2ff0);
int box_split_group(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after) NF_FN(08ab30b4);
int box_split_row(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after) NF_FN(08ab3158);
int box_split_cell(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after) NF_FN(08ab31fc);
int box_split_caption(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after) NF_FN(08ab32d4);
int box_split_inline(BoxTree *tree, int box, int previous, int child, int *parent, int *before, int *after) NF_FN(08ab3380);
int box_need_table(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next) NF_FN(08ab34a0);
int box_need_group(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next) NF_FN(08ab3544);
int box_need_row(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next) NF_FN(08ab35e4);
int box_need_cell(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next) NF_FN(08ab3684);
int box_real_type(BoxTree *tree, int box) NF_FN(08acf79c);
int box_outer_of_type(BoxTree *tree, int box, int type) NF_FN(08ab0e94);
int box_nearest_of_type(BoxTree *tree, int box, int type) NF_FN(08ab0ef8);
int box_of_marker(BoxTree *tree, int marker) NF_FN(08ab0f58);
int box_link_of(BoxTree *tree, int box) NF_FN(08ab1018);
int box_context_of(BoxTree *tree, int box, int *container) NF_FN(08ab1158);
int box_active_link_of(BoxTree *tree, int box) NF_FN(08ab12c0);
int box_style_of(BoxTree *tree, int box) NF_FN(08ab1330);
int box_containing_block(BoxTree *tree, int box) NF_FN(08ab13ac);
int box_line_target(BoxTree *tree, int box, int *columns) NF_FN(08ab1408);
int box_point_in_table(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before) NF_FN(08ab379c);
int box_point_in_group(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before) NF_FN(08ab3a18);
int box_point_in_row(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before) NF_FN(08ab3c68);
int box_point_in_caption(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before) NF_FN(08ab3e8c);
int box_point_in_block(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before) NF_FN(08ab4164);
int box_point_in_inline(BoxTree *tree, int line, BoxPoint *point, int *parent, int *columns, int *previous, int *before) NF_FN(08ab43e8);
void box_attach_block(BoxTree *tree, int line, int kind, int block, int columns) NF_FN(08ab46cc);
void box_attach(BoxTree *tree, int line, int kind, int box) NF_FN(08ab4744);
int box_has_ancestor(BoxTree *tree, int top, int box, int type) NF_FN(08ab3730);

void nf_iterate_leave(DomIterator *iterator) NF_FN(08a6d038);

#endif
