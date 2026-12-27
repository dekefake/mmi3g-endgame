/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fweb */
/* asmtree-syms: _ZTV14CParserFactory=0x08092dd4 _ZN14CParserFactoryC1Ev=0x0806b124 _ZN14CParserFactoryD1Ev=0x0806b144 _ZN14CParserFactoryD0Ev=0x0806b17c _ZN13CBinaryParserC1Eii=0x0806b30c _ZN11CTextParserC1EiiPKcS1_=0x0806b814 */
#include "CConfigLogger.h"

CParserFactory::CParserFactory()
{
    mParser = 0;
    mFd = -1;
}

CParserFactory::~CParserFactory()
{
    if (mParser != 0) {
        delete mParser;
        mParser = 0;
    }
}

CParser *CParserFactory::create(const char *file, const char *bin)
{
    if (mParser != 0) {
        delete mParser;
        mParser = 0;
    }
    if (file != 0) {
        struct stat st;
        char hdr[2];
        int size = -1;
        if (stat(file, &st) == 0)
            size = st.st_size;
        mFd = ::open(file, O_RDONLY);
        if (mFd >= 0 && read(mFd, hdr, 2) == 2) {
            if (hdr[1] == 0)
                mParser = new CBinaryParser(mFd, size - 2);
            else
                mParser = new CTextParser(mFd, size - 2, file, bin);
        }
    }
    return mParser;
}

CParser *CParserFactory::release(CParser *p)
{
    if (p != 0) {
        if (mParser != p)
            debugErr("CTextParser::deleteParser: instances of parsers are not identical, but why ???\n");
        delete p;
        mParser = 0;
    }
    return 0;
}
