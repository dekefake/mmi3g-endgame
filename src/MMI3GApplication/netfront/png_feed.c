/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct png { int p[10]; int png, info; int jb[34]; int sig; };

extern int setjmp() __asm__("FUN_0804cb0c");
extern int pngClose() __asm__("FUN_08a7fe04");
extern int pngInfoReady() __asm__("FUN_08a7f734");
extern void FUN_0804c578();
extern void pngAbort() __asm__("FUN_08a7f684");
extern void pngWarn() __asm__("FUN_08a7f6d8");
extern void pngMarkDone() __asm__("FUN_08a7fce8");
extern void pngRowReady() __asm__("FUN_08a7fa7c");
extern void png_set_error_fn();
extern void png_set_progressive_read_fn();
extern void png_set_sig_bytes();
extern void png_process_data();
int pngFeed() __asm__("FUN_08a7fe3c");

int pngFeed(struct png *p, int buf, int n)
{
	FUN_0804c578(p->jb, 1);
	if (setjmp(p->jb)) { pngClose(p); return 0; }
	png_set_error_fn(p->png, p, pngAbort, pngWarn);
	png_set_progressive_read_fn(p->png, p, pngInfoReady, pngRowReady, pngMarkDone);
	if (p->sig) png_set_sig_bytes(p->png, 8);
	png_process_data(p->png, p->info, buf, n);
	return 1;
}
