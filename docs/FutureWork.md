# Open questions · 待验证方向

[English home](../README.md) · [中文首页](../README.zh-CN.md) · [Measurements / 已有测量](Results.md)

**Observed.** A selected view used fewer triangles. A separate historical test of exact plan reuse still took longer per frame than HIGH. The following questions are hypotheses. They carry no performance promise or implementation commitment.

**已观察到的结果。** 代表画面的三角形减少。另一次精确复用计划的历史对照中，整帧耗时仍高于 HIGH。以下均为待验证的问题，不承诺性能或后续实施。

| Question | 研究问题 |
|---|---|
| Could a cheaper error estimate reject poor candidates early while retaining the same final geometric checks? | 能否用低成本误差估算提前筛掉不合适的候选，同时保留最终几何检查？ |
| Can expected frame-time savings justify solving a ribbon, with native rendering as the fallback when the answer is uncertain? | 能否根据预期整帧收益决定是否启用求解，收益不明确时回退原生？ |
| Exact whole-ribbon reuse has been tried. Can a local edit keep unaffected topology across frames without stale joins or visible jumps? | 已试过整带精确复用。局部形变时，能否跨帧保留未变区域的拓扑，同时避免接缝失配和画面跳变？ |
| Would a smaller or independent geometry path avoid duplicate work and still preserve native rendering behavior? | 精简或独立的几何生成路径能否减少重复处理，同时保持原生渲染行为？ |
| Would parallel GPU solving save enough work to cover scheduling, synchronization and data movement? | GPU 并行求解节省的时间能否覆盖调度、同步与数据传输？ |
| Which combinations of screen coverage, deformation, material cost and ribbon count favor adaptation? Which bottleneck dominates in each case? | 在怎样的屏幕覆盖率、形变、材质成本和条带数量下，自适应可能优于原生？各条件下的瓶颈在哪里？ |
