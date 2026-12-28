/* asmtree-cflags: -gcc=q3.3 -O2 */
enum NvResult {
    NV_RESULT_OK,
};

template <class T> struct NvThrow {
    static void Throw() { throw T(); }
};

template struct NvThrow<NvResult>;
