#ifndef MATRIXOP_H
#define MATRIXOP_H

#define SIZE 3

/* 1. 矩陣加法：result = A + B */
void mat_add(double A[SIZE][SIZE], double B[SIZE][SIZE], double result[SIZE][SIZE]);

/* 2. 矩陣減法：result = A - B */
void mat_sub(double A[SIZE][SIZE], double B[SIZE][SIZE], double result[SIZE][SIZE]);

/* 3. 逐元素乘法（Hadamard product）：result[i][j] = A[i][j] * B[i][j] */
void mat_elementwise_mul(double A[SIZE][SIZE], double B[SIZE][SIZE], double result[SIZE][SIZE]);

/* 4. 矩陣乘法：result = A * B */
void mat_multiply(double A[SIZE][SIZE], double B[SIZE][SIZE], double result[SIZE][SIZE]);

/* 5. 矩陣轉置：result = A^T */
void mat_transpose(double A[SIZE][SIZE], double result[SIZE][SIZE]);

/* 6. 2x2 矩陣行列式：回傳 det(A) */
double mat_det2x2(double A[2][2]);

/* 7. 3x3 矩陣行列式：回傳 det(A) */
double mat_det3x3(double A[SIZE][SIZE]);

/* 8. 3x3 伴隨矩陣（Adjugate / Adjoint）：result = adj(A) */
void mat_adjoint(double A[SIZE][SIZE], double result[SIZE][SIZE]);

/* 9. 3x3 反矩陣：result = A^(-1)；成功回傳 1，若不可逆（det == 0）回傳 0 */
int mat_inverse(double A[SIZE][SIZE], double result[SIZE][SIZE]);

#endif /* MATRIXOP_H */
