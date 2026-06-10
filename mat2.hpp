#ifndef LAVS_LINEAR_ALGEBRA_MAT2
#define LAVS_LINEAR_ALGEBRA_MAT2

#include "vec4.hpp"

namespace llam
{
	struct fmat2;
    struct imat2;
    struct umat2;
    struct dmat2;

	struct fmat2
	{
		float m[4];
		const int size = 2;

		fmat2(float a, float b, float c, float d);
		fmat2();
		fmat2(float n);
		fmat2(const fvec2 &a, const fvec2 &b);
		fmat2(const fvec4 &b);

		fmat2(const imat2& b);
		fmat2(const umat2& b);
		explicit fmat2(const dmat2& b);

		float *operator[](int index)
		{
			return &m[index * size];
		}
		const float *operator[](int index) const
		{
			return &m[index * size];
		}
		void operator=(const fmat2 &other)
		{
			m[0] = other[0][0];
			m[1] = other[0][1];
			m[2] = other[1][0];
			m[3] = other[1][1];
		}
		void operator=(const fvec4 &other)
		{
			m[0] = other[0];
			m[1] = other[1];
			m[2] = other[2];
			m[3] = other[3];
		}
		fvec2 operator+(const fvec2 &other) const
		{
			fvec2 out = other;
			out.x += m[0] + m[2];
			out.y += m[1] + m[3];

			return out;
		}
		fmat2 operator+(const fmat2 &other)  const
		{
			fmat2 out;
			for (int i = 0; i < size; i++)
				for (int j = 0; j < size; j++)
					out[i][j] = m[(i * size) + j] + other[i][j];

			return out;
		}
		fvec2 operator-(const fvec2 &other) const
		{
			fvec2 out = other;
			out.x -= m[0] - m[2];
			out.y -= m[1] - m[3];

			return out;
		}
		fmat2 operator-(const fmat2 &other)  const
		{
			fmat2 out;
			for (int i = 0; i < size; i++)
				for (int j = 0; j < size; j++)
					out[i][j] = m[(i * size) + j] - other[i][j];
					
			return out;
		}
		fvec2 operator*(const fvec2 &other) const
		{
			fvec2 out;
			out.x = m[0] * other.x + m[2] * other.y;
			out.y = m[1] * other.x + m[3] * other.y;
			return out;
		}
		fmat2 operator*(const fmat2 &other)  const
		{
			fmat2 out;
			/**
			a[0] * b[0] + a[1] * b[2]
			a[0] * b[1] + a[1] * b[3]
			a[2] * b[0] + a[3] * b[2]
			a[2] * b[1] + a[3] * b[3]
			**/
			out[0][0] = m[0] * other[0][0] + m[1] * other[1][0];
			out[0][1] = m[0] * other[0][1] + m[1] * other[1][1];
			out[1][0] = m[2] * other[0][0] + m[3] * other[1][0];
			out[1][1] = m[2] * other[0][1] + m[3] * other[1][1];
			return out;
		}
		float operator!()  const
		{
			return (m[0] * m[3] - m[2] * m[1]);
		}

		const float *data() const
		{
			return m;
		}
	};

	struct imat2
	{
		int m[4];
		const int size = 2;

		imat2(int a, int b, int c, int d);
		imat2();
		imat2(int n);
		imat2(const ivec2 &a, const ivec2 &b);
		explicit imat2(const ivec4 &b);

		imat2(const fmat2 &b);
		imat2(const umat2& b);
		imat2(const dmat2& b);


		int *operator[](int index)
		{
			return &m[index * size];
		}
		const int *operator[](int index) const
		{
			return &m[index * size];
		}
		void operator=(const imat2 &other)
		{
			m[0] = other[0][0];
			m[1] = other[0][1];
			m[2] = other[1][0];
			m[3] = other[1][1];
		}
		void operator=(const ivec4 &other)
		{
			m[0] = other[0];
			m[1] = other[1];
			m[2] = other[2];
			m[3] = other[3];
		}
		ivec2 operator+(const ivec2 &other) const
		{
			ivec2 out = other;
			out.x += m[0] + m[2];
			out.y += m[1] + m[3];

			return out;
		}
		imat2 operator+(const imat2 &other) const
		{
			imat2 out;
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
		imat2 operator-(const imat2 &other) const
		{
			imat2 out;
			for (int i = 0; i < size; i++)
				for (int j = 0; j < size; j++)
					out[i][j] = m[(i * size) + j] - other[i][j];
					
			return out;
		}
		ivec2 operator*(const ivec2 &other) const
		{
			ivec2 out;
			out.x = m[0] * other.x + m[2] * other.y;
			out.y = m[1] * other.x + m[3] * other.y;
			return out;
		}
		imat2 operator*(const imat2 &other) const
		{
			imat2 out;
			/**
			a[0] * b[0] + a[1] * b[2]
			a[0] * b[1] + a[1] * b[3]
			a[2] * b[0] + a[3] * b[2]
			a[2] * b[1] + a[3] * b[3]
			**/
			out[0][0] = m[0] * other[0][0] + m[1] * other[1][0];
			out[0][1] = m[0] * other[0][1] + m[1] * other[1][1];
			out[1][0] = m[2] * other[0][0] + m[3] * other[1][0];
			out[1][1] = m[2] * other[0][1] + m[3] * other[1][1];
			return out;
		}
		int operator!() const
		{
			return (m[0] * m[3] - m[2] * m[1]);
		}

		const int *data() const
		{
			return m;
		}
	};

