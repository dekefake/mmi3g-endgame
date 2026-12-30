/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z10hbGetErrnov=0x08081b5c _Z10hbSetErrnoi=0x08080a1c _Z7hbErrnov=0x08080a04 __get_errno_ptr=0x0804acc0 */
extern "C" int *__get_errno_ptr();

int hbErrno()
{
    return *__get_errno_ptr();
}

void hbSetErrno(int error)
{
    *__get_errno_ptr() = error;
}

int hbGetErrno()
{
    return *__get_errno_ptr();
}
