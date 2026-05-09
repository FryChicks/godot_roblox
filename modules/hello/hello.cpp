#include "hello.h"
#include "core/object/class_db.h"

void MyHello::_bind_methods() {
	ClassDB::bind_method(D_METHOD("set_speed", "p_speed"), &MyHello::set_speed);
	ClassDB::bind_method(D_METHOD("get_speed"), &MyHello::get_speed);

	ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "speed"), "set_speed", "get_speed");
}

MyHello::MyHello() {
	set_process(true);
}
void MyHello::_notification(int p_what) {
	switch(p_what) {
		case NOTIFICATION_PROCESS: {
			double delta = get_process_delta_time();
			Vector2 pos = get_position();
			pos.x += speed * delta;
			set_position(pos);
		} break;
	}
}

void MyHello::set_speed(float p_speed) {
	speed = p_speed;
}
float MyHello::get_speed() const {
	return speed;
}

