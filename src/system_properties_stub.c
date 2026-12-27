#include <string.h>
#include "system_properties.h"

int __system_property_get(const char *name, char *value) {
  if (!name || !value) return 0;
  
  value[0] = '\0';
  return 0;
}

int __system_property_find_nth(unsigned n) {
  return -1;
}
