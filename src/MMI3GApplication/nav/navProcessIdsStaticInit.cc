/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__I_firstProcessId=0x08df1808 _Z12navProcessIdv=0x08df1770 firstProcessId=0x09d102dc secondProcessId=0x09d102d8 */
int navProcessId();

int firstProcessId = navProcessId();
int secondProcessId = navProcessId();
