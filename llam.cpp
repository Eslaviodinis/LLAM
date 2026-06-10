#include "llam.hpp"

#include <cmath>

namespace llam
{
    // constructors
    fvec2::fvec2(float a, float b) : x(a), y(b) {}
    fvec2::fvec2() : x(0), y(0) {}

    fvec2::fvec2(const ivec2 &b) : x(b.x), y(b.y) {}
    fvec2::fvec2(const uvec2 &b) : x(b.x), y(b.y) {}
    fvec2::fvec2(const dvec2 &b) : x(b.x), y(b.y) {}

    ivec2::ivec2(int a, int b) : x(a), y(b) {}
    ivec2::ivec2() : x(0), y(0) {}

    ivec2::ivec2(const fvec2 &b) : x(b.x), y(b.y) {}
    ivec2::ivec2(const uvec2 &b) : x(b.x), y(b.y) {}
    ivec2::ivec2(const dvec2 &b) : x(b.x), y(b.y) {}

    uvec2::uvec2(uint a, uint b) : x(a), y(b) {}
    uvec2::uvec2() : x(0), y(0) {}

    uvec2::uvec2(const fvec2 &b) : x(b.x), y(b.y) {}
    uvec2::uvec2(const ivec2 &b) : x(b.x), y(b.y) {}
    uvec2::uvec2(const dvec2 &b) : x(b.x), y(b.y) {}

    dvec2::dvec2(double a, double b) : x(a), y(b) {}
    dvec2::dvec2() : x(0), y(0) {}

    dvec2::dvec2(const fvec2 &b) : x(b.x), y(b.y) {}
    dvec2::dvec2(const ivec2 &b) : x(b.x), y(b.y) {}
    dvec2::dvec2(const uvec2 &b) : x(b.x), y(b.y) {}

    fvec3::fvec3(float a, float b, float c) : x(a), y(b), z(c) {}
    fvec3::fvec3() : x(0), y(0), z(0) {}
    fvec3::fvec3(const fvec2 &ab, float c) : x(ab.x), y(ab.y), z(c) {}
    fvec3::fvec3(const ivec3 &b) : x(b.x), y(b.y), z(b.z) {}
    fvec3::fvec3(const uvec3 &b) : x(b.x), y(b.y), z(b.z) {}
    fvec3::fvec3(const dvec3 &b) : x(b.x), y(b.y), z(b.z) {}

    ivec3::ivec3(int a, int b, int c) : x(a), y(b), z(c) {}
    ivec3::ivec3() : x(0), y(0), z(0) {}
    ivec3::ivec3(const ivec2 &ab, float c) : x(ab.x), y(ab.y), z(c) {}
    ivec3::ivec3(const fvec3 &b) : x(b.x), y(b.y), z(b.z) {}
    ivec3::ivec3(const uvec3 &b) : x(b.x), y(b.y), z(b.z) {}
    ivec3::ivec3(const dvec3 &b) : x(b.x), y(b.y), z(b.z) {}

    uvec3::uvec3(uint a, uint b, uint c) : x(a), y(b), z(c) {}
    uvec3::uvec3() : x(0), y(0), z(0) {}
    uvec3::uvec3(const uvec2 &ab, float c) : x(ab.x), y(ab.y), z(c) {}
    uvec3::uvec3(const ivec3 &b) : x(b.x), y(b.y), z(b.z) {}
    uvec3::uvec3(const fvec3 &b) : x(b.x), y(b.y), z(b.z) {}
    uvec3::uvec3(const dvec3 &b) : x(b.x), y(b.y), z(b.z) {}

    dvec3::dvec3(double a, double b, double c) : x(a), y(b), z(c) {}
    dvec3::dvec3() : x(0), y(0), z(0) {}
    dvec3::dvec3(const dvec2 &ab, float c) : x(ab.x), y(ab.y), z(c) {}
    dvec3::dvec3(const ivec3 &b) : x(b.x), y(b.y), z(b.z) {}
    dvec3::dvec3(const uvec3 &b) : x(b.x), y(b.y), z(b.z) {}
    dvec3::dvec3(const fvec3 &b) : x(b.x), y(b.y), z(b.z) {}

    fvec4::fvec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    fvec4::fvec4() : x(0), y(0), z(0), w(0) {}
    fvec4::fvec4(const fvec2 &a, const fvec2 &b) : x(a.x), y(a.y), z(b.x), w(b.y) {}
    fvec4::fvec4(const fvec3 &abc, float d) : x(abc.x), y(abc.y), z(abc.z), w(d) {}
    fvec4::fvec4(const ivec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}
    fvec4::fvec4(const uvec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}
    fvec4::fvec4(const dvec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}

    ivec4::ivec4(int a, int b, int c, int d) : x(a), y(b), z(c), w(d) {}
    ivec4::ivec4() : x(0), y(0), z(0), w(0) {}
    ivec4::ivec4(const ivec2 &a, const ivec2 &b) : x(a.x), y(a.y), z(b.x), w(b.y) {}
    ivec4::ivec4(const ivec3 &abc, int d) : x(abc.x), y(abc.y), z(abc.z), w(d) {}
    ivec4::ivec4(const fvec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}
    ivec4::ivec4(const uvec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}
    ivec4::ivec4(const dvec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}

     uvec4::uvec4(uint a, uint b, uint c, uint d) : x(a), y(b), z(c), w(d) {}
    uvec4::uvec4() : x(0), y(0), z(0), w(0) {}
    uvec4::uvec4(const uvec2 &a, const uvec2 &b) : x(a.x), y(a.y), z(b.x), w(b.y) {}
    uvec4::uvec4(const uvec3 &abc, uint d) : x(abc.x), y(abc.y), z(abc.z), w(d) {}
    uvec4::uvec4(const fvec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}
    uvec4::uvec4(const ivec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}
    uvec4::uvec4(const dvec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}

    dvec4::dvec4(double a, double b, double c, double d) : x(a), y(b), z(c), w(d) {}
    dvec4::dvec4() : x(0), y(0), z(0), w(0) {}
    dvec4::dvec4(const dvec2 &a, const dvec2 &b) : x(a.x), y(a.y), z(b.x), w(b.y) {}
    dvec4::dvec4(const dvec3 &abc, double d) : x(abc.x), y(abc.y), z(abc.z), w(d) {}
    dvec4::dvec4(const fvec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}
    dvec4::dvec4(const ivec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}
    dvec4::dvec4(const uvec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}

    fmat2::fmat2(float a, float b, float c, float d) 
    {
        m[0] = a;
        m[1] = b;
        m[2] = c;
        m[3] = d;
    }
    fmat2::fmat2()
    {
        m[0] = 0;
        m[1] = 0;
        m[2] = 0;
        m[3] = 0;
    }
    fmat2::fmat2(float n)
    {
        m[0] = n;
        m[1] = n;
        m[2] = n;
        m[3] = n;
    }
    fmat2::fmat2(const fvec2 &a, const fvec2 &b)
    {
        m[0] = a.x;
        m[1] = a.y;
        m[2] = b.x;
        m[3] = b.y;
    }
    fmat2::fmat2(const fvec4 &b)
    {
        m[0] = b.x;
        m[1] = b.y;
        m[2] = b.z;
        m[3] = b.w;
    }

    fmat2::fmat2(const imat2 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[1][0];
        m[3] = b[1][1];
    }
    fmat2::fmat2(const umat2 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[1][0];
        m[3] = b[1][1];
    }
    fmat2::fmat2(const dmat2 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[1][0];
        m[3] = b[1][1];
    }

