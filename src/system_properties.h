#ifndef _SYS_SYSTEM_PROPERTIES_H_
#define _SYS_SYSTEM_PROPERTIES_H_

#define PROP_VALUE_MAX 92

int __system_property_get(const char *name, char *value);
int __system_property_find_nth(unsigned n);

#endif
