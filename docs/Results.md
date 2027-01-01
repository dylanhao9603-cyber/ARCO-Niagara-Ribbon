# Reading the comparison · 如何解读对照

[English home](../README.md) · [中文首页](../README.zh-CN.md) · [Film / 成片](../media/ARCO_Ribbon_Study_V1.mp4)

## A · Matched geometry / 对齐的几何样本

| Native HIGH · [Full size / 原图](../media/Native_HIGH_060.png) | ARCO JOINT · [Full size / 原图](../media/ARCO_JOINT_060.png) |
|:---:|:---:|
| ![Native translucent ribbons](../media/Native_HIGH_060.png) | ![Adaptive translucent ribbons](../media/ARCO_JOINT_060.png) |
| 16,384 triangles | 657 triangles |

![Mesh edges reconstructed from the submitted indices and vertex shader output](../media/Wire_060.png)

**Conditions.** Unreal Engine 5.7.4, Win64 Development, D3D12 SM6, deferred shading, CPU Niagara simulation, GPU ribbon initialization off. Fixed perspective camera, 1600 × 900 at full scale, anti-aliasing and motion blur off. Open screen-facing strips with a prepared translucent material. One emitter, 8 persistent ribbon IDs, 16 base spans each, local deformation. HIGH used 8 longitudinal by 8 transverse subdivisions per span. JOINT adapted all 8 ribbons without plan reuse.

**条件。** Unreal Engine 5.7.4，Win64 Development，D3D12 SM6，延迟渲染，Niagara 在 CPU 上模拟，关闭 Ribbon GPU 初始化。固定透视相机，1600 × 900 原分辨率，关闭抗锯齿与运动模糊。使用面向屏幕的开放带面及已准备的半透明材质。单发射器内有 8 个常驻 Ribbon ID，每条 16 个基础段，局部形变。HIGH 每段纵向 8 份、横向 8 份。JOINT 的 8 条带都启用联合选择，关闭计划复用。

**What was counted.** The two captures match at simulation step 60 under identical inputs and camera settings. They come from separate draws. Count each ribbon triangle in the main color pass once. Velocity and other passes are excluded. The wire view traces draw indices and vertex shader output. The reduction in this sample was **95.99%**. No frame-time comparison was collected for this pair.

**计数口径。** 两次独立抓帧对齐到模拟步 60，机位与输入一致。只统计主颜色通道实际绘制的 Ribbon 三角形，每个三角形计一次，不叠加速度等其他通道。布线图按实绘索引和顶点着色器输出描边。该样本减面 **95.99%**，没有配套的帧时对照。

**Geometry and color.** Compare points at matching positions along and across the two triangulated surfaces, including intersections of their triangle boundaries in that common domain. The largest upper bound on projected distance across the sampled ribbons was approximately **0.99837 px** in the original viewport. The film’s 32/32 refers to 4 selected cases of 8 ribbons each at their sampled steps. Neither number covers every frame or arbitrary views.

At original resolution, **127,933 of 1,440,000 pixels** differ in at least one RGB channel. The largest absolute channel difference is **100 on a 0–255 scale**. Even a small geometric displacement can change interpolation and translucent blending. Inspect the yellow ribbon at full size.

**几何与颜色。** 比较两张三角网格中沿带长、带宽取值相同的点，也检查两套三角形边界在共同参数域里的交点。所测各带中，屏幕投影距离上界最大约为 **0.99837 px**，单位取原始视口像素。片中的 32/32 指 4 组场景各 8 条带在选定模拟步的检查结果。两个数字都不能外推到全片或任意视角。

在原分辨率下，**1,440,000 个像素中有 127,933 个**至少一个 RGB 通道不同。按 0–255 计，**单通道最大绝对差为 100**。较小的几何偏移也可能改变插值与透明混合。可以放大原图中的黄色带观察。

## B · Historical timing / 独立的历史计时

| Separate run · 另轮测试 | Median triangles · 面数中位数 | Median frame time · 整帧中位数 |
|---|---:|---:|
| Native HIGH | 262,144 | 2.820 ms |
| ARCO CACHE | 4,775 | 3.319 ms |

One historical fixed-camera run per path, with 128 persistent ribbons in one emitter, 16 spans each and local deformation. Each process warmed up for 300 frames and recorded 600. CACHE reused matching plans when eligible. With **98.18%** fewer median triangles the median frame still took **0.499 ms longer**. This single comparison cannot establish stable gains or isolate CPU and GPU costs. The study keeps native HIGH as its default.

历史测试使用固定相机、单发射器、128 条常驻带、每带 16 段及局部形变。每条路径各一个进程，预热 300 帧后记录 600 帧。CACHE 在满足条件时精确复用计划。面数中位数减少 **98.18%**，整帧中位数仍**增加 0.499 ms**。单轮结果不足以证明稳定收益，也无法单独归因于 CPU 或 GPU。研究工程保留原生 HIGH 为默认路径。

## C · Other limits / 其他边界

The film also plots historical recovery measurements for a cold burst on native HIGH with 128 independent systems. After deactivation, the longest interval inside the recovery band was 21 consecutive frames against 30 required. Outliers fell below the lower time limit. The recovery check failed. This does not establish persistent slowdown. Material preparation, close camera views and transparency remain important limitations. The edited film includes holds and overlays. Playback speed cannot measure game performance.

片中的历史恢复曲线来自原生 HIGH 与 128 个独立系统的首次瞬发测试。首次瞬发停用后，帧时连续落在恢复带内最长 21 帧，未达到 30 帧要求。越界帧低于时间下限，恢复判定失败，不能据此认定持续变慢。材质准备、镜头逼近和透明混合仍限制了结论的适用范围。影片含停帧和图形叠加，播放速度不能用来测量游戏性能。
