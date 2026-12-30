/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGtmDirAccess {
public:
    const char *getPath() __asm__("FUN_08232450");
    void set4(int value) __asm__("FUN_0823246a");

private:
    int m_values;
    int m_4;
    char m_path[1024];
};

class CGtmTourFile {
public:
    int getIdentifier() __asm__("FUN_0822fc1a");
};

class CGtmTourList {
public:
    CGtmTourFile *getCurrent() __asm__("FUN_082341a8");

private:
    int m_value;
    CGtmTourFile m_file;
};

const char *CGtmDirAccess::getPath()
{
    return m_path[0] ? m_path : 0;
}

CGtmTourFile *CGtmTourList::getCurrent()
{
    return m_file.getIdentifier() ? &m_file : 0;
}

void CGtmDirAccess::set4(int value)
{
    m_4 = value;
}
