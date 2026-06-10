#ifndef LAVS_LINEAR_ALGEBRA_MAT3
#define LAVS_LINEAR_ALGEBRA_MAT3

#include "mat2.hpp"

namespace llam
{
    struct fmat3;
    struct imat3;
    struct umat3;
    struct dmat3;

    struct fmat3
    {
        float m[9];
        const int size = 3;

        fmat3();
        fmat3(float n);
        fmat3(float a, float b, float c, float d, float e, float f, float g, float h, float i);
        fmat3(const fvec3 &a, const fvec3 &b, const fvec3 &c);
        fmat3(const imat3 &b);
        fmat3(const umat3 &b);
        explicit fmat3(const dmat3 &b);

        float *operator[](int index)
        {
            return &m[index * size];
        }
        const float *operator[](int index) const
        {
            return &m[index * size];
        }
        void operator=(const fmat3 &other)
        {
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    m[(i * size) + j] = other[i][j];
        }
        fmat3 operator+(const fmat3 &other)
        {
            fmat3 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] + other[i][j];

            return out;
        }
        fmat3 operator-(const fmat3 &other)
        {
            fmat3 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] - other[i][j];

            return out;
        }
        fvec3 operator*(fvec3 other) const
		{
			fvec3 out;
			out.x = m[0] * other.x + m[3] * other.y + m[6] * other.z;
			out.y = m[1] * other.x + m[4] * other.y + m[7] * other.z;
			out.z = m[2] * other.x + m[5] * other.y + m[8] * other.z;
			return out;
		}
        fmat3 operator*(fmat3 other)
		{
			fmat3 out;
			/**
			a[0] * b[0] + a[1] * b[2]
			a[0] * b[1] + a[1] * b[3]
			a[2] * b[0] + a[3] * b[2]
			a[2] * b[1] + a[3] * b[3]
			**/
			// c00
			out[0][0] = m[0] * other[0][0] + m[1] * other[1][0]+ m[2] * other[2][0];
			out[0][1] = m[0] * other[0][1] + m[1] * other[1][1] + m[2] * other[2][1];
			out[0][2] = m[0] * other[0][2] + m[1] * other[1][2] + m[2] * other[2][2];

            
			// c11
			out[1][0] = m[3] * other[0][0] + m[4] * other[1][0]+ m[5] * other[2][0];
			out[1][1] = m[3] * other[0][1] + m[4] * other[1][1] + m[5] * other[2][1];
			out[1][2] = m[3] * other[0][2] + m[4] * other[1][2] + m[5] * other[2][2];

            
			// c22
			out[2][0] = m[6] * other[0][0] + m[7] * other[1][0]+ m[8] * other[2][0];
			out[2][1] = m[6] * other[0][1] + m[7] * other[1][1] + m[8] * other[2][1];
			out[2][2] = m[6] * other[0][2] + m[7] * other[1][2] + m[8] * other[2][2];

			return out;
		}
		float operator!()
		{
			fmat2 a(m[4], m[7], m[5], m[8]);
			fmat2 b(m[2], m[7], m[3], m[8]);
			fmat2 c(m[1], m[4], m[3], m[5]);

			return ((m[0] * !a) - (m[3] * !b) + (m[6] * !c));
		}
		const float *data() const
		{
			return m;
		}
    };

    struct imat3
    {
        int m[9];
        const int size = 3;

        imat3();
        imat3(int n);
        imat3(int a, int b, int c, int d, int e, int f, int g, int h, int i);
        imat3(const ivec3 &a, const ivec3 &b, const ivec3 &c);
        imat3(const fmat3 &b);
        imat3(const umat3 &b);
        explicit imat3(const dmat3 &b);

        int *operator[](int index)
        {
            return &m[index * size];
        }
        const int *operator[](int index) const
        {
            return &m[index * size];
        }
        void operator=(const imat3 &other)
        {
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    m[(i * size) + j] = other[i][j];
        }
        imat3 operator+(const imat3 &other)
        {
            imat3 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] + other[i][j];

            return out;
        }
        ivec2 operator-(const ivec2 &other) const
        {
            ivec2 out = other;
            out.x -= m[0] - m[2];
            out.y -= m[1] - m[3];

            return out;
        }
        imat3 operator-(const imat3 &other)
        {
            imat3 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] - other[i][j];

            return out;
        }
        ivec3 operator*(ivec3 other) const
		{
			ivec3 out;
			out.x = m[0] * other.x + m[3] * other.y + m[6] * other.z;
			out.y = m[1] * other.x + m[4] * other.y + m[7] * other.z;
			out.z = m[2] * other.x + m[5] * other.y + m[8] * other.z;
			return out;
		}
        imat3 operator*(imat3 other)
		{
			imat3 out;
			/**
			a[0] * b[0] + a[1] * b[2]
			a[0] * b[1] + a[1] * b[3]
			a[2] * b[0] + a[3] * b[2]
			a[2] * b[1] + a[3] * b[3]
			**/
			// c00
			out[0][0] = m[0] * other[0][0] + m[1] * other[1][0]+ m[2] * other[2][0];
			out[0][1] = m[0] * other[0][1] + m[1] * other[1][1] + m[2] * other[2][1];
			out[0][2] = m[0] * other[0][2] + m[1] * other[1][2] + m[2] * other[2][2];

            
			// c11
			out[1][0] = m[3] * other[0][0] + m[4] * other[1][0]+ m[5] * other[2][0];
			out[1][1] = m[3] * other[0][1] + m[4] * other[1][1] + m[5] * other[2][1];
			out[1][2] = m[3] * other[0][2] + m[4] * other[1][2] + m[5] * other[2][2];

            
			// c22
			out[2][0] = m[6] * other[0][0] + m[7] * other[1][0]+ m[8] * other[2][0];
			out[2][1] = m[6] * other[0][1] + m[7] * other[1][1] + m[8] * other[2][1];
			out[2][2] = m[6] * other[0][2] + m[7] * other[1][2] + m[8] * other[2][2];

			return out;
		}
		int operator!()
		{
			fmat2 a(m[4], m[7], m[5], m[8]);
			fmat2 b(m[2], m[7], m[3], m[8]);
			fmat2 c(m[1], m[4], m[3], m[5]);

			return ((m[0] * !a) - (m[3] * !b) + (m[6] * !c));
		}
		const int *data() const
		{
			return m;
		}
    };

     struct umat3
    {
        uint m[9];
        const int size = 3;

        umat3();
        umat3(uint n);
        umat3(uint a, uint b, uint c, uint d, uint e, uint f, uint g, uint h, uint i);
        umat3(const uvec3 &a, const uvec3 &b, const uvec3 &c);
        umat3(const imat3 &b);
        umat3(const fmat3 &b);
        explicit umat3(const dmat3 &b);

        uint *operator[](int index)
        {
            return &m[index * size];
        }
        const uint *operator[](int index) const
        {
            return &m[index * size];
        }
        void operator=(const umat3 &other)
        {
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    m[(i * size) + j] = other[i][j];
        }
        umat3 operator+(const umat3 &other)
        {
            umat3 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] + other[i][j];

            return out;
        }
        uvec2 operator-(const uvec2 &other) const
        {
            uvec2 out = other;
            out.x -= m[0] - m[2];
            out.y -= m[1] - m[3];

            return out;
        }
        umat3 operator-(const umat3 &other)
        {
            umat3 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] - other[i][j];

            return out;
        }
        uvec3 operator*(uvec3 other) const
		{
			uvec3 out;
			out.x = m[0] * other.x + m[3] * other.y + m[6] * other.z;
			out.y = m[1] * other.x + m[4] * other.y + m[7] * other.z;
			out.z = m[2] * other.x + m[5] * other.y + m[8] * other.z;
			return out;
		}
        umat3 operator*(umat3 other)
		{
			umat3 out;
			/**
			a[0] * b[0] + a[1] * b[2]
			a[0] * b[1] + a[1] * b[3]
			a[2] * b[0] + a[3] * b[2]
			a[2] * b[1] + a[3] * b[3]
			**/
			// c00
			out[0][0] = m[0] * other[0][0] + m[1] * other[1][0]+ m[2] * other[2][0];
			out[0][1] = m[0] * other[0][1] + m[1] * other[1][1] + m[2] * other[2][1];
			out[0][2] = m[0] * other[0][2] + m[1] * other[1][2] + m[2] * other[2][2];

            
			// c11
			out[1][0] = m[3] * other[0][0] + m[4] * other[1][0]+ m[5] * other[2][0];
			out[1][1] = m[3] * other[0][1] + m[4] * other[1][1] + m[5] * other[2][1];
			out[1][2] = m[3] * other[0][2] + m[4] * other[1][2] + m[5] * other[2][2];

            
			// c22
			out[2][0] = m[6] * other[0][0] + m[7] * other[1][0]+ m[8] * other[2][0];
			out[2][1] = m[6] * other[0][1] + m[7] * other[1][1] + m[8] * other[2][1];
			out[2][2] = m[6] * other[0][2] + m[7] * other[1][2] + m[8] * other[2][2];

			return out;
		}
		uint operator!()
		{
			fmat2 a(m[4], m[7], m[5], m[8]);
			fmat2 b(m[2], m[7], m[3], m[8]);
			fmat2 c(m[1], m[4], m[3], m[5]);

			return ((m[0] * !a) - (m[3] * !b) + (m[6] * !c));
		}
		const uint *data() const
		{
			return m;
		}
    };

    struct dmat3
    {
        double m[9];
        const int size = 3;

        dmat3();
        dmat3(double n);
        dmat3(double a, double b, double c, double d, double e, double f, double g, double h, double i);
        dmat3(const dvec3 &a, const dvec3 &b, const dvec3 &c);

        dmat3(const imat3 &b);
        dmat3(const umat3 &b);
        explicit dmat3(const fmat3 &b);

        double *operator[](int index)
        {
            return &m[index * size];
        }
        const double *operator[](int index) const
        {
            return &m[index * size];
        }
        void operator=(const dmat3 &other)
        {
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    m[(i * size) + j] = other[i][j];
        }
        dmat3 operator+(const dmat3 &other)
        {
            dmat3 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] + other[i][j];

            return out;
        }
        dvec2 operator-(const dvec2 &other) const
        {
            dvec2 out = other;
            out.x -= m[0] - m[2];
            out.y -= m[1] - m[3];

            return out;
        }
        dmat3 operator-(const dmat3 &other)
        {
            dmat3 out;
            for (int i = 0; i < size; i++)
                for (int j = 0; j < size; j++)
                    out[i][j] = m[(i * size) + j] - other[i][j];

            return out;
        }
        dvec3 operator*(dvec3 other) const
		{
			dvec3 out;
			out.x = m[0] * other.x + m[3] * other.y + m[6] * other.z;
			out.y = m[1] * other.x + m[4] * other.y + m[7] * other.z;
			out.z = m[2] * other.x + m[5] * other.y + m[8] * other.z;
			return out;
		}
        dmat3 operator*(dmat3 other)
		{
			dmat3 out;
			/**
			a[0] * b[0] + a[1] * b[2]
			a[0] * b[1] + a[1] * b[3]
			a[2] * b[0] + a[3] * b[2]
			a[2] * b[1] + a[3] * b[3]
			**/
			// c00
			out[0][0] = m[0] * other[0][0] + m[1] * other[1][0]+ m[2] * other[2][0];
			out[0][1] = m[0] * other[0][1] + m[1] * other[1][1] + m[2] * other[2][1];
			out[0][2] = m[0] * other[0][2] + m[1] * other[1][2] + m[2] * other[2][2];

            
			// c11
			out[1][0] = m[3] * other[0][0] + m[4] * other[1][0]+ m[5] * other[2][0];
			out[1][1] = m[3] * other[0][1] + m[4] * other[1][1] + m[5] * other[2][1];
			out[1][2] = m[3] * other[0][2] + m[4] * other[1][2] + m[5] * other[2][2];

            
			// c22
			out[2][0] = m[6] * other[0][0] + m[7] * other[1][0]+ m[8] * other[2][0];
			out[2][1] = m[6] * other[0][1] + m[7] * other[1][1] + m[8] * other[2][1];
			out[2][2] = m[6] * other[0][2] + m[7] * other[1][2] + m[8] * other[2][2];

			return out;
		}
		double operator!()
		{
			fmat2 a(m[4], m[7], m[5], m[8]);
			fmat2 b(m[2], m[7], m[3], m[8]);
			fmat2 c(m[1], m[4], m[3], m[5]);

			return ((m[0] * !a) - (m[3] * !b) + (m[6] * !c));
		}
		const double *data() const
		{
			return m;
		}
    };
}

#endif