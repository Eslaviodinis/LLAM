#ifndef LAVS_LINEAR_ALGEBRA_VEC2
#define LAVS_LINEAR_ALGEBRA_VEC2

using uint = unsigned int;

namespace llam
{
    struct fvec2;
    struct ivec2;
    struct uvec2;
    struct dvec2;
    
    struct fvec2
    {
        float x, y;

        fvec2(float a, float b); 
        fvec2();
        
        fvec2(const ivec2 &b);
        fvec2(const uvec2 &b);
        fvec2(const dvec2 &b);

        // operators
        float &operator[](uint index)
        {
            if (index % 2 == 0)
                return x;
            if (index % 2 == 1)
                return y;
        }
        const float &operator[](uint index) const
        {
            if (index % 2 == 0)
                return x;
            if (index % 2 == 1)
                return y;
        }
        fvec2 operator+(const fvec2 &b) const
        {
            return fvec2(x + b.x, y + b.y);
        }
        fvec2 operator-(const fvec2 &b) const
        {
            return fvec2(x - b.x, y - b.y);
        }
        fvec2 operator*(const fvec2 &b) const
        {
            return fvec2(x * b.x, y * b.y);
        }
        fvec2 operator/(const fvec2 &b) const
        {
            fvec2 out;

            if (b.x != 0.0f)
                out.x = x / b.x;
            if (b.y != 0.0f)
                out.y = y / b.y;

            return out;
        }
        // scale operators
        fvec2 operator+(float scale) const
        {
            return fvec2(x + scale, y + scale);
        }
        fvec2 operator-(float scale) const
        {
            return fvec2(x - scale, y - scale);
        }
        fvec2 operator*(float scale) const
        {
            return fvec2(x * scale, y * scale);
        }
        fvec2 operator/(const float scale) const
        {
            fvec2 out;

            if (scale != 0.0f)
            {
                out.x = x / scale;
                out.y = y / scale;
            }

            return out;
        }

        // changers op

        void operator+=(const fvec2 &b)
        {
            x += b.x;
            y += b.y;
        }
        void operator-=(const fvec2 &b)
        {
            x -= b.x;
            y -= b.y;
        }
        void operator*=(const fvec2 &b)
        {
            x *= b.x;
            y *= b.y;
        }
        void operator/=(const fvec2 &b)
        {
            if (b.x != 0.0f && b.y != 0.0f)
            {
                x /= b.x;
                y /= b.y;
            }
        }
        // scale operators
        void operator+=(float scale)
        {
            x += scale;
            y += scale;
        }
        void operator-=(float scale)
        {
            x -= scale;
            y -= scale;
        }
        void operator*=(float scale)
        {
            x *= scale;
            y *= scale;
        }
        void operator/=(const float scale)
        {
            fvec2 out;

            if (scale != 0.0f)
            {
                x /= scale;
                y /= scale;
            }
        } 
        void operator=(const fvec2 &b)
        {
            x = b.x;
            y = b.y;
        }
    };

    //--------

    struct ivec2
    {
        int x, y;

        ivec2(int a, int b);
        ivec2();
        
        ivec2(const fvec2 &b);
        ivec2(const uvec2 &b);
        ivec2(const dvec2 &b);

        // operators
        int &operator[](uint index)
        {
            if (index % 2 == 0)
                return x;
            if (index % 2 == 1)
                return y;
        }
        const int &operator[](uint index) const
        {
            if (index % 2 == 0)
                return x;
            if (index % 2 == 1)
                return y;
        }
        ivec2 operator+(const ivec2 &b) const
        {
            return ivec2(x + b.x, y + b.y);
        }
        ivec2 operator-(const ivec2 &b) const
        {
            return ivec2(x - b.x, y - b.y);
        }
        ivec2 operator*(const ivec2 &b) const
        {
            return ivec2(x * b.x, y * b.y);
        }
        ivec2 operator/(const ivec2 &b) const
        {
            ivec2 out;

            if (b.x != 0.0f)
                out.x = x / b.x;
            if (b.y != 0.0f)
                out.y = y / b.y;

            return out;
        }
        // scale operators
        ivec2 operator+(int scale) const
        {
            return ivec2(x + scale, y + scale);
        }
        ivec2 operator-(int scale) const
        {
            return ivec2(x - scale, y - scale);
        }
        ivec2 operator*(int scale) const
        {
            return ivec2(x * scale, y * scale);
        }
        ivec2 operator/(const int scale) const
        {
            ivec2 out;

            if (scale != 0.0f)
            {
                out.x = x / scale;
                out.y = y / scale;
            }

            return out;
        }

        // changers op

        void operator+=(const ivec2 &b)
        {
            x += b.x;
            y += b.y;
        }
        void operator-=(const ivec2 &b)
        {
            x -= b.x;
            y -= b.y;
        }
        void operator*=(const ivec2 &b)
        {
            x *= b.x;
            y *= b.y;
        }
        void operator/=(const ivec2 &b)
        {
            if (b.x != 0.0f && b.y != 0.0f)
            {
                x /= b.x;
                y /= b.y;
            }
        }
        // scale operators
        void operator+=(int scale)
        {
            x += scale;
            y += scale;
        }
        void operator-=(int scale)
        {
            x -= scale;
            y -= scale;
        }
        void operator*=(int scale)
        {
            x *= scale;
            y *= scale;
        }
        void operator/=(const int scale)
        {
            ivec2 out;

            if (scale != 0.0f)
            {
                x /= scale;
                y /= scale;
            }
        }
       
        void operator=(const ivec2 &b)
        {
            x = b.x;
            y = b.y;
        }
    };

