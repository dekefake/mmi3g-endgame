#ifndef TOOL_PERSISTENCY_H
#define TOOL_PERSISTENCY_H

int tool_persistency_exists(const char *prefix, const char *name);
int tool_persistency_kill_all(const char *prefix);
int tool_persistency_kill_file_bag(const char *prefix, const char *text, unsigned long id);
int tool_persistency_get_file_bag(const char *prefix, const char *text, unsigned long id, char *bag, int size)
   ;
int tool_persistency_put_file_bag(const char *prefix, const char *text, unsigned long id, char *bag, int size)
   ;

#endif