    imat2::imat2(int a, int b, int c, int d)
    {
        m[0] = a;
        m[1] = b;
        m[2] = c;
        m[3] = d;
    }
    imat2::imat2()
    {
        m[0] = 0;
        m[1] = 0;
        m[2] = 0;
        m[3] = 0;
    }
    imat2::imat2(int n)
    {
        m[0] = n;
        m[1] = n;
        m[2] = n;
        m[3] = n;
    }
    imat2::imat2(const ivec2 &a, const ivec2 &b)
    {
        m[0] = a.x;
        m[1] = a.y;
        m[2] = b.x;
        m[3] = b.y;
    }
    imat2::imat2(const ivec4 &b)
    {
        m[0] = b.x;
        m[1] = b.y;
        m[2] = b.z;
        m[3] = b.w;
    }

    imat2::imat2(const fmat2 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[1][0];
        m[3] = b[1][1];
    }
    imat2::imat2(const umat2 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[1][0];
        m[3] = b[1][1];
    }
    imat2::imat2(const dmat2 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[1][0];
        m[3] = b[1][1];
    }

    umat2::umat2(uint a, uint b, uint c, uint d)
    {
        m[0] = a;
        m[1] = b;
        m[2] = c;
        m[3] = d;
    }
    umat2::umat2()
    {
        m[0] = 0;
        m[1] = 0;
        m[2] = 0;
        m[3] = 0;
    }
    umat2::umat2(uint n)
    {
        m[0] = n;
        m[1] = n;
        m[2] = n;
        m[3] = n;
    }
    umat2::umat2(const uvec2 &a, const uvec2 &b)
    {
        m[0] = a.x;
        m[1] = a.y;
        m[2] = b.x;
        m[3] = b.y;
    }
    umat2::umat2(const uvec4 &b)
    {
        m[0] = b.x;
        m[1] = b.y;
        m[2] = b.z;
        m[3] = b.w;
    }

    umat2::umat2(const fmat2 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[1][0];
        m[3] = b[1][1];
    }
    umat2::umat2(const imat2 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[1][0];
        m[3] = b[1][1];
    }
    umat2::umat2(const dmat2 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[1][0];
        m[3] = b[1][1];
    }

    dmat2::dmat2(double a, double b, double c, double d)
    {
        m[0] = a;
        m[1] = b;
        m[2] = c;
        m[3] = d;
    }
    dmat2::dmat2()
    {
        m[0] = 0;
        m[1] = 0;
        m[2] = 0;
        m[3] = 0;
    }
    dmat2::dmat2(double n)
    {
        m[0] = n;
        m[1] = n;
        m[2] = n;
        m[3] = n;
    }
    dmat2::dmat2(const dvec2 &a, const dvec2 &b)
    {
        m[0] = a.x;
        m[1] = a.y;
        m[2] = b.x;
        m[3] = b.y;
    }
    dmat2::dmat2(const dvec4 &b)
    {
        m[0] = b.x;
        m[1] = b.y;
        m[2] = b.z;
        m[3] = b.w;
    }

    dmat2::dmat2(const fmat2 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[1][0];
        m[3] = b[1][1];
    }
    dmat2::dmat2(const imat2 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[1][0];
        m[3] = b[1][1];
    }
    dmat2::dmat2(const umat2 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[1][0];
        m[3] = b[1][1];
    }

    // mat3
    fmat3::fmat3()
    {
        m[0] = 0;
        m[1] = 0;
        m[2] = 0;
        m[3] = 0;
        m[4] = 0;
        m[5] = 0;
        m[6] = 0;
        m[7] = 0;
        m[8] = 0;
    };
    fmat3::fmat3(float n)
    {
        m[0] = n;
        m[1] = n;
        m[2] = n;
        m[3] = n;
        m[4] = n;
        m[5] = n;
        m[6] = n;
        m[7] = n;
        m[8] = n;
    }
    fmat3::fmat3(float a, float b, float c, float d, float e, float f, float g, float h, float i)
    {
        m[0] = a;
        m[1] = b;
        m[2] = c;
        m[3] = d;
        m[4] = e;
        m[5] = f;
        m[6] = g;
        m[7] = h;
        m[8] = i;
    }
    fmat3::fmat3(const fvec3 &a, const fvec3 &b, const fvec3 &c)
    {
        m[0] = a.x;
        m[1] = a.y;
        m[2] = a.z;
        m[3] = b.x;
        m[4] = b.y;
        m[5] = b.z;
        m[6] = c.x;
        m[7] = c.y;
        m[8] = c.z;
    }
    fmat3::fmat3(const imat3 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[1][0];
        m[4] = b[1][1];
        m[5] = b[1][2];
        m[6] = b[2][0];
        m[7] = b[2][1];
        m[8] = b[2][2];
    }
    fmat3::fmat3(const umat3 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[1][0];
        m[4] = b[1][1];
        m[5] = b[1][2];
        m[6] = b[2][0];
        m[7] = b[2][1];
        m[8] = b[2][2];
    }
    fmat3::fmat3(const dmat3 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[1][0];
        m[4] = b[1][1];
        m[5] = b[1][2];
        m[6] = b[2][0];
        m[7] = b[2][1];
        m[8] = b[2][2];
    }