    //--------

    struct uvec2
    {
        uint x, y;

        uvec2(uint a, uint b);
        uvec2();
        
        uvec2(const fvec2 &b);
        uvec2(const ivec2 &b);
        uvec2(const dvec2 &b);

        // operators
        uvec2 operator+(const uvec2 &b) const
        {
            return uvec2(x + b.x, y + b.y);
        }
        uvec2 operator-(const uvec2 &b) const
        {
            return uvec2(x - b.x, y - b.y);
        }
        uvec2 operator*(const uvec2 &b) const
        {
            return uvec2(x * b.x, y * b.y);
        }
        uvec2 operator/(const uvec2 &b) const
        {
            uvec2 out;

            if (b.x != 0.0f)
                out.x = x / b.x;
            if (b.y != 0.0f)
                out.y = y / b.y;

            return out;
        }
        // scale operators
        uint &operator[](uint index)
        {
            if (index % 2 == 0)
                return x;
            if (index % 2 == 1)
                return y;
        }
        const uint &operator[](uint index) const
        {
            if (index % 2 == 0)
                return x;
            if (index % 2 == 1)
                return y;
        }
        uvec2 operator+(int scale) const
        {
            return uvec2(x + scale, y + scale);
        }
        uvec2 operator-(int scale) const
        {
            return uvec2(x - scale, y - scale);
        }
        uvec2 operator*(int scale) const
        {
            return uvec2(x * scale, y * scale);
        }
        uvec2 operator/(const int scale) const
        {
            uvec2 out;

            if (scale != 0.0f)
            {
                out.x = x / scale;
                out.y = y / scale;
            }

            return out;
        }

        // changers op

        void operator+=(const uvec2 &b)
        {
            x += b.x;
            y += b.y;
        }
        void operator-=(const uvec2 &b)
        {
            x -= b.x;
            y -= b.y;
        }
        void operator*=(const uvec2 &b)
        {
            x *= b.x;
            y *= b.y;
        }
        void operator/=(const uvec2 &b)
        {
            if (b.x != 0.0f && b.y != 0.0f)
            {
                x /= b.x;
                y /= b.y;
            }
        }
        // scale operators
        void operator+=(int scale)
        {
            x += scale;
            y += scale;
        }
        void operator-=(int scale)
        {
            x -= scale;
            y -= scale;
        }
        void operator*=(int scale)
        {
            x *= scale;
            y *= scale;
        }
        void operator/=(const int scale)
        {
            uvec2 out;

            if (scale != 0.0f)
            {
                x /= scale;
                y /= scale;
            }
        }

        void operator=(const uvec2 &b)
        {
            x = b.x;
            y = b.y;
        }
    };

    struct dvec2
    {
        double x, y;

        dvec2(double a, double b);
        dvec2();
        
        dvec2(const fvec2 &b);
        dvec2(const ivec2 &b);
        dvec2(const uvec2 &b);

        // operators
        double &operator[](uint index)
        {
            if (index % 2 == 0)
                return x;
            if (index % 2 == 1)
                return y;
        }
        const double &operator[](uint index) const
        {
            if (index % 2 == 0)
                return x;
            if (index % 2 == 1)
                return y;
        }
        dvec2 operator+(const dvec2 &b) const
        {
            return dvec2(x + b.x, y + b.y);
        }
        dvec2 operator-(const dvec2 &b) const
        {
            return dvec2(x - b.x, y - b.y);
        }
        dvec2 operator*(const dvec2 &b) const
        {
            return dvec2(x * b.x, y * b.y);
        }
        dvec2 operator/(const dvec2 &b) const
        {
            dvec2 out;

            if (b.x != 0.0f)
                out.x = x / b.x;
            if (b.y != 0.0f)
                out.y = y / b.y;

            return out;
        }
        // scale operators
        dvec2 operator+(float scale) const
        {
            return dvec2(x + scale, y + scale);
        }
        dvec2 operator-(float scale) const
        {
            return dvec2(x - scale, y - scale);
        }
        dvec2 operator*(float scale) const
        {
            return dvec2(x * scale, y * scale);
        }
        dvec2 operator/(const float scale) const
        {
            dvec2 out;

            if (scale != 0.0f)
            {
                out.x = x / scale;
                out.y = y / scale;
            }

            return out;
        }

        // changers op

        void operator+=(const dvec2 &b)
        {
            x += b.x;
            y += b.y;
        }
        void operator-=(const dvec2 &b)
        {
            x -= b.x;
            y -= b.y;
        }
        void operator*=(const dvec2 &b)
        {
            x *= b.x;
            y *= b.y;
        }
        void operator/=(const dvec2 &b)
        {
            if (b.x != 0.0f && b.y != 0.0f)
            {
                x /= b.x;
                y /= b.y;
            }
        }
        // scale operators
        void operator+=(float scale)
        {
            x += scale;
            y += scale;
        }
        void operator-=(float scale)
        {
            x -= scale;
            y -= scale;
        }
        void operator*=(float scale)
        {
            x *= scale;
            y *= scale;
        }
        void operator/=(const float scale)
        {
            dvec2 out;

            if (scale != 0.0f)
            {
                x /= scale;
                y /= scale;
            }
        }
        void operator=(const dvec2 &b)
        {
            x = b.x;
            y = b.y;
        }
    };

#ifdef LAVS_TEMPLATES_EMPLEMENTATION
    template <typename T>
    struct vec2
    {
        T x;
        T y;
        vec2(T a, T b) : x(a), y(b) {};
    };
#endif
}

#endif