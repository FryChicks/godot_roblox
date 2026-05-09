#ifndef MY_HELLO_H
#define MY_HELLO_H

#include "scene/2d/node_2d.h"

class MyHello : public Node2D {
	GDCLASS(MyHello, Node2D);

private:
	float speed = 100.0;

protected:
	static void _bind_methods();
	void _notification(int p_what);

public:
	void set_speed(float p_speed);
	float get_speed() const;

	MyHello();
};

#endif
