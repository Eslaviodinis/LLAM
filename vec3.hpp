#ifndef LAVS_LINEAR_ALGEBRA_VEC3
#define LAVS_LINEAR_ALGEBRA_VEC3

#include "vec2.hpp"

namespace llam
{
    struct fvec3;
    struct ivec3;
    struct uvec3;
    struct dvec3;
    
    struct fvec3
    {
        float x, y, z;

        fvec3(float a, float b, float c);
        fvec3();
        fvec3(const fvec2 &ab, float c);

        fvec3(const ivec3 &b);
        fvec3(const uvec3 &b);
        fvec3(const dvec3 &b);

        // operators
        float &operator[](uint index)
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            else
                return z;
        }
        const float &operator[](uint index) const
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            else
                return z;
        }
        fvec3 operator+(const fvec3 &b) const
        {
            return fvec3(x + b.x, y + b.y, z + b.z);
        }
        fvec3 operator-(const fvec3 &b) const
        {
            return fvec3(x - b.x, y - b.y, z - b.z);
        }
        fvec3 operator*(const fvec3 &b) const
        {
            return fvec3(x * b.x, y * b.y, z * b.z);
        }
        fvec3 operator/(const fvec3 &b) const
        {
            fvec3 out;

            if (b.x != 0.0f)
                out.x = x / b.x;
            if (b.y != 0.0f)
                out.y = y / b.y;
            if (b.z != 0.0f)
                out.z = z / b.z;

            return out;
        }
        // scale operators
        fvec3 operator+(float scale) const
        {
            return fvec3(x + scale, y + scale, z + scale);
        }
        fvec3 operator-(float scale) const
        {
            return fvec3(x - scale, y - scale, z - scale);
        }
        fvec3 operator*(float scale) const
        {
            return fvec3(x * scale, y * scale, z * scale);
        }
        fvec3 operator/(const float scale) const
        {
            fvec3 out;

            if (scale != 0.0f)
            {
                out.x = x / scale;
                out.y = y / scale;
                out.z = z / scale;
            }

            return out;
        }

        // changers op

        void operator+=(const fvec3 &b)
        {
            x += b.x;
            y += b.y;
            z += b.z;
        }
        void operator-=(const fvec3 &b)
        {
            x -= b.x;
            y -= b.y;
            z -= b.z;
        }
        void operator*=(const fvec3 &b)
        {
            x *= b.x;
            y *= b.y;
            z *= b.z;
        }
        void operator/=(const fvec3 &b)
        {
            if (b.x != 0.0f && b.y != 0.0f)
            {
                x /= b.x;
                y /= b.y;
                z /= b.z;
            }
        }
        // scale operators
        void operator+=(float scale)
        {
            x += scale;
            y += scale;
            z += scale;
        }
        void operator-=(float scale)
        {
            x -= scale;
            y -= scale;
            z -= scale;
        }
        void operator*=(float scale)
        {
            x *= scale;
            y *= scale;
            z *= scale;
        }
        void operator/=(const float scale)
        {
            fvec3 out;

            if (scale != 0.0f)
            {
                x /= scale;
                y /= scale;
                z /= scale;
            }
        }

        void operator=(const fvec3 &b)
        {
            x = b.x;
            y = b.y;
            z = b.z;
        }
    };

    // integer

    struct ivec3
    {
        int x, y, z;

        ivec3(int a, int b, int c);
        ivec3();
        ivec3(const ivec2 &ab, float c);

        ivec3(const fvec3 &b);
        ivec3(const uvec3 &b);
        ivec3(const dvec3 &b);

        // operators
        int &operator[](uint index)
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            else
                return z;
        }
        const int &operator[](uint index) const
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            else
                return z;
        }
        ivec3 operator+(const ivec3 &b) const
        {
            return ivec3(x + b.x, y + b.y, z + b.z);
        }
        ivec3 operator-(const ivec3 &b) const
        {
            return ivec3(x - b.x, y - b.y, z - b.z);
        }
        ivec3 operator*(const ivec3 &b) const
        {
            return ivec3(x * b.x, y * b.y, z * b.z);
        }
        ivec3 operator/(const ivec3 &b) const
        {
            ivec3 out;

            if (b.x != 0.0f)
                out.x = x / b.x;
            if (b.y != 0.0f)
                out.y = y / b.y;
            if (b.z != 0.0f)
                out.z = z / b.z;

            return out;
        }
        // scale operators
        ivec3 operator+(int scale) const
        {
            return ivec3(x + scale, y + scale, z + scale);
        }
        ivec3 operator-(int scale) const
        {
            return ivec3(x - scale, y - scale, z - scale);
        }
        ivec3 operator*(int scale) const
        {
            return ivec3(x * scale, y * scale, z * scale);
        }
        ivec3 operator/(const int scale) const
        {
            ivec3 out;

            if (scale != 0.0f)
            {
                out.x = x / scale;
                out.y = y / scale;
                out.z = z / scale;
            }

            return out;
        }

        // changers op

        void operator+=(const ivec3 &b)
        {
            x += b.x;
            y += b.y;
            z += b.z;
        }
        void operator-=(const ivec3 &b)
        {
            x -= b.x;
            y -= b.y;
            z -= b.z;
        }
        void operator*=(const ivec3 &b)
        {
            x *= b.x;
            y *= b.y;
            z *= b.z;
        }
        void operator/=(const ivec3 &b)
        {
            if (b.x != 0.0f && b.y != 0.0f)
            {
                x /= b.x;
                y /= b.y;
                z /= b.z;
            }
        }
        // scale operators
        void operator+=(int scale)
        {
            x += scale;
            y += scale;
            z += scale;
        }
        void operator-=(int scale)
        {
            x -= scale;
            y -= scale;
            z -= scale;
        }
        void operator*=(int scale)
        {
            x *= scale;
            y *= scale;
            z *= scale;
        }
        void operator/=(const int scale)
        {
            ivec3 out;

            if (scale != 0.0f)
            {
                x /= scale;
                y /= scale;
                z /= scale;
            }
        }
        void operator=(const ivec3 &b)
        {
            x = b.x;
            y = b.y;
            z = b.z;
        }
    };

    // unsigned integer

    struct uvec3
    {
        uint x, y, z;

        uvec3(uint a, uint b, uint c);
        uvec3();
        uvec3(const uvec2 &ab, float c);

        uvec3(const fvec3 &b);
        uvec3(const ivec3 &b);
        uvec3(const dvec3 &b);

        // operators
        uint &operator[](uint index)
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            else
                return z;
        }
        const uint &operator[](uint index) const
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            else
                return z;
        }
        uvec3 operator+(const uvec3 &b) const
        {
            return uvec3(x + b.x, y + b.y, z + b.z);
        }
        uvec3 operator-(const uvec3 &b) const
        {
            return uvec3(x - b.x, y - b.y, z - b.z);
        }
        uvec3 operator*(const uvec3 &b) const
        {
            return uvec3(x * b.x, y * b.y, z * b.z);
        }
        uvec3 operator/(const uvec3 &b) const
        {
            uvec3 out;

            if (b.x != 0.0f)
                out.x = x / b.x;
            if (b.y != 0.0f)
                out.y = y / b.y;
            if (b.z != 0.0f)
                out.z = z / b.z;

            return out;
        }
        // scale operators
        uvec3 operator+(uint scale) const
        {
            return uvec3(x + scale, y + scale, z + scale);
        }
        uvec3 operator-(uint scale) const
        {
            return uvec3(x - scale, y - scale, z - scale);
        }
        uvec3 operator*(uint scale) const
        {
            return uvec3(x * scale, y * scale, z * scale);
        }
        uvec3 operator/(const uint scale) const
        {
            uvec3 out;

            if (scale != 0.0f)
            {
                out.x = x / scale;
                out.y = y / scale;
                out.z = z / scale;
            }

            return out;
        }

        // changers op

        void operator+=(const uvec3 &b)
        {
            x += b.x;
            y += b.y;
            z += b.z;
        }
        void operator-=(const uvec3 &b)
        {
            x -= b.x;
            y -= b.y;
            z -= b.z;
        }
        void operator*=(const uvec3 &b)
        {
            x *= b.x;
            y *= b.y;
            z *= b.z;
        }
        void operator/=(const uvec3 &b)
        {
            if (b.x != 0.0f && b.y != 0.0f)
            {
                x /= b.x;
                y /= b.y;
                z /= b.z;
            }
        }
        // scale operators
        void operator+=(uint scale)
        {
            x += scale;
            y += scale;
            z += scale;
        }
        void operator-=(uint scale)
        {
            x -= scale;
            y -= scale;
            z -= scale;
        }
        void operator*=(uint scale)
        {
            x *= scale;
            y *= scale;
            z *= scale;
        }
        void operator/=(const uint scale)
        {
            uvec3 out;

            if (scale != 0.0f)
            {
                x /= scale;
                y /= scale;
                z /= scale;
            }
        }
        void operator=(const uvec3 &b)
        {
            x = b.x;
            y = b.y;
            z = b.z;
        }
    };

    // double vector

    struct dvec3
    {
        double x, y, z;

        dvec3(double a, double b, double c);
        dvec3();
        dvec3(const dvec2 &ab, float c);

        dvec3(const fvec3 &b);
        dvec3(const ivec3 &b);
        dvec3(const uvec3 &b);
        // operators
        double &operator[](uint index)
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            else
                return z;
        }
        const double &operator[](uint index) const
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            else
                return z;
        }
        dvec3 operator+(const dvec3 &b) const
        {
            return dvec3(x + b.x, y + b.y, z + b.z);
        }
        dvec3 operator-(const dvec3 &b) const
        {
            return dvec3(x - b.x, y - b.y, z - b.z);
        }
        dvec3 operator*(const dvec3 &b) const
        {
            return dvec3(x * b.x, y * b.y, z * b.z);
        }
        dvec3 operator/(const dvec3 &b) const
        {
            dvec3 out;

            if (b.x != 0.0f)
                out.x = x / b.x;
            if (b.y != 0.0f)
                out.y = y / b.y;
            if (b.z != 0.0f)
                out.z = z / b.z;

            return out;
        }
        // scale operators
        dvec3 operator+(double scale) const
        {
            return dvec3(x + scale, y + scale, z + scale);
        }
        dvec3 operator-(double scale) const
        {
            return dvec3(x - scale, y - scale, z - scale);
        }
        dvec3 operator*(double scale) const
        {
            return dvec3(x * scale, y * scale, z * scale);
        }
        dvec3 operator/(const double scale) const
        {
            dvec3 out;

            if (scale != 0.0f)
            {
                out.x = x / scale;
                out.y = y / scale;
                out.z = z / scale;
            }

            return out;
        }

        // changers op

        void operator+=(const dvec3 &b)
        {
            x += b.x;
            y += b.y;
            z += b.z;
        }
        void operator-=(const dvec3 &b)
        {
            x -= b.x;
            y -= b.y;
            z -= b.z;
        }
        void operator*=(const dvec3 &b)
        {
            x *= b.x;
            y *= b.y;
            z *= b.z;
        }
        void operator/=(const dvec3 &b)
        {
            if (b.x != 0.0f && b.y != 0.0f)
            {
                x /= b.x;
                y /= b.y;
                z /= b.z;
            }
        }
        // scale operators
        void operator+=(double scale)
        {
            x += scale;
            y += scale;
            z += scale;
        }
        void operator-=(double scale)
        {
            x -= scale;
            y -= scale;
            z -= scale;
        }
        void operator*=(double scale)
        {
            x *= scale;
            y *= scale;
            z *= scale;
        }
        void operator/=(const double scale)
        {
            dvec3 out;

            if (scale != 0.0f)
            {
                x /= scale;
                y /= scale;
                z /= scale;
            }
        }
        void operator=(const dvec3 &b)
        {
            x = b.x;
            y = b.y;
            z = b.z;
        }
    };

#ifdef LAVS_TEMPLATES_EMPLEMENTATION
    template <typename T>
    struct vec3
    {
        T x;
        T y;
        T z;
        vec3(T a, T b, T c);;
    };
#endif
}

#endif