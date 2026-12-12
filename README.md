# Phantom Gorilla Tag Info Plugin

A QuestLoader-native ARM64 plugin project for Gorilla Tag. It is a harmless
starter plugin: it registers itself with QuestLoader and logs lifecycle events.
It does **not** yet draw an in-game menu or read live Gorilla Tag/IL2CPP values.

## Build
1. Push this folder to a GitHub repository.
2. Open **Actions** and run **Build Quest plugin** (or push to `main`).
3. Download the `phantom-gt-info-qmod` artifact.
4. Install the generated `.qmod` using QuestPatcher with a compatible
   QuestLoader installation.

The workflow uses Android NDK r27 and the upstream QuestLoader header. The
build must complete in GitHub Actions before the QMOD is considered installable.

## Why this is only the plugin base
QuestLoader calls `setup(ModInfo&)`, then `init()`, then `load()`. `load()` is
where game-specific Unity/IL2CPP integration belongs. A real overlay requires
Gorilla Tag-version-matched IL2CPP bindings and a tested rendering/input
integration. This project deliberately does not guess private offsets or
patch authentication/anti-cheat.
