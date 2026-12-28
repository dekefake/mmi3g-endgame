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

typedef struct BoxView {
    NfPool pool;
    char unknown_20[1156];
    int styles;
} BoxView;

typedef struct BoxTree BoxTree;

typedef struct BoxHooks {
    int unknown_0[2];
    int flags;
    int unknown_12[12];
    void (*display)(BoxTree *tree, int *display, int *position, int *floating, int color);
    int unknown_64[3];
    int time;
} BoxHooks;

struct BoxTree {
    NfPool pool;
    int unknown_20;
    int document;
    BoxHooks *hooks;
    unsigned flags;
    int unknown_36;
    char *owner;
    int font;
    int font_driver;
    int root;
    int root_element;
    char *formatter;
    BoxView *view;
    int unknown_68[13];
    int floating;
    int unknown_124;
    int unknown_128;
};

typedef struct BoxLine {
    BoxClass *box_class;
    int box;
    char kind;
    int unknown_12[2];
    int style;
} BoxLine;

typedef struct BoxRun {
    BoxClass *box_class;
    int line;
    int unknown_8[5];
    int inner;
} BoxRun;

typedef struct BoxBlock {
    BoxClass *box_class;
    int display;
    int flags;
    int element;
    int x;
    int y;
    int width;
    int height;
    int run;
    int fixed_width;
    int fixed_y;
    int minimum_width;
    int unknown_48;
    int offset_x;
    int unknown_56[2];
    int marker;
} BoxBlock;

typedef struct BoxFloat {
    BoxClass *box_class;
    int kind;
    int layer;
    int unknown_12[3];
    int parent;
    int unknown_28[2];
    int anchor;
    int box;
} BoxFloat;

typedef struct BoxTable {
    BoxClass *box_class;
    int unknown_4[23];
    int size[2];
} BoxTable;

typedef struct BoxPoint {
    int element;
    int parent;
    int before;
} BoxPoint;

enum BoxType {
    BOX_BLOCK = 13,
    BOX_TABLE = 14,
    BOX_ROW_GROUP = 16,
    BOX_ROW = 17,
    BOX_COLUMN_GROUP = 20,
    BOX_INLINE = 21
};

#define BOX_ANONYMOUS 0x40000000
#define NF_PAGE_AT(pool, at) (*(char **)(pool)->pages[((at) >> 12) & 0xfffff] + ((at) & 0xfff))
#define NF_BOX(tree, id) NF_NODE(Box, &(tree)->pool, id)

static inline int box_parent(BoxTree *tree, int box)
{
    return *(int *)nf_page_at(&tree->pool, box + 8);
}

int box_type(BoxTree *tree, int box) __asm__("FUN_08acf74c");
unsigned box_flags(BoxTree *tree, int box) __asm__("FUN_08acf774");
BoxClass *box_class(int type, int flags) __asm__("FUN_08acf710");
int box_new_label(BoxTree *tree, int type, int flags, int value) __asm__("FUN_08acfb30");
int box_new_fieldset(BoxTree *tree) __asm__("FUN_08acfbb0");
int box_new_legend(BoxTree *tree) __asm__("FUN_08acfbfc");
int box_new_block(BoxTree *tree, int kind, int flags) __asm__("FUN_08acfc64");
int box_new_run(BoxTree *tree) __asm__("FUN_08ad003c");
int box_new_positioned_run(BoxTree *tree) __asm__("FUN_08ad0094");
int box_new_input(BoxTree *tree, int a, int b, int c) __asm__("FUN_08ad00ec");
int box_new_select(BoxTree *tree, int a, int b, int c) __asm__("FUN_08ad0150");
int box_new_textarea(BoxTree *tree, int a, int b, int c) __asm__("FUN_08ad01b4");
int box_new_control(BoxTree *tree, int a, int b) __asm__("FUN_08ad0218");
int box_new_element(BoxTree *tree, int href, int target) __asm__("FUN_08ad05a0");
int box_new_pseudo_element(BoxTree *tree, int href, int target, int shape) __asm__("FUN_08ad06bc");
int box_new_marker(BoxTree *tree, int item) __asm__("FUN_08ad0920");
int box_name_equals(void *text, int other, void *cache) __asm__("FUN_08b91290");
void box_move_after(BoxTree *tree, int from, int after, int to) __asm__("FUN_08ad2200");
void box_split_begin(BoxTree *tree, int box, int flags, int child) __asm__("FUN_08aece54");

