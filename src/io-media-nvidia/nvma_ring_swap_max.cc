/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-strict-aliasing */
struct nvma_dev {
    char pad0[0x33c + 20];
    int max;
    int cur;
};

struct nvma_ring {
    int handle;
    nvma_dev *dev;
};

void nvma_ring_op3(nvma_ring *r, int *v) __asm__("FUN_081608a0");
void nvma_ring_op3(nvma_ring *r, int *v)
{
    r->dev->max = *v;
    *v = r->dev->cur;
}
