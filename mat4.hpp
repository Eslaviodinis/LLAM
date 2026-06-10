#ifndef LAVS_LINEAR_ALGEBRA_MAT4
#define LAVS_LINEAR_ALGEBRA_MAT4

#include "mat3.hpp"

namespace llam
{
    struct fmat4;
    struct imat4;
    struct umat4;
    struct dmat4;

    struct fmat4
    {
        float m[16];
        const int size = 4;

        fmat4();
        fmat4(float n);
        fmat4(float a, float b, float c, float d, float e, float f, float g, float h, float i, float j, float k, float l, float mm, float n, float o, float p);
        fmat4(const fvec4 &a, const fvec4 &b, const fvec4 &c, const fvec4 &d);
        fmat4(const fvec4 &b);

        fmat4(const imat4 &b);
        fmat4(const umat4 &b);
        explicit fmat4(const dmat4 &b);

        float *operator[](int index)
        {
            return &m[index * size];
        }
        const float *operator[](int index) const
        {
            return &m[index * size];
        }
        void operator=(const fmat4 &other)
        {
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    m[(i * size) + j] = other[i][j];
        }
        fmat4 operator+(const fmat4 &other) const
        {
            fmat4 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] + other[i][j];

            return out;
        }
        fmat4 operator-(const fmat4 &other) const
        {
            fmat4 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] - other[i][j];