void box_invalidate(BoxTree *tree, int box) __asm__("FUN_08ab0d8c");
int box_add_flow(BoxTree *tree, int parent, int value) __asm__("FUN_08ab1a1c");
int box_add_inner(BoxTree *tree, int parent) __asm__("FUN_08ab1ae0");
int box_add_block(BoxTree *tree, int parent, int before, int kind) __asm__("FUN_08ab1c10");
int box_add_anonymous_block(BoxTree *tree, int parent, int before, int kind) __asm__("FUN_08ab1cc0");
int box_add_table_body(BoxTree *tree, int parent, int before, int flags) __asm__("FUN_08ab1d74");
int box_add_row_group(BoxTree *tree, int parent, int before, int flags) __asm__("FUN_08ab1e5c");
int box_add_row(BoxTree *tree, int parent, int before, int flags) __asm__("FUN_08ab1ec4");
int box_add_cell(BoxTree *tree, int parent, int before, int flags) __asm__("FUN_08ab1f2c");
int box_add_column_group(BoxTree *tree, int parent, int before, int a, int flags) __asm__("FUN_08ab1fa0");
int box_add_inline(BoxTree *tree, int parent, int before) __asm__("FUN_08ab2074");
int box_add_run(BoxTree *tree, int parent, int before) __asm__("FUN_08ab20f0");
int box_new_cell(BoxTree *tree, int parent, int before, int *content) __asm__("FUN_08ab216c");
int box_new_table(BoxTree *tree, int parent, int before, int *body) __asm__("FUN_08ab2244");
int box_add_positioned_run(BoxTree *tree, int parent, int before) __asm__("FUN_08ab2350");
int box_add_input(BoxTree *tree, int parent, int before, int a, int b, int c) __asm__("FUN_08ab23cc");
int box_add_select(BoxTree *tree, int parent, int before, int a, int b, int c) __asm__("FUN_08ab2480");
int box_add_textarea(BoxTree *tree, int parent, int before, int a, int b, int c) __asm__("FUN_08ab2534");
void box_shift_items(BoxTree *tree, int parent, int a, int b, int offset, int *least) __asm__("FUN_08ab25e8");
int box_add_marker(BoxTree *tree, int parent, int before, int item) __asm__("FUN_08ab27ac");
int box_add_element(BoxTree *tree, int parent, int before, int href, int target, int *link) __asm__("FUN_08ab2968");
int box_add_pseudo_element(BoxTree *tree, int parent, int before, int href, int target, int shape, int *area) __asm__("FUN_08ab2a68");
void box_move_table_children(BoxTree *tree, int from, int end, int to, int before) __asm__("FUN_08ab2d34");
void box_move_group_children(BoxTree *tree, int from, int end, int to, int before) __asm__("FUN_08ab2dc0");
void box_move_row_children(BoxTree *tree, int from, int end, int to, int before) __asm__("FUN_08ab2e4c");
void box_move_cell_children(BoxTree *tree, int from, int end, int to, int before) __asm__("FUN_08ab2ed8");
void box_move_column_group_children(BoxTree *tree, int from, int end, int to, int before) __asm__("FUN_08ab2f64");
int box_split_table(BoxTree *tree, int body, int split, int end, int *parent, int *before, int *after) __asm__("FUN_08ab2ff0");
int box_split_group(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after) __asm__("FUN_08ab30b4");
int box_split_row(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after) __asm__("FUN_08ab3158");
int box_split_cell(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after) __asm__("FUN_08ab31fc");
int box_split_column_group(BoxTree *tree, int box, int split, int end, int *parent, int *before, int *after) __asm__("FUN_08ab32d4");
int box_split_inline(BoxTree *tree, int box, int previous, int child, int *parent, int *before, int *after) __asm__("FUN_08ab3380");
int box_need_table(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next) __asm__("FUN_08ab34a0");
int box_need_group(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next) __asm__("FUN_08ab3544");
int box_need_row(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next) __asm__("FUN_08ab35e4");
int box_need_cell(BoxTree *tree, int parent, int previous, int before, int *box, int *last, int *next) __asm__("FUN_08ab3684");
int box_real_type(BoxTree *tree, int box) __asm__("FUN_08acf79c");
int box_outer_of_type(BoxTree *tree, int box, int type) __asm__("FUN_08ab0e94");
int box_nearest_of_type(BoxTree *tree, int box, int type) __asm__("FUN_08ab0ef8");
int box_of_marker(BoxTree *tree, int marker) __asm__("FUN_08ab0f58");
int box_link_of(BoxTree *tree, int box) __asm__("FUN_08ab1018");
int box_context_of(BoxTree *tree, int box, int *container) __asm__("FUN_08ab1158");
int box_active_link_of(BoxTree *tree, int box) __asm__("FUN_08ab12c0");
int box_style_of(BoxTree *tree, int box) __asm__("FUN_08ab1330");
int box_containing_block(BoxTree *tree, int box) __asm__("FUN_08ab13ac");
int box_line_target(BoxTree *tree, int box, int *run) __asm__("FUN_08ab1408");
int box_point_in_table(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before) __asm__("FUN_08ab379c");
int box_point_in_group(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before) __asm__("FUN_08ab3a18");
int box_point_in_row(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before) __asm__("FUN_08ab3c68");
int box_point_in_column_group(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before) __asm__("FUN_08ab3e8c");
int box_point_in_block(BoxTree *tree, int line, BoxPoint *point, int *parent, int *before) __asm__("FUN_08ab4164");
int box_point_in_inline(BoxTree *tree, int line, BoxPoint *point, int *parent, int *run, int *previous, int *before) __asm__("FUN_08ab43e8");
void box_attach_block(BoxTree *tree, int line, int kind, int block, int run) __asm__("FUN_08ab46cc");
void box_attach(BoxTree *tree, int line, int kind, int box) __asm__("FUN_08ab4744");
int box_has_ancestor(BoxTree *tree, int top, int box, int type) __asm__("FUN_08ab3730");

