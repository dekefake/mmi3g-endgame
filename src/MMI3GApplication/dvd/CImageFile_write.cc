/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: fwrite=0x0804c5e8 */
extern "C" unsigned fwrite(const void *data, unsigned size, unsigned count, void *file);

class CImageFile {
public:
    int write(const void *data, unsigned size) __asm__("FUN_085a1984");

private:
    static inline int canWrite(void *file, const void *data) { return file && data; }

    int m_0[2];
    void *m_file;
    int m_12;
    int m_written;
};

int CImageFile::write(const void *data, unsigned size)
{
    int count = 0;
    if (canWrite(m_file, data) && size) {
        count = fwrite(data, 1, size, m_file);
        m_written += count;
    }
    return count;
}
