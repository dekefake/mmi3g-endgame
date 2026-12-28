/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

extern int memCompare() __asm__("FUN_08a68090");
extern int pngIsPng() __asm__("FUN_08a80958");
extern int pngIsMng() __asm__("FUN_08a7ff40");
extern void imageFitSize() __asm__("FUN_08a7ba70");
extern char d_09778ff8[];
int bmpSize() __asm__("FUN_08a7c494");
int pngSize() __asm__("FUN_08a80988");

#define LE32(d, i) ((d)[(i) + 3] << 24 | (d)[(i) + 2] << 16 | (d)[(i) + 1] << 8 | (d)[i])

#define BE32(d, i) ((d)[i] << 24 | (d)[(i) + 1] << 16 | (d)[(i) + 2] << 8 | (d)[(i) + 3])

int bmpSize(unsigned char *d, int n, int total, int mw, int mh, int *ow, int *oh)
{
	int w, h;
	h = 0; w = 0;
	if (n <= 25) { if (n < total) return 0; return 3; }
	if (memCompare(d, d_09778ff8, 2)) return 3;
	w = LE32(d, 18);
	h = LE32(d, 22);
	imageFitSize(&w, &h, mw, mh);
	*ow = w;
	*oh = h;
	return 1;
}

int pngSize(unsigned char *d, unsigned n, unsigned total, int mw, int mh, int *ow, int *oh)
{
	int w, h;
	if (n <= 23) return n == total ? 3 : 0;
	if (!pngIsPng(d, n) && !pngIsMng(d, n)) return 3;
	w = BE32(d, 16) & 0x7fffffff;
	h = BE32(d, 20) & 0x7fffffff;
	if (w <= 0 || h <= 0) return 3;
	*ow = w;
	*oh = h;
	return 1;
}
