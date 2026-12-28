/* asmtree-cflags: -gcc=q3.3 -O2 */
extern "C" int pthread_create(...);
extern int (*const ustr_from_num_gthread_ptr)(...) = pthread_create;
