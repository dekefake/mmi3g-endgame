/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGColor {
public:
    void select() __asm__("FUN_08cf93d0");
};

class CGGRTile {
public:
    void prepare() __asm__("FUN_092d0b0c");
};

void loadTextureMatrix(const float *matrix) __asm__("FUN_09259a34");
void glMultMatrixf(const float *matrix) __asm__("FUN_08049ea4");

class CGGRBackend {
public:
    void selectColor(CGColor *color) __asm__("FUN_092ee6c4");
    void setTextureMatrix(const float *matrix) __asm__("FUN_092ee748");
    void multiplyModelView(const float *matrix) __asm__("FUN_092ee790");
    void multiplyProjection(const float *matrix) __asm__("FUN_092ee7a8");
};

class CGGlobeRenderer {
public:
    void prepareTile(CGGRTile *tile) __asm__("FUN_0931b62c");
};

void CGGRBackend::selectColor(CGColor *color)
{
    color->select();
}

void CGGRBackend::setTextureMatrix(const float *matrix)
{
    loadTextureMatrix(matrix);
}

void CGGRBackend::multiplyModelView(const float *matrix)
{
    glMultMatrixf(matrix);
}

void CGGRBackend::multiplyProjection(const float *matrix)
{
    glMultMatrixf(matrix);
}

void CGGlobeRenderer::prepareTile(CGGRTile *tile)
{
    tile->prepare();
}

