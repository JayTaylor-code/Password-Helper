# Password Helper

This "app" acts like an additional command for a command line (CMD, Bash, PowerShell, etc.) to convert a personally inputed password into a "encrypted" password that I more secure, harder to guess, and very flexible. This project uses MD5, not SHA-256, as it is only 32 bits of produced hash keys rather than 64 bits which is not needed for this specific task. Yes, I know that MD5 is "broken", but using SHA-256 for everyday passwords may be a little over kill (well except for cases where security is of the utmost importance such as government agencies, cybersecurity and defense contractors, banking industries, etc.).

I highly recommend that you try my experimental *py* files first before compiling the C++ source code into an "app" using cmake.

The "app" will ask for user input (a password of your choice), ask if you want a salt to be randomly generated or if you want to use you own salt, and will ask for how long you want (the range) the "encrypted" password to be. I also highly recommend that you save what you did, step-by-step, so that you do not forget you password because these "encrypted" passwords, no matter how short they are, will be hard to remember. For instance:

**Password:** !PasswordHelper@2026

**Salt** 212

**Hash:** 631a555352293e59fd7efc42d7916a4f

**Range:** [3, 15]

**Improved Password:** a555352293e5
