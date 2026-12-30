/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CPersistencyValueReader4nextERi=0x0851faf4 _ZN23CPersistencyValueReader4readEiRi=0x0851fabc */
class CPersistencyValueReader {
public:
    int next(int &value);

private:
    static int read(int position, int &value);
};

int CPersistencyValueReader::next(int &value)
{
    return value = read(value, value);
}
