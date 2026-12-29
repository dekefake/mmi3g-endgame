/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: glClearDepthf=0x0804953c glTexEnvx=0x0804a748 glTexParameterx=0x08049a60 */
extern "C" {
int glTexParameterx();
int glTexEnvx();
int glClearDepthf();
}

void setTextureParameter(int target, int name, int value) __asm__("FUN_08cf9290");
void setTextureEnvironment(int target, int name, int value) __asm__("FUN_08cf92a4");
void setClearDepth(int depth) __asm__("FUN_08cf92b8");

void setTextureParameter(int target, int name, int value)
{
    glTexParameterx();
}

void setTextureEnvironment(int target, int name, int value)
{
    glTexEnvx();
}

void setClearDepth(int depth)
{
    glClearDepthf();
}