    imat3::imat3()
    {
        m[0] = 0;
        m[1] = 0;
        m[2] = 0;
        m[3] = 0;
        m[4] = 0;
        m[5] = 0;
        m[6] = 0;
        m[7] = 0;
        m[8] = 0;
    };
    imat3::imat3(int n)
    {
        m[0] = n;
        m[1] = n;
        m[2] = n;
        m[3] = n;
        m[4] = n;
        m[5] = n;
        m[6] = n;
        m[7] = n;
        m[8] = n;
    }
    imat3::imat3(int a, int b, int c, int d, int e, int f, int g, int h, int i)
    {
        m[0] = a;
        m[1] = b;
        m[2] = c;
        m[3] = d;
        m[4] = e;
        m[5] = f;
        m[6] = g;
        m[7] = h;
        m[8] = i;
    }
    imat3::imat3(const ivec3 &a, const ivec3 &b, const ivec3 &c)
    {
        m[0] = a.x;
        m[1] = a.y;
        m[2] = a.z;
        m[3] = b.x;
        m[4] = b.y;
        m[5] = b.z;
        m[6] = c.x;
        m[7] = c.y;
        m[8] = c.z;
    }
    imat3::imat3(const fmat3 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[1][0];
        m[4] = b[1][1];
        m[5] = b[1][2];
        m[6] = b[2][0];
        m[7] = b[2][1];
        m[8] = b[2][2];
    }
    imat3::imat3(const umat3 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[1][0];
        m[4] = b[1][1];
        m[5] = b[1][2];
        m[6] = b[2][0];
        m[7] = b[2][1];
        m[8] = b[2][2];
    }
    imat3::imat3(const dmat3 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[1][0];
        m[4] = b[1][1];
        m[5] = b[1][2];
        m[6] = b[2][0];
        m[7] = b[2][1];
        m[8] = b[2][2];
    }
    umat3::umat3()
    {
        m[0] = 0;
        m[1] = 0;
        m[2] = 0;
        m[3] = 0;
        m[4] = 0;
        m[5] = 0;
        m[6] = 0;
        m[7] = 0;
        m[8] = 0;
    };
    umat3::umat3(uint n)
    {
        m[0] = n;
        m[1] = n;
        m[2] = n;
        m[3] = n;
        m[4] = n;
        m[5] = n;
        m[6] = n;
        m[7] = n;
        m[8] = n;
    }
    umat3::umat3(uint a, uint b, uint c, uint d, uint e, uint f, uint g, uint h, uint i)
    {
        m[0] = a;
        m[1] = b;
        m[2] = c;
        m[3] = d;
        m[4] = e;
        m[5] = f;
        m[6] = g;
        m[7] = h;
        m[8] = i;
    }
    umat3::umat3(const uvec3 &a, const uvec3 &b, const uvec3 &c)
    {
        m[0] = a.x;
        m[1] = a.y;
        m[2] = a.z;
        m[3] = b.x;
        m[4] = b.y;
        m[5] = b.z;
        m[6] = c.x;
        m[7] = c.y;
        m[8] = c.z;
    }
    umat3::umat3(const imat3 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[1][0];
        m[4] = b[1][1];
        m[5] = b[1][2];
        m[6] = b[2][0];
        m[7] = b[2][1];
        m[8] = b[2][2];
    }
    umat3::umat3(const fmat3 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[1][0];
        m[4] = b[1][1];
        m[5] = b[1][2];
        m[6] = b[2][0];
        m[7] = b[2][1];
        m[8] = b[2][2];
    }
    umat3::umat3(const dmat3 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[1][0];
        m[4] = b[1][1];
        m[5] = b[1][2];
        m[6] = b[2][0];
        m[7] = b[2][1];
        m[8] = b[2][2];
    }
    dmat3::dmat3()
    {
        m[0] = 0;
        m[1] = 0;
        m[2] = 0;
        m[3] = 0;
        m[4] = 0;
        m[5] = 0;
        m[6] = 0;
        m[7] = 0;
        m[8] = 0;
    };
    dmat3::dmat3(double n)
    {
        m[0] = n;
        m[1] = n;
        m[2] = n;
        m[3] = n;
        m[4] = n;
        m[5] = n;
        m[6] = n;
        m[7] = n;
        m[8] = n;
    }
    dmat3::dmat3(double a, double b, double c, double d, double e, double f, double g, double h, double i)
    {
        m[0] = a;
        m[1] = b;
        m[2] = c;
        m[3] = d;
        m[4] = e;
        m[5] = f;
        m[6] = g;
        m[7] = h;
        m[8] = i;
    }
    dmat3::dmat3(const dvec3 &a, const dvec3 &b, const dvec3 &c)
    {
        m[0] = a.x;
        m[1] = a.y;
        m[2] = a.z;
        m[3] = b.x;
        m[4] = b.y;
        m[5] = b.z;
        m[6] = c.x;
        m[7] = c.y;
        m[8] = c.z;
    }
    dmat3::dmat3(const imat3 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[1][0];
        m[4] = b[1][1];
        m[5] = b[1][2];
        m[6] = b[2][0];
        m[7] = b[2][1];
        m[8] = b[2][2];
    }
    dmat3::dmat3(const umat3 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[1][0];
        m[4] = b[1][1];
        m[5] = b[1][2];
        m[6] = b[2][0];
        m[7] = b[2][1];
        m[8] = b[2][2];
    }
    dmat3::dmat3(const fmat3 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[1][0];
        m[4] = b[1][1];
        m[5] = b[1][2];
        m[6] = b[2][0];
        m[7] = b[2][1];
        m[8] = b[2][2];
    }

    // mat4
    fmat4::fmat4()
    {
        m[0] = 0;
        m[1] = 0;
        m[2] = 0;
        m[3] = 0;
        m[4] = 0;
        m[5] = 0;
        m[6] = 0;
        m[7] = 0;
        m[8] = 0;
        m[9] = 0;
        m[10] = 0;
        m[11] = 0;
        m[12] = 0;
        m[13] = 0;
        m[14] = 0;
        m[15] = 0;
    }
    fmat4::fmat4(float n)
    {
        m[0] = n;
        m[1] = n;
        m[2] = n;
        m[3] = n;
        m[4] = n;
        m[5] = n;
        m[6] = n;
        m[7] = n;
        m[8] = n;
        m[9] = n;
        m[10] = n;
        m[11] = n;
        m[12] = n;
        m[13] = n;
        m[14] = n;
        m[15] = n;
    }
    fmat4::fmat4(float a, float b, float c, float d, float e, float f, float g, float h, float i, float j, float k, float l, float mm, float n, float o, float p)
    {
        m[0] = a;
        m[1] = b;
        m[2] = c;
        m[3] = d;
        m[4] = e;
        m[5] = f;
        m[6] = g;
        m[7] = h;
        m[8] = i;
        m[9] = j;
        m[10] = k;
        m[11] = l;
        m[12] = mm;
        m[13] = n;
        m[14] = o;
        m[15] = p;
    }
    fmat4::fmat4(const fvec4 &a, const fvec4 &b, const fvec4 &c, const fvec4 &d)
    {
        m[0] = a.x;
        m[1] = a.y;
        m[2] = a.z;
        m[3] = a.w;
        m[4] = b.x;
        m[5] = b.y;
        m[6] = b.z;
        m[7] = b.w;
        m[8] = c.x;
        m[9] = c.y;
        m[10] = c.z;
        m[11] = c.w;
        m[12] = d.x;
        m[13] = d.y;
        m[14] = d.z;
        m[15] = d.w;
    }

    fmat4::fmat4(const imat4 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[0][3];
        m[4] = b[1][0];
        m[5] = b[1][1];
        m[6] = b[1][2];
        m[7] = b[1][3];
        m[8] = b[2][0];
        m[9] = b[2][1];
        m[10] = b[2][2];
        m[11] = b[2][3];
        m[12] = b[3][0];
        m[13] = b[3][1];
        m[14] = b[3][2];
        m[15] = b[3][3];
    }
    fmat4::fmat4(const umat4 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[0][3];
        m[4] = b[1][0];
        m[5] = b[1][1];
        m[6] = b[1][2];
        m[7] = b[1][3];
        m[8] = b[2][0];
        m[9] = b[2][1];
        m[10] = b[2][2];
        m[11] = b[2][3];
        m[12] = b[3][0];
        m[13] = b[3][1];
        m[14] = b[3][2];
        m[15] = b[3][3];
    }
    fmat4::fmat4(const dmat4 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[0][3];
        m[4] = b[1][0];
        m[5] = b[1][1];
        m[6] = b[1][2];
        m[7] = b[1][3];
        m[8] = b[2][0];
        m[9] = b[2][1];
        m[10] = b[2][2];
        m[11] = b[2][3];
        m[12] = b[3][0];
        m[13] = b[3][1];
        m[14] = b[3][2];
        m[15] = b[3][3];
    }

