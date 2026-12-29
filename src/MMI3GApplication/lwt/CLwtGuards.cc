/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDirectoryReader;
class CGraIZManDescGenerator;
class CGraIZPointList;
class CLwtDirAccess;
class CLwtPoiAttributeSearcher;
class CLwtPoiCategorieSpeller;
class CLwtPoiDatabase;
class CLwtPoiNameFilter;
class CLwtSDSFileIO;
class FILE;

class CLwtPoiCategorieSpeller {
public:
    void opDeleteArr() __asm__("FUN_08f1ac3c");

    int m_0[1112];
    void *m_4448;
};

class CLwtPoiAttributeSearcher {
public:
    int open(int number) __asm__("FUN_08f1c6b4");

    int m_0[3];
    CLwtPoiDatabase *m_12;
};

class CLwtPoiDatabase {
public:
    int openType(int type, int isDetailed) __asm__("FUN_08f2a2d4");
};

class CLwtDirAccess {
public:
    void handleCloseDir() __asm__("FUN_08f20080");
    int hasDirectory() __asm__("FUN_08f20438");
    int closeDir() __asm__("FUN_08f20054");
    const char *getFirstDirectory() __asm__("FUN_08f203d8");

    int m_0;
};

class CLwtSDSFileIO {
public:
    int closeFile() __asm__("FUN_08f23a00");

    FILE *m_0;
};

class CGraIZManDescGenerator {
public:
    int generate(const CLwtPoiNameFilter *request) __asm__("FUN_08f2eb50");
};

class CLwtPoiNameFilter {
public:
    void generate() __asm__("FUN_08f2d9e4");
};

class CGraIZPointList {
public:
    void opDeleteArr() __asm__("FUN_08f2da9c");
};

class CDirectoryReader {
public:
    void setPath(const char *path) __asm__("FUN_09386b20");
    void forward() __asm__("FUN_09386ba8");
    void doForward() __asm__("FUN_09386b7c");

    int m_0;
    char m_4;
};

char *copyTextPart(char *, const char *, unsigned) __asm__("FUN_0804b1ac");
int fclose(FILE *) __asm__("FUN_0804b98c");
void opDeleteArr(void *) __asm__("FUN_0807e79c");
extern CGraIZManDescGenerator *intersectionGenerator __asm__("d_09a5c2a8");

void CLwtPoiCategorieSpeller::opDeleteArr()
{
    if (m_4448)
        ::opDeleteArr(m_4448);
}

int CLwtPoiAttributeSearcher::open(int number)
{
    int result = 0;
    if (m_12)
        result = m_12->openType(number, 0);
    return result;
}

void CLwtDirAccess::handleCloseDir()
{
    if (m_0)
        closeDir();
}

int CLwtDirAccess::hasDirectory()
{
    int result = 0;
    if (getFirstDirectory())
        result = 1;
    return result;
}

int CLwtSDSFileIO::closeFile()
{
    if (!m_0)
        return 0;
    fclose(m_0);
    return 1;
}

void CLwtPoiNameFilter::generate()
{
    if (intersectionGenerator)
        intersectionGenerator->generate(this);
}

void CGraIZPointList::opDeleteArr()
{
    if (this)
        ::opDeleteArr(this);
}

void CDirectoryReader::setPath(const char *path)
{
    if (path)
        copyTextPart(&m_4, path, 1024);
}

void CDirectoryReader::forward()
{
    if (m_0)
        doForward();
}
