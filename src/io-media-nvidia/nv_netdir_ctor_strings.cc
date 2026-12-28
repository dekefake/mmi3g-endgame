/* asmtree-cflags: -gcc=q3.3 -O2 */
extern "C" int pthread_create(...);
extern const char nv_netdir_ctor_basic_string_resize[] = "basic_string::resize";
extern const char nv_netdir_ctor_basic_string_replace[] = "basic_string::replace";
extern const char nv_netdir_ctor_basic_string_m_replace[] = "basic_string::_M_replace";
extern int (*const nv_netdir_ctor_gthread_ptr)(...) = pthread_create;
