#ifndef LAVS_LINEAR_ALGEBRA_VEC4
#define LAVS_LINEAR_ALGEBRA_VEC4

#include "vec3.hpp"

namespace llam
{
    struct fvec4;
    struct ivec4;
    struct uvec4;
    struct dvec4;

    struct fvec4
    {
        float x, y, z, w;

        fvec4(float a, float b, float c, float d);
        fvec4();

        fvec4(const fvec2 &a, const fvec2 &b);
        fvec4(const fvec3 &abc, float d);

        fvec4(const ivec4 &b);
        fvec4(const uvec4 &b);
        fvec4(const dvec4 &b);

        // operators
        float &operator[](uint index)
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            if (index == 2)
                return z;
            else
                return w;
        }
        const float &operator[](uint index) const
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            if (index == 2)
                return z;
            else
                return w;
        }
        fvec4 operator+(const fvec4 &b) const
        {
            return fvec4(x + b.x, y + b.y, z + b.z, w + b.w);
        }
        fvec4 operator-(const fvec4 &b) const
        {
            return fvec4(x - b.x, y - b.y, z - b.z, w - b.w);
        }
        fvec4 operator*(const fvec4 &b) const
        {
            return fvec4(x * b.x, y * b.y, z * b.z, w * b.w);
        }
        fvec4 operator/(const fvec4 &b) const
        {
            fvec4 out;

            if (b.x != 0.0f)
                out.x = x / b.x;
            if (b.y != 0.0f)
                out.y = y / b.y;
            if (b.z != 0.0f)
                out.z = z / b.z;
            if (b.w != 0.0f)
                out.w = w / b.w;

            return out;
        }
        // scale operators
        fvec4 operator+(float scale) const
        {
            return fvec4(x + scale, y + scale, z + scale, w + scale);
        }
        fvec4 operator-(float scale) const
        {
            return fvec4(x - scale, y - scale, z - scale, w - scale);
        }
        fvec4 operator*(float scale) const
        {
            return fvec4(x * scale, y * scale, z * scale, w * scale);
        }
        fvec4 operator/(const float scale) const
        {
            fvec4 out;

            if (scale != 0.0f)
            {
                out.x = x / scale;
                out.y = y / scale;
                out.z = z / scale;
                out.w = w / scale;
            }

            return out;
        }

        // changers op

        void operator+=(const fvec4 &b)
        {
            x += b.x;
            y += b.y;
            z += b.z;
            w += b.w;
        }
        void operator-=(const fvec4 &b)
        {
            x -= b.x;
            y -= b.y;
            z -= b.z;
            w -= b.w;
        }
        void operator*=(const fvec4 &b)
        {
            x *= b.x;
            y *= b.y;
            z *= b.z;
            w *= b.w;
        }
        void operator/=(const fvec4 &b)
        {
            if (b.x != 0.0f && b.y != 0.0f)
            {
                x /= b.x;
                y /= b.y;
                z /= b.z;
                w /= b.w;
            }
        }
        // scale operators
        void operator+=(float scale)
        {
            x += scale;
            y += scale;
            z += scale;
            w += scale;
        }
        void operator-=(float scale)
        {
            x -= scale;
            y -= scale;
            z -= scale;
            w -= scale;
        }
        void operator*=(float scale)
        {
            x *= scale;
            y *= scale;
            z *= scale;
            w *= scale;
        }
        void operator/=(const float scale)
        {
            fvec4 out;

            if (scale != 0.0f)
            {
                x /= scale;
                y /= scale;
                z /= scale;
                w /= scale;
            }
        }
        void operator=(const fvec4 &b)
        {
            x = b.x;
            y = b.y;
            z = b.z;
            w = b.w;
        }
    };

    // integr vectors

    struct ivec4
    {
        int x, y, z, w;

        ivec4(int a, int b, int c, int d);
        ivec4();

        ivec4(const ivec2 &a, const ivec2 &b);
        ivec4(const ivec3 &abc, int d);

        ivec4(const fvec4 &b);
        ivec4(const uvec4 &b);
        ivec4(const dvec4 &b);

        // operators
        int &operator[](uint index)
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            if (index == 2)
                return z;
            else
                return w;
        }
        const int &operator[](uint index) const
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            if (index == 2)
                return z;
            else
                return w;
        }
        ivec4 operator+(const ivec4 &b) const
        {
            return ivec4(x + b.x, y + b.y, z + b.z, w + b.w);
        }
        ivec4 operator-(const ivec4 &b) const
        {
            return ivec4(x - b.x, y - b.y, z - b.z, w - b.w);
        }
        ivec4 operator*(const ivec4 &b) const
        {
            return ivec4(x * b.x, y * b.y, z * b.z, w * b.w);
        }
        ivec4 operator/(const ivec4 &b) const
        {
            ivec4 out;

            if (b.x != 0.0f)
                out.x = x / b.x;
            if (b.y != 0.0f)
                out.y = y / b.y;
            if (b.z != 0.0f)
                out.z = z / b.z;
            if (b.w != 0.0f)
                out.w = w / b.w;

            return out;
        }
        // scale operators
        ivec4 operator+(int scale) const
        {
            return ivec4(x + scale, y + scale, z + scale, w + scale);
        }
        ivec4 operator-(int scale) const
        {
            return ivec4(x - scale, y - scale, z - scale, w - scale);
        }
        ivec4 operator*(int scale) const
        {
            return ivec4(x * scale, y * scale, z * scale, w * scale);
        }
        ivec4 operator/(const int scale) const
        {
            ivec4 out;

            if (scale != 0.0f)
            {
                out.x = x / scale;
                out.y = y / scale;
                out.z = z / scale;
                out.w = w / scale;
            }

            return out;
        }

        // changers op

        void operator+=(const ivec4 &b)
        {
            x += b.x;
            y += b.y;
            z += b.z;
            w += b.w;
        }
        void operator-=(const ivec4 &b)
        {
            x -= b.x;
            y -= b.y;
            z -= b.z;
            w -= b.w;
        }
        void operator*=(const ivec4 &b)
        {
            x *= b.x;
            y *= b.y;
            z *= b.z;
            w *= b.w;
        }
        void operator/=(const ivec4 &b)
        {
            if (b.x != 0.0f && b.y != 0.0f)
            {
                x /= b.x;
                y /= b.y;
                z /= b.z;
                w /= b.w;
            }
        }
        // scale operators
        void operator+=(int scale)
        {
            x += scale;
            y += scale;
            z += scale;
            w += scale;
        }
        void operator-=(int scale)
        {
            x -= scale;
            y -= scale;
            z -= scale;
            w -= scale;
        }
        void operator*=(int scale)
        {
            x *= scale;
            y *= scale;
            z *= scale;
            w *= scale;
        }
        void operator/=(const int scale)
        {
            ivec4 out;

            if (scale != 0.0f)
            {
                x /= scale;
                y /= scale;
                z /= scale;
                w /= scale;
            }
        }

        void operator=(const ivec4 &b)
        {
            x = b.x;
            y = b.y;
            z = b.z;
            w = b.w;
        }
    };

    struct uvec4
    {
        uint x, y, z, w;

        uvec4(uint a, uint b, uint c, uint d);
        uvec4();

        uvec4(const uvec2 &a, const uvec2 &b);
        uvec4(const uvec3 &abc, uint d);

        uvec4(const fvec4 &b);
        uvec4(const ivec4 &b);
        uvec4(const dvec4 &b);
        // operators
        uint &operator[](uint index)
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            if (index == 2)
                return z;
            else
                return w;
        }
        const uint &operator[](uint index) const
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            if (index == 2)
                return z;
            else
                return w;
        }
        uvec4 operator+(const uvec4 &b) const
        {
            return uvec4(x + b.x, y + b.y, z + b.z, w + b.w);
        }
        uvec4 operator-(const uvec4 &b) const
        {
            return uvec4(x - b.x, y - b.y, z - b.z, w - b.w);
        }
        uvec4 operator*(const uvec4 &b) const
        {
            return uvec4(x * b.x, y * b.y, z * b.z, w * b.w);
        }
        uvec4 operator/(const uvec4 &b) const
        {
            uvec4 out;

            if (b.x != 0.0f)
                out.x = x / b.x;
            if (b.y != 0.0f)
                out.y = y / b.y;
            if (b.z != 0.0f)
                out.z = z / b.z;
            if (b.w != 0.0f)
                out.w = w / b.w;

            return out;
        }
        // scale operators
        uvec4 operator+(uint scale) const
        {
            return uvec4(x + scale, y + scale, z + scale, w + scale);
        }
        uvec4 operator-(uint scale) const
        {
            return uvec4(x - scale, y - scale, z - scale, w - scale);
        }
        uvec4 operator*(uint scale) const
        {
            return uvec4(x * scale, y * scale, z * scale, w * scale);
        }
        uvec4 operator/(const uint scale) const
        {
            uvec4 out;

            if (scale != 0.0f)
            {
                out.x = x / scale;
                out.y = y / scale;
                out.z = z / scale;
                out.w = w / scale;
            }

            return out;
        }

        // changers op

        void operator+=(const uvec4 &b)
        {
            x += b.x;
            y += b.y;
            z += b.z;
            w += b.w;
        }
        void operator-=(const uvec4 &b)
        {
            x -= b.x;
            y -= b.y;
            z -= b.z;
            w -= b.w;
        }
        void operator*=(const uvec4 &b)
        {
            x *= b.x;
            y *= b.y;
            z *= b.z;
            w *= b.w;
        }
        void operator/=(const uvec4 &b)
        {
            if (b.x != 0.0f && b.y != 0.0f)
            {
                x /= b.x;
                y /= b.y;
                z /= b.z;
                w /= b.w;
            }
        }
        // scale operators
        void operator+=(uint scale)
        {
            x += scale;
            y += scale;
            z += scale;
            w += scale;
        }
        void operator-=(uint scale)
        {
            x -= scale;
            y -= scale;
            z -= scale;
            w -= scale;
        }
        void operator*=(uint scale)
        {
            x *= scale;
            y *= scale;
            z *= scale;
            w *= scale;
        }
        void operator/=(const uint scale)
        {
            uvec4 out;

            if (scale != 0.0f)
            {
                x /= scale;
                y /= scale;
                z /= scale;
                w /= scale;
            }
        }
        void operator=(const uvec4 &b)
        {
            x = b.x;
            y = b.y;
            z = b.z;
            w = b.w;
        }
    };

    struct dvec4
    {
        double x, y, z, w;

        dvec4(double a, double b, double c, double d);
        dvec4();

        dvec4(const dvec2 &a, const dvec2 &b);
        dvec4(const dvec3 &abc, double d);

        // convertion
        dvec4(const fvec4 &b);
        dvec4(const ivec4 &b);
        dvec4(const uvec4 &b);

        // operators
        double &operator[](uint index)
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            if (index == 2)
                return z;
            else
                return w;
        }
        const double &operator[](uint index) const
        {
            if (index == 0)
                return x;
            if (index == 1)
                return y;
            if (index == 2)
                return z;
            else
                return w;
        }
        dvec4 operator+(const dvec4 &b) const
        {
            return dvec4(x + b.x, y + b.y, z + b.z, w + b.w);
        }
        dvec4 operator-(const dvec4 &b) const
        {
            return dvec4(x - b.x, y - b.y, z - b.z, w - b.w);
        }
        dvec4 operator*(const dvec4 &b) const
        {
            return dvec4(x * b.x, y * b.y, z * b.z, w * b.w);
        }
        dvec4 operator/(const dvec4 &b) const
        {
            dvec4 out;

            if (b.x != 0.0f)
                out.x = x / b.x;
            if (b.y != 0.0f)
                out.y = y / b.y;
            if (b.z != 0.0f)
                out.z = z / b.z;
            if (b.w != 0.0f)
                out.w = w / b.w;

            return out;
        }
        // scale operators
        dvec4 operator+(double scale) const
        {
            return dvec4(x + scale, y + scale, z + scale, w + scale);
        }
        dvec4 operator-(double scale) const
        {
            return dvec4(x - scale, y - scale, z - scale, w - scale);
        }
        dvec4 operator*(double scale) const
        {
            return dvec4(x * scale, y * scale, z * scale, w * scale);
        }
        dvec4 operator/(const double scale) const
        {
            dvec4 out;

            if (scale != 0.0f)
            {
                out.x = x / scale;
                out.y = y / scale;
                out.z = z / scale;
                out.w = w / scale;
            }

            return out;
        }

        // changers op

        void operator+=(const dvec4 &b)
        {
            x += b.x;
            y += b.y;
            z += b.z;
            w += b.w;
        }
        void operator-=(const dvec4 &b)
        {
            x -= b.x;
            y -= b.y;
            z -= b.z;
            w -= b.w;
        }
        void operator*=(const dvec4 &b)
        {
            x *= b.x;
            y *= b.y;
            z *= b.z;
            w *= b.w;
        }
        void operator/=(const dvec4 &b)
        {
            if (b.x != 0.0f && b.y != 0.0f)
            {
                x /= b.x;
                y /= b.y;
                z /= b.z;
                w /= b.w;
            }
        }
        // scale operators
        void operator+=(double scale)
        {
            x += scale;
            y += scale;
            z += scale;
            w += scale;
        }
        void operator-=(double scale)
        {
            x -= scale;
            y -= scale;
            z -= scale;
            w -= scale;
        }
        void operator*=(double scale)
        {
            x *= scale;
            y *= scale;
            z *= scale;
            w *= scale;
        }
        void operator/=(const double scale)
        {
            dvec4 out;

            if (scale != 0.0f)
            {
                x /= scale;
                y /= scale;
                z /= scale;
                w /= scale;
            }
        }
        void operator=(const dvec4 &b)
        {
            x = b.x;
            y = b.y;
            z = b.z;
            w = b.w;
        }
    };

#ifdef LAVS_TEMPLATES_EMPLEMENTATION
    template <typename T>
    struct vec4
    {
        T x;
        T y;
        T z;
        T w;
        vec4(T a, T b, T c, T d);;
    };
#endif

}
 
#endif