            return out;
        }
        fvec4 operator*(fvec4 other) const
        {
            fvec4 out(0, 0, 0, 0);
            out.x = m[0] * other.x + m[4] * other.y + m[8] * other.z + m[12] * other.w;
            out.y = m[1] * other.x + m[5] * other.y + m[9] * other.z + m[13] * other.w;
            out.z = m[2] * other.x + m[6] * other.y + m[10] * other.z + m[14] * other.w;
            out.w = m[3] * other.x + m[7] * other.y + m[11] * other.z + m[15] * other.w;
            return out;
        }
        fmat4 operator*(const fmat4 &other) const
        {
            fmat4 out;
            /**
            a[0] * b[0] + a[1] * b[2]
            a[0] * b[1] + a[1] * b[3]
            a[2] * b[0] + a[3] * b[2]
            a[2] * b[1] + a[3] * b[3]
            **/
            // c00
            out[0][0] = m[0] * other[0][0] + m[1] * other[1][0] + m[2] * other[2][0] + m[3] * other[3][0];
            out[0][1] = m[0] * other[0][1] + m[1] * other[1][1] + m[2] * other[2][1] + m[3] * other[3][1];
            out[0][2] = m[0] * other[0][2] + m[1] * other[1][2] + m[2] * other[2][2] + m[3] * other[3][2];
            out[0][3] = m[0] * other[0][3] + m[1] * other[1][3] + m[2] * other[2][3] + m[3] * other[3][3];

            // c11
            out[1][0] = m[4] * other[0][0] + m[5] * other[1][0] + m[6] * other[2][0] + m[7] * other[3][0];
            out[1][1] = m[4] * other[0][1] + m[5] * other[1][1] + m[6] * other[2][1] + m[7] * other[3][1];
            out[1][2] = m[4] * other[0][2] + m[5] * other[1][2] + m[6] * other[2][2] + m[7] * other[3][2];
            out[1][3] = m[4] * other[0][3] + m[5] * other[1][3] + m[6] * other[2][3] + m[7] * other[3][3];

            // c22
            out[2][0] = m[8] * other[0][0] + m[9] * other[1][0] + m[10] * other[2][0] + m[11] * other[3][0];
            out[2][1] = m[8] * other[0][1] + m[9] * other[1][1] + m[10] * other[2][1] + m[11] * other[3][1];
            out[2][2] = m[8] * other[0][2] + m[9] * other[1][2] + m[10] * other[2][2] + m[11] * other[3][2];
            out[2][3] = m[8] * other[0][3] + m[9] * other[1][3] + m[10] * other[2][3] + m[11] * other[3][3];

            // c33
            out[3][0] = m[12] * other[0][0] + m[13] * other[1][0] + m[14] * other[2][0] + m[15] * other[3][0];
            out[3][1] = m[12] * other[0][1] + m[13] * other[1][1] + m[14] * other[2][1] + m[15] * other[3][1];
            out[3][2] = m[12] * other[0][2] + m[13] * other[1][2] + m[14] * other[2][2] + m[15] * other[3][2];
            out[3][3] = m[12] * other[0][3] + m[13] * other[1][3] + m[14] * other[2][3] + m[15] * other[3][3];

            return out;
        }
        float operator!() const
        {
            fmat3 a(m[5], m[6], m[7],
                    m[9], m[10], m[11],
                    m[13], m[14], m[15]);

            fmat3 b(m[4], m[6], m[7],
                    m[8], m[10], m[11],
                    m[12], m[14], m[15]);

            fmat3 c(m[4], m[5], m[7],
                    m[8], m[9], m[11],
                    m[12], m[13], m[15]);

            fmat3 d(m[4], m[5], m[6],
                    m[8], m[9], m[10],
                    m[12], m[13], m[14]);

            return ((m[0] * !a) - (m[1] * !b) + (m[2] * !c) - (m[3] * !d));
        }
        const float *data() const
        {
            return m;
        }
    };

    struct imat4
    {
        int m[16];
        const int size = 4;

        imat4();
        imat4(int n);
        imat4(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k, int l, int m, int n, int o, int p);
        imat4(const ivec4 &a, const ivec4 &b, const ivec4 &c, const ivec4 &d);
        imat4(const ivec4 &b);

        imat4(const fmat4 &b);
        imat4(const umat4 &b);
        explicit imat4(const dmat4 &b);

        int *operator[](int index)
        {
            return &m[index * size];
        }
        const int *operator[](int index) const
        {
            return &m[index * size];
        }
        void operator=(const imat4 &other)
        {
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    m[(i * size) + j] = other[i][j];
        }
        imat4 operator+(const imat4 &other) const
        {
            imat4 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] + other[i][j];

            return out;
        }
        imat4 operator-(const imat4 &other) const
        {
            imat4 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] - other[i][j];

            return out;
        }
        ivec4 operator*(ivec4 other) const
        {
            ivec4 out(0, 0, 0, 0);
            out.x = m[0] * other.x + m[4] * other.y + m[8] * other.z + m[12] * other.w;
            out.y = m[1] * other.x + m[5] * other.y + m[9] * other.z + m[13] * other.w;
            out.z = m[2] * other.x + m[6] * other.y + m[10] * other.z + m[14] * other.w;
            out.w = m[3] * other.x + m[7] * other.y + m[11] * other.z + m[15] * other.w;
            return out;
        }
        imat4 operator*(const imat4 &other) const
        {
            imat4 out;
            /**
            a[0] * b[0] + a[1] * b[2]
            a[0] * b[1] + a[1] * b[3]
            a[2] * b[0] + a[3] * b[2]
            a[2] * b[1] + a[3] * b[3]
            **/
            // c00
            out[0][0] = m[0] * other[0][0] + m[1] * other[1][0] + m[2] * other[2][0] + m[3] * other[3][0];
            out[0][1] = m[0] * other[0][1] + m[1] * other[1][1] + m[2] * other[2][1] + m[3] * other[3][1];
            out[0][2] = m[0] * other[0][2] + m[1] * other[1][2] + m[2] * other[2][2] + m[3] * other[3][2];
            out[0][3] = m[0] * other[0][3] + m[1] * other[1][3] + m[2] * other[2][3] + m[3] * other[3][3];

            // c11
            out[1][0] = m[4] * other[0][0] + m[5] * other[1][0] + m[6] * other[2][0] + m[7] * other[3][0];
            out[1][1] = m[4] * other[0][1] + m[5] * other[1][1] + m[6] * other[2][1] + m[7] * other[3][1];
            out[1][2] = m[4] * other[0][2] + m[5] * other[1][2] + m[6] * other[2][2] + m[7] * other[3][2];
            out[1][3] = m[4] * other[0][3] + m[5] * other[1][3] + m[6] * other[2][3] + m[7] * other[3][3];

            // c22
            out[2][0] = m[8] * other[0][0] + m[9] * other[1][0] + m[10] * other[2][0] + m[11] * other[3][0];
            out[2][1] = m[8] * other[0][1] + m[9] * other[1][1] + m[10] * other[2][1] + m[11] * other[3][1];
            out[2][2] = m[8] * other[0][2] + m[9] * other[1][2] + m[10] * other[2][2] + m[11] * other[3][2];
            out[2][3] = m[8] * other[0][3] + m[9] * other[1][3] + m[10] * other[2][3] + m[11] * other[3][3];

            // c33
            out[3][0] = m[12] * other[0][0] + m[13] * other[1][0] + m[14] * other[2][0] + m[15] * other[3][0];
            out[3][1] = m[12] * other[0][1] + m[13] * other[1][1] + m[14] * other[2][1] + m[15] * other[3][1];
            out[3][2] = m[12] * other[0][2] + m[13] * other[1][2] + m[14] * other[2][2] + m[15] * other[3][2];
            out[3][3] = m[12] * other[0][3] + m[13] * other[1][3] + m[14] * other[2][3] + m[15] * other[3][3];

            return out;
        }
        int operator!() const
        {
            fmat3 a(m[5], m[6], m[7],
                    m[9], m[10], m[11],
                    m[13], m[14], m[15]);

            fmat3 b(m[4], m[6], m[7],
                    m[8], m[10], m[11],
                    m[12], m[14], m[15]);

            fmat3 c(m[4], m[5], m[7],
                    m[8], m[9], m[11],
                    m[12], m[13], m[15]);

            fmat3 d(m[4], m[5], m[6],
                    m[8], m[9], m[10],
                    m[12], m[13], m[14]);

            return ((m[0] * !a) - (m[1] * !b) + (m[2] * !c) - (m[3] * !d));
        }
        const int *data() const
        {
            return m;
        }
    };

    struct umat4
    {
        uint m[16];
        const int size = 4;

        umat4();
        umat4(uint n);
        umat4(uint a, uint b, uint c, uint d, uint e, uint f, uint g, uint h, uint i, uint j, uint k, uint l, uint m, uint n, uint o, uint p);
        umat4(const uvec4 &a, const uvec4 &b, const uvec4 &c, const uvec4 &d);

        umat4(const imat4 &b);
        umat4(const fmat4 &b);
        explicit umat4(const dmat4 &b);

        uint *operator[](int index)
        {
            return &m[index * size];
        }
        const uint *operator[](int index) const
        {
            return &m[index * size];
        }
        void operator=(const umat4 &other)
        {
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    m[(i * size) + j] = other[i][j];
        }
        umat4 operator+(const umat4 &other) const
        {
            umat4 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] + other[i][j];

            return out;
        }
        umat4 operator-(const umat4 &other) const
        {
            umat4 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] - other[i][j];

            return out;
        }
        ivec4 operator*(ivec4 other) const
        {
            ivec4 out(0, 0, 0, 0);
            out.x = m[0] * other.x + m[4] * other.y + m[8] * other.z + m[12] * other.w;
            out.y = m[1] * other.x + m[5] * other.y + m[9] * other.z + m[13] * other.w;
            out.z = m[2] * other.x + m[6] * other.y + m[10] * other.z + m[14] * other.w;
            out.w = m[3] * other.x + m[7] * other.y + m[11] * other.z + m[15] * other.w;
            return out;
        }
        umat4 operator*(const umat4 &other) const
        {
            umat4 out;
            /**
            a[0] * b[0] + a[1] * b[2]
            a[0] * b[1] + a[1] * b[3]
            a[2] * b[0] + a[3] * b[2]
            a[2] * b[1] + a[3] * b[3]
            **/
            // c00
            out[0][0] = m[0] * other[0][0] + m[1] * other[1][0] + m[2] * other[2][0] + m[3] * other[3][0];
            out[0][1] = m[0] * other[0][1] + m[1] * other[1][1] + m[2] * other[2][1] + m[3] * other[3][1];
            out[0][2] = m[0] * other[0][2] + m[1] * other[1][2] + m[2] * other[2][2] + m[3] * other[3][2];
            out[0][3] = m[0] * other[0][3] + m[1] * other[1][3] + m[2] * other[2][3] + m[3] * other[3][3];

            // c11
            out[1][0] = m[4] * other[0][0] + m[5] * other[1][0] + m[6] * other[2][0] + m[7] * other[3][0];
            out[1][1] = m[4] * other[0][1] + m[5] * other[1][1] + m[6] * other[2][1] + m[7] * other[3][1];
            out[1][2] = m[4] * other[0][2] + m[5] * other[1][2] + m[6] * other[2][2] + m[7] * other[3][2];
            out[1][3] = m[4] * other[0][3] + m[5] * other[1][3] + m[6] * other[2][3] + m[7] * other[3][3];

            // c22
            out[2][0] = m[8] * other[0][0] + m[9] * other[1][0] + m[10] * other[2][0] + m[11] * other[3][0];
            out[2][1] = m[8] * other[0][1] + m[9] * other[1][1] + m[10] * other[2][1] + m[11] * other[3][1];
            out[2][2] = m[8] * other[0][2] + m[9] * other[1][2] + m[10] * other[2][2] + m[11] * other[3][2];
            out[2][3] = m[8] * other[0][3] + m[9] * other[1][3] + m[10] * other[2][3] + m[11] * other[3][3];

            // c33
            out[3][0] = m[12] * other[0][0] + m[13] * other[1][0] + m[14] * other[2][0] + m[15] * other[3][0];
            out[3][1] = m[12] * other[0][1] + m[13] * other[1][1] + m[14] * other[2][1] + m[15] * other[3][1];
            out[3][2] = m[12] * other[0][2] + m[13] * other[1][2] + m[14] * other[2][2] + m[15] * other[3][2];
            out[3][3] = m[12] * other[0][3] + m[13] * other[1][3] + m[14] * other[2][3] + m[15] * other[3][3];

            return out;
        }
        uint operator!() const
        {
            umat3 a(m[5], m[6], m[7],
                    m[9], m[10], m[11],
                    m[13], m[14], m[15]);

            umat3 b(m[4], m[6], m[7],
                    m[8], m[10], m[11],
                    m[12], m[14], m[15]);

            umat3 c(m[4], m[5], m[7],
                    m[8], m[9], m[11],
                    m[12], m[13], m[15]);

            umat3 d(m[4], m[5], m[6],
                    m[8], m[9], m[10],
                    m[12], m[13], m[14]);

            return ((m[0] * !a) - (m[1] * !b) + (m[2] * !c) - (m[3] * !d));
        }
        const uint *data() const
        {
            return m;
        }
    };

    struct dmat4
    {
        double m[16];
        const int size = 4;

        dmat4();
        dmat4(double n);
        dmat4(double a, double b, double c, double d, double e, double f, double g, double h, double i, double j, double k, double l, double m, double n, double o, double p);
        dmat4(const dvec4 &a, const dvec4 &b, const dvec4 &c, const dvec4 &d);
        dmat4(const dvec4 &b);

        dmat4(const imat4 &b);
        dmat4(const umat4 &b);
        explicit dmat4(const fmat4 &b);

        double *operator[](int index)
        {
            return &m[index * size];
        }
        const double *operator[](int index) const
        {
            return &m[index * size];
        }
        void operator=(const dmat4 &other)
        {
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    m[(i * size) + j] = other[i][j];
        }
        dmat4 operator+(const dmat4 &other) const
        {
            dmat4 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] + other[i][j];

            return out;
        }
        dmat4 operator-(const dmat4 &other) const
        {
            dmat4 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] - other[i][j];

            return out;
        }
        dvec4 operator*(dvec4 other) const
        {
            dvec4 out(0, 0, 0, 0);
            out.x = m[0] * other.x + m[4] * other.y + m[8] * other.z + m[12] * other.w;
            out.y = m[1] * other.x + m[5] * other.y + m[9] * other.z + m[13] * other.w;
            out.z = m[2] * other.x + m[6] * other.y + m[10] * other.z + m[14] * other.w;
            out.w = m[3] * other.x + m[7] * other.y + m[11] * other.z + m[15] * other.w;
            return out;
        }
        dmat4 operator*(const dmat4 &other) const
        {
            dmat4 out;
            /**
            a[0] * b[0] + a[1] * b[2]
            a[0] * b[1] + a[1] * b[3]
            a[2] * b[0] + a[3] * b[2]
            a[2] * b[1] + a[3] * b[3]
            **/
            // c00
            out[0][0] = m[0] * other[0][0] + m[1] * other[1][0] + m[2] * other[2][0] + m[3] * other[3][0];
            out[0][1] = m[0] * other[0][1] + m[1] * other[1][1] + m[2] * other[2][1] + m[3] * other[3][1];
            out[0][2] = m[0] * other[0][2] + m[1] * other[1][2] + m[2] * other[2][2] + m[3] * other[3][2];
            out[0][3] = m[0] * other[0][3] + m[1] * other[1][3] + m[2] * other[2][3] + m[3] * other[3][3];

            // c11
            out[1][0] = m[4] * other[0][0] + m[5] * other[1][0] + m[6] * other[2][0] + m[7] * other[3][0];
            out[1][1] = m[4] * other[0][1] + m[5] * other[1][1] + m[6] * other[2][1] + m[7] * other[3][1];
            out[1][2] = m[4] * other[0][2] + m[5] * other[1][2] + m[6] * other[2][2] + m[7] * other[3][2];
            out[1][3] = m[4] * other[0][3] + m[5] * other[1][3] + m[6] * other[2][3] + m[7] * other[3][3];

            // c22
            out[2][0] = m[8] * other[0][0] + m[9] * other[1][0] + m[10] * other[2][0] + m[11] * other[3][0];
            out[2][1] = m[8] * other[0][1] + m[9] * other[1][1] + m[10] * other[2][1] + m[11] * other[3][1];
            out[2][2] = m[8] * other[0][2] + m[9] * other[1][2] + m[10] * other[2][2] + m[11] * other[3][2];
            out[2][3] = m[8] * other[0][3] + m[9] * other[1][3] + m[10] * other[2][3] + m[11] * other[3][3];

            // c33
            out[3][0] = m[12] * other[0][0] + m[13] * other[1][0] + m[14] * other[2][0] + m[15] * other[3][0];
            out[3][1] = m[12] * other[0][1] + m[13] * other[1][1] + m[14] * other[2][1] + m[15] * other[3][1];
            out[3][2] = m[12] * other[0][2] + m[13] * other[1][2] + m[14] * other[2][2] + m[15] * other[3][2];
            out[3][3] = m[12] * other[0][3] + m[13] * other[1][3] + m[14] * other[2][3] + m[15] * other[3][3];

            return out;
        }
        double operator!() const
        {
            dmat3 a(m[5], m[6], m[7],
                    m[9], m[10], m[11],
                    m[13], m[14], m[15]);

            dmat3 b(m[4], m[6], m[7],
                    m[8], m[10], m[11],
                    m[12], m[14], m[15]);

            dmat3 c(m[4], m[5], m[7],
                    m[8], m[9], m[11],
                    m[12], m[13], m[15]);

            dmat3 d(m[4], m[5], m[6],
                    m[8], m[9], m[10],
                    m[12], m[13], m[14]);

            return ((m[0] * !a) - (m[1] * !b) + (m[2] * !c) - (m[3] * !d));
        };
    };
}
#endif