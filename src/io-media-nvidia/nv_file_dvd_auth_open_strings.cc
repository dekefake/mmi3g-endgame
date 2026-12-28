/* asmtree-cflags: -gcc=q3.3 -O2 */
extern "C" int pthread_create(...);
extern int (*const nv_file_dvd_auth_open_gthread_ptr)(...) = pthread_create;
