# FrameBooster

Android frame interpolation, frame recovery and frame pacing research project.

> Status: early development (Milestone 1). Nothing here is a finished
> product. No performance claims are made without benchmarks.

## Purpose

FrameBooster aims to make on-screen motion look consistent and fluid on
Android, targeting 120Hz displays. The goal is real, measurable smoothness,
not just showing a "120Hz" number.

## Architecture (planned)

- `app/`: Kotlin + Jetpack Compose control and monitoring app
- `engine/`: native C++ (NDK, CMake) engine: optical flow, interpolation,
  missed-frame detection and recovery, motion prediction, frame scheduler,
  performance manager
- `docs/`: architecture, roadmap, benchmarks
- Builds run on GitHub Actions (no laptop required)

## Planned features

- Optical-flow based intermediate frame generation
- Missed-frame detection and recovery with confidence checks
- Motion prediction
- Adaptive quality modes (Performance / Balanced / Quality)
- Frame timing and latency monitoring

## Development levels

1. Standalone prototype: process video/frames inside the app's own surface
2. Android integration research: SurfaceFlinger, BufferQueue, HWC,
   Choreographer, FrameTimeline
3. System-wide frame generation: research only, feasibility not proven

## Supported devices

Primary test device: Samsung Galaxy M35 5G (SM-M356B, Exynos 1380,
Mali-G68 MP5). Other devices are untested.

## Limitations

- A normal app cannot insert generated frames into other apps' output.
- Interpolation adds latency and cannot raise a source app's render rate.
- Not every missed frame can be recovered.
- System-wide integration is unproven and may not be possible.

## Safety

This project will not disable thermal protection, force unsafe CPU/GPU
frequencies, modify voltages, patch SurfaceFlinger blindly or replace
system libraries. If the engine fails, normal Android display behavior
must stay unaffected.

## Build

Not available yet. GitHub Actions workflows arrive in Milestone 2.

## Roadmap

See `docs/roadmap.md` (coming soon). 12 milestones, from repository setup
to optional system-level research.

## Contributing

Issues and suggestions are welcome. Please include device model, Android
version and logs when reporting problems.

## License

To be decided.