    imat4::imat4()
    {
        m[0] = 0;
        m[1] = 0;
        m[2] = 0;
        m[3] = 0;
        m[4] = 0;
        m[5] = 0;
        m[6] = 0;
        m[7] = 0;
        m[8] = 0;
        m[9] = 0;
        m[10] = 0;
        m[11] = 0;
        m[12] = 0;
        m[13] = 0;
        m[14] = 0;
        m[15] = 0;
    }
    imat4::imat4(int n)
    {
        m[0] = n;
        m[1] = n;
        m[2] = n;
        m[3] = n;
        m[4] = n;
        m[5] = n;
        m[6] = n;
        m[7] = n;
        m[8] = n;
        m[9] = n;
        m[10] = n;
        m[11] = n;
        m[12] = n;
        m[13] = n;
        m[14] = n;
        m[15] = n;
    }
    imat4::imat4(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k, int l, int mm, int n, int o, int p)
    {
        m[0] = a;
        m[1] = b;
        m[2] = c;
        m[3] = d;
        m[4] = e;
        m[5] = f;
        m[6] = g;
        m[7] = h;
        m[8] = i;
        m[9] = j;
        m[10] = k;
        m[11] = l;
        m[12] = mm;
        m[13] = n;
        m[14] = o;
        m[15] = p;
    }
    imat4::imat4(const ivec4 &a, const ivec4 &b, const ivec4 &c, const ivec4 &d)
    {
        m[0] = a.x;
        m[1] = a.y;
        m[2] = a.z;
        m[3] = a.w;
        m[4] = b.x;
        m[5] = b.y;
        m[6] = b.z;
        m[7] = b.w;
        m[8] = c.x;
        m[9] = c.y;
        m[10] = c.z;
        m[11] = c.w;
        m[12] = d.x;
        m[13] = d.y;
        m[14] = d.z;
        m[15] = d.w;
    }

    imat4::imat4(const fmat4 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[0][3];
        m[4] = b[1][0];
        m[5] = b[1][1];
        m[6] = b[1][2];
        m[7] = b[1][3];
        m[8] = b[2][0];
        m[9] = b[2][1];
        m[10] = b[2][2];
        m[11] = b[2][3];
        m[12] = b[3][0];
        m[13] = b[3][1];
        m[14] = b[3][2];
        m[15] = b[3][3];
    }
    imat4::imat4(const umat4 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[0][3];
        m[4] = b[1][0];
        m[5] = b[1][1];
        m[6] = b[1][2];
        m[7] = b[1][3];
        m[8] = b[2][0];
        m[9] = b[2][1];
        m[10] = b[2][2];
        m[11] = b[2][3];
        m[12] = b[3][0];
        m[13] = b[3][1];
        m[14] = b[3][2];
        m[15] = b[3][3];
    }
    imat4::imat4(const dmat4 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[0][3];
        m[4] = b[1][0];
        m[5] = b[1][1];
        m[6] = b[1][2];
        m[7] = b[1][3];
        m[8] = b[2][0];
        m[9] = b[2][1];
        m[10] = b[2][2];
        m[11] = b[2][3];
        m[12] = b[3][0];
        m[13] = b[3][1];
        m[14] = b[3][2];
        m[15] = b[3][3];
    }

    umat4::umat4()
    {
        m[0] = 0;
        m[1] = 0;
        m[2] = 0;
        m[3] = 0;
        m[4] = 0;
        m[5] = 0;
        m[6] = 0;
        m[7] = 0;
        m[8] = 0;
        m[9] = 0;
        m[10] = 0;
        m[11] = 0;
        m[12] = 0;
        m[13] = 0;
        m[14] = 0;
        m[15] = 0;
    }
    umat4::umat4(uint n)
    {
        m[0] = n;
        m[1] = n;
        m[2] = n;
        m[3] = n;
        m[4] = n;
        m[5] = n;
        m[6] = n;
        m[7] = n;
        m[8] = n;
        m[9] = n;
        m[10] = n;
        m[11] = n;
        m[12] = n;
        m[13] = n;
        m[14] = n;
        m[15] = n;
    }
    umat4::umat4(uint a, uint b, uint c, uint d, uint e, uint f, uint g, uint h, uint i, uint j, uint k, uint l, uint mm, uint n, uint o, uint p)
    {
        m[0] = a;
        m[1] = b;
        m[2] = c;
        m[3] = d;
        m[4] = e;
        m[5] = f;
        m[6] = g;
        m[7] = h;
        m[8] = i;
        m[9] = j;
        m[10] = k;
        m[11] = l;
        m[12] = mm;
        m[13] = n;
        m[14] = o;
        m[15] = p;
    }
    umat4::umat4(const uvec4 &a, const uvec4 &b, const uvec4 &c, const uvec4 &d)
    {
        m[0] = a.x;
        m[1] = a.y;
        m[2] = a.z;
        m[3] = a.w;
        m[4] = b.x;
        m[5] = b.y;
        m[6] = b.z;
        m[7] = b.w;
        m[8] = c.x;
        m[9] = c.y;
        m[10] = c.z;
        m[11] = c.w;
        m[12] = d.x;
        m[13] = d.y;
        m[14] = d.z;
        m[15] = d.w;
    }

    umat4::umat4(const imat4 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[0][3];
        m[4] = b[1][0];
        m[5] = b[1][1];
        m[6] = b[1][2];
        m[7] = b[1][3];
        m[8] = b[2][0];
        m[9] = b[2][1];
        m[10] = b[2][2];
        m[11] = b[2][3];
        m[12] = b[3][0];
        m[13] = b[3][1];
        m[14] = b[3][2];
        m[15] = b[3][3];
    }
    umat4::umat4(const fmat4 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[0][3];
        m[4] = b[1][0];
        m[5] = b[1][1];
        m[6] = b[1][2];
        m[7] = b[1][3];
        m[8] = b[2][0];
        m[9] = b[2][1];
        m[10] = b[2][2];
        m[11] = b[2][3];
        m[12] = b[3][0];
        m[13] = b[3][1];
        m[14] = b[3][2];
        m[15] = b[3][3];
    }
    umat4::umat4(const dmat4 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[0][3];
        m[4] = b[1][0];
        m[5] = b[1][1];
        m[6] = b[1][2];
        m[7] = b[1][3];
        m[8] = b[2][0];
        m[9] = b[2][1];
        m[10] = b[2][2];
        m[11] = b[2][3];
        m[12] = b[3][0];
        m[13] = b[3][1];
        m[14] = b[3][2];
        m[15] = b[3][3];
    }

    dmat4::dmat4()
    {
        m[0] = 0;
        m[1] = 0;
        m[2] = 0;
        m[3] = 0;
        m[4] = 0;
        m[5] = 0;
        m[6] = 0;
        m[7] = 0;
        m[8] = 0;
        m[9] = 0;
        m[10] = 0;
        m[11] = 0;
        m[12] = 0;
        m[13] = 0;
        m[14] = 0;
        m[15] = 0;
    }
    dmat4::dmat4(double n)
    {
        m[0] = n;
        m[1] = n;
        m[2] = n;
        m[3] = n;
        m[4] = n;
        m[5] = n;
        m[6] = n;
        m[7] = n;
        m[8] = n;
        m[9] = n;
        m[10] = n;
        m[11] = n;
        m[12] = n;
        m[13] = n;
        m[14] = n;
        m[15] = n;
    }
    dmat4::dmat4(double a, double b, double c, double d, double e, double f, double g, double h, double i, double j, double k, double l, double mm, double n, double o, double p)
    {
        m[0] = a;
        m[1] = b;
        m[2] = c;
        m[3] = d;
        m[4] = e;
        m[5] = f;
        m[6] = g;
        m[7] = h;
        m[8] = i;
        m[9] = j;
        m[10] = k;
        m[11] = l;
        m[12] = mm;
        m[13] = n;
        m[14] = o;
        m[15] = p;
    }
    dmat4::dmat4(const dvec4 &a, const dvec4 &b, const dvec4 &c, const dvec4 &d)
    {
        m[0] = a.x;
        m[1] = a.y;
        m[2] = a.z;
        m[3] = a.w;
        m[4] = b.x;
        m[5] = b.y;
        m[6] = b.z;
        m[7] = b.w;
        m[8] = c.x;
        m[9] = c.y;
        m[10] = c.z;
        m[11] = c.w;
        m[12] = d.x;
        m[13] = d.y;
        m[14] = d.z;
        m[15] = d.w;
    }

