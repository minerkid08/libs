#pragma once
#include "vec.h"

typedef struct
{
  float m[16];
} Mat4;

void mat4Init(Mat4* mat);
void mat4MulVec4(Vec4* out, const Mat4* mat, const Vec4* vec);
void mat4Mat(Mat4* out, const Mat4* mat, const Mat4* mat2);
void mat4Inverse(Mat4* out, const Mat4* mat);
