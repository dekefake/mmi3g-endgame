/* asmtree-cflags: -gcc=q3.3 -O2 */
extern "C" int pthread_create(...);
extern int (*const nv_sector_file_prepare_gthread_ptr)(...) = pthread_create;