    dmat4::dmat4(const imat4 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[0][3];
        m[4] = b[1][0];
        m[5] = b[1][1];
        m[6] = b[1][2];
        m[7] = b[1][3];
        m[8] = b[2][0];
        m[9] = b[2][1];
        m[10] = b[2][2];
        m[11] = b[2][3];
        m[12] = b[3][0];
        m[13] = b[3][1];
        m[14] = b[3][2];
        m[15] = b[3][3];
    }
    dmat4::dmat4(const umat4 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[0][3];
        m[4] = b[1][0];
        m[5] = b[1][1];
        m[6] = b[1][2];
        m[7] = b[1][3];
        m[8] = b[2][0];
        m[9] = b[2][1];
        m[10] = b[2][2];
        m[11] = b[2][3];
        m[12] = b[3][0];
        m[13] = b[3][1];
        m[14] = b[3][2];
        m[15] = b[3][3];
    }
    dmat4::dmat4(const fmat4 &b)
    {
        m[0] = b[0][0];
        m[1] = b[0][1];
        m[2] = b[0][2];
        m[3] = b[0][3];
        m[4] = b[1][0];
        m[5] = b[1][1];
        m[6] = b[1][2];
        m[7] = b[1][3];
        m[8] = b[2][0];
        m[9] = b[2][1];
        m[10] = b[2][2];
        m[11] = b[2][3];
        m[12] = b[3][0];
        m[13] = b[3][1];
        m[14] = b[3][2];
        m[15] = b[3][3];
    }
    
    // methods
    float dot(const fvec2 &a, const fvec2 &b)
    {
        return a.x * b.x + a.y * b.y;
    }
    double dot(const dvec2 &a, const dvec2 &b)
    {
        return a.x * b.x + a.y * b.y;
    }

    fvec2 normalize(const fvec2 &v)
    {
        float mag = std::sqrt(v.x * v.x + v.y * v.y);
        if (mag == 0.0f)
            return fvec2(0, 0);

        return fvec2(v.x / mag, v.y / mag);
    }
    dvec2 normalize(const dvec2 &v)
    {
        double mag = std::sqrt(v.x * v.x + v.y * v.y);
        if (mag == 0.0f)
            return dvec2(0, 0);

        return dvec2(v.x / mag, v.y / mag);
    }

    // vec3
    float dot(const fvec3 &a, const fvec3 &b)
    {
        return a.x * b.x + a.y * b.y + a.z * b.z;
    }
    double dot(const dvec3 &a, const dvec3 &b)
    {
        return a.x * b.x + a.y * b.y + a.z * b.z;
    }

    fvec3 normalize(const fvec3 &v)
    {
        float mag = std::sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
        if (mag == 0.0f)
            return fvec3(0, 0, 0);

        return fvec3(v.x / mag, v.y / mag, v.z / mag);
    }
    dvec3 normalize(const dvec3 &v)
    {
        double mag = std::sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
        if (mag == 0.0f)
            return dvec3(0, 0, 0);

        return dvec3(v.x / mag, v.y / mag, v.z / mag);
    }

    fvec3 cross(const fvec3 &a, const fvec3 &b)
    {
        return fvec3(
            a.y * b.z - a.z * b.y,
            a.z * b.x - a.x * b.z,
            a.x * b.y - a.y * b.x);
    }

    dvec3 cross(const dvec3 &a, const dvec3 &b)
    {
        return dvec3(
            a.y * b.z - a.z * b.y,
            a.z * b.x - a.x * b.z,
            a.x * b.y - a.y * b.x);
    }
    // vec4
    float dot(const fvec4 &a, const fvec4 &b)
    {
        return a.x * b.x +
               a.y * b.y +
               a.z * b.z +
               a.w * b.w;
    }
    double dot(const dvec4 &a, const dvec4 &b)
    {
        return a.x * b.x +
               a.y * b.y +
               a.z * b.z +
               a.w * b.w;
    }

    fvec4 normalize(const fvec4 &v)
    {
        float mag = std::sqrt(v.x * v.x + v.y * v.y + v.z * v.z + v.w * v.w);
        if (mag == 0.0f)
            return fvec4(0, 0, 0, 0);

        return fvec4(v.x / mag, v.y / mag, v.z / mag, v.w / mag);
    }
    dvec4 normalize(const dvec4 &v)
    {
        double mag = std::sqrt(v.x * v.x + v.y * v.y + v.z * v.z + v.w * v.w);
        if (mag == 0.0f)
            return dvec4(0, 0, 0, 0);

        return dvec4(v.x / mag, v.y / mag, v.z / mag, v.w / mag);
    }

    fvec4 cross(const fvec4 &a, const fvec4 &b)
    {
        return fvec4(
            a.y * b.z - a.z * b.y,
            a.z * b.x - a.x * b.z,
            a.x * b.y - a.y * b.x,
            0.0f);
    }
    dvec4 cross(const dvec4 &a, const dvec4 &b)
    {
        return dvec4(
            a.y * b.z - a.z * b.y,
            a.z * b.x - a.x * b.z,
            a.x * b.y - a.y * b.x,
            0.0f);
    }
    // mat2

    void rotate(fmat2 &target, const float &angle)
    {
        float rads = RAD(angle);
        target[0][0] = std::cos(rads);
        target[0][1] = -std::sin(-rads);
        target[1][0] = std::sin(rads);
        target[1][1] = std::cos(rads);
    }
    void scale(fmat2 &target, const fvec2 &sc)
    {
        fmat2 t;
        t[0][0] *= sc.x;
        t[1][1] *= sc.y;

        target = target * t;
    }
    void scale(fmat2 &target, float x, float y)
    {
        fmat2 t;
        t[0][0] *= x;
        t[1][1] *= y;

        target = target * t;
    }
    void shearX(fmat2 &target, const float &k)
    {
        target[0][1] *= k;
    }
    void shearY(fmat2 &target, const float &k)
    {
        target[1][2] *= k;
    }

    void rotate(imat2 &target, const float &angle)
    {
        float rads = RAD(angle);
        target[0][0] = std::cos(rads);
        target[0][1] = -std::sin(-rads);
        target[1][0] = std::sin(rads);
        target[1][1] = std::cos(rads);
    }
    void scale(imat2 &target, const fvec2 &sc)
    {
        imat2 t;
        t[0][0] *= sc.x;
        t[1][1] *= sc.y;

        target = target * t;
    }
    void scale(imat2 &target, float x, float y)
    {
        imat2 t;
        t[0][0] *= x;
        t[1][1] *= y;

        target = target * t;
    }
    void shearX(imat2 &target, const float &k)
    {
        target[0][1] *= k;
    }
    void shearY(imat2 &target, const float &k)
    {
        target[1][2] *= k;
    }

    void rotate(umat2 &target, const float &angle)
    {
        float rads = RAD(angle);
        target[0][0] = std::cos(rads);
        target[0][1] = -std::sin(-rads);
        target[1][0] = std::sin(rads);
        target[1][1] = std::cos(rads);
    }
    void scale(umat2 &target, const fvec2 &sc)
    {
        umat2 t;
        t[0][0] *= sc.x;
        t[1][1] *= sc.y;

        target = target * t;
    }
    void scale(umat2 &target, float x, float y)
    {
        umat2 t;
        t[0][0] *= x;
        t[1][1] *= y;

        target = target * t;
    }
    void shearX(umat2 &target, const float &k)
    {
        target[0][1] *= k;
    }
    void shearY(umat2 &target, const float &k)
    {
        target[1][2] *= k;
    }

