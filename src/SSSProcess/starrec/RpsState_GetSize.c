/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RpsState {
    int rate;
    int size;
    int order;
};

int RpsState_GetSize(struct RpsState *state) __asm__("FUN_0810e7ec");

int RpsState_GetSize(struct RpsState *state)
{
    return state->order + 1;
}
