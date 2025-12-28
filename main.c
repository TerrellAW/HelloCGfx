#include "gfx.h"

int main(void) {
	// Window size
	int xsize = 800;
	int ysize = 800;

	gfx_open(xsize, ysize, "Hello Graphics!");

	// Blue line colour
	gfx_color(50, 50, 150);

	// Letter 'H'
	gfx_line(100, 100, 100, 400);
	gfx_line(100, 250, 250, 250);
	gfx_line(250, 100, 250, 400);

	// Letter 'L'
	gfx_line(400, 100, 400, 400);
	gfx_line(400, 400, 600, 400);

	// Display until closed by user
	gfx_wait();

	return 0;
}
