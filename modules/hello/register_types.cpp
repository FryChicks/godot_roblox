#include "register_types.h"

#include "hello.h"

#include "core/object/class_db.h"

void initialize_hello_module(ModuleInitializationLevel p_level) {
	if (p_level != MODULE_INITIALIZATION_LEVEL_SCENE) {
		return;
	}
	ClassDB::register_class<MyHello>();
}

void uninitialize_hello_module(ModuleInitializationLevel p_level) {
}
