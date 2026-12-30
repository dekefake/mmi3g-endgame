/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct RendererClass;
struct Renderer;
struct ThemeClass;
struct Theme;
struct ModelClass;
struct Model;

struct Trace {
    int m_module;
};

struct Point {
    int m_x;
    int m_y;
};

struct List {
    int m_count;
};

struct Style {
    char m_pad0[24];
    int m_isVisible;
};

struct Texture {
    int m_id;
    int m_kind;
    char m_corners[4];
};

struct Value {
    int m_id;
};

struct RendererClass {
    char m_pad0[168];
    void (*m_resize)();
};

struct Renderer {
    struct RendererClass *m_class;
};

struct ThemeClass {
    char m_pad0[12];
    void (*m_release)();
};

struct Theme {
    struct ThemeClass *m_class;
};

struct Views {
    char m_pad0[524];
    struct Renderer *m_map;
    struct Renderer *m_labels;
    struct Renderer *m_icons;
    char m_pad218[400];
    struct Theme *m_theme;
    char m_pad3ac[20];
    int m_isReady;
};

struct Vector {
    float m_x;
    char m_rest[4];
};

struct Tile {
    char m_pad0[32];
    void *m_container;
    char m_pad24[4];
    void *m_passes;
};

struct Pass {
    char m_pad0[304];
    int m_index;
};

struct Buffer {
    char m_pad0[4];
    int m_isLocked;
};

struct Section {
    char m_items[16];
    char m_names[4];
};

struct Area {
    char m_pad0[444];
    int m_level;
    char m_pad1c0[3600];
    char m_images[4];
};

struct NameJob {
    char m_pad0[24];
    void *m_renderer;
    int m_first;
    int m_second;
    char m_bounds[8];
    int m_third;
    int m_fourth;
    char m_style[32];
    char m_text[4];
    char m_pad58[272];
    int m_width;
    int m_height;
};

struct TextureJob {
    char m_pad0[24];
    int m_level;
    void *m_texture;
    int m_first;
    char m_bounds[8];
    int m_second;
};

struct ModelClass {
    char m_pad0[4];
    void (*m_destroy)();
};

struct Model {
    struct ModelClass *m_class;
};

struct Slot {
    char m_pad0[12];
    struct Model *m_model;
};

struct City {
    char m_pad0[608];
    char m_models[36];
    char m_buffers[4];
};

extern char traceStyle[] __asm__("d_09d858d8");
extern char tileFile[] __asm__("d_09a09e78");
extern char traceNaming[] __asm__("d_09d8a790");
extern char traceTexture[] __asm__("d_09d8a7a8");
extern char cityFile[] __asm__("d_09a17634");

struct Point *pointAt(struct List *list, int index) __asm__("FUN_08d136b0");
struct Point *insertPoints(struct List *list, int index, int count, const struct Point *points) __asm__("FUN_08d16108");
void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
int copyCorners(char *target, const char *source) __asm__("FUN_092b017c");
void setTheme(struct Renderer *renderer, struct Theme *theme) __asm__("FUN_0931b580");
int copyRest(char *target, const char *source) __asm__("FUN_092e59b8");
int passAt(void *passes, int index) __asm__("FUN_09321068");
void bindPass(void *container, struct Pass *pass) __asm__("FUN_092d00f0");
int drawPass(struct Tile *tile, struct Pass *pass) __asm__("FUN_092f2e8c");
void unbindPass(void *container, struct Pass *pass) __asm__("FUN_092d0154");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
struct Buffer *bufferOf(void *passes) __asm__("FUN_09320fac");
void fillTile(struct Tile *tile, struct Pass *pass) __asm__("FUN_092ecd44");
int drawTile(struct Tile *tile, struct Pass *pass) __asm__("FUN_092ecc4c");
int copyItems(void *target, const void *source) __asm__("FUN_080bbd40");
int copyNames(char *target, const char *source) __asm__("FUN_0832d5f8");
void addImage(char *images, int first, int second, int third, int fourth, int level) __asm__("FUN_0932156c");
void drawArea(void *renderer, int first, int second, int level) __asm__("FUN_092d05c0");
void drawName(void *renderer, int first, int second, char *bounds, int third, int fourth, char *style, char *text, int width, int height, int option) __asm__("FUN_09304274");
void touchTexture(void *texture, int first, char *bounds, int second, int level) __asm__("FUN_092d0dc8");
struct Slot *currentModel(char *models) __asm__("FUN_09361778");
void releaseModel(struct Model *model, char *buffers) __asm__("FUN_0936a418");
int replaceModel(char *models, int first, int last) __asm__("FUN_093621b4");

