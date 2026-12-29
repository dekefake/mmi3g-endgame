/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct CompositionState {
    int pad[8];
    unsigned flags;
};

struct CaretPos {
    int item;
    int after;
    int offset;
};

int compareCaretItem(void *ctx, int itemA, int afterA, int itemB, int afterB) __asm__("FUN_08a6cc14");

void Composition_setFlag14(struct CompositionState *state, int enabled) __asm__("FUN_08ab0d40");
void Composition_setFlag14(struct CompositionState *state, int enabled)
{
    if (enabled)
        state->flags |= 0x4000;
    else
        state->flags &= ~0x4000;
}

void Composition_setFlag15(struct CompositionState *state, int enabled) __asm__("FUN_08ab0d64");
void Composition_setFlag15(struct CompositionState *state, int enabled)
{
    if (enabled)
        state->flags |= 0x8000;
    else
        state->flags &= ~0x8000;
}

int Selection_compareCaret(void *ctx, struct CaretPos *a, struct CaretPos *b) __asm__("FUN_08ad47fc");
int Selection_compareCaret(void *ctx, struct CaretPos *a, struct CaretPos *b)
{
    int cmp = compareCaretItem(ctx, a->item, a->after, b->item, b->after);

    if (cmp == 2)
        return a->offset > b->offset;
    return cmp;
}
