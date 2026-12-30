$NetBSD$

grader-tf.c:108:9: error: implicit declaration of function 'log' [-Wimplicit-function-declaration]
  108 | return -log(doc_word_count/term_count);

--- src/grader-tf.c.orig	2026-12-30 23:01:20.481452870 +0000
+++ src/grader-tf.c
@@ -21,6 +21,7 @@
 #include <stdio.h>
 #include <stdlib.h>
 #include <string.h>
+#include <math.h>
 #include "libots.h"
 
 /*Grader - using the Term frequency algorithm. Will give each line a score*/
