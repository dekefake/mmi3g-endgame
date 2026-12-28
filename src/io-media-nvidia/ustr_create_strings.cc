/* asmtree-cflags: -gcc=q3.3 -O2 */
extern "C" int pthread_create(...);
extern int (*const ustr_create_gthread_ptr)(...) = pthread_create;
