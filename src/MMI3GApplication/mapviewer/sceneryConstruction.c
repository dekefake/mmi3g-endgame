/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

struct Brunnel {
    int m_first;
    int m_last;
    int m_kind;
    float m_x;
    float m_y;
    float m_z;
    char m_hint[8];
    char m_points[20];
    char m_heights[16];
    char m_normals[4];
};

struct SceneryTile {
    int m_first;
    int m_last;
    int m_kind;
    char m_padc[12];
    float m_left;
    float m_top;
    float m_front;
    float m_right;
    float m_bottom;
    float m_back;
    char m_box[44];
    char m_hint[12];
    char m_outlines[4];
};

void constructHint(char *hint) __asm__("FUN_093c5544");
void constructList(char *list) __asm__("FUN_08099b5c");
void constructHeights(char *list) __asm__("FUN_081231d0");
void constructBox(char *box) __asm__("FUN_093c6244");
void constructOutlines(char *outlines) __asm__("FUN_0936bbcc");

void constructBrunnel(struct Brunnel *brunnel) __asm__("FUN_092dc598");
void constructScenery(struct SceneryTile *tile) __asm__("FUN_0936b260");
void constructSceneryTile(struct SceneryTile *tile) __asm__("FUN_0936bbec");

void constructBrunnel(struct Brunnel *brunnel)
{
    brunnel->m_first = 0;
    brunnel->m_last = 0;
    brunnel->m_kind = 0;
    brunnel->m_x = 0.0f;
    brunnel->m_y = 0.0f;
    brunnel->m_z = 0.0f;
    constructHint(brunnel->m_hint);
    constructList(brunnel->m_points);
    constructHeights(brunnel->m_heights);
    constructList(brunnel->m_normals);
}

void constructScenery(struct SceneryTile *tile)
{
    tile->m_first = 0;
    tile->m_last = 0;
    tile->m_kind = 0;
    tile->m_left = 0.0f;
    tile->m_top = 0.0f;
    tile->m_front = 0.0f;
    tile->m_right = 0.0f;
    tile->m_bottom = 0.0f;
    tile->m_back = 0.0f;
    constructBox(tile->m_box);
    constructHint(tile->m_hint);
}

void constructSceneryTile(struct SceneryTile *tile)
{
    tile->m_first = 0;
    tile->m_last = 0;
    tile->m_kind = 0;
    tile->m_left = 0.0f;
    tile->m_top = 0.0f;
    tile->m_front = 0.0f;
    tile->m_right = 0.0f;
    tile->m_bottom = 0.0f;
    tile->m_back = 0.0f;
    constructBox(tile->m_box);
    constructHint(tile->m_hint);
    constructOutlines(tile->m_outlines);
}
