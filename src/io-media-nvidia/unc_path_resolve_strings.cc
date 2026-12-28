/* asmtree-cflags: -gcc=q3.3 -O2 */
extern "C" int pthread_create(...);
extern int (*const unc_path_resolve_gthread_ptr)(...) = pthread_create;
