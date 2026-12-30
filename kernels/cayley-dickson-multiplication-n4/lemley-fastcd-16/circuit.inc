/* Generated from circuit C012321,
 * cayley-dickson-multiplication-lemley-fastcd-16.txt by
 * tools/circuit_body.py: 160 products and 242 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 15 separate scalings and 18
 * negations. Inputs x, y and output out. */
    const V t1 = -x[4];
    const V t2 = x[1] + x[12];
    const V t3 = x[9] + t1;
    const V t4 = -x[14];
    const V t5 = x[2] + t4;
    const V t6 = x[10] + x[6];
    const V t7 = -x[14];
    const V t8 = x[2] - t7;
    const V t9 = x[10] - x[6];
    const V t10 = -x[15];
    const V t11 = x[3] + t10;
    const V t12 = x[11] + x[7];
    const V t13 = -x[15];
    const V t14 = x[3] - t13;
    const V t15 = x[11] - x[7];
    const V t16 = t5 + t14;
    const V t17 = t6 + t15;
    const V t18 = t8 - t11;
    const V t19 = t9 - t12;
    const V t20 = -x[13];
    const V t21 = t2 + t20;
    const V t22 = t3 + x[5];
    const V t23 = -x[13];
    const V t24 = t2 - t23;
    const V t25 = t3 - x[5];
    const V t26 = x[12] + t1;
    const V t27 = x[1] + x[9];
    const V t28 = x[5] + x[13];
    const V t29 = t16 + t17;
    const V t30 = t18 + t19;
    const V t31 = t21 + t22;
    const V t32 = t5 + t6;
    const V t33 = t11 + t12;
    const V t34 = t24 + t25;
    const V t35 = t8 + t9;
    const V t36 = t14 + t15;
    const V t37 = -y[4];
    const V t38 = y[1] + y[12];
    const V t39 = y[9] + t37;
    const V t40 = -y[14];
    const V t41 = y[2] + t40;
    const V t42 = y[10] + y[6];
    const V t43 = -y[14];
    const V t44 = y[2] - t43;
    const V t45 = y[10] - y[6];
    const V t46 = -y[15];
    const V t47 = y[3] + t46;
    const V t48 = y[11] + y[7];
    const V t49 = -y[15];
    const V t50 = y[3] - t49;
    const V t51 = y[11] - y[7];
    const V t52 = t41 + t50;
    const V t53 = t42 + t51;
    const V t54 = t44 - t47;
    const V t55 = t45 - t48;
    const V t56 = -y[13];
    const V t57 = t38 + t56;
    const V t58 = t39 + y[5];
    const V t59 = -y[13];
    const V t60 = t38 - t59;
    const V t61 = t39 - y[5];
    const V t62 = y[12] + t37;
    const V t63 = y[1] + y[9];
    const V t64 = y[5] + y[13];
    const V t65 = t52 + t53;
    const V t66 = t54 + t55;
    const V t67 = t57 + t58;
    const V t68 = t41 + t42;
    const V t69 = t47 + t48;
    const V t70 = t60 + t61;
    const V t71 = t44 + t45;
    const V t72 = t50 + t51;

    const V t73 = x[5] * y[12];
    const V t74 = x[12] * y[5];

    const V t75 = t73 - t74;

    const V t76 = x[12] * y[1];
    const V t77 = x[1] * y[12];

    const V t78 = t76 - t77;

    const V t79 = x[1] * y[5];
    const V t80 = x[5] * y[1];

    const V t81 = t79 - t80;

    const V t82 = x[13] * t37;
    const V t83 = t1 * y[13];

    const V t84 = t82 - t83;

    const V t85 = t1 * y[9];
    const V t86 = x[9] * t37;

    const V t87 = t85 - t86;

    const V t88 = x[9] * y[13];
    const V t89 = x[13] * y[9];

    const V t90 = t88 - t89;

    const V t91 = t28 * t62;
    const V t92 = t26 * t64;

    const V t93 = t91 - t92;

    const V t94 = t26 * t63;
    const V t95 = t27 * t62;

    const V t96 = t94 - t95;

    const V t97 = t27 * t64;
    const V t98 = t28 * t63;

    const V t99 = t97 - t98;
    const V t100 = t75 - t84;
    const V t101 = t93 - t75;
    const V t102 = t101 - t84;
    const V t103 = t78 - t87;
    const V t104 = t96 - t78;
    const V t105 = t104 - t87;

    const V t106 = t18 * y[12];
    const V t107 = x[12] * t54;

    const V t108 = t106 - t107;

    const V t109 = x[12] * t52;
    const V t110 = t16 * y[12];

    const V t111 = t109 - t110;

    const V t112 = t16 * t54;
    const V t113 = t18 * t52;

    const V t114 = t112 - t113;

    const V t115 = t19 * t37;
    const V t116 = t1 * t55;

    const V t117 = t115 - t116;

    const V t118 = t1 * t53;
    const V t119 = t17 * t37;

    const V t120 = t118 - t119;

    const V t121 = t17 * t55;
    const V t122 = t19 * t53;

    const V t123 = t121 - t122;

    const V t124 = t30 * t62;
    const V t125 = t26 * t66;

    const V t126 = t124 - t125;

    const V t127 = t26 * t65;
    const V t128 = t29 * t62;

    const V t129 = t127 - t128;

    const V t130 = t29 * t66;
    const V t131 = t30 * t65;

    const V t132 = t130 - t131;
    const V t133 = t108 - t117;
    const V t134 = t126 - t108;
    const V t135 = t134 - t117;
    const V t136 = t111 - t120;
    const V t137 = t129 - t111;
    const V t138 = t137 - t120;

    const V t139 = t5 * t47;
    const V t140 = t11 * t41;

    const V t141 = t139 - t140;

    const V t142 = t11 * t57;
    const V t143 = t21 * t47;

    const V t144 = t142 - t143;

    const V t145 = t21 * t41;
    const V t146 = t5 * t57;

    const V t147 = t145 - t146;

    const V t148 = t6 * t48;
    const V t149 = t12 * t42;

    const V t150 = t148 - t149;

    const V t151 = t12 * t58;
    const V t152 = t22 * t48;

    const V t153 = t151 - t152;

    const V t154 = t22 * t42;
    const V t155 = t6 * t58;

    const V t156 = t154 - t155;

    const V t157 = t32 * t69;
    const V t158 = t33 * t68;

    const V t159 = t157 - t158;

    const V t160 = t33 * t67;
    const V t161 = t31 * t69;

    const V t162 = t160 - t161;

    const V t163 = t31 * t68;
    const V t164 = t32 * t67;

    const V t165 = t163 - t164;
    const V t166 = t141 - t150;
    const V t167 = t159 - t141;
    const V t168 = t167 - t150;
    const V t169 = t144 - t153;
    const V t170 = t162 - t144;
    const V t171 = t170 - t153;
    const V t172 = t147 - t156;
    const V t173 = t165 - t147;
    const V t174 = t173 - t156;

    const V t175 = t8 * t50;
    const V t176 = t14 * t44;

    const V t177 = t175 - t176;

    const V t178 = t14 * t60;
    const V t179 = t24 * t50;

    const V t180 = t178 - t179;

    const V t181 = t24 * t44;
    const V t182 = t8 * t60;

    const V t183 = t181 - t182;

    const V t184 = t9 * t51;
    const V t185 = t15 * t45;

    const V t186 = t184 - t185;

    const V t187 = t15 * t61;
    const V t188 = t25 * t51;

    const V t189 = t187 - t188;

    const V t190 = t25 * t45;
    const V t191 = t9 * t61;

    const V t192 = t190 - t191;

    const V t193 = t35 * t72;
    const V t194 = t36 * t71;

    const V t195 = t193 - t194;

    const V t196 = t36 * t70;
    const V t197 = t34 * t72;

    const V t198 = t196 - t197;

    const V t199 = t34 * t71;
    const V t200 = t35 * t70;

    const V t201 = t199 - t200;
    const V t202 = t177 - t186;
    const V t203 = t195 - t177;
    const V t204 = t203 - t186;
    const V t205 = t180 - t189;
    const V t206 = t198 - t180;
    const V t207 = t206 - t189;
    const V t208 = t183 - t192;
    const V t209 = t201 - t183;
    const V t210 = t209 - t192;
    const V t211 = t166 + t202;
    const V t212 = t168 + t204;
    const V t213 = t166 - t202;
    const V t214 = t168 - t204;
    const V t215 = t133 + t169;
    const V t216 = t135 + t171;
    const V t217 = t136 + t205;
    const V t218 = t138 + t207;
    const V t219 = t172 - t136;
    const V t220 = t174 - t138;
    const V t221 = t133 + t208;
    const V t222 = t135 + t210;
    const V t223 = 0.5f*t211;
    const V t224 = 0.5f*t212;
    const V t225 = 0.5f*t123;
    const V t226 = t81 + t225;
    const V t227 = 0.5f*t114;
    const V t228 = t90 - t227;
    const V t229 = t228 - t226;
    const V t230 = 0.5f*t132;
    const V t231 = t229 + t230;
    const V t232 = t231 + t224;
    const V t233 = t226 + t228;
    const V t234 = t233 - t99;
    const V t235 = t234 - t223;
    const V t236 = -t102;
    const V t237 = t223 - t236;
    const V t238 = t224 - t100;
    const V t239 = t215 + t217;
    const V t240 = t216 + t218;
    const V t241 = 0.5f*t239;
    const V t242 = 0.5f*t240;
    const V t243 = t219 + t221;
    const V t244 = t220 + t222;
    const V t245 = 0.5f*t243;
    const V t246 = 0.5f*t244;
    const V t247 = 0.5f*t213;
    const V t248 = 0.5f*t214;
    const V t249 = t247 - t103;
    const V t250 = t248 - t105;
    const V t251 = -t250;
    const V t252 = t215 - t217;
    const V t253 = t216 - t218;
    const V t254 = 0.5f*t252;
    const V t255 = 0.5f*t253;
    const V t256 = -t255;
    const V t257 = t219 - t221;
    const V t258 = t220 - t222;
    const V t259 = 0.5f*t257;
    const V t260 = 0.5f*t258;
    const V t261 = -t260;

    const V t262 = x[9] * y[1];
    const V t263 = y[9] * x[1];

    const V t264 = t262 - t263;

    const V t265 = x[8] * y[9];

    const V t266 = t237 + t265;

    const V t267 = y[8] * x[1];
    const V t268 = x[8] * y[1];

    const V t269 = t267 - t268;

    const V t270 = y[8] * x[9];

    const V t271 = t266 - t270;
    const V t272 = t269 - t238;

    const V t273 = x[10] * y[2];
    const V t274 = y[10] * x[2];

    const V t275 = t273 - t274;

    const V t276 = x[8] * y[10];

    const V t277 = t241 + t276;

    const V t278 = y[8] * x[2];
    const V t279 = x[8] * y[2];

    const V t280 = t278 - t279;

    const V t281 = y[8] * x[10];

    const V t282 = t277 - t281;
    const V t283 = t280 - t242;

    const V t284 = x[11] * y[3];
    const V t285 = y[11] * x[3];

    const V t286 = t284 - t285;

    const V t287 = x[8] * y[11];

    const V t288 = t245 + t287;

    const V t289 = y[8] * x[3];
    const V t290 = x[8] * y[3];

    const V t291 = t289 - t290;

    const V t292 = y[8] * x[11];

    const V t293 = t288 - t292;
    const V t294 = t291 - t246;

    const V t295 = x[12] * y[4];
    const V t296 = y[12] * x[4];

    const V t297 = t295 - t296;

    const V t298 = x[8] * y[12];

    const V t299 = t232 + t298;

    const V t300 = y[8] * x[4];
    const V t301 = x[8] * y[4];

    const V t302 = t300 - t301;

    const V t303 = y[8] * x[12];

    const V t304 = t299 - t303;
    const V t305 = t302 - t235;

    const V t306 = x[13] * y[5];
    const V t307 = y[13] * x[5];

    const V t308 = t306 - t307;

    const V t309 = x[8] * y[13];

    const V t310 = t251 + t309;

    const V t311 = y[8] * x[5];
    const V t312 = x[8] * y[5];

    const V t313 = t311 - t312;

    const V t314 = y[8] * x[13];

    const V t315 = t310 - t314;
    const V t316 = t313 - t249;

    const V t317 = x[14] * y[6];
    const V t318 = y[14] * x[6];

    const V t319 = t317 - t318;

    const V t320 = x[8] * y[14];

    const V t321 = t256 + t320;

    const V t322 = y[8] * x[6];
    const V t323 = x[8] * y[6];

    const V t324 = t322 - t323;

    const V t325 = y[8] * x[14];

    const V t326 = t321 - t325;
    const V t327 = t324 - t254;

    const V t328 = x[15] * y[7];
    const V t329 = y[15] * x[7];

    const V t330 = t328 - t329;

    const V t331 = x[8] * y[15];

    const V t332 = t261 + t331;

    const V t333 = y[8] * x[7];
    const V t334 = x[8] * y[7];

    const V t335 = t333 - t334;

    const V t336 = y[8] * x[15];

    const V t337 = t332 - t336;
    const V t338 = t335 - t259;
    const V t339 = t264 + t275;
    const V t340 = t339 + t286;
    const V t341 = t340 + t297;
    const V t342 = t341 + t308;
    const V t343 = t342 + t319;
    const V t344 = t343 + t330;

    const V t345 = x[1] * y[1];
    const V t346 = x[2] * y[2];
    const V t347 = x[3] * y[3];
    const V t348 = x[4] * y[4];
    const V t349 = x[5] * y[5];
    const V t350 = x[6] * y[6];
    const V t351 = x[7] * y[7];
    const V t352 = x[8] * y[8];
    const V t353 = x[9] * y[9];
    const V t354 = x[10] * y[10];
    const V t355 = x[11] * y[11];
    const V t356 = x[12] * y[12];
    const V t357 = x[13] * y[13];
    const V t358 = x[14] * y[14];
    const V t359 = x[15] * y[15];

    const V t360 = t345 + t346;
    const V t361 = t360 + t347;
    const V t362 = t361 + t348;
    const V t363 = t362 + t349;
    const V t364 = t363 + t350;
    const V t365 = t364 + t351;
    const V t366 = t365 + t352;
    const V t367 = t353 + t354;
    const V t368 = t367 + t355;
    const V t369 = t368 + t356;
    const V t370 = t369 + t357;
    const V t371 = t370 + t358;
    const V t372 = t371 + t359;
    const V t373 = t366 + t372;

    const V t374 = x[0] * y[0];

    const V t375 = t374 - t373;

    const V t376 = x[0] * y[1];
    const V t377 = y[0] * x[1];

    const V t378 = t376 + t377;
    const V t379 = t271 + t378;

    const V t380 = x[0] * y[2];
    const V t381 = y[0] * x[2];

    const V t382 = t380 + t381;
    const V t383 = t282 + t382;

    const V t384 = x[0] * y[3];
    const V t385 = y[0] * x[3];

    const V t386 = t384 + t385;
    const V t387 = t293 + t386;

    const V t388 = x[0] * y[4];
    const V t389 = y[0] * x[4];

    const V t390 = t388 + t389;
    const V t391 = t304 + t390;

    const V t392 = x[0] * y[5];
    const V t393 = y[0] * x[5];

    const V t394 = t392 + t393;
    const V t395 = t315 + t394;

    const V t396 = x[0] * y[6];
    const V t397 = y[0] * x[6];

    const V t398 = t396 + t397;
    const V t399 = t326 + t398;

    const V t400 = x[0] * y[7];
    const V t401 = y[0] * x[7];

    const V t402 = t400 + t401;
    const V t403 = t337 + t402;

    const V t404 = x[0] * y[8];
    const V t405 = y[0] * x[8];

    const V t406 = t404 + t405;
    const V t407 = t344 + t406;

    const V t408 = x[0] * y[9];
    const V t409 = y[0] * x[9];

    const V t410 = t408 + t409;
    const V t411 = t272 + t410;

    const V t412 = x[0] * y[10];
    const V t413 = y[0] * x[10];

    const V t414 = t412 + t413;
    const V t415 = t283 + t414;

    const V t416 = x[0] * y[11];
    const V t417 = y[0] * x[11];

    const V t418 = t416 + t417;
    const V t419 = t294 + t418;

    const V t420 = x[0] * y[12];
    const V t421 = y[0] * x[12];

    const V t422 = t420 + t421;
    const V t423 = t305 + t422;

    const V t424 = x[0] * y[13];
    const V t425 = y[0] * x[13];

    const V t426 = t424 + t425;
    const V t427 = t316 + t426;

    const V t428 = x[0] * y[14];
    const V t429 = y[0] * x[14];

    const V t430 = t428 + t429;
    const V t431 = t327 + t430;

    const V t432 = x[0] * y[15];
    const V t433 = y[0] * x[15];

    const V t434 = t432 + t433;
    const V t435 = t338 + t434;
    out[0] = t375;
    out[1] = t379;
    out[2] = t383;
    out[3] = t387;
    out[4] = t391;
    out[5] = t395;
    out[6] = t399;
    out[7] = t403;
    out[8] = t407;
    out[9] = t411;
    out[10] = t415;
    out[11] = t419;
    out[12] = t423;
    out[13] = t427;
    out[14] = t431;
    out[15] = t435;