void nf_iterate_leave(DomIterator *iterator) __asm__("FUN_08a6d038");

typedef struct BoxSides {
    int top;
    int right;
    int bottom;
    int left;
} BoxSides;

typedef struct BlockMetrics {
    int unknown_0[4];
    BoxSides border;
    BoxSides padding;
    int clear;
    int unknown_52[2];
    int height;
    int unknown_64[2];
    int spacing;
    int minimum_height;
} BlockMetrics;

typedef struct RunMetrics {
    int unknown_0[7];
    int ascent;
    int descent;
    int unknown_36[3];
    BoxSides margin;
    BoxSides border;
    BoxSides padding;
    int unknown_96[3];
    int width;
    int height;
    int offset_x;
    int offset_y;
} RunMetrics;

typedef struct TextMetrics {
    int unknown_0[11];
    int font;
} TextMetrics;

BlockMetrics *block_metrics(BoxTree *tree, int block) __asm__("FUN_08ad0d08");
void block_metrics_release(BoxTree *tree, int block) __asm__("FUN_08ad0d58");
RunMetrics *run_metrics(BoxTree *tree, int element) __asm__("FUN_08ad0ec8");
void run_metrics_release(BoxTree *tree, int element) __asm__("FUN_08ad0f14");
TextMetrics *text_metrics(BoxTree *tree, int block) __asm__("FUN_08ad0fdc");
void text_metrics_release(BoxTree *tree, int block) __asm__("FUN_08ad1028");
void formatter_load_font(char *formatter, int font, TextMetrics *metrics) __asm__("FUN_08b02ad8");
void box_to_page(BoxTree *tree, int box, int *x, int *y) __asm__("FUN_08acb4f4");
int box_new_band(BoxTree *tree) __asm__("FUN_08acfbfc");

