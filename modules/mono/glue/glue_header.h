// This header file includes all the necessary glue headers for the Mono/C#
// integration with Godot. It also defines the function to register internal
// calls that were not generated automatically.
#ifdef MONO_GLUE_ENABLED

#include "base_object_glue.h"
#include "collections_glue.h"
#include "gd_glue.h"
#include "nodepath_glue.h"
#include "rid_glue.h"
#include "string_glue.h"
#include "string_name_glue.h"

/**
 * Registers internal calls that were not generated. This function is called
 * from the generated GodotSharpBindings::register_generated_icalls() function.
 */
void godot_register_glue_header_icalls() {
  godot_register_collections_icalls();
  godot_register_gd_icalls();
  godot_register_string_name_icalls();
  godot_register_nodepath_icalls();
  godot_register_object_icalls();
  godot_register_rid_icalls();
  godot_register_string_icalls();
}

// Used by the generated glue

#include "core/array.h"
#include "core/class_db.h"
#include "core/dictionary.h"
#include "core/engine.h"
#include "core/method_bind.h"
#include "core/node_path.h"
#include "core/object.h"
#include "core/reference.h"
#include "core/typedefs.h"
#include "core/ustring.h"

#include "../mono_gd/gd_mono_class.h"
#include "../mono_gd/gd_mono_internals.h"
#include "../mono_gd/gd_mono_utils.h"

#define GODOTSHARP_INSTANCE_OBJECT(m_instance, m_type)                         \
  static ClassDB::ClassInfo *ci = NULL;                                        \
  if (!ci) {                                                                   \
    ci = ClassDB::classes.getptr(m_type);                                      \
  }                                                                            \
  Object *m_instance = ci->creation_func();

#include "arguments_vector.h"

#endif // MONO_GLUE_ENABLED
