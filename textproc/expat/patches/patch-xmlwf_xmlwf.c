$NetBSD$

Support building on Unix systems without O_NOFOLLOW.

--- xmlwf/xmlwf.c.orig	2026-12-24 14:47:38.187132320 +0000
+++ xmlwf/xmlwf.c
@@ -89,7 +89,7 @@
 
 #include "../lib/xcs.h"
 
-#if defined(_WIN32) && ! defined(O_NOFOLLOW)
+#if !defined(O_NOFOLLOW)
 #  define O_NOFOLLOW 0
 #endif
 
