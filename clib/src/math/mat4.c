#include "mat4.h"
#include <string.h>

void mat4Init(Mat4* mat)
{
	memset(mat, 0, sizeof(Mat4));
}

#define matAt(mat, x, y) mat->m[x + y * 4]

void mat4MulVec4(Vec4* out, const Mat4* mat, const Vec4* vec)
{
	out->x =
		vec->x * matAt(mat, 0, 0) + vec->y * matAt(mat, 1, 0) + vec->z * matAt(mat, 2, 0) + vec->w * matAt(mat, 3, 0);
	out->y =
		vec->x * matAt(mat, 0, 1) + vec->y * matAt(mat, 1, 1) + vec->z * matAt(mat, 2, 1) + vec->w * matAt(mat, 3, 1);
	out->z =
		vec->x * matAt(mat, 0, 2) + vec->y * matAt(mat, 1, 2) + vec->z * matAt(mat, 2, 2) + vec->w * matAt(mat, 3, 2);
	out->w =
		vec->x * matAt(mat, 0, 3) + vec->y * matAt(mat, 1, 3) + vec->z * matAt(mat, 2, 3) + vec->w * matAt(mat, 3, 3);
}

void mat4Mat(Mat4* out, const Mat4* mat, const Mat4* mat2)
{
	for (int y = 0; y < 4; y++)
	{
		for (int x = 0; x < 4; x++)
		{
			matAt(out, x, y) = matAt(mat, x, 0) * matAt(mat2, 0, y) + matAt(mat, x, 1) * matAt(mat2, 1, y) +
							   matAt(mat, x, 2) * matAt(mat2, 2, y) + matAt(mat, x, 3) * matAt(mat2, 3, y);
		}
	}
}

void mat4Inverse(Mat4* out, const Mat4* mat)
{
	matAt(out, 0, 0) = matAt(mat, 0, 0);
	matAt(out, 0, 1) = matAt(mat, 1, 0);
	matAt(out, 0, 2) = matAt(mat, 2, 0);
	matAt(out, 0, 3) = 0;

	matAt(out, 1, 0) = matAt(mat, 0, 1);
	matAt(out, 1, 1) = matAt(mat, 1, 1);
	matAt(out, 1, 2) = matAt(mat, 2, 1);
	matAt(out, 1, 3) = 0;

	matAt(out, 2, 0) = matAt(mat, 0, 2);
	matAt(out, 2, 1) = matAt(mat, 1, 2);
	matAt(out, 2, 2) = matAt(mat, 2, 2);
	matAt(out, 2, 3) = 0;

	matAt(out, 3, 0) = -(matAt(mat, 3, 0) * matAt(out, 0, 0) + matAt(mat, 3, 1) * matAt(out, 1, 0) +
						 matAt(mat, 3, 2) * matAt(out, 2, 0));
	matAt(out, 3, 1) = -(matAt(mat, 3, 0) * matAt(out, 0, 1) + matAt(mat, 3, 1) * matAt(out, 1, 1) +
						 matAt(mat, 3, 2) * matAt(out, 2, 1));
	matAt(out, 3, 2) = -(matAt(mat, 3, 0) * matAt(out, 0, 2) + matAt(mat, 3, 1) * matAt(out, 1, 2) +
						 matAt(mat, 3, 2) * matAt(out, 2, 2));
	matAt(out, 3, 3) = 1;
}
