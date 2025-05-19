#include "mat4.h"
#include <math.h>

#define matAt(mat, x, y) mat->m[x + y * 4]

void mat4Identity(Mat4* out)
{
	mat4Init(out);
	matAt(out, 0, 0) = 1;
	matAt(out, 1, 1) = 1;
	matAt(out, 2, 2) = 1;
	matAt(out, 3, 3) = 1;
}

void mat4Rotx(Mat4* out, float ang)
{
	mat4Init(out);
	matAt(out, 0, 0) = 1;
	matAt(out, 1, 1) = cos(ang);
	matAt(out, 1, 2) = sin(ang);
	matAt(out, 2, 1) = -sin(ang);
	matAt(out, 2, 2) = cos(ang);
	matAt(out, 3, 3) = 1;
}

void mat4RotY(Mat4* out, float ang)
{
	mat4Init(out);
	matAt(out, 0, 0) = cos(ang);
	matAt(out, 0, 2) = sin(ang);
	matAt(out, 2, 0) = -sin(ang);
	matAt(out, 1, 1) = 1;
	matAt(out, 2, 2) = cos(ang);
	matAt(out, 3, 3) = 1;
}

void mat4RotZ(Mat4* out, float ang)
{
	mat4Init(out);
	matAt(out, 0, 0) = cos(ang);
	matAt(out, 0, 1) = sin(ang);
	matAt(out, 1, 0) = -sin(ang);
	matAt(out, 1, 1) = cos(ang);
	matAt(out, 2, 2) = 1;
	matAt(out, 3, 3) = 1;
}

void mat4Translate(Mat4* out, const Vec3* pos)
{
	mat4Init(out);
	matAt(out, 0, 0) = 1;
	matAt(out, 1, 1) = 1;
	matAt(out, 2, 2) = 1;
	matAt(out, 3, 3) = 1;
	matAt(out, 3, 0) = pos->x;
	matAt(out, 3, 1) = pos->y;
	matAt(out, 3, 2) = pos->z;
}
void mat4PointAt(Mat4* out, const Vec3* pos, const Vec3* target, Vec3* up)
{
}

void mat4Proj(Mat4* out, float fov, float aspect, float near, float far)
{
	float fovRad = 1 / tan(fov * 0.5 / 180 * 3.1415);
	matAt(out, 0, 0) = aspect * fovRad;
	matAt(out, 1, 1) = fovRad;
	matAt(out, 2, 2) = far / (far - near);
	matAt(out, 3, 2) = (-far * near) / (far - near);
	matAt(out, 2, 3) = 1.0;
	matAt(out, 3, 3) = 0;
}