    void rotate(dmat2 &target, const float &angle)
    {
        float rads = RAD(angle);
        target[0][0] = std::cos(rads);
        target[0][1] = -std::sin(-rads);
        target[1][0] = std::sin(rads);
        target[1][1] = std::cos(rads);
    }
    void scale(dmat2 &target, const fvec2 &sc)
    {
        dmat2 t;
        t[0][0] *= sc.x;
        t[1][1] *= sc.y;

        target = target * t;
    }
    void scale(dmat2 &target, float x, float y)
    {
        dmat2 t;
        t[0][0] *= x;
        t[1][1] *= y;

        target = target * t;
    }
    void shearX(dmat2 &target, const float &k)
    {
        target[0][1] *= k;
    }
    void shearY(dmat2 &target, const float &k)
    {
        target[1][2] *= k;
    }

    // mat3
    void translate(fmat3 &target, const fvec2 &offset)
    {
        fmat3 t;
        identity(t);

        t[2][0] = offset.x;
        t[2][1] = offset.y;
        t[2][2] = 1.0f;
        target = target * t;
    }

    void rotate(fmat3 &target, const float &angle)
    {
        float rads = RAD(angle);
        float c = std::cos(rads);
        float s = std::sin(rads);
        fmat3 t;
        identity(t);

        t[0][0] = c;
        t[0][1] = -s;

        t[1][0] = s;
        t[1][1] = c;

        target = target * t;
    }
    void scale(fmat3 &target, const fvec2 &sc)
    {
        fmat3 t;
        identity(t);

        t[0][0] *= sc.x;
        t[1][1] *= sc.y;
        target = target * t;
    }
    void translate(fmat3 &target, float x, float y)
    {
        fmat3 t;
        identity(t);

        t[2][0] = x;
        t[2][1] = y;
        t[2][2] = 1.0f;
        target = target * t;
    }
    void scale(fmat3 &target, float x, float y)
    {
        fmat3 t;
        identity(t);

        t[0][0] *= x;
        t[1][1] *= y;
        target = target * t;
    }

    void translate(imat3 &target, const fvec2 &offset)
    {
        imat3 t;
        identity(t);

        t[2][0] = offset.x;
        t[2][1] = offset.y;
        t[2][2] = 1.0f;
        target = target * t;
    }

    void rotate(imat3 &target, const float &angle)
    {
        float rads = RAD(angle);
        float c = std::cos(rads);
        float s = std::sin(rads);
        imat3 t;
        identity(t);

        t[0][0] = c;
        t[0][1] = -s;

        t[1][0] = s;
        t[1][1] = c;

        target = target * t;
    }
    void scale(imat3 &target, const fvec2 &sc)
    {
        imat3 t;
        identity(t);

        t[0][0] *= sc.x;
        t[1][1] *= sc.y;
        target = target * t;
    }
    void translate(imat3 &target, float x, float y)
    {
        imat3 t;
        identity(t);

        t[2][0] = x;
        t[2][1] = y;
        t[2][2] = 1.0f;
        target = target * t;
    }
    void scale(imat3 &target, float x, float y)
    {
        imat3 t;
        identity(t);

        t[0][0] *= x;
        t[1][1] *= y;
        target = target * t;
    }

    void translate(umat3 &target, const fvec2 &offset)
    {
        umat3 t;
        identity(t);

        t[2][0] = offset.x;
        t[2][1] = offset.y;
        t[2][2] = 1.0f;
        target = target * t;
    }

    void rotate(umat3 &target, const float &angle)
    {
        float rads = RAD(angle);
        float c = std::cos(rads);
        float s = std::sin(rads);
        umat3 t;
        identity(t);

        t[0][0] = c;
        t[0][1] = -s;

        t[1][0] = s;
        t[1][1] = c;

        target = target * t;
    }
    void scale(umat3 &target, const fvec2 &sc)
    {
        umat3 t;
        identity(t);

        t[0][0] *= sc.x;
        t[1][1] *= sc.y;
        target = target * t;
    }
    void translate(umat3 &target, float x, float y)
    {
        umat3 t;
        identity(t);

        t[2][0] = x;
        t[2][1] = y;
        t[2][2] = 1.0f;
        target = target * t;
    }
    void scale(umat3 &target, float x, float y)
    {
        umat3 t;
        identity(t);

        t[0][0] *= x;
        t[1][1] *= y;
        target = target * t;
    }

    void translate(dmat3 &target, const fvec2 &offset)
    {
        dmat3 t;
        identity(t);

        t[2][0] = offset.x;
        t[2][1] = offset.y;
        t[2][2] = 1.0f;
        target = target * t;
    }

    void rotate(dmat3 &target, const float &angle)
    {
        float rads = RAD(angle);
        float c = std::cos(rads);
        float s = std::sin(rads);
        dmat3 t;
        identity(t);

        t[0][0] = c;
        t[0][1] = -s;

        t[1][0] = s;
        t[1][1] = c;

        target = target * t;
    }
    void scale(dmat3 &target, const fvec2 &sc)
    {
        dmat3 t;
        identity(t);

        t[0][0] *= sc.x;
        t[1][1] *= sc.y;
        target = target * t;
    }
    void translate(dmat3 &target, float x, float y)
    {
        dmat3 t;
        identity(t);

        t[2][0] = x;
        t[2][1] = y;
        t[2][2] = 1.0f;
        target = target * t;
    }
    void scale(dmat3 &target, float x, float y)
    {
        dmat3 t;
        identity(t);

        t[0][0] *= x;
        t[1][1] *= y;
        target = target * t;
    }

    // fmat4
    void translate(fmat4 &target, const fvec3 &other)
    {
        fmat4 t;
        identity(t);

        t[3][0] = other.x;
        t[3][1] = other.y;
        t[3][2] = other.z;
        target = target * t;
    }
    void rotate(fmat4 &target, const fvec3 &angles)
    {
        fvec3 rads(RAD(angles.x), RAD(angles.y), RAD(angles.z));
        float cx = std::cos(rads.x), sx = std::sin(rads.x);
        float cy = std::cos(rads.y), sy = std::sin(rads.y);
        float cz = std::cos(rads.z), sz = std::sin(rads.z);

        fmat4 rx;
        identity(rx);
        rx[1][1] = cx;
        rx[1][2] = sx;
        rx[2][1] = -sx;
        rx[2][2] = cx;

        fmat4 ry;
        identity(ry);
        ry[0][0] = cy;
        ry[0][2] = -sy;
        ry[2][0] = sy;
        ry[2][2] = cy;

        fmat4 rz;
        identity(rz);
        rz[0][0] = cz;
        rz[0][1] = sz;
        rz[1][0] = -sz;
        rz[1][1] = cz;

        target = target * rx * ry * rz;
    }
    void scale(fmat4 &target, const fvec3 &sc)
    {
        fmat4 s;
        identity(s);
        s[0][0] = sc.x;
        s[1][1] = sc.y;
        s[2][2] = sc.z;
        target = target * s;
    }
    void translate(fmat4 &target, float x, float y, float z)
    {
        fmat4 t;
        identity(t);

        t[3][0] = x;
        t[3][1] = y;
        t[3][2] = z;
        target = target * t;
    }
    void rotate(fmat4 &target, float x, float y, float z)
    {
        rotate(target, fvec3(x, y, z));
    }

