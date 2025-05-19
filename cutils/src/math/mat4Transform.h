#pragma once
#include "math/mat4.h"

void mat4Identity(Mat4 *out);
void mat4Rotx(Mat4 *out, float ang);
void mat4RotY(Mat4 *out, float ang);
void mat4RotZ(Mat4 *out, float ang);
void mat4Translate(Mat4 *out, const Vec3 *pos);
void mat4PointAt(Mat4 *out, const Vec3 *pos, const Vec3 *target, Vec3 *up);
void mat4Proj(Mat4 *out, float fov, float aspect, float near, float far);
