/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

extern int FUN_083c4388();
extern int FUN_083c4406();
extern void FUN_08a95564();
int scriptNew() __asm__("FUN_08a9558c");

int scriptNew(int *p, int a, int b)
{
	int r;
	if ((r = FUN_083c4388(a, b, p))) return r;
	if (!(r = FUN_083c4406(p[0], 0))) return 0;
	FUN_08a95564(p);
	return r;
}