	struct umat2
	{
		uint m[4];
		const int size = 2;

		umat2(uint a, uint b, uint c, uint d);
		umat2();
		umat2(uint n); 
		umat2(const uvec2 &a, const uvec2 &b);
		explicit umat2(const uvec4 &b);

		umat2(const fmat2& b);
		umat2(const imat2& b);
		umat2(const dmat2& b);

		uint *operator[](int index)
		{
			return &m[index * size];
		}
		const uint *operator[](int index) const
		{
			return &m[index * size];
		}
		void operator=(const umat2 &other)
		{
			m[0] = other[0][0];
			m[1] = other[0][1];
			m[2] = other[1][0];
			m[3] = other[1][1];
		}
		void operator=(const uvec4 &other)
		{
			m[0] = other[0];
			m[1] = other[1];
			m[2] = other[2];
			m[3] = other[3];
		}
		fvec2 operator+(const uvec2 &other) const
		{
			fvec2 out = other;
			out.x += m[0] + m[2];
			out.y += m[1] + m[3];

			return out;
		}
		umat2 operator+(const umat2 &other) const
		{
			umat2 out;
			for (int i = 0; i < size; i++)
				for (int j = 0; j < size; j++)
					out[i][j] = m[(i * size) + j] + other[i][j];

			return out;
		}
		fvec2 operator-(const uvec2 &other) const
		{
			fvec2 out = other;
			out.x -= m[0] - m[2];
			out.y -= m[1] - m[3];

			return out;
		}
		umat2 operator-(const umat2 &other) const
		{
			umat2 out;
			for (int i = 0; i < size; i++)
				for (int j = 0; j < size; j++)
					out[i][j] = m[(i * size) + j] - other[i][j];
					
			return out;
		}
		fvec2 operator*(const uvec2 &other) const
		{
			fvec2 out;
			out.x = m[0] * other.x + m[2] * other.y;
			out.y = m[1] * other.x + m[3] * other.y;
			return out;
		}
		umat2 operator*(const umat2 &other) const
		{
			umat2 out;
			/**
			a[0] * b[0] + a[1] * b[2]
			a[0] * b[1] + a[1] * b[3]
			a[2] * b[0] + a[3] * b[2]
			a[2] * b[1] + a[3] * b[3]
			**/
			out[0][0] = m[0] * other[0][0] + m[1] * other[1][0];
			out[0][1] = m[0] * other[0][1] + m[1] * other[1][1];
			out[1][0] = m[2] * other[0][0] + m[3] * other[1][0];
			out[1][1] = m[2] * other[0][1] + m[3] * other[1][1];
			return out;
		}
		uint operator!()
		{
			return (m[0] * m[3] - m[2] * m[1]);
		}

		const uint *data() const
		{
			return m;
		}
	};

	struct dmat2
	{
		double m[4];
		const int size = 2;

		dmat2(double a, double b, double c, double d);
		dmat2();
		dmat2(double n);
		dmat2(const dvec2 &a, const dvec2 &b);
		explicit dmat2(const dvec4 &b);

		dmat2(const fmat2& b);
		dmat2(const imat2& b);
		dmat2(const umat2& b);

		double *operator[](int index)
		{
			return &m[index * size];
		}
		const double *operator[](int index) const
		{
			return &m[index * size];
		}
		void operator=(const dmat2 &other)
		{
			m[0] = other[0][0];
			m[1] = other[0][1];
			m[2] = other[1][0];
			m[3] = other[1][1];
		}
		void operator=(const dvec4 &other)
		{
			m[0] = other[0];
			m[1] = other[1];
			m[2] = other[2];
			m[3] = other[3];
		}
		dvec2 operator+(const dvec2 &other) const
		{
			dvec2 out = other;
			out.x += m[0] + m[2];
			out.y += m[1] + m[3];

			return out;
		}
		dmat2 operator+(const dmat2 &other)  const
		{
			dmat2 out;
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
		dmat2 operator-(const dmat2 &other)  const
		{
			dmat2 out;
			for (int i = 0; i < size; i++)
				for (int j = 0; j < size; j++)
					out[i][j] = m[(i * size) + j] - other[i][j];
					
			return out;
		}
		dvec2 operator*(const dvec2 &other) const
		{
			dvec2 out;
			out.x = m[0] * other.x + m[2] * other.y;
			out.y = m[1] * other.x + m[3] * other.y;
			return out;
		}
		dmat2 operator*(const dmat2 &other)  const
		{
			dmat2 out;
			/**
			a[0] * b[0] + a[1] * b[2]
			a[0] * b[1] + a[1] * b[3]
			a[2] * b[0] + a[3] * b[2]
			a[2] * b[1] + a[3] * b[3]
			**/
			out[0][0] = m[0] * other[0][0] + m[1] * other[1][0];
			out[0][1] = m[0] * other[0][1] + m[1] * other[1][1];
			out[1][0] = m[2] * other[0][0] + m[3] * other[1][0];
			out[1][1] = m[2] * other[0][1] + m[3] * other[1][1];
			return out;
		}
		double operator!()  const
		{
			return (m[0] * m[3] - m[2] * m[1]);
		}

		const double *data() const
		{
			return m;
		}
	};

	#ifdef LAVS_TEMPLATES_EMPLEMENTATION
    template <typename T>
    struct mat2
    {
        T m[4];
        const int size = 2;
        mat2(T a, T b, T c, T B);
    };
#endif
}
 
#endif