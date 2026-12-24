#include <string.h>
// #include <stdlib.h>
// #include <windows.h>
// #include <windef.h>

#define DLLEXPORT __declspec(dllexport)
#define APIENTRY __stdcall

typedef int BOOL;
typedef void *HGLRC;
typedef void *HDC;
typedef char *LPCSTR;
typedef unsigned int UINT;
typedef unsigned short WORD;
typedef unsigned long DWORD;
typedef float FLOAT;
typedef unsigned char BYTE;
typedef int (*PROC)();

typedef unsigned int GLenum;
typedef unsigned char GLboolean;
typedef unsigned int GLbitfield;
typedef signed char GLbyte;
typedef short GLshort;
typedef int GLint;
typedef int GLsizei;
typedef unsigned char GLubyte;
typedef unsigned short GLushort;
typedef unsigned int GLuint;
typedef float GLfloat;
typedef float GLclampf;
typedef double GLdouble;
typedef double GLclampd;
typedef void GLvoid;

#define GL_VENDOR 0x1F00
#define GL_RENDERER 0x1F01
#define GL_VERSION 0x1F02
#define GL_EXTENSIONS 0x1F03

#define Signal() _asm mov ax, 4 _asm mov dx, 0x504 _asm out dx, ax

static char tempBuffer[4096];
static char *tempBufferPtr = &tempBuffer[0];

DLLEXPORT void APIENTRY DllInitialize() {
  _asm mov ecx, 0;
  _asm mov ebx, tempBufferPtr;
  Signal();
}
DLLEXPORT GLint APIENTRY glDebugEntry(GLint unknown1, GLint unknown2) {
  _asm mov ecx, 1;
  Signal();
  return 0;
}
DLLEXPORT void APIENTRY GlmfBeginGlsBlock() {
  _asm mov ecx, 2;
  Signal();
}
DLLEXPORT void APIENTRY GlmfCloseMetaFile() {
  _asm mov ecx, 3;
  Signal();
}
DLLEXPORT void APIENTRY GlmfEndGlsBlock() {
  _asm mov ecx, 4;
  Signal();
}
DLLEXPORT void APIENTRY GlmfEndPlayback() {
  _asm mov ecx, 5;
  Signal();
}
DLLEXPORT void APIENTRY GlmfInitPlayback() {
  _asm mov ecx, 6;
  Signal();
}
DLLEXPORT void APIENTRY GlmfPlayGlsRecord() {
  _asm mov ecx, 7;
  Signal();
}

