
````markdown
# Requirements

This project uses **SFML** and currently targets **SFML 2.x**.

## Ubuntu / WSL2

```bash
sudo apt update
sudo apt install build-essential pkg-config libsfml-dev
````

Check version:

```bash
pkg-config --modversion sfml-all
```

## macOS

Install SFML 2 with Homebrew:

```bash
brew install sfml@2
```

Check installation:

```bash
brew info sfml@2
```

> Note: `brew install sfml` may install SFML 3.x, for example `/opt/homebrew/Cellar/sfml/3.0.2`.
> This project uses SFML 2.x, so use `sfml@2`.

# Build

Build for Linux:

```bash
./build.sh --platform linux
```

Build for macOS:

```bash
./build.sh --platform macos
```

# Run

```bash
./bin/app
```

# Troubleshooting

If macOS is using SFML 3.x instead of SFML 2.x:

```bash
brew uninstall sfml
brew install sfml@2
```