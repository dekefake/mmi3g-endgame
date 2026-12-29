/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGSurfaceTextureJob;
class CGSurfaceTextureJobInfo;

class CGSurfaceTextureJobInfo {
public:
};

class CGSurfaceTextureJob {
public:
    CGSurfaceTextureJobInfo *vf08() __asm__("FUN_09361498");
};

void doUpdate(CGSurfaceTextureJobInfo *, int, int) __asm__("FUN_092f19e4");
extern signed char s_surfaceTextureJobValue __asm__("d_09d8be80");
extern CGSurfaceTextureJobInfo s_surfaceTextureJobValue2 __asm__("d_09d8be88");

CGSurfaceTextureJobInfo *CGSurfaceTextureJob::vf08()
{
    if (!s_surfaceTextureJobValue) {
        doUpdate(&s_surfaceTextureJobValue2, 0, 0);
        s_surfaceTextureJobValue = 1;
    }
    return &s_surfaceTextureJobValue2;
}
