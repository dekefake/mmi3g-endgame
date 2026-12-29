/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPersistencyFileHeader {
public:
    CPersistencyFileHeader &operator=(const CPersistencyFileHeader &header) __asm__("FUN_08518df0");
};

class CPersistencyFile : public CPersistencyFileHeader {
public:
    void setHeader(const CPersistencyFileHeader &header) __asm__("FUN_0851fc54");
    const CPersistencyFileHeader &header() const __asm__("FUN_08518e34");
};

void CPersistencyFile::setHeader(const CPersistencyFileHeader &header)
{
    CPersistencyFileHeader::operator=(header);
}

const CPersistencyFileHeader &CPersistencyFile::header() const
{
    return *this;
}
