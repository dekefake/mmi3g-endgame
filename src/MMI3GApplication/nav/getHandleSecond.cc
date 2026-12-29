/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SCdmFileHandle {
    char m_unused0[8];
    int m_8;
};

int getHandleSecond(const SCdmFileHandle *file) __asm__("FUN_08e981c8");

int getHandleSecond(const SCdmFileHandle *file)
{
    return file->m_8;
}
