#include "vec.h"
#include <math.h>

void vec4addVec4(Vec4* out, const Vec4* in, const Vec4* v)
{
	out->x = in->x + v->x;
	out->y = in->y + v->y;
	out->z = in->z + v->z;
}

void vec4subVec4(Vec4* out, const Vec4* in, const Vec4* v)
{
	out->x = in->x - v->x;
	out->y = in->y - v->y;
	out->z = in->z - v->z;
}

void vec4mulVec4(Vec4* out, const Vec4* in, const Vec4* v)
{
	out->x = in->x * v->x;
	out->y = in->y * v->y;
	out->z = in->z * v->z;
}

void vec4divVec4(Vec4* out, const Vec4* in, const Vec4* v)
{
	out->x = in->x / v->x;
	out->y = in->y / v->y;
	out->z = in->z / v->z;
}

void vec4mul(Vec4* out, const Vec4* in, float f)
{
	out->x = in->x * f;
	out->y = in->y * f;
	out->z = in->z * f;
}

void vec4div(Vec4* out, const Vec4* in, float f)
{
	out->x = in->x / f;
	out->y = in->y / f;
	out->z = in->z / f;
}

void vec4Normalize(Vec4* out, const Vec4* in)
{
	float l = sqrt(in->x * in->x + in->y * in->y + in->z * in->z);
	out->x = in->x / l;
	out->y = in->y / l;
	out->z = in->z / l;
}

void vec4CrossProd(Vec4* out, const Vec4* a, const Vec4* b)
{
	out->x = a->y * b->z - a->z * b->y;
	out->y = a->z * b->x - a->x * b->z;
	out->z = a->x * b->y - a->y * b->x;
}

float vec4DotProd(const Vec4* a, const Vec4* b)
{
	return a->x * b->x + a->y * b->y + a->z * b->z;
}
