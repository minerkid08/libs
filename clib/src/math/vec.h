#pragma once

typedef struct
{
  float x;
  float y;
} Vec2;

typedef struct
{
  float x;
  float y;
  float z;
} Vec3;

typedef struct
{
  float x;
  float y;
  float z;
  float w;
} Vec4;

void vec4addVec4(Vec4* out, const Vec4* in, const Vec4* v);
void vec4subVec4(Vec4* out, const Vec4* in, const Vec4* v);
void vec4mulVec4(Vec4* out, const Vec4* in, const Vec4* v);
void vec4divVec4(Vec4* out, const Vec4* in, const Vec4* v);

void vec4mul(Vec4* out, const Vec4* in, float f);
void vec4div(Vec4* out, const Vec4* in, float f);

void vec4Normalize(Vec4* out, const Vec4* in);
void vec4CrossProd(Vec4* out, const Vec4* a, const Vec4* b);
float vec4DotProd(const Vec4* a, const Vec4* b);
