/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-regmove -fno-delayed-branch */
#include "windowtree.h"
#include "linklist.h"
#include "grid.h"

char *WindowLockData() __asm__("FUN_08a36d04");
void WindowUnlockData() __asm__("FUN_08a36d24");
int WindowLinkInit(int w) __asm__("FUN_08a3f1ac");
void WindowLinkDestroy(int w) __asm__("FUN_08a3f21c");
int FUN_08a6af2c();
void FUN_08a6afa0();

int WindowLinkInit(int w)
{
	int *l = (int *)WindowLockData(w);

	if (!FUN_08a6af2c(l + 1, 4)) {
		WindowUnlockData(w);
		return 0;
	}
	CellListClear((CellList *)(l + 1));
	l[0] = 0;
	WindowUnlockData(w);
	return 1;
}

void WindowLinkDestroy(int w)
{
	CellList *cells = (CellList *)(WindowLockData(w) + 4);

	CellListClear(cells);
	FUN_08a6afa0(cells);
	WindowUnlockData(w);
}