int block_has_last_marker(BoxTree *tree, int block) __asm__("FUN_08ab5080");
int inline_is_empty(BoxTree *tree, int box) __asm__("FUN_08ab5110");
int block_layout(BoxTree *tree, int block, int width, int left, int right, int fixed, int top, int bottom) __asm__("FUN_08ab48a0");
int block_layout_inside(BoxTree *tree, int block, int phase) __asm__("FUN_08ab5168");
int block_clearance(BoxTree *tree, int flow, int y, int clear) __asm__("FUN_08ab58fc");
int block_top(BoxTree *tree, int block, BoxBlock *row, int clear, int outer, BlockMetrics *outer_metrics, int *y) __asm__("FUN_08ab59e0");
int block_layout_flow(BoxTree *tree, int block) __asm__("FUN_08ab5afc");
void image_set_size(BoxTree *tree, int box) __asm__("FUN_08ab5e60");
void flow_band_at(BoxTree *tree, int flow, int y, int *left, int *right) __asm__("FUN_08ab5f14");
void block_band(BoxTree *tree, int block, int y, int *left, int *right) __asm__("FUN_08ab5fb8");
int block_layout_table(BoxTree *tree, int block) __asm__("FUN_08ab60d0");
void table_align(BoxTree *tree, int block) __asm__("FUN_08ab6244");
void caption_set_size(BoxTree *tree, int block) __asm__("FUN_08ab6464");
void cell_set_size(BoxTree *tree, int block) __asm__("FUN_08ab6560");
int line_start_parent(BoxTree *tree, int box) __asm__("FUN_08ab69ec");
int band_split(BoxTree *tree, int band, int y) __asm__("FUN_08ab6cec");
int element_is_inside(BoxTree *tree, int outer, int element) __asm__("FUN_08ab74b8");
int element_is_document(BoxTree *tree, int element) __asm__("FUN_08ab78c8");
void element_offset(BoxTree *tree, int element, int *x, int *y) __asm__("FUN_08ab790c");
int element_move_run(BoxTree *tree, int element, int inner) __asm__("FUN_08ab9228");
void inline_set_size(BoxTree *tree, int box) __asm__("FUN_08ab92e0");

typedef struct StyleCursor {
    int words[6];
} StyleCursor;

void style_open(StyleCursor *cursor, int *style, void *styles) __asm__("FUN_08b916bc");
int style_display(StyleCursor *cursor) __asm__("FUN_08b9237c");
int style_floating(StyleCursor *cursor) __asm__("FUN_08b92404");
int style_position(StyleCursor *cursor) __asm__("FUN_08b9243c");
int style_counter_flags(StyleCursor *cursor) __asm__("FUN_08b92c00");
void style_z_index(StyleCursor *cursor, int *kind, int *value) __asm__("FUN_08b92c4c");
int style_background_image(StyleCursor *cursor) __asm__("FUN_08b9317c");
int style_visibility(StyleCursor *cursor) __asm__("FUN_08b931b8");
int box_view_count(BoxView *view, int element) __asm__("FUN_08b22964");

int box_add_layer(BoxTree *tree, int parent, int index, int automatic, int element, int first) __asm__("FUN_08ab1850");
int box_add_flow_layer(BoxTree *tree, int parent, int index, int automatic, int element, int first) __asm__("FUN_08ab18c4");
int box_add_block_layer(BoxTree *tree, int parent, int index, int automatic, int element, int block, int first) __asm__("FUN_08ab1930");
int box_add_run_layer(BoxTree *tree, int parent, int index, int automatic, int element, int inner, int run, int first) __asm__("FUN_08ab19a4");
int box_add_float(BoxTree *tree, int parent, int before, int kind) __asm__("FUN_08ab1b70");
int box_add_caption(BoxTree *tree, int parent, int before) __asm__("FUN_08ab1de8");
int box_add_column(BoxTree *tree, int parent, int before, int span) __asm__("FUN_08ab200c");
int box_add_text(BoxTree *tree, int parent, int before, int run) __asm__("FUN_08ab2744");
int box_add_inline_block(BoxTree *tree, int parent, int before) __asm__("FUN_08ab2840");
int box_add_bullet(BoxTree *tree, int parent, int before, int run, int number, int image) __asm__("FUN_08ab28a8");
int box_add_replaced(BoxTree *tree, int parent, int before, int run, int image) __asm__("FUN_08ab28fc");
int box_find_element(BoxTree *tree, int parent, int before, int *element) __asm__("FUN_08ab2b68");
int box_add_float_anchor(BoxTree *tree, int parent, int before, int kind) __asm__("FUN_08ab2bbc");
int box_add_absolute_anchor(BoxTree *tree, int parent, int before) __asm__("FUN_08ab2c24");
int box_add_marquee(BoxTree *tree, int parent, int before, int behaviour) __asm__("FUN_08ab2c8c");
int box_add_ruby(BoxTree *tree, int parent, int before) __asm__("FUN_08ab2ce8");

