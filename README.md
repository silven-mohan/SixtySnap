# SixtySnap

![CI](https://github.com/silven-mohan/SixtySnap/actions/workflows/main.yml/badge.svg)

-----

**SixtySnap** is a simple console countdown timer built in C. It counts down from 60 seconds by default, or from any number of seconds you give it, and shows the time as `MM:SS` on a single line that is overwritten every second. It is meant to demonstrate basic programming concepts such as loops, command-line arguments and formatted output.

## 🔧 Features

- ⏱ 60-second countdown by default; pass your own number of seconds as an argument.
- 🖥 Console-based interface, time shown as `MM:SS` and updated in place using `\r`.
- 🧠 Uses only beginner-friendly C constructs and standard headers (`<stdio.h>`, `<stdlib.h>`, `<unistd.h>`).
- 💤 Real one-second delays using `sleep()` (POSIX, so Linux/macOS; not CPU-speed dependent).

## ▶️ Build and Run

```
gcc -Wall -Wextra SixtySnap.c -o SixtySnap
./SixtySnap        # counts down from 60 (01:00 to 00:00)
./SixtySnap 90     # counts down from 90 seconds (01:30 to 00:00)
```

----

## 📃License
  See included [LICENSE.md](./LICENSE) file for more details.

----

## Author- Silven Mohan
