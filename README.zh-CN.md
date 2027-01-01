# ARCO · Niagara Ribbon 纵横联合自适应几何研究

**研究者：AAAAAA** · 个人独立研究，AI 辅助开发。

[English](README.md) · [观看成片](media/ARCO_Ribbon_Study_V1.mp4) · [核心思想](docs/Overview.md) · [实测结果](docs/Results.md) · [待研究问题](docs/FutureWork.md)

[![ARCO 成片封面，一条青色光带横穿画面](media/Cover.png)](media/ARCO_Ribbon_Study_V1.mp4)

**一条带，需要多少个三角形？** 同一条 Ribbon 上，宽而扭转的部分旁边，可能就是一段又窄又直的光带。本次原生 HIGH 配置给两处相同的细分预算。ARCO 研究如何沿带长和带宽一起调整三角形密度，让屏幕上的几何形状尽量贴近高密度参考。

## 同一视角下的两种布线

![按两次对齐采集的实绘数据描出的原生 HIGH 与 ARCO JOINT 布线](media/Wire_060.png)

| 同机位、同输入 · 模拟步 60 | 原生 HIGH | ARCO JOINT |
|---|---:|---:|
| 主颜色绘制的三角形数 | 16,384 | 657 |

**该画面的三角形减少 95.99%。** 在 1600 × 900 视口中，同参数曲面点的屏幕投影距离上界最大约为 **0.99837 px**。透明区域的颜色仍有差异。两条路径分别抓帧，按模拟步对齐。

[原生颜色原图](media/Native_HIGH_060.png) · [自适应颜色原图](media/ARCO_JOINT_060.png) · [测量口径与限制](docs/Results.md)

测试使用 Unreal Engine 5.7.4 和固定相机。单个发射器承载 8 条常驻 Ribbon，每条有 16 个基础段。HIGH 每段采用 8 × 8 细分，JOINT 联合调整两个方向并关闭计划复用。该画面仅用于几何与图像对照。

## 研究工作

ARCO 联合选择纵横密度，让相邻段共用边界截面，并比较不同的三角形连接方式。研究还通过 Niagara 实际绘制的几何核对结果。动态规划（DP）、Zipper 拼接和屏幕空间误差控制均借鉴已有技术。

[![固定密度与纵横密度可变的带状网格示意](media/Density.svg)](docs/Overview.md)

## 看片提示

[80 秒成片](media/ARCO_Ribbon_Study_V1.mp4)结合游戏实录、布线描边和历史测量，配中文字幕，无音轨。**00:14** 看两种布线，**00:45** 观察透明边缘，**00:56** 对照帧时。

**Experimental / Research · 实验性研究。** 目前尚未证明稳定的整帧性能收益。另一次 128 条带的历史测试中，HIGH 整帧中位数为 **2.820 ms**，精确复用求解计划时为 **3.319 ms**。已测工程默认使用原生 HIGH，JOINT 需主动开启。

本候选资料集包含研究说明、媒体与一份独立的 [Zipper 截面连接算法头文件](algorithms/M8Zipper.h)。不包含完整 UE 插件、引擎源码或工程资产。该头文件不是完整 ARCO 求解器或可运行插件，现阶段尚未授予公开代码许可。[权利声明与制作信息](NOTICE.md)
