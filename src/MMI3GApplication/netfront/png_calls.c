/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

extern int png_set_filler();
extern int *png_get_progressive_ptr();
extern void png_destroy_read_struct();
int pngAddAlpha() __asm__("FUN_08a7f718");
void pngMarkDone() __asm__("FUN_08a7fce8");
int pngClose() __asm__("FUN_08a7fe04");

int pngAddAlpha(int p) { return png_set_filler(p, 0, 0); }

void pngMarkDone(int p) { png_get_progressive_ptr(p)[9] = 9; }

int pngClose(int *p)
{
	if (p[10]) { png_destroy_read_struct(p + 10, p + 11, 0); p[10] = 0; p[11] = 0; }
	return 1;
}
