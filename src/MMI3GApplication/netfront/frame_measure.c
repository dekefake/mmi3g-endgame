/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct TextStyle;
struct BoxStyle;
struct BoxData;

struct Frame {
    char m_pad0[252];
    void *m_focused;
    char m_pad100[5692];
    int m_action;
};

struct TextStyle {
    char m_pad0[24];
    int m_width;
    int m_height;
};

struct BoxStyle {
    struct TextStyle *m_text;
};

struct BoxData {
    char m_pad0[64];
    int m_flags;
    int m_width;
    int m_height;
    char m_pad4c[12];
    struct BoxStyle *m_style;
};

struct Box {
    struct BoxData *m_data;
};

struct BoxTotals {
    char m_pad0[4];
    int m_width;
    int m_height;
    int m_textCount;
    int m_textWidth;
    int m_textHeight;
    int m_emptyCount;
    int m_emptyWidth;
};

struct MatchNode {
    int m_type;
};

struct MatchArgs {
    void *m_matcher;
    char *m_name;
    int m_size;
};

int nodeAttrMatch(char *data, void *a, void *b, void *c, int one) __asm__("FUN_08b13cfc");
int matcherAccepts(void *matcher, int elem) __asm__("FUN_08b17bd4");
struct Frame *frameFind(struct Frame *frame, int mode, int id) __asm__("FUN_08a58354");
int frameIsAncestor(struct Frame *frame, void *item) __asm__("FUN_08a4fb88");
int frameSetFocus(struct Frame *frame, void *item) __asm__("FUN_08a59404");
int frameForwardAction(struct Frame *frame, struct Frame *target, int action, int first, int second, int third) __asm__("FUN_08a58fd0");
void boxSetFlags(struct Box *box, int flags, int isSet) __asm__("FUN_08a6dfc4");

int nodeNameDiffers(void *context, int mode, struct MatchNode **node, struct MatchArgs *args) __asm__("FUN_08a5345c");
void frameFocusChild(struct Frame *frame, int id) __asm__("FUN_08a594c8");
void boxAddTotals(struct BoxTotals *totals, struct Box *box) __asm__("FUN_08a595bc");

int nodeNameDiffers(void *context, int mode, struct MatchNode **node, struct MatchArgs *args)
{
    if ((unsigned)((*node)->m_type - 1) <= (unsigned)1 && args->m_name && nodeAttrMatch((char *)&node[2], args->m_name, args->m_size, -1, 1)) {
        if (!matcherAccepts(args->m_matcher, context))
            return 1;
    }
    return 0;
}

void frameFocusChild(struct Frame *frame, int id)
{
    struct Frame *child = frameFind(frame, 0, id);

    if (child) {
        if (frame->m_focused && !frameIsAncestor(child, frame->m_focused))
            frameSetFocus(frame, 0);
        frameForwardAction(frame, child, child->m_action, 0, 0, 0);
    }
}

void boxAddTotals(struct BoxTotals *totals, struct Box *box)
{
    int height;
    int width;

    if (!(box->m_data->m_flags & 32)) {
        boxSetFlags(box, 32, 1);
        totals->m_width += box->m_data->m_width;
        totals->m_height += box->m_data->m_height;
        height = box->m_data->m_style->m_text->m_height;
        width = box->m_data->m_style->m_text->m_width;
        if (box->m_data->m_style->m_text->m_height >= 0) {
            totals->m_textCount++;
            totals->m_textWidth += width;
            totals->m_textHeight += height;
        } else {
            totals->m_emptyCount++;
            totals->m_emptyWidth += width;
        }
    }
}
