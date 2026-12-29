/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CG3DModelStream4readEiPv=0x092ac10c _ZrsR15CG3DModelStreamRh=0x092a9820 _ZrsR15CG3DModelStreamRi=0x092a97fc _ZrsR15CG3DModelStreamRj=0x092a976c _ZrsR15CG3DModelStreamRt=0x092a97b4 */
class CG3DModelStream {
public:
    void read(int size, void *to);
};

CG3DModelStream &operator>>(CG3DModelStream &stream, unsigned &value)
{
    stream.read(sizeof(value), &value);
    return stream;
}

CG3DModelStream &operator>>(CG3DModelStream &stream, unsigned short &value)
{
    stream.read(sizeof(value), &value);
    return stream;
}

CG3DModelStream &operator>>(CG3DModelStream &stream, int &value)
{
    stream.read(sizeof(value), &value);
    return stream;
}

CG3DModelStream &operator>>(CG3DModelStream &stream, unsigned char &value)
{
    stream.read(sizeof(value), &value);
    return stream;
}
