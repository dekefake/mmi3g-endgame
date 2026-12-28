/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct hist { int shown, prev; };
struct doc { char p[0x14c8]; char tree[0x38]; int f1500; char p2[0x224]; int cur; int target; struct frame *frame; int p3[2]; struct hist h; };
struct frame { char p[0xf4]; struct doc *active; };
struct jd { char p[0x18]; struct { char p[0x1c]; void *up; } *err; };
struct jr { int p[10]; struct jd *jd; };

extern void jpeg_destroy_decompress();
extern void FUN_08b03e3c();
extern void handleUnlock() __asm__("FUN_08b03ea8");
extern void memFree() __asm__("FUN_08b03e10");
extern int *handleLock() __asm__("FUN_08b03e80");
void jpegClose() __asm__("FUN_08a7eba4");
int jpegScale() __asm__("FUN_08a7ec04");

void jpegClose(int h)
{
	struct jr *r = (struct jr *)handleLock(h);
	struct jd *jd = r->jd;
	if (jd) {
		jd->err->up = r;
		jpeg_destroy_decompress(jd);
		memFree(r->jd);
		r->jd = 0;
	}
	handleUnlock(h);
	FUN_08b03e3c(h);
}

int jpegScale(int w, int h, int sw, int sh)
{
	if (w < 0 && h < 0) return 1;
	if (w * 8 <= sw + 7 && h * 8 <= sh + 7) return 8;
	if (w * 4 <= sw + 3 && h * 4 <= sh + 3) return 4;
	if (w * 2 <= sw + 1 && h * 2 <= sh + 1) return 2;
	return 1;
}
