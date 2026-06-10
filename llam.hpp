#pragma once

#include "mat4.hpp"

#define RAD(x) ((x) * (M_PI / 180.0f))    // convert degrees to rads
#define DEGREE(x) ((M_PI) / (x * 180.0f)) // convert rads to degrees

#define M_PI 3.14159265358979323846 // PI const

namespace llam
{
    float dot(const fvec2 &a, const fvec2 &b);
    double dot(const dvec2 &a, const dvec2 &b);

    fvec2 normalize(const fvec2 &v);
    dvec2 normalize(const dvec2 &v);

    // vec3
    float dot(const fvec3 &a, const fvec3 &b);
    double dot(const dvec3 &a, const dvec3 &b);

    fvec3 normalize(const fvec3 &v);
    dvec3 normalize(const dvec3 &v);

    fvec3 cross(const fvec3 &a, const fvec3 &b);
    dvec3 cross(const dvec3 &a, const dvec3 &b);

    // vec4
    float dot(const fvec4 &a, const fvec4 &b);
    double dot(const dvec4 &a, const dvec4 &b);

    fvec4 normalize(const fvec4 &v);
    dvec4 normalize(const dvec4 &v);

    fvec4 cross(const fvec4 &a, const fvec4 &b);
    dvec4 cross(const dvec4 &a, const dvec4 &b);

    // mat2

    void rotate(fmat2 &target, const float &angle);
    void scale(fmat2 &target, const fvec2 &sc);
    void scale(fmat2 &target, float x, float y);
    void shearX(fmat2 &target, const float &k);
    void shearY(fmat2 &target, const float &k);

    void rotate(imat2 &target, const float &angle);
    void scale(imat2 &target, const fvec2 &sc);
    void scale(imat2 &target, float x, float y);
    void shearX(imat2 &target, const float &k);
    void shearY(imat2 &target, const float &k);

    void rotate(umat2 &target, const float &angle);
    void scale(umat2 &target, const fvec2 &sc);
    void scale(umat2 &target, float x, float y);
    void shearX(umat2 &target, const float &k);
    void shearY(umat2 &target, const float &k);
   
    void rotate(dmat3 &target, const float &angle);
    void scale(dmat3 &target, const fvec2 &sc);
    void scale(dmat3 &target, float x, float y);
    void shearX(dmat3 &target, const float &k);
    void shearY(dmat3 &target, const float &k);
  
    // mat3
    void translate(fmat3 &target, const fvec2 &offset);
    void rotate(fmat3 &target, const float &angle);
    void scale(fmat3 &target, const fvec2 &sc);
    void translate(fmat3 &target, float x, float y);
    void scale(fmat3 &target, float x, float y);

    void translate(imat3 &target, const fvec2 &offset);
    void rotate(imat3 &target, const float &angle);
    void scale(imat3 &target, const fvec2 &sc);
    void translate(imat3 &target, float x, float y);
    void scale(imat3 &target, float x, float y);

    void translate(umat3 &target, const fvec2 &offset);
    void rotate(umat3 &target, const float &angle);
    void scale(umat3 &target, const fvec2 &sc);
    void translate(umat3 &target, float x, float y);
    void scale(umat3 &target, float x, float y);

    void translate(dmat3 &target, const fvec2 &offset);
    void rotate(dmat3 &target, const float &angle);
    void scale(dmat3 &target, const fvec2 &sc);
    void translate(dmat3 &target, float x, float y);
    void scale(dmat3 &target, float x, float y);

    // fmat4
    void translate(fmat4 &target, const fvec3 &other);
    void rotate(fmat4 &target, const fvec3 &angles);
    void scale(fmat4 &target, const fvec3 &sc);
    void translate(fmat4 &target, float x, float y, float z);
    void rotate(fmat4 &target, float x, float y, float z);
    void scale(fmat4 &target, float x, float y, float z);
    void rotateX(fmat4 &target, float angle);
    void rotateY(fmat4 &target, float angle);
    void rotateZ(fmat4 &target, float angle);

    void translate(imat4 &target, const fvec3 &other);
    void rotate(imat4 &target, const fvec3 &angles);
    void scale(imat4 &target, const fvec3 &sc);
    void translate(imat4 &target, float x, float y, float z);
    void rotate(imat4 &target, float x, float y, float z);
    void scale(imat4 &target, float x, float y, float z);
    void rotateX(imat4 &target, float angle);
    void rotateY(imat4 &target, float angle);
    void rotateZ(imat4 &target, float angle);

    void translate(umat4 &target, const fvec3 &other);
    void rotate(umat4 &target, const fvec3 &angles);
    void scale(umat4 &target, const fvec3 &sc);
    void translate(umat4 &target, float x, float y, float z);
    void rotate(umat4 &target, float x, float y, float z);
    void scale(umat4 &target, float x, float y, float z);
    void rotateX(umat4 &target, float angle);
    void rotateY(umat4 &target, float angle);
    void rotateZ(umat4 &target, float angle);

    void translate(dmat4 &target, const fvec3 &other);
    void rotate(dmat4 &target, const fvec3 &angles);
    void scale(dmat4 &target, const fvec3 &sc);
    void translate(dmat4 &target, float x, float y, float z);
    void rotate(dmat4 &target, float x, float y, float z);
    void scale(dmat4 &target, float x, float y, float z);
    void rotateX(dmat4 &target, float angle);
    void rotateY(dmat4 &target, float angle);
    void rotateZ(dmat4 &target, float angle);

    // graphics
    fmat4 perspective(float fov, float aspectRatio, float nearPlane, float farPlane);
    dmat4 perspective(double fov, double aspectRatio, double nearPlane, double farPlane);

    fmat4 lookAt(const fvec3 &pos, const fvec3 &trg, const fvec3 &up);
    dmat4 lookAt(const dvec3 &pos, const dvec3 &trg, const dvec3 &up);

    // identity
    void identity(fmat2 &target);
    void identity(imat2 &target);
    void identity(umat2 &target);
    void identity(dmat2 &target);

    void identity(fmat3 &target);
    void identity(imat3 &target);
    void identity(umat3 &target);
    void identity(dmat3 &target);

    void identity(fmat4 &target);
    void identity(imat4 &target);
    void identity(umat4 &target);
    void identity(dmat4 &target);
}