DLLEXPORT void APIENTRY glAccum(GLenum op, GLfloat value) {
  _asm mov ecx, 8;
  Signal();
}
DLLEXPORT void APIENTRY glAlphaFunc(GLenum func, GLclampf ref) {
  _asm mov ecx, 9;
  Signal();
}
DLLEXPORT GLboolean APIENTRY glAreTexturesResident(GLsizei n,
                                                   const GLuint *textures,
                                                   GLboolean *residences) {
  _asm mov ecx, 10;
  Signal();
}
DLLEXPORT void APIENTRY glArrayElement(GLint i) {
  _asm mov ecx, 11;
  Signal();
}
DLLEXPORT void APIENTRY glBegin(GLenum mode) {
  _asm mov ecx, 12;
  Signal();
}
DLLEXPORT void APIENTRY glBindTexture(GLenum target, GLuint texture) {
  _asm mov ecx, 13;
  Signal();
}
DLLEXPORT void APIENTRY glBitmap(GLsizei width, GLsizei height, GLfloat xorig,
                                 GLfloat yorig, GLfloat xmove, GLfloat ymove,
                                 const GLubyte *bitmap) {
  _asm mov ecx, 14;
  Signal();
}
DLLEXPORT void APIENTRY glBlendFunc(GLenum sfactor, GLenum dfactor) {
  _asm mov ecx, 15;
  Signal();
}
DLLEXPORT void APIENTRY glCallList(GLuint list) {
  _asm mov ecx, 16;
  Signal();
}
DLLEXPORT void APIENTRY glCallLists(GLsizei n, GLenum type,
                                    const GLvoid *lists) {
  _asm mov ecx, 17;
  Signal();
}
DLLEXPORT void APIENTRY glClear(GLbitfield mask) {
  _asm mov ecx, 18;
  Signal();
}
DLLEXPORT void APIENTRY glClearAccum(GLfloat red, GLfloat green, GLfloat blue,
                                     GLfloat alpha) {
  _asm mov ecx, 19;
  Signal();
}
DLLEXPORT void APIENTRY glClearColor(GLclampf red, GLclampf green,
                                     GLclampf blue, GLclampf alpha) {
  _asm mov ecx, 20;
  Signal();
}
DLLEXPORT void APIENTRY glClearDepth(GLclampd depth) {
  _asm mov ecx, 21;
  Signal();
}
DLLEXPORT void APIENTRY glClearIndex(GLfloat c) {
  _asm mov ecx, 22;
  Signal();
}
DLLEXPORT void APIENTRY glClearStencil(GLint s) {
  _asm mov ecx, 23;
  Signal();
}
DLLEXPORT void APIENTRY glClipPlane(GLenum plane, const GLdouble *equation) {
  _asm mov ecx, 24;
  Signal();
}
DLLEXPORT void APIENTRY glColor3b(GLbyte red, GLbyte green, GLbyte blue) {
  _asm mov ecx, 25;
  Signal();
}
DLLEXPORT void APIENTRY glColor3bv(const GLbyte *v) {
  _asm mov ecx, 26;
  Signal();
}
DLLEXPORT void APIENTRY glColor3d(GLdouble red, GLdouble green, GLdouble blue) {
  _asm mov ecx, 27;
  Signal();
}
DLLEXPORT void APIENTRY glColor3dv(const GLdouble *v) {
  _asm mov ecx, 28;
  Signal();
}
DLLEXPORT void APIENTRY glColor3f(GLfloat red, GLfloat green, GLfloat blue) {
  _asm mov ecx, 29;
  Signal();
}
DLLEXPORT void APIENTRY glColor3fv(const GLfloat *v) {
  _asm mov ecx, 30;
  Signal();
}
DLLEXPORT void APIENTRY glColor3i(GLint red, GLint green, GLint blue) {
  _asm mov ecx, 31;
  Signal();
}
DLLEXPORT void APIENTRY glColor3iv(const GLint *v) {
  _asm mov ecx, 32;
  Signal();
}
DLLEXPORT void APIENTRY glColor3s(GLshort red, GLshort green, GLshort blue) {
  _asm mov ecx, 33;
  Signal();
}
DLLEXPORT void APIENTRY glColor3sv(const GLshort *v) {
  _asm mov ecx, 34;
  Signal();
}
DLLEXPORT void APIENTRY glColor3ub(GLubyte red, GLubyte green, GLubyte blue) {
  _asm mov ecx, 35;
  Signal();
}
DLLEXPORT void APIENTRY glColor3ubv(const GLubyte *v) {
  _asm mov ecx, 36;
  Signal();
}
DLLEXPORT void APIENTRY glColor3ui(GLuint red, GLuint green, GLuint blue) {
  _asm mov ecx, 37;
  Signal();
}
DLLEXPORT void APIENTRY glColor3uiv(const GLuint *v) {
  _asm mov ecx, 38;
  Signal();
}
DLLEXPORT void APIENTRY glColor3us(GLushort red, GLushort green,
                                   GLushort blue) {
  _asm mov ecx, 39;
  Signal();
}
DLLEXPORT void APIENTRY glColor3usv(const GLushort *v) {
  _asm mov ecx, 40;
  Signal();
}
DLLEXPORT void APIENTRY glColor4b(GLbyte red, GLbyte green, GLbyte blue,
                                  GLbyte alpha) {
  _asm mov ecx, 41;
  Signal();
}
DLLEXPORT void APIENTRY glColor4bv(const GLbyte *v) {
  _asm mov ecx, 42;
  Signal();
}
DLLEXPORT void APIENTRY glColor4d(GLdouble red, GLdouble green, GLdouble blue,
                                  GLdouble alpha) {
  _asm mov ecx, 43;
  Signal();
}
DLLEXPORT void APIENTRY glColor4dv(const GLdouble *v) {
  _asm mov ecx, 44;
  Signal();
}
DLLEXPORT void APIENTRY glColor4f(GLfloat red, GLfloat green, GLfloat blue,
                                  GLfloat alpha) {
  _asm mov ecx, 45;
  Signal();
}
DLLEXPORT void APIENTRY glColor4fv(const GLfloat *v) {
  _asm mov ecx, 46;
  Signal();
}
DLLEXPORT void APIENTRY glColor4i(GLint red, GLint green, GLint blue,
                                  GLint alpha) {
  _asm mov ecx, 47;
  Signal();
}
DLLEXPORT void APIENTRY glColor4iv(const GLint *v) {
  _asm mov ecx, 48;
  Signal();
}
DLLEXPORT void APIENTRY glColor4s(GLshort red, GLshort green, GLshort blue,
                                  GLshort alpha) {
  _asm mov ecx, 49;
  Signal();
}
DLLEXPORT void APIENTRY glColor4sv(const GLshort *v) {
  _asm mov ecx, 50;
  Signal();
}
DLLEXPORT void APIENTRY glColor4ub(GLubyte red, GLubyte green, GLubyte blue,
                                   GLubyte alpha) {
  _asm mov ecx, 51;
  Signal();
}
DLLEXPORT void APIENTRY glColor4ubv(const GLubyte *v) {
  _asm mov ecx, 52;
  Signal();
}
DLLEXPORT void APIENTRY glColor4ui(GLuint red, GLuint green, GLuint blue,
                                   GLuint alpha) {
  _asm mov ecx, 53;
  Signal();
}
DLLEXPORT void APIENTRY glColor4uiv(const GLuint *v) {
  _asm mov ecx, 54;
  Signal();
}
DLLEXPORT void APIENTRY glColor4us(GLushort red, GLushort green, GLushort blue,
                                   GLushort alpha) {
  _asm mov ecx, 55;
  Signal();
}
DLLEXPORT void APIENTRY glColor4usv(const GLushort *v) {
  _asm mov ecx, 56;
  Signal();
}
DLLEXPORT void APIENTRY glColorMask(GLboolean red, GLboolean green,
                                    GLboolean blue, GLboolean alpha) {
  _asm mov ecx, 57;
  Signal();
}
DLLEXPORT void APIENTRY glColorMaterial(GLenum face, GLenum mode) {
  _asm mov ecx, 58;
  Signal();
}
DLLEXPORT void APIENTRY glColorPointer(GLint size, GLenum type, GLsizei stride,
                                       const GLvoid *pointer) {
  _asm mov ecx, 59;
  Signal();
}
DLLEXPORT void APIENTRY glCopyPixels(GLint x, GLint y, GLsizei width,
                                     GLsizei height, GLenum type) {
  _asm mov ecx, 60;
  Signal();
}
DLLEXPORT void APIENTRY glCopyTexImage1D(GLenum target, GLint level,
                                         GLenum internalFormat, GLint x,
                                         GLint y, GLsizei width, GLint border) {
  _asm mov ecx, 61;
  Signal();
}
DLLEXPORT void APIENTRY glCopyTexImage2D(GLenum target, GLint level,
                                         GLenum internalFormat, GLint x,
                                         GLint y, GLsizei width, GLsizei height,
                                         GLint border) {
  _asm mov ecx, 62;
  Signal();
}
DLLEXPORT void APIENTRY glCopyTexSubImage1D(GLenum target, GLint level,
                                            GLint xoffset, GLint x, GLint y,
                                            GLsizei width) {
  _asm mov ecx, 63;
  Signal();
}
DLLEXPORT void APIENTRY glCopyTexSubImage2D(GLenum target, GLint level,
                                            GLint xoffset, GLint yoffset,
                                            GLint x, GLint y, GLsizei width,
                                            GLsizei height) {
  _asm mov ecx, 64;
  Signal();
}
DLLEXPORT void APIENTRY glCullFace(GLenum mode) {
  _asm mov ecx, 65;
  Signal();
}
DLLEXPORT void APIENTRY glDeleteLists(GLuint list, GLsizei range) {
  _asm mov ecx, 66;
  Signal();
}
DLLEXPORT void APIENTRY glDeleteTextures(GLsizei n, const GLuint *textures) {
  _asm mov ecx, 67;
  Signal();
}
DLLEXPORT void APIENTRY glDepthFunc(GLenum func) {
  _asm mov ecx, 68;
  Signal();
}
DLLEXPORT void APIENTRY glDepthMask(GLboolean flag) {
  _asm mov ecx, 69;
  Signal();
}
DLLEXPORT void APIENTRY glDepthRange(GLclampd zNear, GLclampd zFar) {
  _asm mov ecx, 70;
  Signal();
}
DLLEXPORT void APIENTRY glDisable(GLenum cap) {
  _asm mov ecx, 71;
  Signal();
}
DLLEXPORT void APIENTRY glDisableClientState(GLenum array) {
  _asm mov ecx, 72;
  Signal();
}
DLLEXPORT void APIENTRY glDrawArrays(GLenum mode, GLint first, GLsizei count) {
  _asm mov ecx, 73;
  Signal();
}
DLLEXPORT void APIENTRY glDrawBuffer(GLenum mode) {
  _asm mov ecx, 74;
  Signal();
}
DLLEXPORT void APIENTRY glDrawElements(GLenum mode, GLsizei count, GLenum type,
                                       const GLvoid *indices) {
  _asm mov ecx, 75;
  Signal();
}
DLLEXPORT void APIENTRY glDrawPixels(GLsizei width, GLsizei height,
                                     GLenum format, GLenum type,
                                     const GLvoid *pixels) {
  _asm mov ecx, 76;
  Signal();
}
DLLEXPORT void APIENTRY glEdgeFlag(GLboolean flag) {
  _asm mov ecx, 77;
  Signal();
}
DLLEXPORT void APIENTRY glEdgeFlagPointer(GLsizei stride,
                                          const GLvoid *pointer) {
  _asm mov ecx, 78;
  Signal();
}
DLLEXPORT void APIENTRY glEdgeFlagv(const GLboolean *flag) {
  _asm mov ecx, 79;
  Signal();
}
DLLEXPORT void APIENTRY glEnable(GLenum cap) {
  _asm mov ecx, 80;
  Signal();
}
DLLEXPORT void APIENTRY glEnableClientState(GLenum array) {
  _asm mov ecx, 81;
  Signal();
}
DLLEXPORT void APIENTRY glEnd(void) {
  _asm mov ecx, 82;
  Signal();
}
DLLEXPORT void APIENTRY glEndList(void) {
  _asm mov ecx, 83;
  Signal();
}
DLLEXPORT void APIENTRY glEvalCoord1d(GLdouble u) {
  _asm mov ecx, 84;
  Signal();
}
DLLEXPORT void APIENTRY glEvalCoord1dv(const GLdouble *u) {
  _asm mov ecx, 85;
  Signal();
}
DLLEXPORT void APIENTRY glEvalCoord1f(GLfloat u) {
  _asm mov ecx, 86;
  Signal();
}
DLLEXPORT void APIENTRY glEvalCoord1fv(const GLfloat *u) {
  _asm mov ecx, 87;
  Signal();
}
DLLEXPORT void APIENTRY glEvalCoord2d(GLdouble u, GLdouble v) {
  _asm mov ecx, 88;
  Signal();
}
DLLEXPORT void APIENTRY glEvalCoord2dv(const GLdouble *u) {
  _asm mov ecx, 89;
  Signal();
}
DLLEXPORT void APIENTRY glEvalCoord2f(GLfloat u, GLfloat v) {
  _asm mov ecx, 90;
  Signal();
}
DLLEXPORT void APIENTRY glEvalCoord2fv(const GLfloat *u) {
  _asm mov ecx, 91;
  Signal();
}
DLLEXPORT void APIENTRY glEvalMesh1(GLenum mode, GLint i1, GLint i2) {
  _asm mov ecx, 92;
  Signal();
}
DLLEXPORT void APIENTRY glEvalMesh2(GLenum mode, GLint i1, GLint i2, GLint j1,
                                    GLint j2) {
  _asm mov ecx, 93;
  Signal();
}
DLLEXPORT void APIENTRY glEvalPoint1(GLint i) {
  _asm mov ecx, 94;
  Signal();
}
DLLEXPORT void APIENTRY glEvalPoint2(GLint i, GLint j) {
  _asm mov ecx, 95;
  Signal();
}
DLLEXPORT void APIENTRY glFeedbackBuffer(GLsizei size, GLenum type,
                                         GLfloat *buffer) {
  _asm mov ecx, 96;
  Signal();
}
DLLEXPORT void APIENTRY glFinish(void) {
  _asm mov ecx, 97;
  Signal();
}
DLLEXPORT void APIENTRY glFlush(void) {
  _asm mov ecx, 98;
  Signal();
}
DLLEXPORT void APIENTRY glFogf(GLenum pname, GLfloat param) {
  _asm mov ecx, 99;
  Signal();
}
DLLEXPORT void APIENTRY glFogfv(GLenum pname, const GLfloat *params) {
  _asm mov ecx, 100;
  Signal();
}
DLLEXPORT void APIENTRY glFogi(GLenum pname, GLint param) {
  _asm mov ecx, 101;
  Signal();
}
DLLEXPORT void APIENTRY glFogiv(GLenum pname, const GLint *params) {
  _asm mov ecx, 102;
  Signal();
}
DLLEXPORT void APIENTRY glFrontFace(GLenum mode) {
  _asm mov ecx, 103;
  Signal();
}
DLLEXPORT void APIENTRY glFrustum(GLdouble left, GLdouble right,
                                  GLdouble bottom, GLdouble top, GLdouble zNear,
                                  GLdouble zFar) {
  _asm mov ecx, 104;
  Signal();
}
DLLEXPORT GLuint APIENTRY glGenLists(GLsizei range) {
  _asm mov ecx, 105;
  Signal();
}
DLLEXPORT void APIENTRY glGenTextures(GLsizei n, GLuint *textures) {
  _asm mov ecx, 106;
  Signal();
}
DLLEXPORT void APIENTRY glGetBooleanv(GLenum pname, GLboolean *params) {
  _asm mov ecx, 107;
  Signal();
}
DLLEXPORT void APIENTRY glGetClipPlane(GLenum plane, GLdouble *equation) {
  _asm mov ecx, 108;
  Signal();
}
DLLEXPORT void APIENTRY glGetDoublev(GLenum pname, GLdouble *params) {
  _asm mov ecx, 109;
  Signal();
}
DLLEXPORT GLenum APIENTRY glGetError(void) {
  _asm mov ecx, 110;
  Signal();
}
DLLEXPORT void APIENTRY glGetFloatv(GLenum pname, GLfloat *params) {
  _asm mov ecx, 111;
  Signal();
}
DLLEXPORT void APIENTRY glGetIntegerv(GLenum pname, GLint *params) {
  _asm mov ecx, 112;
  Signal();
}
DLLEXPORT void APIENTRY glGetLightfv(GLenum light, GLenum pname,
                                     GLfloat *params) {
  _asm mov ecx, 113;
  Signal();
}
DLLEXPORT void APIENTRY glGetLightiv(GLenum light, GLenum pname,
                                     GLint *params) {
  _asm mov ecx, 114;
  Signal();
}
DLLEXPORT void APIENTRY glGetMapdv(GLenum target, GLenum query, GLdouble *v) {
  _asm mov ecx, 115;
  Signal();
}
DLLEXPORT void APIENTRY glGetMapfv(GLenum target, GLenum query, GLfloat *v) {
  _asm mov ecx, 116;
  Signal();
}
DLLEXPORT void APIENTRY glGetMapiv(GLenum target, GLenum query, GLint *v) {
  _asm mov ecx, 117;
  Signal();
}
DLLEXPORT void APIENTRY glGetMaterialfv(GLenum face, GLenum pname,
                                        GLfloat *params) {
  _asm mov ecx, 118;
  Signal();
}
DLLEXPORT void APIENTRY glGetMaterialiv(GLenum face, GLenum pname,
                                        GLint *params) {
  _asm mov ecx, 119;
  Signal();
}
DLLEXPORT void APIENTRY glGetPixelMapfv(GLenum map, GLfloat *values) {
  _asm mov ecx, 120;
  Signal();
}
DLLEXPORT void APIENTRY glGetPixelMapuiv(GLenum map, GLuint *values) {
  _asm mov ecx, 121;
  Signal();
}
DLLEXPORT void APIENTRY glGetPixelMapusv(GLenum map, GLushort *values) {
  _asm mov ecx, 122;
  Signal();
}
DLLEXPORT void APIENTRY glGetPointerv(GLenum pname, GLvoid **params) {
  _asm mov ecx, 123;
  Signal();
}
DLLEXPORT void APIENTRY glGetPolygonStipple(GLubyte *mask) {
  _asm mov ecx, 124;
  Signal();
}
DLLEXPORT void APIENTRY glGetTexEnvfv(GLenum target, GLenum pname,
                                      GLfloat *params) {
  _asm mov ecx, 126;
  Signal();
}
DLLEXPORT void APIENTRY glGetTexEnviv(GLenum target, GLenum pname,
                                      GLint *params) {
  _asm mov ecx, 127;
  Signal();
}
DLLEXPORT void APIENTRY glGetTexGendv(GLenum coord, GLenum pname,
                                      GLdouble *params) {
  _asm mov ecx, 128;
  Signal();
}
DLLEXPORT void APIENTRY glGetTexGenfv(GLenum coord, GLenum pname,
                                      GLfloat *params) {
  _asm mov ecx, 129;
  Signal();
}
DLLEXPORT void APIENTRY glGetTexGeniv(GLenum coord, GLenum pname,
                                      GLint *params) {
  _asm mov ecx, 130;
  Signal();
}
DLLEXPORT void APIENTRY glGetTexImage(GLenum target, GLint level, GLenum format,
                                      GLenum type, GLvoid *pixels) {
  _asm mov ecx, 131;
  Signal();
}
DLLEXPORT void APIENTRY glGetTexLevelParameterfv(GLenum target, GLint level,
                                                 GLenum pname,
                                                 GLfloat *params) {
  _asm mov ecx, 132;
  Signal();
}
DLLEXPORT void APIENTRY glGetTexLevelParameteriv(GLenum target, GLint level,
                                                 GLenum pname, GLint *params) {
  _asm mov ecx, 133;
  Signal();
}
DLLEXPORT void APIENTRY glGetTexParameterfv(GLenum target, GLenum pname,
                                            GLfloat *params) {
  _asm mov ecx, 134;
  Signal();
}
DLLEXPORT void APIENTRY glGetTexParameteriv(GLenum target, GLenum pname,
                                            GLint *params) {
  _asm mov ecx, 135;
  Signal();
}
DLLEXPORT void APIENTRY glHint(GLenum target, GLenum mode) {
  _asm mov ecx, 136;
  Signal();
}
DLLEXPORT void APIENTRY glIndexMask(GLuint mask) {
  _asm mov ecx, 137;
  Signal();
}
DLLEXPORT void APIENTRY glIndexPointer(GLenum type, GLsizei stride,
                                       const GLvoid *pointer) {
  _asm mov ecx, 138;
  Signal();
}
DLLEXPORT void APIENTRY glIndexd(GLdouble c) {
  _asm mov ecx, 139;
  Signal();
}
DLLEXPORT void APIENTRY glIndexdv(const GLdouble *c) {
  _asm mov ecx, 140;
  Signal();
}
DLLEXPORT void APIENTRY glIndexf(GLfloat c) {
  _asm mov ecx, 141;
  Signal();
}
DLLEXPORT void APIENTRY glIndexfv(const GLfloat *c) {
  _asm mov ecx, 142;
  Signal();
}
DLLEXPORT void APIENTRY glIndexi(GLint c) {
  _asm mov ecx, 143;
  Signal();
}
DLLEXPORT void APIENTRY glIndexiv(const GLint *c) {
  _asm mov ecx, 144;
  Signal();
}
DLLEXPORT void APIENTRY glIndexs(GLshort c) {
  _asm mov ecx, 145;
  Signal();
}
DLLEXPORT void APIENTRY glIndexsv(const GLshort *c) {
  _asm mov ecx, 146;
  Signal();
}
DLLEXPORT void APIENTRY glIndexub(GLubyte c) {
  _asm mov ecx, 147;
  Signal();
}
DLLEXPORT void APIENTRY glIndexubv(const GLubyte *c) {
  _asm mov ecx, 148;
  Signal();
}
DLLEXPORT void APIENTRY glInitNames(void) {
  _asm mov ecx, 149;
  Signal();
}
DLLEXPORT void APIENTRY glInterleavedArrays(GLenum format, GLsizei stride,
                                            const GLvoid *pointer) {
  _asm mov ecx, 150;
  Signal();
}
DLLEXPORT GLboolean APIENTRY glIsEnabled(GLenum cap) {
  _asm mov ecx, 151;
  Signal();
}
DLLEXPORT GLboolean APIENTRY glIsList(GLuint list) {
  _asm mov ecx, 152;
  Signal();
}
DLLEXPORT GLboolean APIENTRY glIsTexture(GLuint texture) {
  _asm mov ecx, 153;
  Signal();
}
DLLEXPORT void APIENTRY glLightModelf(GLenum pname, GLfloat param) {
  _asm mov ecx, 154;
  Signal();
}
DLLEXPORT void APIENTRY glLightModelfv(GLenum pname, const GLfloat *params) {
  _asm mov ecx, 155;
  Signal();
}
DLLEXPORT void APIENTRY glLightModeli(GLenum pname, GLint param) {
  _asm mov ecx, 156;
  Signal();
}
DLLEXPORT void APIENTRY glLightModeliv(GLenum pname, const GLint *params) {
  _asm mov ecx, 157;
  Signal();
}
DLLEXPORT void APIENTRY glLightf(GLenum light, GLenum pname, GLfloat param) {
  _asm mov ecx, 158;
  Signal();
}
DLLEXPORT void APIENTRY glLightfv(GLenum light, GLenum pname,
                                  const GLfloat *params) {
  _asm mov ecx, 159;
  Signal();
}
DLLEXPORT void APIENTRY glLighti(GLenum light, GLenum pname, GLint param) {
  _asm mov ecx, 160;
  Signal();
}
DLLEXPORT void APIENTRY glLightiv(GLenum light, GLenum pname,
                                  const GLint *params) {
  _asm mov ecx, 161;
  Signal();
}
DLLEXPORT void APIENTRY glLineStipple(GLint factor, GLushort pattern) {
  _asm mov ecx, 162;
  Signal();
}
DLLEXPORT void APIENTRY glLineWidth(GLfloat width) {
  _asm mov ecx, 163;
  Signal();
}
DLLEXPORT void APIENTRY glListBase(GLuint base) {
  _asm mov ecx, 164;
  Signal();
}
DLLEXPORT void APIENTRY glLoadIdentity(void) {
  _asm mov ecx, 165;
  Signal();
}
DLLEXPORT void APIENTRY glLoadMatrixd(const GLdouble *m) {
  _asm mov ecx, 166;
  Signal();
}
DLLEXPORT void APIENTRY glLoadMatrixf(const GLfloat *m) {
  _asm mov ecx, 167;
  Signal();
}
DLLEXPORT void APIENTRY glLoadName(GLuint name) {
  _asm mov ecx, 168;
  Signal();
}
DLLEXPORT void APIENTRY glLogicOp(GLenum opcode) {
  _asm mov ecx, 169;
  Signal();
}
DLLEXPORT void APIENTRY glMap1d(GLenum target, GLdouble u1, GLdouble u2,
                                GLint stride, GLint order,
                                const GLdouble *points) {
  _asm mov ecx, 170;
  Signal();
}
DLLEXPORT void APIENTRY glMap1f(GLenum target, GLfloat u1, GLfloat u2,
                                GLint stride, GLint order,
                                const GLfloat *points) {
  _asm mov ecx, 171;
  Signal();
}
DLLEXPORT void APIENTRY glMap2d(GLenum target, GLdouble u1, GLdouble u2,
                                GLint ustride, GLint uorder, GLdouble v1,
                                GLdouble v2, GLint vstride, GLint vorder,
                                const GLdouble *points) {
  _asm mov ecx, 172;
  Signal();
}
DLLEXPORT void APIENTRY glMap2f(GLenum target, GLfloat u1, GLfloat u2,
                                GLint ustride, GLint uorder, GLfloat v1,
                                GLfloat v2, GLint vstride, GLint vorder,
                                const GLfloat *points) {
  _asm mov ecx, 173;
  Signal();
}
DLLEXPORT void APIENTRY glMapGrid1d(GLint un, GLdouble u1, GLdouble u2) {
  _asm mov ecx, 174;
  Signal();
}
DLLEXPORT void APIENTRY glMapGrid1f(GLint un, GLfloat u1, GLfloat u2) {
  _asm mov ecx, 175;
  Signal();
}
DLLEXPORT void APIENTRY glMapGrid2d(GLint un, GLdouble u1, GLdouble u2,
                                    GLint vn, GLdouble v1, GLdouble v2) {
  _asm mov ecx, 176;
  Signal();
}
DLLEXPORT void APIENTRY glMapGrid2f(GLint un, GLfloat u1, GLfloat u2, GLint vn,
                                    GLfloat v1, GLfloat v2) {
  _asm mov ecx, 177;
  Signal();
}
DLLEXPORT void APIENTRY glMaterialf(GLenum face, GLenum pname, GLfloat param) {
  _asm mov ecx, 178;
  Signal();
}
DLLEXPORT void APIENTRY glMaterialfv(GLenum face, GLenum pname,
                                     const GLfloat *params) {
  _asm mov ecx, 179;
  Signal();
}
DLLEXPORT void APIENTRY glMateriali(GLenum face, GLenum pname, GLint param) {
  _asm mov ecx, 180;
  Signal();
}
DLLEXPORT void APIENTRY glMaterialiv(GLenum face, GLenum pname,
                                     const GLint *params) {
  _asm mov ecx, 181;
  Signal();
}
DLLEXPORT void APIENTRY glMatrixMode(GLenum mode) {
  _asm mov ecx, 182;
  Signal();
}
DLLEXPORT void APIENTRY glMultMatrixd(const GLdouble *m) {
  _asm mov ecx, 183;
  Signal();
}
DLLEXPORT void APIENTRY glMultMatrixf(const GLfloat *m) {
  _asm mov ecx, 184;
  Signal();
}
DLLEXPORT void APIENTRY glNewList(GLuint list, GLenum mode) {
  _asm mov ecx, 185;
  Signal();
}
DLLEXPORT void APIENTRY glNormal3b(GLbyte nx, GLbyte ny, GLbyte nz) {
  _asm mov ecx, 186;
  Signal();
}
DLLEXPORT void APIENTRY glNormal3bv(const GLbyte *v) {
  _asm mov ecx, 187;
  Signal();
}
DLLEXPORT void APIENTRY glNormal3d(GLdouble nx, GLdouble ny, GLdouble nz) {
  _asm mov ecx, 188;
  Signal();
}
DLLEXPORT void APIENTRY glNormal3dv(const GLdouble *v) {
  _asm mov ecx, 189;
  Signal();
}
DLLEXPORT void APIENTRY glNormal3f(GLfloat nx, GLfloat ny, GLfloat nz) {
  _asm mov ecx, 190;
  Signal();
}
DLLEXPORT void APIENTRY glNormal3fv(const GLfloat *v) {
  _asm mov ecx, 191;
  Signal();
}
DLLEXPORT void APIENTRY glNormal3i(GLint nx, GLint ny, GLint nz) {
  _asm mov ecx, 192;
  Signal();
}
DLLEXPORT void APIENTRY glNormal3iv(const GLint *v) {
  _asm mov ecx, 193;
  Signal();
}
DLLEXPORT void APIENTRY glNormal3s(GLshort nx, GLshort ny, GLshort nz) {
  _asm mov ecx, 194;
  Signal();
}
DLLEXPORT void APIENTRY glNormal3sv(const GLshort *v) {
  _asm mov ecx, 195;
  Signal();
}
DLLEXPORT void APIENTRY glNormalPointer(GLenum type, GLsizei stride,
                                        const GLvoid *pointer) {
  _asm mov ecx, 196;
  Signal();
}
DLLEXPORT void APIENTRY glOrtho(GLdouble left, GLdouble right, GLdouble bottom,
                                GLdouble top, GLdouble zNear, GLdouble zFar) {
  _asm mov ecx, 197;
  Signal();
}
DLLEXPORT void APIENTRY glPassThrough(GLfloat token) {
  _asm mov ecx, 198;
  Signal();
}
DLLEXPORT void APIENTRY glPixelMapfv(GLenum map, GLsizei mapsize,
                                     const GLfloat *values) {
  _asm mov ecx, 199;
  Signal();
}
DLLEXPORT void APIENTRY glPixelMapuiv(GLenum map, GLsizei mapsize,
                                      const GLuint *values) {
  _asm mov ecx, 200;
  Signal();
}
DLLEXPORT void APIENTRY glPixelMapusv(GLenum map, GLsizei mapsize,
                                      const GLushort *values) {
  _asm mov ecx, 201;
  Signal();
}
DLLEXPORT void APIENTRY glPixelStoref(GLenum pname, GLfloat param) {
  _asm mov ecx, 202;
  Signal();
}
DLLEXPORT void APIENTRY glPixelStorei(GLenum pname, GLint param) {
  _asm mov ecx, 203;
  Signal();
}
DLLEXPORT void APIENTRY glPixelTransferf(GLenum pname, GLfloat param) {
  _asm mov ecx, 204;
  Signal();
}
DLLEXPORT void APIENTRY glPixelTransferi(GLenum pname, GLint param) {
  _asm mov ecx, 205;
  Signal();
}
DLLEXPORT void APIENTRY glPixelZoom(GLfloat xfactor, GLfloat yfactor) {
  _asm mov ecx, 206;
  Signal();
}
DLLEXPORT void APIENTRY glPointSize(GLfloat size) {
  _asm mov ecx, 207;
  Signal();
}
DLLEXPORT void APIENTRY glPolygonMode(GLenum face, GLenum mode) {
  _asm mov ecx, 208;
  Signal();
}
DLLEXPORT void APIENTRY glPolygonOffset(GLfloat factor, GLfloat units) {
  _asm mov ecx, 209;
  Signal();
}
DLLEXPORT void APIENTRY glPolygonStipple(const GLubyte *mask) {
  _asm mov ecx, 210;
  Signal();
}
DLLEXPORT void APIENTRY glPopAttrib(void) {
  _asm mov ecx, 211;
  Signal();
}
DLLEXPORT void APIENTRY glPopClientAttrib(void) {
  _asm mov ecx, 212;
  Signal();
}
DLLEXPORT void APIENTRY glPopMatrix(void) {
  _asm mov ecx, 213;
  Signal();
}
DLLEXPORT void APIENTRY glPopName(void) {
  _asm mov ecx, 214;
  Signal();
}
DLLEXPORT void APIENTRY glPrioritizeTextures(GLsizei n, const GLuint *textures,
                                             const GLclampf *priorities) {
  _asm mov ecx, 215;
  Signal();
}
DLLEXPORT void APIENTRY glPushAttrib(GLbitfield mask) {
  _asm mov ecx, 216;
  Signal();
}
DLLEXPORT void APIENTRY glPushClientAttrib(GLbitfield mask) {
  _asm mov ecx, 217;
  Signal();
}
DLLEXPORT void APIENTRY glPushMatrix(void) {
  _asm mov ecx, 218;
  Signal();
}
DLLEXPORT void APIENTRY glPushName(GLuint name) {
  _asm mov ecx, 219;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos2d(GLdouble x, GLdouble y) {
  _asm mov ecx, 220;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos2dv(const GLdouble *v) {
  _asm mov ecx, 221;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos2f(GLfloat x, GLfloat y) {
  _asm mov ecx, 222;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos2fv(const GLfloat *v) {
  _asm mov ecx, 223;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos2i(GLint x, GLint y) {
  _asm mov ecx, 224;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos2iv(const GLint *v) {
  _asm mov ecx, 225;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos2s(GLshort x, GLshort y) {
  _asm mov ecx, 226;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos2sv(const GLshort *v) {
  _asm mov ecx, 227;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos3d(GLdouble x, GLdouble y, GLdouble z) {
  _asm mov ecx, 228;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos3dv(const GLdouble *v) {
  _asm mov ecx, 229;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos3f(GLfloat x, GLfloat y, GLfloat z) {
  _asm mov ecx, 230;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos3fv(const GLfloat *v) {
  _asm mov ecx, 231;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos3i(GLint x, GLint y, GLint z) {
  _asm mov ecx, 232;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos3iv(const GLint *v) {
  _asm mov ecx, 233;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos3s(GLshort x, GLshort y, GLshort z) {
  _asm mov ecx, 234;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos3sv(const GLshort *v) {
  _asm mov ecx, 235;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos4d(GLdouble x, GLdouble y, GLdouble z,
                                      GLdouble w) {
  _asm mov ecx, 236;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos4dv(const GLdouble *v) {
  _asm mov ecx, 237;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos4f(GLfloat x, GLfloat y, GLfloat z,
                                      GLfloat w) {
  _asm mov ecx, 238;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos4fv(const GLfloat *v) {
  _asm mov ecx, 239;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos4i(GLint x, GLint y, GLint z, GLint w) {
  _asm mov ecx, 240;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos4iv(const GLint *v) {
  _asm mov ecx, 241;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos4s(GLshort x, GLshort y, GLshort z,
                                      GLshort w) {
  _asm mov ecx, 242;
  Signal();
}
DLLEXPORT void APIENTRY glRasterPos4sv(const GLshort *v) {
  _asm mov ecx, 243;
  Signal();
}
DLLEXPORT void APIENTRY glReadBuffer(GLenum mode) {
  _asm mov ecx, 244;
  Signal();
}
DLLEXPORT void APIENTRY glReadPixels(GLint x, GLint y, GLsizei width,
                                     GLsizei height, GLenum format, GLenum type,
                                     GLvoid *pixels) {
  _asm mov ecx, 245;
  Signal();
}
DLLEXPORT void APIENTRY glRectd(GLdouble x1, GLdouble y1, GLdouble x2,
                                GLdouble y2) {
  _asm mov ecx, 246;
  Signal();
}
DLLEXPORT void APIENTRY glRectdv(const GLdouble *v1, const GLdouble *v2) {
  _asm mov ecx, 247;
  Signal();
}
DLLEXPORT void APIENTRY glRectf(GLfloat x1, GLfloat y1, GLfloat x2,
                                GLfloat y2) {
  _asm mov ecx, 248;
  Signal();
}
DLLEXPORT void APIENTRY glRectfv(const GLfloat *v1, const GLfloat *v2) {
  _asm mov ecx, 249;
  Signal();
}
DLLEXPORT void APIENTRY glRecti(GLint x1, GLint y1, GLint x2, GLint y2) {
  _asm mov ecx, 250;
  Signal();
}
DLLEXPORT void APIENTRY glRectiv(const GLint *v1, const GLint *v2) {
  _asm mov ecx, 251;
  Signal();
}
DLLEXPORT void APIENTRY glRects(GLshort x1, GLshort y1, GLshort x2,
                                GLshort y2) {
  _asm mov ecx, 252;
  Signal();
}
DLLEXPORT void APIENTRY glRectsv(const GLshort *v1, const GLshort *v2) {
  _asm mov ecx, 253;
  Signal();
}
DLLEXPORT GLint APIENTRY glRenderMode(GLenum mode) {
  _asm mov ecx, 254;
  Signal();
}
DLLEXPORT void APIENTRY glRotated(GLdouble angle, GLdouble x, GLdouble y,
                                  GLdouble z) {
  _asm mov ecx, 255;
  Signal();
}
DLLEXPORT void APIENTRY glRotatef(GLfloat angle, GLfloat x, GLfloat y,
                                  GLfloat z) {
  _asm mov ecx, 256;
  Signal();
}
DLLEXPORT void APIENTRY glScaled(GLdouble x, GLdouble y, GLdouble z) {
  _asm mov ecx, 257;
  Signal();
}
DLLEXPORT void APIENTRY glScalef(GLfloat x, GLfloat y, GLfloat z) {
  _asm mov ecx, 258;
  Signal();
}
DLLEXPORT void APIENTRY glScissor(GLint x, GLint y, GLsizei width,
                                  GLsizei height) {
  _asm mov ecx, 259;
  Signal();
}
DLLEXPORT void APIENTRY glSelectBuffer(GLsizei size, GLuint *buffer) {
  _asm mov ecx, 260;
  Signal();
}
DLLEXPORT void APIENTRY glShadeModel(GLenum mode) {
  _asm mov ecx, 261;
  Signal();
}
DLLEXPORT void APIENTRY glStencilFunc(GLenum func, GLint ref, GLuint mask) {
  _asm mov ecx, 262;
  Signal();
}
DLLEXPORT void APIENTRY glStencilMask(GLuint mask) {
  _asm mov ecx, 263;
  Signal();
}
DLLEXPORT void APIENTRY glStencilOp(GLenum fail, GLenum zfail, GLenum zpass) {
  _asm mov ecx, 264;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord1d(GLdouble s) {
  _asm mov ecx, 265;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord1dv(const GLdouble *v) {
  _asm mov ecx, 266;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord1f(GLfloat s) {
  _asm mov ecx, 267;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord1fv(const GLfloat *v) {
  _asm mov ecx, 268;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord1i(GLint s) {
  _asm mov ecx, 269;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord1iv(const GLint *v) {
  _asm mov ecx, 270;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord1s(GLshort s) {
  _asm mov ecx, 271;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord1sv(const GLshort *v) {
  _asm mov ecx, 272;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord2d(GLdouble s, GLdouble t) {
  _asm mov ecx, 273;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord2dv(const GLdouble *v) {
  _asm mov ecx, 274;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord2f(GLfloat s, GLfloat t) {
  _asm mov ecx, 275;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord2fv(const GLfloat *v) {
  _asm mov ecx, 276;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord2i(GLint s, GLint t) {
  _asm mov ecx, 277;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord2iv(const GLint *v) {
  _asm mov ecx, 278;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord2s(GLshort s, GLshort t) {
  _asm mov ecx, 279;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord2sv(const GLshort *v) {
  _asm mov ecx, 280;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord3d(GLdouble s, GLdouble t, GLdouble r) {
  _asm mov ecx, 281;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord3dv(const GLdouble *v) {
  _asm mov ecx, 282;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord3f(GLfloat s, GLfloat t, GLfloat r) {
  _asm mov ecx, 283;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord3fv(const GLfloat *v) {
  _asm mov ecx, 284;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord3i(GLint s, GLint t, GLint r) {
  _asm mov ecx, 285;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord3iv(const GLint *v) {
  _asm mov ecx, 286;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord3s(GLshort s, GLshort t, GLshort r) {
  _asm mov ecx, 287;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord3sv(const GLshort *v) {
  _asm mov ecx, 288;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord4d(GLdouble s, GLdouble t, GLdouble r,
                                     GLdouble q) {
  _asm mov ecx, 289;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord4dv(const GLdouble *v) {
  _asm mov ecx, 290;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord4f(GLfloat s, GLfloat t, GLfloat r,
                                     GLfloat q) {
  _asm mov ecx, 291;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord4fv(const GLfloat *v) {
  _asm mov ecx, 292;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord4i(GLint s, GLint t, GLint r, GLint q) {
  _asm mov ecx, 293;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord4iv(const GLint *v) {
  _asm mov ecx, 294;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord4s(GLshort s, GLshort t, GLshort r,
                                     GLshort q) {
  _asm mov ecx, 295;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoord4sv(const GLshort *v) {
  _asm mov ecx, 296;
  Signal();
}
DLLEXPORT void APIENTRY glTexCoordPointer(GLint size, GLenum type,
                                          GLsizei stride,
                                          const GLvoid *pointer) {
  _asm mov ecx, 297;
  Signal();
}
DLLEXPORT void APIENTRY glTexEnvf(GLenum target, GLenum pname, GLfloat param) {
  _asm mov ecx, 298;
  Signal();
}
DLLEXPORT void APIENTRY glTexEnvfv(GLenum target, GLenum pname,
                                   const GLfloat *params) {
  _asm mov ecx, 299;
  Signal();
}
DLLEXPORT void APIENTRY glTexEnvi(GLenum target, GLenum pname, GLint param) {
  _asm mov ecx, 300;
  Signal();
}
DLLEXPORT void APIENTRY glTexEnviv(GLenum target, GLenum pname,
                                   const GLint *params) {
  _asm mov ecx, 301;
  Signal();
}
DLLEXPORT void APIENTRY glTexGend(GLenum coord, GLenum pname, GLdouble param) {
  _asm mov ecx, 302;
  Signal();
}
DLLEXPORT void APIENTRY glTexGendv(GLenum coord, GLenum pname,
                                   const GLdouble *params) {
  _asm mov ecx, 303;
  Signal();
}
DLLEXPORT void APIENTRY glTexGenf(GLenum coord, GLenum pname, GLfloat param) {
  _asm mov ecx, 304;
  Signal();
}
DLLEXPORT void APIENTRY glTexGenfv(GLenum coord, GLenum pname,
                                   const GLfloat *params) {
  _asm mov ecx, 305;
  Signal();
}
DLLEXPORT void APIENTRY glTexGeni(GLenum coord, GLenum pname, GLint param) {
  _asm mov ecx, 306;
  Signal();
}
DLLEXPORT void APIENTRY glTexGeniv(GLenum coord, GLenum pname,
                                   const GLint *params) {
  _asm mov ecx, 307;
  Signal();
}
DLLEXPORT void APIENTRY glTexImage1D(GLenum target, GLint level,
                                     GLint internalformat, GLsizei width,
                                     GLint border, GLenum format, GLenum type,
                                     const GLvoid *pixels) {
  _asm mov ecx, 308;
  Signal();
}
DLLEXPORT void APIENTRY glTexImage2D(GLenum target, GLint level,
                                     GLint internalformat, GLsizei width,
                                     GLsizei height, GLint border,
                                     GLenum format, GLenum type,
                                     const GLvoid *pixels) {
  _asm mov ecx, 309;
  Signal();
}
DLLEXPORT void APIENTRY glTexParameterf(GLenum target, GLenum pname,
                                        GLfloat param) {
  _asm mov ecx, 310;
  Signal();
}
DLLEXPORT void APIENTRY glTexParameterfv(GLenum target, GLenum pname,
                                         const GLfloat *params) {
  _asm mov ecx, 311;
  Signal();
}
DLLEXPORT void APIENTRY glTexParameteri(GLenum target, GLenum pname,
                                        GLint param) {
  _asm mov ecx, 312;
  Signal();
}
DLLEXPORT void APIENTRY glTexParameteriv(GLenum target, GLenum pname,
                                         const GLint *params) {
  _asm mov ecx, 313;
  Signal();
}
DLLEXPORT void APIENTRY glTexSubImage1D(GLenum target, GLint level,
                                        GLint xoffset, GLsizei width,
                                        GLenum format, GLenum type,
                                        const GLvoid *pixels) {
  _asm mov ecx, 314;
  Signal();
}
DLLEXPORT void APIENTRY glTexSubImage2D(GLenum target, GLint level,
                                        GLint xoffset, GLint yoffset,
                                        GLsizei width, GLsizei height,
                                        GLenum format, GLenum type,
                                        const GLvoid *pixels) {
  _asm mov ecx, 315;
  Signal();
}
DLLEXPORT void APIENTRY glTranslated(GLdouble x, GLdouble y, GLdouble z) {
  _asm mov ecx, 316;
  Signal();
}
DLLEXPORT void APIENTRY glTranslatef(GLfloat x, GLfloat y, GLfloat z) {
  _asm mov ecx, 317;
  Signal();
}
DLLEXPORT void APIENTRY glVertex2d(GLdouble x, GLdouble y) {
  _asm mov ecx, 318;
  Signal();
}
DLLEXPORT void APIENTRY glVertex2dv(const GLdouble *v) {
  _asm mov ecx, 319;
  Signal();
}
DLLEXPORT void APIENTRY glVertex2f(GLfloat x, GLfloat y) {
  _asm mov ecx, 320;
  Signal();
}
DLLEXPORT void APIENTRY glVertex2fv(const GLfloat *v) {
  _asm mov ecx, 321;
  Signal();
}
DLLEXPORT void APIENTRY glVertex2i(GLint x, GLint y) {
  _asm mov ecx, 322;
  Signal();
}
DLLEXPORT void APIENTRY glVertex2iv(const GLint *v) {
  _asm mov ecx, 323;
  Signal();
}
DLLEXPORT void APIENTRY glVertex2s(GLshort x, GLshort y) {
  _asm mov ecx, 324;
  Signal();
}
DLLEXPORT void APIENTRY glVertex2sv(const GLshort *v) {
  _asm mov ecx, 325;
  Signal();
}
DLLEXPORT void APIENTRY glVertex3d(GLdouble x, GLdouble y, GLdouble z) {
  _asm mov ecx, 326;
  Signal();
}
DLLEXPORT void APIENTRY glVertex3dv(const GLdouble *v) {
  _asm mov ecx, 327;
  Signal();
}
DLLEXPORT void APIENTRY glVertex3f(GLfloat x, GLfloat y, GLfloat z) {
  _asm mov ecx, 328;
  Signal();
}
DLLEXPORT void APIENTRY glVertex3fv(const GLfloat *v) {
  _asm mov ecx, 329;
  Signal();
}
DLLEXPORT void APIENTRY glVertex3i(GLint x, GLint y, GLint z) {
  _asm mov ecx, 330;
  Signal();
}
DLLEXPORT void APIENTRY glVertex3iv(const GLint *v) {
  _asm mov ecx, 331;
  Signal();
}
DLLEXPORT void APIENTRY glVertex3s(GLshort x, GLshort y, GLshort z) {
  _asm mov ecx, 332;
  Signal();
}
DLLEXPORT void APIENTRY glVertex3sv(const GLshort *v) {
  _asm mov ecx, 333;
  Signal();
}
DLLEXPORT void APIENTRY glVertex4d(GLdouble x, GLdouble y, GLdouble z,
                                   GLdouble w) {
  _asm mov ecx, 334;
  Signal();
}
DLLEXPORT void APIENTRY glVertex4dv(const GLdouble *v) {
  _asm mov ecx, 335;
  Signal();
}
DLLEXPORT void APIENTRY glVertex4f(GLfloat x, GLfloat y, GLfloat z, GLfloat w) {
  _asm mov ecx, 336;
  Signal();
}
DLLEXPORT void APIENTRY glVertex4fv(const GLfloat *v) {
  _asm mov ecx, 337;
  Signal();
}
DLLEXPORT void APIENTRY glVertex4i(GLint x, GLint y, GLint z, GLint w) {
  _asm mov ecx, 338;
  Signal();
}
DLLEXPORT void APIENTRY glVertex4iv(const GLint *v) {
  _asm mov ecx, 339;
  Signal();
}
DLLEXPORT void APIENTRY glVertex4s(GLshort x, GLshort y, GLshort z, GLshort w) {
  _asm mov ecx, 340;
  Signal();
}
DLLEXPORT void APIENTRY glVertex4sv(const GLshort *v) {
  _asm mov ecx, 341;
  Signal();
}
DLLEXPORT void APIENTRY glVertexPointer(GLint size, GLenum type, GLsizei stride,
                                        const GLvoid *pointer) {
  _asm mov ecx, 342;
  Signal();
}
DLLEXPORT void APIENTRY glViewport(GLint x, GLint y, GLsizei width,
                                   GLsizei height) {
  _asm mov ecx, 343;
  Signal();
}

/* EXT_vertex_array */
typedef void (*PFNGLARRAYELEMENTEXTPROC)(GLint i);
typedef void (*PFNGLDRAWARRAYSEXTPROC)(GLenum mode, GLint first, GLsizei count);
typedef void (*PFNGLVERTEXPOINTEREXTPROC)(GLint size, GLenum type,
                                          GLsizei stride, GLsizei count,
                                          const GLvoid *pointer);
typedef void (*PFNGLNORMALPOINTEREXTPROC)(GLenum type, GLsizei stride,
                                          GLsizei count, const GLvoid *pointer);
typedef void (*PFNGLCOLORPOINTEREXTPROC)(GLint size, GLenum type,
                                         GLsizei stride, GLsizei count,
                                         const GLvoid *pointer);
typedef void (*PFNGLINDEXPOINTEREXTPROC)(GLenum type, GLsizei stride,
                                         GLsizei count, const GLvoid *pointer);
typedef void (*PFNGLTEXCOORDPOINTEREXTPROC)(GLint size, GLenum type,
                                            GLsizei stride, GLsizei count,
                                            const GLvoid *pointer);
typedef void (*PFNGLEDGEFLAGPOINTEREXTPROC)(GLsizei stride, GLsizei count,
                                            const GLboolean *pointer);
typedef void (*PFNGLGETPOINTERVEXTPROC)(GLenum pname, GLvoid **params);
typedef void (*PFNGLARRAYELEMENTARRAYEXTPROC)(GLenum mode, GLsizei count,
                                              const GLvoid *pi);

/* WIN_draw_range_elements */
typedef void (*PFNGLDRAWRANGEELEMENTSWINPROC)(GLenum mode, GLuint start,
                                              GLuint end, GLsizei count,
                                              GLenum type,
                                              const GLvoid *indices);

/* WIN_swap_hint */
typedef void (*PFNGLADDSWAPHINTRECTWINPROC)(GLint x, GLint y, GLsizei width,
                                            GLsizei height);

/* EXT_paletted_texture */
typedef void (*PFNGLCOLORTABLEEXTPROC)(GLenum target, GLenum internalFormat,
                                       GLsizei width, GLenum format,
                                       GLenum type, const GLvoid *data);
typedef void (*PFNGLCOLORSUBTABLEEXTPROC)(GLenum target, GLsizei start,
                                          GLsizei count, GLenum format,
                                          GLenum type, const GLvoid *data);
typedef void (*PFNGLGETCOLORTABLEEXTPROC)(GLenum target, GLenum format,
                                          GLenum type, GLvoid *data);
typedef void (*PFNGLGETCOLORTABLEPARAMETERIVEXTPROC)(GLenum target,
                                                     GLenum pname,
                                                     GLint *params);
typedef void (*PFNGLGETCOLORTABLEPARAMETERFVEXTPROC)(GLenum target,
                                                     GLenum pname,
                                                     GLfloat *params);

typedef DWORD COLORREF;

typedef struct _POINTFLOAT {
  FLOAT x;
  FLOAT y;
} POINTFLOAT, *PPOINTFLOAT;

typedef struct _GLYPHMETRICSFLOAT {
  FLOAT gmfBlackBoxX;
  FLOAT gmfBlackBoxY;
  POINTFLOAT gmfptGlyphOrigin;
  FLOAT gmfCellIncX;
  FLOAT gmfCellIncY;
} GLYPHMETRICSFLOAT, *PGLYPHMETRICSFLOAT, *LPGLYPHMETRICSFLOAT;

typedef struct tagLAYERPLANEDESCRIPTOR {  // lpd
  WORD nSize;
  WORD nVersion;
  DWORD dwFlags;
  BYTE iPixelType;
  BYTE cColorBits;
  BYTE cRedBits;
  BYTE cRedShift;
  BYTE cGreenBits;
  BYTE cGreenShift;
  BYTE cBlueBits;
  BYTE cBlueShift;
  BYTE cAlphaBits;
  BYTE cAlphaShift;
  BYTE cAccumBits;
  BYTE cAccumRedBits;
  BYTE cAccumGreenBits;
  BYTE cAccumBlueBits;
  BYTE cAccumAlphaBits;
  BYTE cDepthBits;
  BYTE cStencilBits;
  BYTE cAuxBuffers;
  BYTE iLayerPlane;
  BYTE bReserved;
  COLORREF crTransparent;
} LAYERPLANEDESCRIPTOR, *PLAYERPLANEDESCRIPTOR, *LPLAYERPLANEDESCRIPTOR;

typedef struct tagPIXELFORMATDESCRIPTOR {
  WORD nSize;
  WORD nVersion;
  DWORD dwFlags;
  BYTE iPixelType;
  BYTE cColorBits;
  BYTE cRedBits;
  BYTE cRedShift;
  BYTE cGreenBits;
  BYTE cGreenShift;
  BYTE cBlueBits;
  BYTE cBlueShift;
  BYTE cAlphaBits;
  BYTE cAlphaShift;
  BYTE cAccumBits;
  BYTE cAccumRedBits;
  BYTE cAccumGreenBits;
  BYTE cAccumBlueBits;
  BYTE cAccumAlphaBits;
  BYTE cDepthBits;
  BYTE cStencilBits;
  BYTE cAuxBuffers;
  BYTE iLayerType;
  BYTE bReserved;
  DWORD dwLayerMask;
  DWORD dwVisibleMask;
  DWORD dwDamageMask;
} PIXELFORMATDESCRIPTOR, *PPIXELFORMATDESCRIPTOR, *LPPIXELFORMATDESCRIPTOR;

/* pixel types */
#define PFD_TYPE_RGBA 0
#define PFD_TYPE_COLORINDEX 1

/* layer types */
#define PFD_MAIN_PLANE 0
#define PFD_OVERLAY_PLANE 1
#define PFD_UNDERLAY_PLANE (-1)

/* PIXELFORMATDESCRIPTOR flags */
#define PFD_DOUBLEBUFFER 0x00000001
#define PFD_STEREO 0x00000002
#define PFD_DRAW_TO_WINDOW 0x00000004
#define PFD_DRAW_TO_BITMAP 0x00000008
#define PFD_SUPPORT_GDI 0x00000010
#define PFD_SUPPORT_OPENGL 0x00000020
#define PFD_GENERIC_FORMAT 0x00000040
#define PFD_NEED_PALETTE 0x00000080
#define PFD_NEED_SYSTEM_PALETTE 0x00000100
#define PFD_SWAP_EXCHANGE 0x00000200
#define PFD_SWAP_COPY 0x00000400
#define PFD_SWAP_LAYER_BUFFERS 0x00000800
#define PFD_GENERIC_ACCELERATED 0x00001000
#define PFD_SUPPORT_DIRECTDRAW 0x00002000

/* PIXELFORMATDESCRIPTOR flags for use in ChoosePixelFormat only */
#define PFD_DEPTH_DONTCARE 0x20000000
#define PFD_DOUBLEBUFFER_DONTCARE 0x40000000
#define PFD_STEREO_DONTCARE 0x80000000

DLLEXPORT BOOL APIENTRY wglCopyContext(HGLRC a, HGLRC b, UINT c) {
  _asm mov ecx, 344;
  Signal();
}
DLLEXPORT HGLRC APIENTRY wglCreateContext(HDC a) {
  _asm mov ecx, 345;
  Signal();
}
DLLEXPORT HGLRC APIENTRY wglCreateLayerContext(HDC a, int b) {
  _asm mov ecx, 346;
  Signal();
}
DLLEXPORT BOOL APIENTRY wglDeleteContext(HGLRC a) {
  _asm mov ecx, 347;
  Signal();
}
DLLEXPORT HGLRC APIENTRY wglGetCurrentContext() {
  _asm mov ecx, 348;
  Signal();
}
DLLEXPORT HDC APIENTRY wglGetCurrentDC() {
  _asm mov ecx, 349;
  Signal();
}
DLLEXPORT BOOL APIENTRY wglMakeCurrent(HDC a, HGLRC b) {
  _asm mov ecx, 351;
  Signal();
}
DLLEXPORT BOOL APIENTRY wglShareLists(HGLRC a, HGLRC b) {
  _asm mov ecx, 352;
  Signal();
}
DLLEXPORT BOOL APIENTRY wglUseFontBitmapsA(HDC a, DWORD b, DWORD c, DWORD d) {
  _asm mov ecx, 353;
  Signal();
}
DLLEXPORT BOOL APIENTRY wglUseFontBitmapsW(HDC a, DWORD b, DWORD c, DWORD d) {
  _asm mov ecx, 354;
  Signal();
}
DLLEXPORT BOOL APIENTRY wglUseFontOutlinesA(HDC a, DWORD b, DWORD c, DWORD d,
                                            FLOAT e, FLOAT f, int g,
                                            LPGLYPHMETRICSFLOAT h) {
  _asm mov ecx, 355;
  Signal();
}
DLLEXPORT BOOL APIENTRY wglUseFontOutlinesW(HDC a, DWORD b, DWORD c, DWORD d,
                                            FLOAT e, FLOAT f, int g,
                                            LPGLYPHMETRICSFLOAT h) {
  _asm mov ecx, 356;
  Signal();
}
DLLEXPORT BOOL APIENTRY wglDescribeLayerPlane(HDC a, int b, int c, UINT d,
                                              LPLAYERPLANEDESCRIPTOR e) {
  _asm mov ecx, 357;
  Signal();
}
DLLEXPORT int APIENTRY wglSetLayerPaletteEntries(HDC a, int b, int c, int d,
                                                 COLORREF *e) {
  _asm mov ecx, 358;
  Signal();
}
DLLEXPORT int APIENTRY wglGetLayerPaletteEntries(HDC a, int b, int c, int d,
                                                 COLORREF *e) {
  _asm mov ecx, 359;
  Signal();
}
DLLEXPORT BOOL APIENTRY wglRealizeLayerPalette(HDC a, int b, BOOL c) {
  _asm mov ecx, 360;
  Signal();
}
DLLEXPORT BOOL APIENTRY wglSwapLayerBuffers(HDC a, UINT b) {
  _asm mov ecx, 361;
  Signal();
}

DLLEXPORT int APIENTRY wglChoosePixelFormat(HDC hdc,
                                            const PIXELFORMATDESCRIPTOR *ppfd) {
  _asm mov ecx, 362;
  Signal();
  return 1;
}
DLLEXPORT int APIENTRY wglDescribePixelFormat(HDC hdc, int iPixelFormat,
                                              UINT nBytes,
                                              LPPIXELFORMATDESCRIPTOR ppfd) {
  _asm mov ecx, 363;
  Signal();
  ppfd->nSize = sizeof(PIXELFORMATDESCRIPTOR);
  ppfd->nVersion = 1;
  ppfd->dwFlags = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL;
  ppfd->iPixelType = PFD_TYPE_RGBA;
  ppfd->cColorBits = 32;
  ppfd->cRedBits = 8;
  ppfd->cRedShift = 0;
  ppfd->cGreenBits = 8;
  ppfd->cGreenShift = 8;
  ppfd->cBlueBits = 8;
  ppfd->cBlueShift = 16;
  ppfd->cAlphaBits = 8;
  ppfd->cAlphaShift = 24;
  ppfd->cAccumBits = 0;
  ppfd->cAccumRedBits = 0;
  ppfd->cAccumGreenBits = 0;
  ppfd->cAccumBlueBits = 0;
  ppfd->cAccumAlphaBits = 0;
  ppfd->cDepthBits = 0;
  ppfd->cStencilBits = 0;
  ppfd->cAuxBuffers = 0;
  ppfd->iLayerType = 0;
  ppfd->bReserved = 0;
  ppfd->dwLayerMask = 0;
  ppfd->dwVisibleMask = 0;
  ppfd->dwDamageMask = 0;
  return 1;
}
DLLEXPORT void APIENTRY wglGetDefaultProcAddress() {
  _asm mov ecx, 364;
  Signal();
}
DLLEXPORT int APIENTRY wglGetPixelFormat(HDC hdc) {
  _asm mov ecx, 365;
  Signal();
  return 1;
}
DLLEXPORT BOOL APIENTRY wglSetPixelFormat(HDC hdc, int iPixelFormat,
                                          const PIXELFORMATDESCRIPTOR *ppfd) {
  _asm mov ecx, 366;
  Signal();
  return 1;
}
DLLEXPORT void APIENTRY wglSwapBuffers() {
  _asm mov ecx, 367;
  Signal();
}

DLLEXPORT void APIENTRY glAddSwapHintRectWIN(GLint x, GLint y, GLsizei width,
                                             GLsizei height) {
  _asm mov ecx, 368;
  Signal();
}
DLLEXPORT void APIENTRY glColorTableEXT(GLenum target, GLenum internalFormat,
                                        GLsizei width, GLenum format,
                                        GLenum type, const GLvoid *data) {
  _asm mov ecx, 369;
  Signal();
}
DLLEXPORT void APIENTRY glColorSubTableEXT(GLenum target, GLsizei start,
                                           GLsizei count, GLenum format,
                                           GLenum type, const GLvoid *data) {
  _asm mov ecx, 370;
  Signal();
}

DLLEXPORT PROC APIENTRY wglGetProcAddress(LPCSTR a) {
  if (strcmp(a, "glAddSwapHintRectWIN") == 0) {
    return (int (*)())glAddSwapHintRectWIN;
  } else if (strcmp(a, "glColorTableEXT") == 0) {
    return (int (*)())glColorTableEXT;
  } else if (strcmp(a, "glColorSubTableEXT") == 0) {
    return (int (*)())glColorSubTableEXT;
  } else {
    _asm mov ecx, 350;
    Signal();
  }
}

DLLEXPORT const GLubyte *APIENTRY glGetString(GLenum name) {
  switch (name) {
    case GL_VENDOR:
      return "";
    case GL_RENDERER:
      return "";
    case GL_VERSION:
      return "";
    case GL_EXTENSIONS:
      return "";
    default:
      _asm mov ecx, 125;
      Signal();
  }
}