struct Point *appendPoint(struct List *list, const struct Point *point) __asm__("FUN_09256da4");
int isStyleVisible(struct Style *style) __asm__("FUN_0927dc40");
int constructTexture(struct Texture *texture, const struct Value *id, const struct Texture *source) __asm__("FUN_092b0224");
void resizeViews(struct Views *views, int size) __asm__("FUN_092d4384");
void replaceTheme(struct Views *views, struct Theme *theme) __asm__("FUN_092d44fc");
struct Vector *assignVector(struct Vector *target, const struct Vector *source) __asm__("FUN_092e9038");
int renderPass(struct Tile *tile, struct Pass *pass) __asm__("FUN_092ecdbc");
int renderTile(struct Tile *tile, struct Pass *pass) __asm__("FUN_092ece20");
struct Section *assignSection(struct Section *target, const struct Section *source) __asm__("FUN_09301500");
void addAreaImage(struct Area *area, int first, int second, int third, int fourth) __asm__("FUN_093132e0");
void renderArea(struct Area *area, void *renderer, int first, int second) __asm__("FUN_0931bad0");
void runNaming(struct NameJob *job) __asm__("FUN_093285dc");
void runTexture(struct TextureJob *job) __asm__("FUN_09328b50");
int replaceCityModel(struct City *city, int index) __asm__("FUN_0936222c");

struct Point *appendPoint(struct List *list, const struct Point *point)
{
    if (list->m_count) {
        struct Point *last = pointAt(list, list->m_count - 1);
        if (last->m_x == point->m_x && last->m_y == point->m_y)
            return last;
    }
    return insertPoints(list, list->m_count, 1, point);
}

int isStyleVisible(struct Style *style)
{
    struct Trace trace;
    int isVisible;
    traceEnter(&trace, traceStyle);
    isVisible = style->m_isVisible != 0;
    traceLeave(&trace);
    return isVisible;
}

int constructTexture(struct Texture *texture, const struct Value *id, const struct Texture *source)
{
    texture->m_id = id->m_id;
    texture->m_kind = source->m_id;
    return copyCorners(texture->m_corners, (const char *)&source->m_kind);
}

void resizeViews(struct Views *views, int size)
{
    if (views->m_isReady) {
        if (views->m_map)
            views->m_map->m_class->m_resize(views->m_map, size);
        if (views->m_labels)
            views->m_labels->m_class->m_resize(views->m_labels, size);
        if (views->m_icons)
            views->m_icons->m_class->m_resize(views->m_icons, size);
    }
}

void replaceTheme(struct Views *views, struct Theme *theme)
{
    if (views->m_theme)
        views->m_theme->m_class->m_release(views->m_theme);
    views->m_theme = theme;
    if (views->m_map)
        setTheme(views->m_map, theme);
    if (views->m_labels)
        setTheme(views->m_labels, views->m_theme);
    if (views->m_icons)
        setTheme(views->m_icons, views->m_theme);
}

struct Vector *assignVector(struct Vector *target, const struct Vector *source)
{
    if (target != source) {
        target->m_x = source->m_x;
        copyRest(target->m_rest, source->m_rest);
    }
    return target;
}

int renderPass(struct Tile *tile, struct Pass *pass)
{
    int result;
    if (tile->m_container && passAt(tile->m_passes, pass->m_index) >= 0) {
        bindPass(tile->m_container, pass);
        result = drawPass(tile, pass);
        unbindPass(tile->m_container, pass);
        return result;
    }
    return 1;
}

int renderTile(struct Tile *tile, struct Pass *pass)
{
    if (bufferOf(tile->m_passes)->m_isLocked)
        hbAssertFailed(132, tileFile);
    fillTile(tile, pass);
    return drawTile(tile, pass);
}

struct Section *assignSection(struct Section *target, const struct Section *source)
{
    if (target != source) {
        copyItems(target->m_items, source->m_items);
        copyNames(target->m_names, source->m_names);
    }
    return target;
}

void addAreaImage(struct Area *area, int first, int second, int third, int fourth)
{
    addImage(area->m_images, first, second, third, fourth, area->m_level);
}

void renderArea(struct Area *area, void *renderer, int first, int second)
{
    if (renderer)
        drawArea(renderer, first, second, area->m_level);
}

void runNaming(struct NameJob *job)
{
    struct Trace trace;
    traceEnter(&trace, traceNaming);
    drawName(job->m_renderer, job->m_first, job->m_second, job->m_bounds, job->m_third, job->m_fourth, job->m_style, job->m_text, job->m_width, job->m_height, 0);
    traceLeave(&trace);
}

void runTexture(struct TextureJob *job)
{
    struct Trace trace;
    traceEnter(&trace, traceTexture);
    if (job->m_texture)
        touchTexture(job->m_texture, job->m_first, job->m_bounds, job->m_second, job->m_level);
    traceLeave(&trace);
}

int replaceCityModel(struct City *city, int index)
{
    struct Model *model = currentModel(city->m_models)->m_model;
    if (!model) {
        hbAssertFailed(175, cityFile);
    } else {
        releaseModel(model, city->m_buffers);
        model->m_class->m_destroy(model);
    }
    return replaceModel(city->m_models, index, index);
}
