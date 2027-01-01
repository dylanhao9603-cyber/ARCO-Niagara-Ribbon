# ARCO · Adaptive geometry for Niagara ribbons

**Researcher:** AAAAAA · Independent personal research, with AI-assisted development.

[简体中文](README.zh-CN.md) · [Watch the film](media/ARCO_Ribbon_Study_V1.mp4) · [How it works](docs/Overview.md) · [Measurements](docs/Results.md) · [Open questions](docs/FutureWork.md)

[![ARCO film cover. A glowing ribbon bends across the screen.](media/Cover.png)](media/ARCO_Ribbon_Study_V1.mp4)

**How many triangles does a ribbon need?** A broad, twisting section can sit next to a thin stretch that looks almost straight. The native HIGH configuration used here spends the same subdivision budget on both. ARCO studies where a Niagara ribbon can use fewer triangles along its length and across its width while staying close to a dense reference on screen.

## One view, two meshes

![Native HIGH and ARCO JOINT mesh edges from two matched draws](media/Wire_060.png)

| Same camera and inputs · simulation step 60 | Native HIGH | ARCO JOINT |
|---|---:|---:|
| Triangles in the main color draw | 16,384 | 657 |

**95.99% fewer triangles in this view.** The largest upper bound on projected distance between corresponding surface points was about **0.99837 px** at 1600 × 900. Translucent colors still differ. These were separate captures aligned by simulation step.

[Native color frame](media/Native_HIGH_060.png) · [Adaptive color frame](media/ARCO_JOINT_060.png) · [Measurement details and limits](docs/Results.md)

The test used Unreal Engine 5.7.4, a fixed camera, 8 persistent ribbons in one emitter and 16 base spans per ribbon. HIGH used 8 × 8 subdivisions per span. JOINT adapted both directions with plan reuse off. This view was used for geometry and image comparison only.

## What the study adds

ARCO brings the two density choices together, keeps neighboring spans on a shared cross-section and compares alternative triangle connections. The study checks the result against geometry actually drawn by Niagara. Dynamic programming (DP), zipper stitching and screen-space error control are established techniques.

[![A dense ribbon and a ribbon with variable spacing and width divisions](media/Density.svg)](docs/Overview.md)

## What to watch

The [80 s film](media/ARCO_Ribbon_Study_V1.mp4) combines game footage, mesh overlays and historical measurements. It has Chinese captions and no audio. At **00:14**, compare the two meshes. At **00:45**, look at the translucent edges. At **00:56**, compare frame times.

**Experimental / Research.** No stable whole-frame speedup has been demonstrated. In a separate historical run with 128 ribbons, median frame time was **2.820 ms** for HIGH and **3.319 ms** with exact plan reuse. Native HIGH remains the default in the tested project. JOINT is opt-in.

This candidate includes research notes, media and a small independent [Zipper stitching header](algorithms/M8Zipper.h). It includes no complete UE plugin, engine source code or project assets. The header is a standalone algorithm component, not the complete ARCO solver or a runnable plugin. No public code license has been granted at this stage. [Rights and credits](NOTICE.md)
