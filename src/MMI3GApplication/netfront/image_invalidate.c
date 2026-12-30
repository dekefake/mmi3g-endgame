/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Rect {
    int m_0[4];
};

struct Image {
    int m_0[2];
    int m_width;
    int m_height;
};

int RectSet(struct Rect *rect, int x, int y, int width, int height) __asm__("FUN_08aeeb24");
void viewInvalidateImage(void *view, struct Image *image, int mode,
                         struct Rect *rect) __asm__("FUN_08bb47e8");
void engineImageInvalidate(int unused, void *view, int mode, struct Image *image, int x,
                           int y) __asm__("FUN_08c34aa8");

void engineImageInvalidate(int unused, void *view, int mode, struct Image *image, int x, int y)
{
    if (image->m_width > 0 && image->m_height > 0) {
        struct Rect rect;
        RectSet(&rect, x, y, image->m_width, image->m_height);
        viewInvalidateImage(view, image, mode, &rect);
    }
}

void engineFrameInvalidate(int unused, void *view, int mode, struct Image *image, int x,
                           int y) __asm__("FUN_08c36318");

void engineFrameInvalidate(int unused, void *view, int mode, struct Image *image, int x, int y)
{
    if (image->m_width > 0 && image->m_height > 0) {
        struct Rect rect;
        RectSet(&rect, x, y, image->m_width, image->m_height);
        viewInvalidateImage(view, image, mode, &rect);
    }
}
