# Where triangles matter · 哪里需要更多三角形

[English home](../README.md) · [中文首页](../README.zh-CN.md) · [Results / 实测](Results.md)

Imagine looking along a strip of light. A bend needs enough samples along the strip to follow its silhouette. Where the strip twists, a single flat face across its width can also miss the surface. Adding cuts in just one direction may leave the other error untouched.

沿一条光带看过去，拐弯处需要沿长度增加采样，才能跟上轮廓。带子扭转时，横跨整个带宽的一块平面也可能偏离参考曲面。只沿一个方向加密，另一个方向的偏差可能仍然存在。

## 01–02 · Length and width / 带长与带宽

![A fixed mesh beside a mesh that changes both the spacing and subdivision of cross-sections](../media/Density.svg)

The amber grid represents the fixed-density reference in this comparison. On the green strip, cross-sections are farther apart over the straight stretch. The bend has closer sections and more points across each section. These drawings explain the choices. The measured mesh is shown in [the draw comparison](../media/Wire_060.png).

橙色网格代表本次对照选用的固定密度参考。绿色网格在平直处拉开截面间距，在弯折处缩短间距，并给部分截面增加横向分点。这里画的是选择思路，[实绘布线对照](../media/Wire_060.png)展示实际结果。

## 03–04 · Boundaries and diagonals / 共享截面与对角线

![Two spans use the same three boundary points. The same four corners admit two diagonal choices.](../media/Connections.svg)

**03** Both spans use the same amber points in the same order. This lets the mesh change density on either side without leaving a hanging vertex at the join. Zipper stitching connects sections with different point counts.

**04** The same four corners can form two triangle pairs. On a twisted surface, the diagonals can approximate the dense reference differently, even at equal triangle cost. ARCO considers this choice along with section density.

**03** 左右两段按相同顺序使用橙色边界上的同一组点。两侧密度可以不同，接缝处仍能逐点对齐。Zipper 拼接用于连接点数不同的截面。

**04** 同样四个角点可以沿两条对角线分别构成一对三角形。遇到扭转的曲面，两种连法即使面数相同，对高密度参考的贴合程度也可能不同。ARCO 将这种连接选择与截面密度一起考虑。

## Research contribution · 研究贡献

Dynamic programming (DP) coordinates compatible choices across spans. Zipper stitching handles unequal counts. Screen-space error control ties geometric tolerance to the view. All three are established methods. The work here combines them for Niagara ribbons and compares the submitted mesh and the rendered image separately. The fixed HIGH setting describes the chosen baseline. Niagara offers other configurations.

动态规划（DP）协调相邻段的兼容选择，Zipper 连接点数不同的截面，屏幕空间误差控制把几何容差与视角联系起来。三者均为成熟方法。ARCO 的研究工作是将它们用于 Niagara Ribbon 的纵横联合选择，并分别核对实际提交的网格与渲染画面。固定细分只描述本次 HIGH 基准，Niagara 还有其他配置。
