/* asmtree-cflags: -gcc=q3.3 -O2 */
template <class T> struct NvFactoryEntry {
    int type;
    int (*ctor)(T **out);
};

NvFactoryEntry<struct nv_sdev> nv_sdev_types[41];
NvFactoryEntry<struct NvVdevObj> nv_vdev_types[41];
NvFactoryEntry<struct NvEncObj> nv_enc_types[41];
