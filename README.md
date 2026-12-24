# Bilibarbar.matrix.HW

3×3 矩陣運算 C 語言分組協作專案（C99）。

## 檔案結構

- `matrixop.h`：定義 `#define SIZE 3` 與 9 個矩陣運算函式宣告（由組長建立）。
- `matrixop.c`：由各組員於對應功能分支實作函式內容。

## 分支分工表

| 分支名稱 | 負責函式 | 說明 |
| --- | --- | --- |
| `feature/basic_ops` | `mat_add`、`mat_sub`、`mat_elementwise_mul` | 矩陣加法、減法、逐元素乘法 |
| `feature/transpose` | `mat_transpose` | 矩陣轉置 |
| `feature/matrix_multiply` | `mat_multiply` | 矩陣乘法 |
| `feature/inverse_matrix` | `mat_det2x2`、`mat_det3x3`、`mat_adjoint`、`mat_inverse` | 2×2／3×3 行列式、伴隨矩陣、反矩陣 |

## 組員開發與測試流程

1. 切換至自己負責的分支並同步遠端最新進度：
   ```bash
   git fetch origin
   git checkout <你的分支名稱>
   git pull
   ```
2. 建立／編輯 `matrixop.c`，引入 `#include "matrixop.h"` 並實作負責的函式。
3. 暫時加上測試用的 `main` 函式，使用以下指令編譯測試：
   ```bash
   gcc matrixop.c -std=c99
   ```
4. 確認運算結果無誤後，**刪除測試用的 `main` 函式**。
5. 加入 Stage、Commit（建議使用前綴標籤：`feat:`、`fix:`、`docs:`、`refactor:`、`chore:`），並 Push 上傳至雲端：
   ```bash
   git add matrixop.c
   git commit -m "feat: implement <功能名稱>"
   git push
   ```

## 組長合併流程

待組員完成實作並 Push 後，組長切回 `main`，先執行 `git pull` 同步最新狀態，再依序將已完成的分支 Merge 回 `main` 並推送至 GitHub。
