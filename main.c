#include "gfx.h"

int main(void) {
	int xsize = 800;
	int ysize = 800;

	gfx_open(xsize, ysize, "Hello Graphics!");

	gfx_color(50, 50, 150);
	gfx_line(100, 100, 200, 200);

	gfx_wait();

	return 0;
}
