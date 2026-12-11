# DecoGPT — Android + GitHub starter

Target baseline: Geometry Dash Android 2.209 and Geode v6.1.0.
The Android build runs on GitHub Actions; no local PC compiler is required.

## Build from your phone

1. Create a new GitHub repository named `DecoGPT`.
2. Upload all files and folders from this project to the repository root.
3. Open the repository's **Actions** tab.
4. Select **Build DecoGPT (Android)** and tap **Run workflow**.
5. Wait for the workflow to finish successfully.
6. Open the completed run and download the `DecoGPT-Android64` artifact.
7. Extract the artifact ZIP. It contains the `.geode` package.
8. Open the `.geode` file with Geode/Geometry Dash's mod installer flow.

If your installed Geometry Dash or Geode version differs, update `mod.json`
to match the exact versions installed on the phone before building.

## Current milestone

This is a load-test bootstrap only. It does not yet create or edit level
objects. Next milestones: editor panel, prompt UI, backend API, validated
decoration-plan JSON, preview, then undo-safe object placement.

## Security

Do not put an OpenAI API key in the mod source, GitHub repository, or public
workflow variables. The planned AI integration will call a small backend
proxy that stores the API key as a server-side secret.

## Compatibility note

The workflow targets Android64. If your phone uses a 32-bit-only Android
environment, the build target must be changed to Android32.