    void scale(fmat4 &target, float x, float y, float z)
    {
        scale(target, fvec3(x, y, z));
    }
    void rotateX(fmat4 &target, float angle)
    {
        angle = RAD(angle);
        float c = std::cos(angle), s = std::sin(angle);
        target[1][1] = c;
        target[1][2] = -s;
        target[2][1] = s;
        target[2][2] = c;
    }
    void rotateY(fmat4 &target, float angle)
    {
        angle = RAD(angle);
        float c = std::cos(angle), s = std::sin(angle);
        target[0][0] = c;
        target[0][2] = s;
        target[2][0] = -s;
        target[2][2] = c;
    }
    void rotateZ(fmat4 &target, float angle)
    {
        angle = RAD(angle);
        float c = std::cos(angle), s = std::sin(angle);
        target[0][0] = c;
        target[0][1] = -s;
        target[1][0] = s;
        target[1][1] = c;
    }

    void translate(imat4 &target, const fvec3 &other)
    {
        imat4 t;
        identity(t);

        t[3][0] = other.x;
        t[3][1] = other.y;
        t[3][2] = other.z;
        target = target * t;
    }
    void rotate(imat4 &target, const fvec3 &angles)
    {
        fvec3 rads(RAD(angles.x), RAD(angles.y), RAD(angles.z));
        float cx = std::cos(rads.x), sx = std::sin(rads.x);
        float cy = std::cos(rads.y), sy = std::sin(rads.y);
        float cz = std::cos(rads.z), sz = std::sin(rads.z);

        imat4 rx;
        identity(rx);
        rx[1][1] = cx;
        rx[1][2] = sx;
        rx[2][1] = -sx;
        rx[2][2] = cx;

        imat4 ry;
        identity(ry);
        ry[0][0] = cy;
        ry[0][2] = -sy;
        ry[2][0] = sy;
        ry[2][2] = cy;

        imat4 rz;
        identity(rz);
        rz[0][0] = cz;
        rz[0][1] = sz;
        rz[1][0] = -sz;
        rz[1][1] = cz;

        target = target * rx * ry * rz;
    }
    void scale(imat4 &target, const fvec3 &sc)
    {
        imat4 s;
        identity(s);
        s[0][0] = sc.x;
        s[1][1] = sc.y;
        s[2][2] = sc.z;
        target = target * s;
    }
    void translate(imat4 &target, float x, float y, float z)
    {
        imat4 t;
        identity(t);

        t[3][0] = x;
        t[3][1] = y;
        t[3][2] = z;
        target = target * t;
    }
    void rotate(imat4 &target, float x, float y, float z)
    {
        rotate(target, fvec3(x, y, z));
    }

    void scale(imat4 &target, float x, float y, float z)
    {
        scale(target, fvec3(x, y, z));
    }
    void rotateX(imat4 &target, float angle)
    {
        angle = RAD(angle);
        float c = std::cos(angle), s = std::sin(angle);
        target[1][1] = c;
        target[1][2] = -s;
        target[2][1] = s;
        target[2][2] = c;
    }
    void rotateY(imat4 &target, float angle)
    {
        angle = RAD(angle);
        float c = std::cos(angle), s = std::sin(angle);
        target[0][0] = c;
        target[0][2] = s;
        target[2][0] = -s;
        target[2][2] = c;
    }
    void rotateZ(imat4 &target, float angle)
    {
        angle = RAD(angle);
        float c = std::cos(angle), s = std::sin(angle);
        target[0][0] = c;
        target[0][1] = -s;
        target[1][0] = s;
        target[1][1] = c;
    }

    void translate(umat4 &target, const fvec3 &other)
    {
        umat4 t;
        identity(t);

        t[3][0] = other.x;
        t[3][1] = other.y;
        t[3][2] = other.z;
        target = target * t;
    }
    void rotate(umat4 &target, const fvec3 &angles)
    {
        fvec3 rads(RAD(angles.x), RAD(angles.y), RAD(angles.z));
        float cx = std::cos(rads.x), sx = std::sin(rads.x);
        float cy = std::cos(rads.y), sy = std::sin(rads.y);
        float cz = std::cos(rads.z), sz = std::sin(rads.z);

        umat4 rx;
        identity(rx);
        rx[1][1] = cx;
        rx[1][2] = sx;
        rx[2][1] = -sx;
        rx[2][2] = cx;

        umat4 ry;
        identity(ry);
        ry[0][0] = cy;
        ry[0][2] = -sy;
        ry[2][0] = sy;
        ry[2][2] = cy;

        umat4 rz;
        identity(rz);
        rz[0][0] = cz;
        rz[0][1] = sz;
        rz[1][0] = -sz;
        rz[1][1] = cz;

        target = target * rx * ry * rz;
    }
    void scale(umat4 &target, const fvec3 &sc)
    {
        umat4 s;
        identity(s);
        s[0][0] = sc.x;
        s[1][1] = sc.y;
        s[2][2] = sc.z;
        target = target * s;
    }
    void translate(umat4 &target, float x, float y, float z)
    {
        umat4 t;
        identity(t);

        t[3][0] = x;
        t[3][1] = y;
        t[3][2] = z;
        target = target * t;
    }
    void rotate(umat4 &target, float x, float y, float z)
    {
        rotate(target, fvec3(x, y, z));
    }

    void scale(umat4 &target, float x, float y, float z)
    {
        scale(target, fvec3(x, y, z));
    }
    void rotateX(umat4 &target, float angle)
    {
        angle = RAD(angle);
        float c = std::cos(angle), s = std::sin(angle);
        target[1][1] = c;
        target[1][2] = -s;
        target[2][1] = s;
        target[2][2] = c;
    }
    void rotateY(umat4 &target, float angle)
    {
        angle = RAD(angle);
        float c = std::cos(angle), s = std::sin(angle);
        target[0][0] = c;
        target[0][2] = s;
        target[2][0] = -s;
        target[2][2] = c;
    }
    void rotateZ(umat4 &target, float angle)
    {
        angle = RAD(angle);
        float c = std::cos(angle), s = std::sin(angle);
        target[0][0] = c;
        target[0][1] = -s;
        target[1][0] = s;
        target[1][1] = c;
    }

    void translate(dmat4 &target, const fvec3 &other)
    {
        dmat4 t;
        identity(t);

        t[3][0] = other.x;
        t[3][1] = other.y;
        t[3][2] = other.z;
        target = target * t;
    }
    void rotate(dmat4 &target, const fvec3 &angles)
    {
        fvec3 rads(RAD(angles.x), RAD(angles.y), RAD(angles.z));
        float cx = std::cos(rads.x), sx = std::sin(rads.x);
        float cy = std::cos(rads.y), sy = std::sin(rads.y);
        float cz = std::cos(rads.z), sz = std::sin(rads.z);

        dmat4 rx;
        identity(rx);
        rx[1][1] = cx;
        rx[1][2] = sx;
        rx[2][1] = -sx;
        rx[2][2] = cx;

        dmat4 ry;
        identity(ry);
        ry[0][0] = cy;
        ry[0][2] = -sy;
        ry[2][0] = sy;
        ry[2][2] = cy;

        dmat4 rz;
        identity(rz);
        rz[0][0] = cz;
        rz[0][1] = sz;
        rz[1][0] = -sz;
        rz[1][1] = cz;

        target = target * rx * ry * rz;
    }
    void scale(dmat4 &target, const fvec3 &sc)
    {
        dmat4 s;
        identity(s);
        s[0][0] = sc.x;
        s[1][1] = sc.y;
        s[2][2] = sc.z;
        target = target * s;
    }
    void translate(dmat4 &target, float x, float y, float z)
    {
        dmat4 t;
        identity(t);

        t[3][0] = x;
        t[3][1] = y;
        t[3][2] = z;
        target = target * t;
    }
    void rotate(dmat4 &target, float x, float y, float z)
    {
        rotate(target, fvec3(x, y, z));
    }