int element_box(BoxTree *tree, int element) __asm__("FUN_08acf7d0");
int element_kind(BoxTree *tree, int element) __asm__("FUN_08acf7f8");
int element_new_layer(BoxTree *tree, int layer) __asm__("FUN_08ad054c");
int element_open(BoxTree *tree, int element) __asm__("FUN_08ad6c2c");
int element_open_root(BoxTree *tree, int element) __asm__("FUN_08ad6a0c");
void element_measure_root(BoxTree *tree, int element) __asm__("FUN_08ad6f04");
int element_open_block(BoxTree *tree, int element) __asm__("FUN_08ad8ff8");
int element_open_replaced(BoxTree *tree, int element) __asm__("FUN_08ad954c");
int element_open_float(BoxTree *tree, int element) __asm__("FUN_08ad98a4");
int element_open_absolute(BoxTree *tree, int element) __asm__("FUN_08ad9d58");
int element_open_table(BoxTree *tree, int element) __asm__("FUN_08ada260");
int element_open_table_block(BoxTree *tree, int element) __asm__("FUN_08adad10");
int element_open_cell(BoxTree *tree, int element) __asm__("FUN_08adba1c");
int element_open_caption(BoxTree *tree, int element) __asm__("FUN_08adc2fc");
int element_open_column_group(BoxTree *tree, int element) __asm__("FUN_08adc818");
int element_open_column(BoxTree *tree, int element) __asm__("FUN_08adc8ac");
int element_open_flow(BoxTree *tree, int element) __asm__("FUN_08adcd34");
int element_set_run(BoxTree *tree, int element, int run) __asm__("FUN_08ade3a0");
int element_open_bullet(BoxTree *tree, int element, int run) __asm__("FUN_08ade8d4");
int element_open_inline(BoxTree *tree, int element) __asm__("FUN_08adeebc");
int element_open_image(BoxTree *tree, int element) __asm__("FUN_08ae1640");
int element_open_inline_block(BoxTree *tree, int element) __asm__("FUN_08ae2354");

