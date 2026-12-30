/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

struct Point {
    int m_x;
    int m_y;
};

struct View {
    struct Point m_origin;
    int m_8[2];
    struct Point m_scroll;
    int m_24[24];
    struct Point m_size;
    int m_128[12];
    struct Point m_content;
    struct Point m_limit;
};

struct ViewGeometry {
    struct Point m_origin;
    struct Point m_scroll;
    struct Point m_size;
    struct Point m_content;
    struct Point m_limit;
};

void viewGetGeometry(struct View *view, struct ViewGeometry *geometry) __asm__("FUN_08ad7458");

void viewGetGeometry(struct View *view, struct ViewGeometry *geometry)
{
    geometry->m_content = view->m_content;
    geometry->m_origin = view->m_origin;
    geometry->m_size = view->m_size;
    geometry->m_scroll = view->m_scroll;
    geometry->m_limit = view->m_limit;
}
