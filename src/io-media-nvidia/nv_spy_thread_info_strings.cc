/* asmtree-cflags: -gcc=q3.3 -O2 */
extern "C" int pthread_create(...);
extern int (*const nv_spy_thread_info_gthread_ptr)(...) = pthread_create;
