/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZGVZN18CNullStreamFactory8instanceEvE6object=0x09cd9c64 _ZN18CNullStreamFactory8instanceEv=0x083c7a3c _ZN18CNullStreamFactoryC1Ev=0x083c7994 _ZN18CNullStreamFactoryD1Ev=0x083c79d4 _ZZN18CNullStreamFactory8instanceEvE6object=0x09cd9c6c __tcf_0=0x083c7a20 atexit=0x0804bfac */
class CNullStreamFactory {
public:
    CNullStreamFactory();
    ~CNullStreamFactory();
    static CNullStreamFactory &instance();
};

CNullStreamFactory &CNullStreamFactory::instance()
{
    static CNullStreamFactory object;
    return object;
}
