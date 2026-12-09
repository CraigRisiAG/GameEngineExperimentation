// This file registers and unregisters the RegEx types within the engine.
// It sets up the necessary bindings for the RegEx and RegExMatch classes.
#include "register_types.h"
#include "core/class_db.h"
#include "regex.h"

void register_regex_types() {

  ClassDB::register_class<RegExMatch>();
  ClassDB::register_class<RegEx>();
}

void unregister_regex_types() {}