    void scale(dmat4 &target, float x, float y, float z)
    {
        scale(target, fvec3(x, y, z));
    }
    void rotateX(dmat4 &target, float angle)
    {
        angle = RAD(angle);
        float c = std::cos(angle), s = std::sin(angle);
        target[1][1] = c;
        target[1][2] = -s;
        target[2][1] = s;
        target[2][2] = c;
    }
    void rotateY(dmat4 &target, float angle)
    {
        angle = RAD(angle);
        float c = std::cos(angle), s = std::sin(angle);
        target[0][0] = c;
        target[0][2] = s;
        target[2][0] = -s;
        target[2][2] = c;
    }
    void rotateZ(dmat4 &target, float angle)
    {
        angle = RAD(angle);
        float c = std::cos(angle), s = std::sin(angle);
        target[0][0] = c;
        target[0][1] = -s;
        target[1][0] = s;
        target[1][1] = c;
    }

    // graphics
    fmat4 perspective(float fov, float aspectRatio, float nearPlane, float farPlane)
    {
        float f = 1.0f / std::tan(fov * 0.5f);

        const float a = (f / aspectRatio);
        const float b = ((farPlane + nearPlane) / (nearPlane - farPlane));
        const float c = (((2 * farPlane) + nearPlane) / (nearPlane - farPlane));

        return fmat4(
            a, 0, 0, 0,
            0, f, 0, 0,
            0, 0, b, -1,
            0, 0, c, 0);
    }
    dmat4 perspective(double fov, double aspectRatio, double nearPlane, double farPlane)
    {
        double f = 1.0f / std::tan(fov * 0.5f);

        const double a = (f / aspectRatio);
        const double b = ((farPlane + nearPlane) / (nearPlane - farPlane));
        const double c = (((2 * farPlane) + nearPlane) / (nearPlane - farPlane));

        return dmat4(
            a, 0, 0, 0,
            0, f, 0, 0,
            0, 0, b, -1,
            0, 0, c, 0);
    }

    fmat4 lookAt(const fvec3 &pos, const fvec3 &trg, const fvec3 &up)
    {
        fvec3 f = normalize(trg - pos);
        fvec3 s = normalize(cross(f, up));
        fvec3 u = cross(s, f);

        return fmat4(
            s.x, u.x, -f.x, 0,
            s.y, u.y, -f.y, 0,
            s.z, u.z, -f.z, 0,
            -dot(s, pos),
            -dot(u, pos),
            dot(f, pos),
            1);
    }
    dmat4 lookAt(const dvec3 &pos, const dvec3 &trg, const dvec3 &up)
    {
        dvec3 f = normalize(trg - pos);
        dvec3 s = normalize(cross(f, up));
        dvec3 u = cross(s, f);

        return dmat4(
            s.x, u.x, -f.x, 0,
            s.y, u.y, -f.y, 0,
            s.z, u.z, -f.z, 0,
            -dot(s, pos),
            -dot(u, pos),
            dot(f, pos),
            1);
    }
    // identity
    void identity(fmat2 &target)
    {
        target[0][0] = 1;
        target[0][1] = 0;
        target[1][0] = 0;
        target[1][1] = 1;
    }
    void identity(imat2 &target)
    {
        target[0][0] = 1;
        target[0][1] = 0;
        target[1][0] = 0;
        target[1][1] = 1;
    }
    void identity(umat2 &target)
    {
        target[0][0] = 1;
        target[0][1] = 0;
        target[1][0] = 0;
        target[1][1] = 1;
    }
    void identity(dmat2 &target)
    {
        target[0][0] = 1;
        target[0][1] = 0;
        target[1][0] = 0;
        target[1][1] = 1;
    }

    void identity(fmat3 &target)
    {
        target[0][0] = 1;
        target[0][1] = 0;
        target[0][2] = 0;
        target[1][0] = 0;
        target[1][1] = 1;
        target[1][2] = 0;
        target[2][0] = 0;
        target[2][1] = 0;
        target[2][2] = 1;
    }
    void identity(imat3 &target)
    {
        target[0][0] = 1;
        target[0][1] = 0;
        target[0][2] = 0;
        target[1][0] = 0;
        target[1][1] = 1;
        target[1][2] = 0;
        target[2][0] = 0;
        target[2][1] = 0;
        target[2][2] = 1;
    }
    void identity(umat3 &target)
    {
        target[0][0] = 1;
        target[0][1] = 0;
        target[0][2] = 0;
        target[1][0] = 0;
        target[1][1] = 1;
        target[1][2] = 0;
        target[2][0] = 0;
        target[2][1] = 0;
        target[2][2] = 1;
    }
    void identity(dmat3 &target)
    {
        target[0][0] = 1;
        target[0][1] = 0;
        target[0][2] = 0;
        target[1][0] = 0;
        target[1][1] = 1;
        target[1][2] = 0;
        target[2][0] = 0;
        target[2][1] = 0;
        target[2][2] = 1;
    }

    void identity(fmat4 &target)
    {
        target[0][0] = 1;
        target[0][1] = 0;
        target[0][2] = 0;
        target[0][3] = 0;
        target[1][0] = 0;
        target[1][1] = 1;
        target[1][2] = 0;
        target[1][3] = 0;
        target[2][0] = 0;
        target[2][1] = 0;
        target[2][2] = 1;
        target[2][3] = 0;
        target[3][0] = 0;
        target[3][1] = 0;
        target[3][2] = 0;
        target[3][3] = 1;
    }
    void identity(imat4 &target)
    {
        target[0][0] = 1;
        target[0][1] = 0;
        target[0][2] = 0;
        target[0][3] = 0;
        target[1][0] = 0;
        target[1][1] = 1;
        target[1][2] = 0;
        target[1][3] = 0;
        target[2][0] = 0;
        target[2][1] = 0;
        target[2][2] = 1;
        target[2][3] = 0;
        target[3][0] = 0;
        target[3][1] = 0;
        target[3][2] = 0;
        target[3][3] = 1;
    }
    void identity(umat4 &target)
    {
        target[0][0] = 1;
        target[0][1] = 0;
        target[0][2] = 0;
        target[0][3] = 0;
        target[1][0] = 0;
        target[1][1] = 1;
        target[1][2] = 0;
        target[1][3] = 0;
        target[2][0] = 0;
        target[2][1] = 0;
        target[2][2] = 1;
        target[2][3] = 0;
        target[3][0] = 0;
        target[3][1] = 0;
        target[3][2] = 0;
        target[3][3] = 1;
    }
    void identity(dmat4 &target)
    {
        target[0][0] = 1;
        target[0][1] = 0;
        target[0][2] = 0;
        target[0][3] = 0;
        target[1][0] = 0;
        target[1][1] = 1;
        target[1][2] = 0;
        target[1][3] = 0;
        target[2][0] = 0;
        target[2][1] = 0;
        target[2][2] = 1;
        target[2][3] = 0;
        target[3][0] = 0;
        target[3][1] = 0;
        target[3][2] = 0;
        target[3][3] = 1;
    }
}