void block_set_size(BoxTree *tree, int block) __asm__("FUN_08ab5854");
void block_mark_done(BoxTree *tree, int block) __asm__("FUN_08ab6610");
int element_root(BoxTree *tree, int node) __asm__("FUN_08ab6678");
int element_display(BoxTree *tree, int element) __asm__("FUN_08ab681c");
int element_counted(BoxTree *tree, int element) __asm__("FUN_08ab6a70");
int element_is_void(BoxTree *tree, int element) __asm__("FUN_08ab7f84");
void element_layer_index(BoxTree *tree, int element, int *index, int *automatic) __asm__("FUN_08ab7fb8");
int element_block_layer(BoxTree *tree, int element, int block, BoxPoint *point) __asm__("FUN_08ab8024");
int element_run_layer(BoxTree *tree, int element, int inner, int run, BoxPoint *point) __asm__("FUN_08ab80bc");
int element_block(BoxTree *tree, int line, BoxPoint *point, int element, int display, int kind) __asm__("FUN_08ab8178");
int element_float(BoxTree *tree, int line, BoxPoint *point, int element, int display, int kind) __asm__("FUN_08ab8254");
int element_absolute(BoxTree *tree, int line, BoxPoint *point, int element, int display, int kind) __asm__("FUN_08ab847c");
int element_inline_block(BoxTree *tree, int line, BoxPoint *point, int element, int display, int kind) __asm__("FUN_08ab86c8");
int element_add_block(BoxTree *tree, int line, BoxPoint *point, int element, int display) __asm__("FUN_08ab8908");
int element_add_inline(BoxTree *tree, int line, BoxPoint *point, int element, int display) __asm__("FUN_08ab897c");
int element_add_float(BoxTree *tree, int line, BoxPoint *point, int element, int display) __asm__("FUN_08ab8aa8");
int element_add_absolute(BoxTree *tree, int line, BoxPoint *point, int element, int display) __asm__("FUN_08ab8b2c");
int element_add_image(BoxTree *tree, int line, BoxPoint *point, int element, int image, int display) __asm__("FUN_08ab8bb0");
int element_add_block_image(BoxTree *tree, int line, BoxPoint *point, int element, int image, int display, int kind) __asm__("FUN_08ab8ce8");
int element_add_bullet(BoxTree *tree, int line, int element, int number) __asm__("FUN_08ab9098");
int element_add_inline_block(BoxTree *tree, int line, BoxPoint *point, int element, int display) __asm__("FUN_08ab9384");
int element_table(BoxTree *tree, int line, int element, int parent, int before, int kind, int *size) __asm__("FUN_08ab9408");
int element_add_table(BoxTree *tree, int line, BoxPoint *point, int element, int display, int *size) __asm__("FUN_08ab94d8");
int element_add_inline_table(BoxTree *tree, int line, BoxPoint *point, int element, int display, int *size) __asm__("FUN_08ab95b0");
int element_add_float_table(BoxTree *tree, int line, BoxPoint *point, int element, int display, int *size) __asm__("FUN_08ab9674");
int element_add_absolute_table(BoxTree *tree, int line, BoxPoint *point, int element, int display, int *size) __asm__("FUN_08ab9738");
int element_add_caption(BoxTree *tree, int line, BoxPoint *point, int element, int *table) __asm__("FUN_08ab97fc");
int element_add_row_group(BoxTree *tree, int line, BoxPoint *point, int element, int display) __asm__("FUN_08ab99e0");
int element_add_row(BoxTree *tree, int line, BoxPoint *point, int element) __asm__("FUN_08ab9ad8");
int element_add_cell(BoxTree *tree, int line, BoxPoint *point, int element, int display, int *span) __asm__("FUN_08ab9b70");
int element_add_column_group(BoxTree *tree, int line, BoxPoint *point, int element, int span) __asm__("FUN_08ab9cec");
int element_add_column(BoxTree *tree, int line, BoxPoint *point, int element, int span) __asm__("FUN_08ab9da0");
int element_add_input(BoxTree *tree, int line, BoxPoint *point, int text, int length, int *element) __asm__("FUN_08ab9e4c");
int element_add_select(BoxTree *tree, int line, BoxPoint *point, int text, int length, int *element) __asm__("FUN_08ab9f30");
int element_add_textarea(BoxTree *tree, int line, BoxPoint *point, int text, int length, int *element) __asm__("FUN_08aba014");
int element_start_marquee(BoxTree *tree, int element, int node, int marquee) __asm__("FUN_08aba0f8");
int element_marquee(BoxTree *tree, int element, int parent, int kind, int behaviour) __asm__("FUN_08aba1b0");
int element_add_marquee(BoxTree *tree, int line, BoxPoint *point, int element, int node, int display, int behaviour) __asm__("FUN_08aba2b8");
int element_add_absolute_marquee(BoxTree *tree, int line, BoxPoint *point, int element, int node, int display, int behaviour) __asm__("FUN_08aba3d4");
int element_add_ruby(BoxTree *tree, int line, BoxPoint *point, int element, int display) __asm__("FUN_08aba484");

int view_new_marquee(BoxView *view) __asm__("FUN_08b22d3c");
int view_load_image(BoxView *view, int image) __asm__("FUN_08a8f784");
int view_find_attribute(BoxView *view, int node, int phase, int type) __asm__("FUN_08a83c90");
void view_add_attribute(BoxView *view, int node, int attribute) __asm__("FUN_08a83be4");
int view_new_timer(BoxView *view, int marquee) __asm__("FUN_08a860b0");
int node_of_element(BoxTree *tree, int element, int node) __asm__("FUN_08ac75d0");

#endif
