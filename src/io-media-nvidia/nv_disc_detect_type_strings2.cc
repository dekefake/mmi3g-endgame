/* asmtree-cflags: -gcc=q3.3 -O2 */
extern "C" int pthread_create(...);
extern int (*const nv_disc_detect_type_gthread_ptr)(...) = pthread_create;
