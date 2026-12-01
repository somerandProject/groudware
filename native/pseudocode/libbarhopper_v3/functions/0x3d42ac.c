// rea decompile_all
// name: FUN_003d42ac
// address: 0x3d42ac
// body: available
// range: 0x3d42ac-0x3d4953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_003d42ac(byte *param_1,byte *param_2,byte *param_3,byte *param_4,int param_5,int param_6,
                   int param_7,int param_8,uint param_9,byte param_10,undefined8 *param_11,
                   int *param_12,byte param_13)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined4 uVar138;
  undefined4 uVar139;
  undefined4 uVar140;
  undefined4 uVar141;
  byte *pbVar142;
  uint uVar143;
  byte bVar144;
  byte bVar145;
  byte bVar146;
  byte bVar147;
  byte bVar148;
  byte bVar149;
  byte bVar150;
  byte bVar151;
  byte bVar152;
  byte bVar153;
  byte bVar154;
  byte bVar155;
  byte bVar156;
  byte bVar157;
  byte bVar158;
  byte bVar159;
  byte bVar160;
  byte bVar161;
  byte bVar162;
  byte bVar163;
  byte bVar164;
  byte bVar165;
  byte bVar166;
  byte bVar167;
  byte bVar168;
  byte bVar169;
  byte bVar170;
  byte bVar171;
  byte bVar172;
  byte bVar173;
  byte bVar174;
  byte bVar175;
  byte bVar176;
  byte bVar177;
  byte bVar178;
  byte bVar179;
  byte bVar180;
  byte bVar181;
  byte bVar182;
  byte bVar183;
  byte bVar184;
  byte bVar185;
  byte bVar186;
  byte bVar187;
  byte bVar188;
  byte bVar189;
  byte bVar190;
  byte bVar191;
  byte bVar192;
  byte bVar193;
  byte bVar194;
  byte bVar195;
  byte bVar196;
  byte bVar197;
  byte bVar198;
  byte bVar199;
  byte bVar200;
  byte bVar201;
  byte bVar202;
  byte bVar203;
  byte bVar204;
  byte bVar205;
  byte bVar206;
  byte bVar207;
  byte bVar208;
  byte bVar209;
  byte bVar210;
  byte bVar211;
  byte bVar212;
  byte bVar213;
  byte bVar214;
  byte bVar215;
  byte bVar216;
  byte bVar217;
  byte bVar218;
  byte bVar219;
  byte bVar220;
  byte bVar221;
  byte bVar222;
  byte bVar223;
  byte bVar224;
  byte bVar225;
  byte bVar226;
  byte bVar227;
  byte bVar228;
  byte bVar229;
  byte bVar230;
  byte bVar231;
  byte bVar232;
  byte bVar233;
  byte bVar234;
  byte bVar235;
  byte bVar236;
  byte bVar237;
  byte bVar238;
  byte bVar239;
  byte bVar240;
  byte bVar241;
  byte bVar242;
  byte bVar243;
  byte bVar244;
  byte bVar245;
  byte bVar246;
  byte bVar247;
  byte bVar248;
  byte bVar249;
  byte bVar250;
  byte bVar251;
  byte bVar252;
  byte bVar253;
  byte bVar254;
  byte bVar255;
  byte bVar256;
  byte bVar257;
  byte bVar258;
  byte bVar259;
  byte bVar260;
  byte bVar261;
  byte bVar262;
  byte bVar263;
  byte bVar264;
  byte bVar265;
  byte bVar266;
  byte bVar267;
  byte bVar268;
  byte bVar269;
  byte bVar270;
  byte bVar271;
  byte bVar272;
  byte bVar273;
  byte bVar274;
  byte bVar275;
  byte bVar276;
  byte bVar277;
  byte bVar278;
  byte bVar279;
  byte bVar280;
  byte bVar281;
  byte bVar282;
  byte bVar283;
  byte bVar284;
  byte bVar285;
  byte bVar286;
  byte bVar287;
  byte bVar288;
  byte bVar289;
  byte bVar290;
  byte bVar291;
  byte bVar292;
  byte bVar293;
  byte bVar294;
  byte bVar295;
  byte bVar296;
  byte bVar297;
  byte bVar298;
  byte bVar299;
  byte bVar300;
  byte bVar301;
  byte bVar302;
  byte bVar303;
  byte bVar304;
  byte bVar305;
  byte bVar306;
  byte bVar307;
  byte bVar308;
  byte bVar309;
  byte bVar310;
  byte bVar311;
  byte bVar312;
  byte bVar313;
  byte bVar314;
  byte bVar315;
  byte bVar316;
  byte bVar317;
  byte bVar318;
  byte bVar319;
  byte bVar320;
  byte bVar321;
  byte bVar322;
  byte bVar323;
  byte bVar324;
  byte bVar325;
  byte bVar326;
  byte bVar327;
  byte bVar328;
  byte bVar329;
  byte bVar330;
  byte bVar331;
  byte bVar332;
  byte bVar333;
  byte bVar334;
  byte bVar335;
  byte bVar336;
  byte bVar337;
  byte bVar338;
  byte bVar339;
  byte bVar340;
  byte bVar341;
  byte bVar342;
  byte bVar343;
  byte bVar344;
  byte bVar345;
  byte bVar346;
  byte bVar347;
  byte bVar348;
  byte bVar349;
  byte bVar350;
  byte bVar351;
  byte bVar352;
  byte bVar353;
  byte bVar354;
  byte bVar355;
  byte bVar356;
  byte bVar357;
  byte bVar358;
  byte bVar359;
  byte bVar360;
  byte bVar361;
  byte bVar362;
  byte bVar363;
  byte bVar364;
  byte bVar365;
  byte bVar366;
  byte bVar367;
  byte bVar368;
  byte bVar369;
  byte bVar370;
  byte bVar371;
  byte bVar372;
  byte bVar373;
  byte bVar374;
  byte bVar375;
  byte bVar376;
  byte bVar377;
  byte bVar378;
  byte bVar379;
  byte bVar380;
  byte bVar381;
  byte bVar382;
  byte bVar383;
  byte bVar384;
  byte bVar385;
  byte bVar386;
  byte bVar387;
  byte bVar388;
  byte bVar389;
  byte bVar390;
  byte bVar391;
  byte bVar392;
  byte bVar393;
  byte bVar394;
  byte bVar395;
  byte bVar396;
  byte bVar397;
  byte bVar398;
  byte bVar399;
  byte bVar400;
  byte bVar401;
  byte bVar402;
  byte bVar403;
  byte bVar404;
  byte bVar405;
  byte bVar406;
  byte bVar407;
  byte bVar408;
  byte bVar409;
  byte bVar410;
  byte bVar411;
  byte bVar412;
  byte bVar413;
  byte bVar414;
  byte bVar415;
  byte bVar416;
  byte bVar417;
  byte bVar418;
  byte bVar419;
  byte bVar420;
  byte bVar421;
  byte bVar422;
  byte bVar423;
  byte bVar424;
  byte bVar425;
  byte bVar426;
  byte bVar427;
  byte bVar428;
  byte bVar429;
  byte bVar430;
  byte bVar431;
  byte bVar432;
  byte bVar433;
  byte bVar434;
  byte bVar435;
  undefined1 auVar436 [16];
  undefined1 auVar437 [16];
  undefined1 auVar438 [16];
  undefined1 auVar439 [16];
  
  uVar143 = 0;
  auVar436 = ZEXT816(0);
  auVar437 = ZEXT816(0);
  auVar438 = ZEXT816(0);
  auVar439 = ZEXT816(0);
  uVar1 = param_9 & 0xffffffc0;
  if (uVar1 != 0) {
    uVar143 = 0x40;
    bVar144 = *param_1;
    bVar145 = param_1[1];
    bVar146 = param_1[2];
    bVar147 = param_1[3];
    bVar148 = param_1[4];
    bVar149 = param_1[5];
    bVar150 = param_1[6];
    bVar151 = param_1[7];
    bVar153 = param_1[8];
    bVar155 = param_1[9];
    bVar157 = param_1[10];
    bVar159 = param_1[0xb];
    bVar161 = param_1[0xc];
    bVar163 = param_1[0xd];
    bVar165 = param_1[0xe];
    bVar167 = param_1[0xf];
    param_1 = param_1 + param_5;
    bVar169 = *param_2;
    bVar170 = param_2[1];
    bVar171 = param_2[2];
    bVar172 = param_2[3];
    bVar173 = param_2[4];
    bVar174 = param_2[5];
    bVar175 = param_2[6];
    bVar176 = param_2[7];
    bVar178 = param_2[8];
    bVar180 = param_2[9];
    bVar182 = param_2[10];
    bVar184 = param_2[0xb];
    bVar186 = param_2[0xc];
    bVar188 = param_2[0xd];
    bVar190 = param_2[0xe];
    bVar192 = param_2[0xf];
    param_2 = param_2 + param_6;
    bVar194 = *param_3;
    bVar195 = param_3[1];
    bVar196 = param_3[2];
    bVar197 = param_3[3];
    bVar198 = param_3[4];
    bVar199 = param_3[5];
    bVar200 = param_3[6];
    bVar201 = param_3[7];
    bVar203 = param_3[8];
    bVar205 = param_3[9];
    bVar207 = param_3[10];
    bVar209 = param_3[0xb];
    bVar211 = param_3[0xc];
    bVar213 = param_3[0xd];
    bVar215 = param_3[0xe];
    bVar217 = param_3[0xf];
    param_3 = param_3 + param_7;
    bVar219 = *param_4;
    bVar220 = param_4[1];
    bVar221 = param_4[2];
    bVar222 = param_4[3];
    bVar223 = param_4[4];
    bVar224 = param_4[5];
    bVar225 = param_4[6];
    bVar226 = param_4[7];
    bVar228 = param_4[8];
    bVar230 = param_4[9];
    bVar232 = param_4[10];
    bVar234 = param_4[0xb];
    bVar236 = param_4[0xc];
    bVar238 = param_4[0xd];
    bVar240 = param_4[0xe];
    bVar242 = param_4[0xf];
    param_4 = param_4 + param_8;
    bVar244 = *param_1;
    bVar245 = param_1[1];
    bVar246 = param_1[2];
    bVar247 = param_1[3];
    bVar248 = param_1[4];
    bVar249 = param_1[5];
    bVar250 = param_1[6];
    bVar251 = param_1[7];
    bVar252 = param_1[8];
    bVar253 = param_1[9];
    bVar254 = param_1[10];
    bVar255 = param_1[0xb];
    bVar256 = param_1[0xc];
    bVar257 = param_1[0xd];
    bVar258 = param_1[0xe];
    bVar259 = param_1[0xf];
    param_1 = param_1 + param_5;
    bVar260 = *param_2;
    bVar261 = param_2[1];
    bVar262 = param_2[2];
    bVar263 = param_2[3];
    bVar264 = param_2[4];
    bVar265 = param_2[5];
    bVar266 = param_2[6];
    bVar267 = param_2[7];
    bVar268 = param_2[8];
    bVar269 = param_2[9];
    bVar270 = param_2[10];
    bVar271 = param_2[0xb];
    bVar272 = param_2[0xc];
    bVar273 = param_2[0xd];
    bVar274 = param_2[0xe];
    bVar275 = param_2[0xf];
    param_2 = param_2 + param_6;
    bVar276 = *param_3;
    bVar277 = param_3[1];
    bVar278 = param_3[2];
    bVar279 = param_3[3];
    bVar280 = param_3[4];
    bVar281 = param_3[5];
    bVar282 = param_3[6];
    bVar283 = param_3[7];
    bVar284 = param_3[8];
    bVar285 = param_3[9];
    bVar286 = param_3[10];
    bVar287 = param_3[0xb];
    bVar288 = param_3[0xc];
    bVar289 = param_3[0xd];
    bVar290 = param_3[0xe];
    bVar291 = param_3[0xf];
    param_3 = param_3 + param_7;
    bVar292 = *param_4;
    bVar293 = param_4[1];
    bVar294 = param_4[2];
    bVar295 = param_4[3];
    bVar296 = param_4[4];
    bVar297 = param_4[5];
    bVar298 = param_4[6];
    bVar299 = param_4[7];
    bVar300 = param_4[8];
    bVar301 = param_4[9];
    bVar302 = param_4[10];
    bVar303 = param_4[0xb];
    bVar304 = param_4[0xc];
    bVar305 = param_4[0xd];
    bVar306 = param_4[0xe];
    bVar307 = param_4[0xf];
    param_4 = param_4 + param_8;
    bVar308 = *param_1;
    bVar309 = param_1[1];
    bVar310 = param_1[2];
    bVar311 = param_1[3];
    bVar312 = param_1[4];
    bVar313 = param_1[5];
    bVar314 = param_1[6];
    bVar315 = param_1[7];
    bVar316 = param_1[8];
    bVar317 = param_1[9];
    bVar318 = param_1[10];
    bVar319 = param_1[0xb];
    bVar320 = param_1[0xc];
    bVar321 = param_1[0xd];
    bVar322 = param_1[0xe];
    bVar323 = param_1[0xf];
    param_1 = param_1 + param_5;
    bVar324 = *param_2;
    bVar325 = param_2[1];
    bVar326 = param_2[2];
    bVar327 = param_2[3];
    bVar328 = param_2[4];
    bVar329 = param_2[5];
    bVar330 = param_2[6];
    bVar331 = param_2[7];
    bVar332 = param_2[8];
    bVar333 = param_2[9];
    bVar334 = param_2[10];
    bVar335 = param_2[0xb];
    bVar336 = param_2[0xc];
    bVar337 = param_2[0xd];
    bVar338 = param_2[0xe];
    bVar339 = param_2[0xf];
    param_2 = param_2 + param_6;
    bVar340 = *param_3;
    bVar341 = param_3[1];
    bVar342 = param_3[2];
    bVar343 = param_3[3];
    bVar344 = param_3[4];
    bVar345 = param_3[5];
    bVar346 = param_3[6];
    bVar347 = param_3[7];
    bVar348 = param_3[8];
    bVar349 = param_3[9];
    bVar350 = param_3[10];
    bVar351 = param_3[0xb];
    bVar352 = param_3[0xc];
    bVar353 = param_3[0xd];
    bVar354 = param_3[0xe];
    bVar355 = param_3[0xf];
    param_3 = param_3 + param_7;
    bVar356 = *param_4;
    bVar357 = param_4[1];
    bVar358 = param_4[2];
    bVar359 = param_4[3];
    bVar360 = param_4[4];
    bVar361 = param_4[5];
    bVar362 = param_4[6];
    bVar363 = param_4[7];
    bVar364 = param_4[8];
    bVar365 = param_4[9];
    bVar366 = param_4[10];
    bVar367 = param_4[0xb];
    bVar368 = param_4[0xc];
    bVar369 = param_4[0xd];
    bVar370 = param_4[0xe];
    bVar371 = param_4[0xf];
    param_4 = param_4 + param_8;
    bVar372 = *param_1;
    bVar373 = param_1[1];
    bVar374 = param_1[2];
    bVar375 = param_1[3];
    bVar376 = param_1[4];
    bVar377 = param_1[5];
    bVar378 = param_1[6];
    bVar379 = param_1[7];
    bVar380 = param_1[8];
    bVar381 = param_1[9];
    bVar382 = param_1[10];
    bVar383 = param_1[0xb];
    bVar384 = param_1[0xc];
    bVar385 = param_1[0xd];
    bVar386 = param_1[0xe];
    bVar387 = param_1[0xf];
    param_1 = param_1 + param_5;
    bVar388 = *param_2;
    bVar389 = param_2[1];
    bVar390 = param_2[2];
    bVar391 = param_2[3];
    bVar392 = param_2[4];
    bVar393 = param_2[5];
    bVar394 = param_2[6];
    bVar395 = param_2[7];
    bVar396 = param_2[8];
    bVar397 = param_2[9];
    bVar398 = param_2[10];
    bVar399 = param_2[0xb];
    bVar400 = param_2[0xc];
    bVar401 = param_2[0xd];
    bVar402 = param_2[0xe];
    bVar403 = param_2[0xf];
    param_2 = param_2 + param_6;
    bVar404 = *param_3;
    bVar405 = param_3[1];
    bVar406 = param_3[2];
    bVar407 = param_3[3];
    bVar408 = param_3[4];
    bVar409 = param_3[5];
    bVar410 = param_3[6];
    bVar411 = param_3[7];
    bVar412 = param_3[8];
    bVar413 = param_3[9];
    bVar414 = param_3[10];
    bVar415 = param_3[0xb];
    bVar416 = param_3[0xc];
    bVar417 = param_3[0xd];
    bVar418 = param_3[0xe];
    bVar419 = param_3[0xf];
    param_3 = param_3 + param_7;
    bVar420 = *param_4;
    bVar421 = param_4[1];
    bVar422 = param_4[2];
    bVar423 = param_4[3];
    bVar424 = param_4[4];
    bVar425 = param_4[5];
    bVar426 = param_4[6];
    bVar427 = param_4[7];
    bVar428 = param_4[8];
    bVar429 = param_4[9];
    bVar430 = param_4[10];
    bVar431 = param_4[0xb];
    bVar432 = param_4[0xc];
    bVar433 = param_4[0xd];
    bVar434 = param_4[0xe];
    bVar435 = param_4[0xf];
    param_4 = param_4 + param_8;
    if (uVar1 != 0x40) {
      do {
        bVar152 = bVar151 ^ param_13;
        bVar154 = bVar153 ^ param_13;
        bVar156 = bVar155 ^ param_13;
        bVar158 = bVar157 ^ param_13;
        bVar160 = bVar159 ^ param_13;
        bVar162 = bVar161 ^ param_13;
        bVar164 = bVar163 ^ param_13;
        bVar166 = bVar165 ^ param_13;
        bVar168 = bVar167 ^ param_13;
        bVar177 = bVar176 ^ param_13;
        bVar179 = bVar178 ^ param_13;
        bVar181 = bVar180 ^ param_13;
        bVar183 = bVar182 ^ param_13;
        bVar185 = bVar184 ^ param_13;
        bVar187 = bVar186 ^ param_13;
        bVar189 = bVar188 ^ param_13;
        bVar191 = bVar190 ^ param_13;
        bVar193 = bVar192 ^ param_13;
        bVar202 = bVar201 ^ param_13;
        bVar204 = bVar203 ^ param_13;
        bVar206 = bVar205 ^ param_13;
        bVar208 = bVar207 ^ param_13;
        bVar210 = bVar209 ^ param_13;
        bVar212 = bVar211 ^ param_13;
        bVar214 = bVar213 ^ param_13;
        bVar216 = bVar215 ^ param_13;
        bVar218 = bVar217 ^ param_13;
        bVar227 = bVar226 ^ param_13;
        bVar229 = bVar228 ^ param_13;
        bVar231 = bVar230 ^ param_13;
        bVar233 = bVar232 ^ param_13;
        bVar235 = bVar234 ^ param_13;
        bVar237 = bVar236 ^ param_13;
        bVar239 = bVar238 ^ param_13;
        bVar241 = bVar240 ^ param_13;
        bVar243 = bVar242 ^ param_13;
        uVar3 = CONCAT13(bVar172 ^ param_13,
                         CONCAT12(bVar171 ^ param_13,CONCAT11(bVar170 ^ param_13,bVar169 ^ param_13)
                                 ));
        uVar2 = CONCAT13(bVar147 ^ param_13,
                         CONCAT12(bVar146 ^ param_13,CONCAT11(bVar145 ^ param_13,bVar144 ^ param_13)
                                 ));
        uVar139 = CONCAT13(bVar177,CONCAT12(bVar175 ^ param_13,
                                            CONCAT11(bVar174 ^ param_13,bVar173 ^ param_13)));
        uVar138 = CONCAT13(bVar152,CONCAT12(bVar150 ^ param_13,
                                            CONCAT11(bVar149 ^ param_13,bVar148 ^ param_13)));
        uVar5 = CONCAT13(bVar222 ^ param_13,
                         CONCAT12(bVar221 ^ param_13,CONCAT11(bVar220 ^ param_13,bVar219 ^ param_13)
                                 ));
        uVar4 = CONCAT13(bVar197 ^ param_13,
                         CONCAT12(bVar196 ^ param_13,CONCAT11(bVar195 ^ param_13,bVar194 ^ param_13)
                                 ));
        uVar141 = CONCAT13(bVar227,CONCAT12(bVar225 ^ param_13,
                                            CONCAT11(bVar224 ^ param_13,bVar223 ^ param_13)));
        uVar140 = CONCAT13(bVar202,CONCAT12(bVar200 ^ param_13,
                                            CONCAT11(bVar199 ^ param_13,bVar198 ^ param_13)));
        bVar144 = *param_1;
        bVar145 = param_1[1];
        bVar146 = param_1[2];
        bVar147 = param_1[3];
        bVar148 = param_1[4];
        bVar149 = param_1[5];
        bVar150 = param_1[6];
        bVar151 = param_1[7];
        bVar153 = param_1[8];
        bVar155 = param_1[9];
        bVar157 = param_1[10];
        bVar159 = param_1[0xb];
        bVar161 = param_1[0xc];
        bVar163 = param_1[0xd];
        bVar165 = param_1[0xe];
        bVar167 = param_1[0xf];
        param_1 = param_1 + param_5;
        bVar169 = *param_2;
        bVar170 = param_2[1];
        bVar171 = param_2[2];
        bVar172 = param_2[3];
        bVar173 = param_2[4];
        bVar174 = param_2[5];
        bVar175 = param_2[6];
        bVar176 = param_2[7];
        bVar178 = param_2[8];
        bVar180 = param_2[9];
        bVar182 = param_2[10];
        bVar184 = param_2[0xb];
        bVar186 = param_2[0xc];
        bVar188 = param_2[0xd];
        bVar190 = param_2[0xe];
        bVar192 = param_2[0xf];
        param_2 = param_2 + param_6;
        bVar194 = *param_3;
        bVar195 = param_3[1];
        bVar196 = param_3[2];
        bVar197 = param_3[3];
        bVar198 = param_3[4];
        bVar199 = param_3[5];
        bVar200 = param_3[6];
        bVar201 = param_3[7];
        bVar203 = param_3[8];
        bVar205 = param_3[9];
        bVar207 = param_3[10];
        bVar209 = param_3[0xb];
        bVar211 = param_3[0xc];
        bVar213 = param_3[0xd];
        bVar215 = param_3[0xe];
        bVar217 = param_3[0xf];
        param_3 = param_3 + param_7;
        bVar219 = *param_4;
        bVar220 = param_4[1];
        bVar221 = param_4[2];
        bVar222 = param_4[3];
        bVar223 = param_4[4];
        bVar224 = param_4[5];
        bVar225 = param_4[6];
        bVar226 = param_4[7];
        bVar228 = param_4[8];
        bVar230 = param_4[9];
        bVar232 = param_4[10];
        bVar234 = param_4[0xb];
        bVar236 = param_4[0xc];
        bVar238 = param_4[0xd];
        bVar240 = param_4[0xe];
        bVar242 = param_4[0xf];
        param_4 = param_4 + param_8;
        uVar26 = CONCAT44(uVar5,uVar4);
        uVar6 = CONCAT44(uVar3,uVar2);
        auVar27._4_4_ = uVar5;
        auVar27._0_4_ = uVar4;
        auVar27._8_4_ =
             (int)(CONCAT14(bVar210,CONCAT13(bVar208,CONCAT12(bVar206,CONCAT11(bVar204,bVar202))))
                  >> 8);
        auVar27._12_4_ =
             (int)(CONCAT14(bVar235,CONCAT13(bVar233,CONCAT12(bVar231,CONCAT11(bVar229,bVar227))))
                  >> 8);
        auVar436._4_4_ = uVar3;
        auVar436._0_4_ = uVar2;
        auVar436._8_4_ =
             (int)(CONCAT14(bVar160,CONCAT13(bVar158,CONCAT12(bVar156,CONCAT11(bVar154,bVar152))))
                  >> 8);
        auVar436._12_4_ =
             (int)(CONCAT14(bVar185,CONCAT13(bVar183,CONCAT12(bVar181,CONCAT11(bVar179,bVar177))))
                  >> 8);
        uVar38 = CONCAT44(uVar141,uVar140);
        uVar14 = CONCAT44(uVar139,uVar138);
        auVar39._4_4_ = uVar141;
        auVar39._0_4_ = uVar140;
        auVar39._8_4_ =
             (int)(CONCAT14(bVar218,CONCAT13(bVar216,CONCAT12(bVar214,CONCAT11(bVar212,bVar210))))
                  >> 8);
        auVar39._12_4_ =
             (int)(CONCAT14(bVar243,CONCAT13(bVar241,CONCAT12(bVar239,CONCAT11(bVar237,bVar235))))
                  >> 8);
        auVar15._4_4_ = uVar139;
        auVar15._0_4_ = uVar138;
        auVar15._8_4_ =
             (int)(CONCAT14(bVar168,CONCAT13(bVar166,CONCAT12(bVar164,CONCAT11(bVar162,bVar160))))
                  >> 8);
        auVar15._12_4_ =
             (int)(CONCAT14(bVar193,CONCAT13(bVar191,CONCAT12(bVar189,CONCAT11(bVar187,bVar185))))
                  >> 8);
        auVar50._8_8_ = uVar26;
        auVar50._0_8_ = uVar6;
        auVar94[8] = 1;
        auVar94._0_8_ = 0x101010101010101;
        auVar94[9] = 1;
        auVar94[10] = 1;
        auVar94[0xb] = 1;
        auVar94[0xc] = 1;
        auVar94[0xd] = 1;
        auVar94[0xe] = 1;
        auVar94[0xf] = 1;
        NEON_sdot(auVar50,auVar94,1);
        auVar72._8_8_ = auVar27._8_8_;
        auVar72._0_8_ = auVar436._8_8_;
        auVar95[8] = 1;
        auVar95._0_8_ = 0x101010101010101;
        auVar95[9] = 1;
        auVar95[10] = 1;
        auVar95[0xb] = 1;
        auVar95[0xc] = 1;
        auVar95[0xd] = 1;
        auVar95[0xe] = 1;
        auVar95[0xf] = 1;
        NEON_sdot(auVar72,auVar95,1);
        auVar61._8_8_ = uVar38;
        auVar61._0_8_ = uVar14;
        auVar96[8] = 1;
        auVar96._0_8_ = 0x101010101010101;
        auVar96[9] = 1;
        auVar96[10] = 1;
        auVar96[0xb] = 1;
        auVar96[0xc] = 1;
        auVar96[0xd] = 1;
        auVar96[0xe] = 1;
        auVar96[0xf] = 1;
        NEON_sdot(auVar61,auVar96,1);
        auVar83._8_8_ = auVar39._8_8_;
        auVar83._0_8_ = auVar15._8_8_;
        auVar97[8] = 1;
        auVar97._0_8_ = 0x101010101010101;
        auVar97[9] = 1;
        auVar97[10] = 1;
        auVar97[0xb] = 1;
        auVar97[0xc] = 1;
        auVar97[0xd] = 1;
        auVar97[0xe] = 1;
        auVar97[0xf] = 1;
        NEON_sdot(auVar83,auVar97,1);
        param_11[1] = uVar26;
        *param_11 = uVar6;
        param_11[5] = uVar38;
        param_11[4] = uVar14;
        param_11[9] = auVar27._8_8_;
        param_11[8] = auVar436._8_8_;
        param_11[0xd] = auVar39._8_8_;
        param_11[0xc] = auVar15._8_8_;
        bVar152 = bVar251 ^ param_13;
        bVar154 = bVar252 ^ param_13;
        bVar156 = bVar253 ^ param_13;
        bVar158 = bVar254 ^ param_13;
        bVar160 = bVar255 ^ param_13;
        bVar162 = bVar256 ^ param_13;
        bVar164 = bVar257 ^ param_13;
        bVar166 = bVar258 ^ param_13;
        bVar168 = bVar259 ^ param_13;
        bVar177 = bVar267 ^ param_13;
        bVar179 = bVar268 ^ param_13;
        bVar181 = bVar269 ^ param_13;
        bVar183 = bVar270 ^ param_13;
        bVar185 = bVar271 ^ param_13;
        bVar187 = bVar272 ^ param_13;
        bVar189 = bVar273 ^ param_13;
        bVar191 = bVar274 ^ param_13;
        bVar193 = bVar275 ^ param_13;
        bVar202 = bVar283 ^ param_13;
        bVar204 = bVar284 ^ param_13;
        bVar206 = bVar285 ^ param_13;
        bVar208 = bVar286 ^ param_13;
        bVar210 = bVar287 ^ param_13;
        bVar212 = bVar288 ^ param_13;
        bVar214 = bVar289 ^ param_13;
        bVar216 = bVar290 ^ param_13;
        bVar218 = bVar291 ^ param_13;
        bVar227 = bVar299 ^ param_13;
        bVar229 = bVar300 ^ param_13;
        bVar231 = bVar301 ^ param_13;
        bVar233 = bVar302 ^ param_13;
        bVar235 = bVar303 ^ param_13;
        bVar237 = bVar304 ^ param_13;
        bVar239 = bVar305 ^ param_13;
        bVar241 = bVar306 ^ param_13;
        bVar243 = bVar307 ^ param_13;
        uVar3 = CONCAT13(bVar263 ^ param_13,
                         CONCAT12(bVar262 ^ param_13,CONCAT11(bVar261 ^ param_13,bVar260 ^ param_13)
                                 ));
        uVar2 = CONCAT13(bVar247 ^ param_13,
                         CONCAT12(bVar246 ^ param_13,CONCAT11(bVar245 ^ param_13,bVar244 ^ param_13)
                                 ));
        uVar139 = CONCAT13(bVar177,CONCAT12(bVar266 ^ param_13,
                                            CONCAT11(bVar265 ^ param_13,bVar264 ^ param_13)));
        uVar138 = CONCAT13(bVar152,CONCAT12(bVar250 ^ param_13,
                                            CONCAT11(bVar249 ^ param_13,bVar248 ^ param_13)));
        uVar5 = CONCAT13(bVar295 ^ param_13,
                         CONCAT12(bVar294 ^ param_13,CONCAT11(bVar293 ^ param_13,bVar292 ^ param_13)
                                 ));
        uVar4 = CONCAT13(bVar279 ^ param_13,
                         CONCAT12(bVar278 ^ param_13,CONCAT11(bVar277 ^ param_13,bVar276 ^ param_13)
                                 ));
        uVar141 = CONCAT13(bVar227,CONCAT12(bVar298 ^ param_13,
                                            CONCAT11(bVar297 ^ param_13,bVar296 ^ param_13)));
        uVar140 = CONCAT13(bVar202,CONCAT12(bVar282 ^ param_13,
                                            CONCAT11(bVar281 ^ param_13,bVar280 ^ param_13)));
        bVar244 = *param_1;
        bVar245 = param_1[1];
        bVar246 = param_1[2];
        bVar247 = param_1[3];
        bVar248 = param_1[4];
        bVar249 = param_1[5];
        bVar250 = param_1[6];
        bVar251 = param_1[7];
        bVar252 = param_1[8];
        bVar253 = param_1[9];
        bVar254 = param_1[10];
        bVar255 = param_1[0xb];
        bVar256 = param_1[0xc];
        bVar257 = param_1[0xd];
        bVar258 = param_1[0xe];
        bVar259 = param_1[0xf];
        param_1 = param_1 + param_5;
        bVar260 = *param_2;
        bVar261 = param_2[1];
        bVar262 = param_2[2];
        bVar263 = param_2[3];
        bVar264 = param_2[4];
        bVar265 = param_2[5];
        bVar266 = param_2[6];
        bVar267 = param_2[7];
        bVar268 = param_2[8];
        bVar269 = param_2[9];
        bVar270 = param_2[10];
        bVar271 = param_2[0xb];
        bVar272 = param_2[0xc];
        bVar273 = param_2[0xd];
        bVar274 = param_2[0xe];
        bVar275 = param_2[0xf];
        param_2 = param_2 + param_6;
        bVar276 = *param_3;
        bVar277 = param_3[1];
        bVar278 = param_3[2];
        bVar279 = param_3[3];
        bVar280 = param_3[4];
        bVar281 = param_3[5];
        bVar282 = param_3[6];
        bVar283 = param_3[7];
        bVar284 = param_3[8];
        bVar285 = param_3[9];
        bVar286 = param_3[10];
        bVar287 = param_3[0xb];
        bVar288 = param_3[0xc];
        bVar289 = param_3[0xd];
        bVar290 = param_3[0xe];
        bVar291 = param_3[0xf];
        param_3 = param_3 + param_7;
        bVar292 = *param_4;
        bVar293 = param_4[1];
        bVar294 = param_4[2];
        bVar295 = param_4[3];
        bVar296 = param_4[4];
        bVar297 = param_4[5];
        bVar298 = param_4[6];
        bVar299 = param_4[7];
        bVar300 = param_4[8];
        bVar301 = param_4[9];
        bVar302 = param_4[10];
        bVar303 = param_4[0xb];
        bVar304 = param_4[0xc];
        bVar305 = param_4[0xd];
        bVar306 = param_4[0xe];
        bVar307 = param_4[0xf];
        param_4 = param_4 + param_8;
        uVar26 = CONCAT44(uVar5,uVar4);
        uVar6 = CONCAT44(uVar3,uVar2);
        auVar28._4_4_ = uVar5;
        auVar28._0_4_ = uVar4;
        auVar28._8_4_ =
             (int)(CONCAT14(bVar210,CONCAT13(bVar208,CONCAT12(bVar206,CONCAT11(bVar204,bVar202))))
                  >> 8);
        auVar28._12_4_ =
             (int)(CONCAT14(bVar235,CONCAT13(bVar233,CONCAT12(bVar231,CONCAT11(bVar229,bVar227))))
                  >> 8);
        auVar437._4_4_ = uVar3;
        auVar437._0_4_ = uVar2;
        auVar437._8_4_ =
             (int)(CONCAT14(bVar160,CONCAT13(bVar158,CONCAT12(bVar156,CONCAT11(bVar154,bVar152))))
                  >> 8);
        auVar437._12_4_ =
             (int)(CONCAT14(bVar185,CONCAT13(bVar183,CONCAT12(bVar181,CONCAT11(bVar179,bVar177))))
                  >> 8);
        uVar38 = CONCAT44(uVar141,uVar140);
        uVar14 = CONCAT44(uVar139,uVar138);
        auVar40._4_4_ = uVar141;
        auVar40._0_4_ = uVar140;
        auVar40._8_4_ =
             (int)(CONCAT14(bVar218,CONCAT13(bVar216,CONCAT12(bVar214,CONCAT11(bVar212,bVar210))))
                  >> 8);
        auVar40._12_4_ =
             (int)(CONCAT14(bVar243,CONCAT13(bVar241,CONCAT12(bVar239,CONCAT11(bVar237,bVar235))))
                  >> 8);
        auVar16._4_4_ = uVar139;
        auVar16._0_4_ = uVar138;
        auVar16._8_4_ =
             (int)(CONCAT14(bVar168,CONCAT13(bVar166,CONCAT12(bVar164,CONCAT11(bVar162,bVar160))))
                  >> 8);
        auVar16._12_4_ =
             (int)(CONCAT14(bVar193,CONCAT13(bVar191,CONCAT12(bVar189,CONCAT11(bVar187,bVar185))))
                  >> 8);
        auVar51._8_8_ = uVar26;
        auVar51._0_8_ = uVar6;
        auVar98[8] = 1;
        auVar98._0_8_ = 0x101010101010101;
        auVar98[9] = 1;
        auVar98[10] = 1;
        auVar98[0xb] = 1;
        auVar98[0xc] = 1;
        auVar98[0xd] = 1;
        auVar98[0xe] = 1;
        auVar98[0xf] = 1;
        NEON_sdot(auVar51,auVar98,1);
        auVar73._8_8_ = auVar28._8_8_;
        auVar73._0_8_ = auVar437._8_8_;
        auVar99[8] = 1;
        auVar99._0_8_ = 0x101010101010101;
        auVar99[9] = 1;
        auVar99[10] = 1;
        auVar99[0xb] = 1;
        auVar99[0xc] = 1;
        auVar99[0xd] = 1;
        auVar99[0xe] = 1;
        auVar99[0xf] = 1;
        NEON_sdot(auVar73,auVar99,1);
        auVar62._8_8_ = uVar38;
        auVar62._0_8_ = uVar14;
        auVar100[8] = 1;
        auVar100._0_8_ = 0x101010101010101;
        auVar100[9] = 1;
        auVar100[10] = 1;
        auVar100[0xb] = 1;
        auVar100[0xc] = 1;
        auVar100[0xd] = 1;
        auVar100[0xe] = 1;
        auVar100[0xf] = 1;
        NEON_sdot(auVar62,auVar100,1);
        auVar84._8_8_ = auVar40._8_8_;
        auVar84._0_8_ = auVar16._8_8_;
        auVar101[8] = 1;
        auVar101._0_8_ = 0x101010101010101;
        auVar101[9] = 1;
        auVar101[10] = 1;
        auVar101[0xb] = 1;
        auVar101[0xc] = 1;
        auVar101[0xd] = 1;
        auVar101[0xe] = 1;
        auVar101[0xf] = 1;
        NEON_sdot(auVar84,auVar101,1);
        param_11[0x11] = uVar26;
        param_11[0x10] = uVar6;
        param_11[0x15] = uVar38;
        param_11[0x14] = uVar14;
        param_11[0x19] = auVar28._8_8_;
        param_11[0x18] = auVar437._8_8_;
        param_11[0x1d] = auVar40._8_8_;
        param_11[0x1c] = auVar16._8_8_;
        bVar152 = bVar315 ^ param_13;
        bVar154 = bVar316 ^ param_13;
        bVar156 = bVar317 ^ param_13;
        bVar158 = bVar318 ^ param_13;
        bVar160 = bVar319 ^ param_13;
        bVar162 = bVar320 ^ param_13;
        bVar164 = bVar321 ^ param_13;
        bVar166 = bVar322 ^ param_13;
        bVar168 = bVar323 ^ param_13;
        bVar177 = bVar331 ^ param_13;
        bVar179 = bVar332 ^ param_13;
        bVar181 = bVar333 ^ param_13;
        bVar183 = bVar334 ^ param_13;
        bVar185 = bVar335 ^ param_13;
        bVar187 = bVar336 ^ param_13;
        bVar189 = bVar337 ^ param_13;
        bVar191 = bVar338 ^ param_13;
        bVar193 = bVar339 ^ param_13;
        bVar202 = bVar347 ^ param_13;
        bVar204 = bVar348 ^ param_13;
        bVar206 = bVar349 ^ param_13;
        bVar208 = bVar350 ^ param_13;
        bVar210 = bVar351 ^ param_13;
        bVar212 = bVar352 ^ param_13;
        bVar214 = bVar353 ^ param_13;
        bVar216 = bVar354 ^ param_13;
        bVar218 = bVar355 ^ param_13;
        bVar227 = bVar363 ^ param_13;
        bVar229 = bVar364 ^ param_13;
        bVar231 = bVar365 ^ param_13;
        bVar233 = bVar366 ^ param_13;
        bVar235 = bVar367 ^ param_13;
        bVar237 = bVar368 ^ param_13;
        bVar239 = bVar369 ^ param_13;
        bVar241 = bVar370 ^ param_13;
        bVar243 = bVar371 ^ param_13;
        uVar3 = CONCAT13(bVar327 ^ param_13,
                         CONCAT12(bVar326 ^ param_13,CONCAT11(bVar325 ^ param_13,bVar324 ^ param_13)
                                 ));
        uVar2 = CONCAT13(bVar311 ^ param_13,
                         CONCAT12(bVar310 ^ param_13,CONCAT11(bVar309 ^ param_13,bVar308 ^ param_13)
                                 ));
        uVar139 = CONCAT13(bVar177,CONCAT12(bVar330 ^ param_13,
                                            CONCAT11(bVar329 ^ param_13,bVar328 ^ param_13)));
        uVar138 = CONCAT13(bVar152,CONCAT12(bVar314 ^ param_13,
                                            CONCAT11(bVar313 ^ param_13,bVar312 ^ param_13)));
        uVar5 = CONCAT13(bVar359 ^ param_13,
                         CONCAT12(bVar358 ^ param_13,CONCAT11(bVar357 ^ param_13,bVar356 ^ param_13)
                                 ));
        uVar4 = CONCAT13(bVar343 ^ param_13,
                         CONCAT12(bVar342 ^ param_13,CONCAT11(bVar341 ^ param_13,bVar340 ^ param_13)
                                 ));
        uVar141 = CONCAT13(bVar227,CONCAT12(bVar362 ^ param_13,
                                            CONCAT11(bVar361 ^ param_13,bVar360 ^ param_13)));
        uVar140 = CONCAT13(bVar202,CONCAT12(bVar346 ^ param_13,
                                            CONCAT11(bVar345 ^ param_13,bVar344 ^ param_13)));
        bVar308 = *param_1;
        bVar309 = param_1[1];
        bVar310 = param_1[2];
        bVar311 = param_1[3];
        bVar312 = param_1[4];
        bVar313 = param_1[5];
        bVar314 = param_1[6];
        bVar315 = param_1[7];
        bVar316 = param_1[8];
        bVar317 = param_1[9];
        bVar318 = param_1[10];
        bVar319 = param_1[0xb];
        bVar320 = param_1[0xc];
        bVar321 = param_1[0xd];
        bVar322 = param_1[0xe];
        bVar323 = param_1[0xf];
        param_1 = param_1 + param_5;
        bVar324 = *param_2;
        bVar325 = param_2[1];
        bVar326 = param_2[2];
        bVar327 = param_2[3];
        bVar328 = param_2[4];
        bVar329 = param_2[5];
        bVar330 = param_2[6];
        bVar331 = param_2[7];
        bVar332 = param_2[8];
        bVar333 = param_2[9];
        bVar334 = param_2[10];
        bVar335 = param_2[0xb];
        bVar336 = param_2[0xc];
        bVar337 = param_2[0xd];
        bVar338 = param_2[0xe];
        bVar339 = param_2[0xf];
        param_2 = param_2 + param_6;
        bVar340 = *param_3;
        bVar341 = param_3[1];
        bVar342 = param_3[2];
        bVar343 = param_3[3];
        bVar344 = param_3[4];
        bVar345 = param_3[5];
        bVar346 = param_3[6];
        bVar347 = param_3[7];
        bVar348 = param_3[8];
        bVar349 = param_3[9];
        bVar350 = param_3[10];
        bVar351 = param_3[0xb];
        bVar352 = param_3[0xc];
        bVar353 = param_3[0xd];
        bVar354 = param_3[0xe];
        bVar355 = param_3[0xf];
        param_3 = param_3 + param_7;
        bVar356 = *param_4;
        bVar357 = param_4[1];
        bVar358 = param_4[2];
        bVar359 = param_4[3];
        bVar360 = param_4[4];
        bVar361 = param_4[5];
        bVar362 = param_4[6];
        bVar363 = param_4[7];
        bVar364 = param_4[8];
        bVar365 = param_4[9];
        bVar366 = param_4[10];
        bVar367 = param_4[0xb];
        bVar368 = param_4[0xc];
        bVar369 = param_4[0xd];
        bVar370 = param_4[0xe];
        bVar371 = param_4[0xf];
        param_4 = param_4 + param_8;
        uVar26 = CONCAT44(uVar5,uVar4);
        uVar6 = CONCAT44(uVar3,uVar2);
        auVar29._4_4_ = uVar5;
        auVar29._0_4_ = uVar4;
        auVar29._8_4_ =
             (int)(CONCAT14(bVar210,CONCAT13(bVar208,CONCAT12(bVar206,CONCAT11(bVar204,bVar202))))
                  >> 8);
        auVar29._12_4_ =
             (int)(CONCAT14(bVar235,CONCAT13(bVar233,CONCAT12(bVar231,CONCAT11(bVar229,bVar227))))
                  >> 8);
        auVar438._4_4_ = uVar3;
        auVar438._0_4_ = uVar2;
        auVar438._8_4_ =
             (int)(CONCAT14(bVar160,CONCAT13(bVar158,CONCAT12(bVar156,CONCAT11(bVar154,bVar152))))
                  >> 8);
        auVar438._12_4_ =
             (int)(CONCAT14(bVar185,CONCAT13(bVar183,CONCAT12(bVar181,CONCAT11(bVar179,bVar177))))
                  >> 8);
        uVar38 = CONCAT44(uVar141,uVar140);
        uVar14 = CONCAT44(uVar139,uVar138);
        auVar41._4_4_ = uVar141;
        auVar41._0_4_ = uVar140;
        auVar41._8_4_ =
             (int)(CONCAT14(bVar218,CONCAT13(bVar216,CONCAT12(bVar214,CONCAT11(bVar212,bVar210))))
                  >> 8);
        auVar41._12_4_ =
             (int)(CONCAT14(bVar243,CONCAT13(bVar241,CONCAT12(bVar239,CONCAT11(bVar237,bVar235))))
                  >> 8);
        auVar17._4_4_ = uVar139;
        auVar17._0_4_ = uVar138;
        auVar17._8_4_ =
             (int)(CONCAT14(bVar168,CONCAT13(bVar166,CONCAT12(bVar164,CONCAT11(bVar162,bVar160))))
                  >> 8);
        auVar17._12_4_ =
             (int)(CONCAT14(bVar193,CONCAT13(bVar191,CONCAT12(bVar189,CONCAT11(bVar187,bVar185))))
                  >> 8);
        auVar52._8_8_ = uVar26;
        auVar52._0_8_ = uVar6;
        auVar102[8] = 1;
        auVar102._0_8_ = 0x101010101010101;
        auVar102[9] = 1;
        auVar102[10] = 1;
        auVar102[0xb] = 1;
        auVar102[0xc] = 1;
        auVar102[0xd] = 1;
        auVar102[0xe] = 1;
        auVar102[0xf] = 1;
        NEON_sdot(auVar52,auVar102,1);
        auVar74._8_8_ = auVar29._8_8_;
        auVar74._0_8_ = auVar438._8_8_;
        auVar103[8] = 1;
        auVar103._0_8_ = 0x101010101010101;
        auVar103[9] = 1;
        auVar103[10] = 1;
        auVar103[0xb] = 1;
        auVar103[0xc] = 1;
        auVar103[0xd] = 1;
        auVar103[0xe] = 1;
        auVar103[0xf] = 1;
        NEON_sdot(auVar74,auVar103,1);
        auVar63._8_8_ = uVar38;
        auVar63._0_8_ = uVar14;
        auVar104[8] = 1;
        auVar104._0_8_ = 0x101010101010101;
        auVar104[9] = 1;
        auVar104[10] = 1;
        auVar104[0xb] = 1;
        auVar104[0xc] = 1;
        auVar104[0xd] = 1;
        auVar104[0xe] = 1;
        auVar104[0xf] = 1;
        NEON_sdot(auVar63,auVar104,1);
        auVar85._8_8_ = auVar41._8_8_;
        auVar85._0_8_ = auVar17._8_8_;
        auVar105[8] = 1;
        auVar105._0_8_ = 0x101010101010101;
        auVar105[9] = 1;
        auVar105[10] = 1;
        auVar105[0xb] = 1;
        auVar105[0xc] = 1;
        auVar105[0xd] = 1;
        auVar105[0xe] = 1;
        auVar105[0xf] = 1;
        NEON_sdot(auVar85,auVar105,1);
        param_11[0x21] = uVar26;
        param_11[0x20] = uVar6;
        param_11[0x25] = uVar38;
        param_11[0x24] = uVar14;
        param_11[0x29] = auVar29._8_8_;
        param_11[0x28] = auVar438._8_8_;
        param_11[0x2d] = auVar41._8_8_;
        param_11[0x2c] = auVar17._8_8_;
        bVar152 = bVar379 ^ param_13;
        bVar154 = bVar380 ^ param_13;
        bVar156 = bVar381 ^ param_13;
        bVar158 = bVar382 ^ param_13;
        bVar160 = bVar383 ^ param_13;
        bVar162 = bVar384 ^ param_13;
        bVar164 = bVar385 ^ param_13;
        bVar166 = bVar386 ^ param_13;
        bVar168 = bVar387 ^ param_13;
        bVar177 = bVar395 ^ param_13;
        bVar179 = bVar396 ^ param_13;
        bVar181 = bVar397 ^ param_13;
        bVar183 = bVar398 ^ param_13;
        bVar185 = bVar399 ^ param_13;
        bVar187 = bVar400 ^ param_13;
        bVar189 = bVar401 ^ param_13;
        bVar191 = bVar402 ^ param_13;
        bVar193 = bVar403 ^ param_13;
        bVar202 = bVar411 ^ param_13;
        bVar204 = bVar412 ^ param_13;
        bVar206 = bVar413 ^ param_13;
        bVar208 = bVar414 ^ param_13;
        bVar210 = bVar415 ^ param_13;
        bVar212 = bVar416 ^ param_13;
        bVar214 = bVar417 ^ param_13;
        bVar216 = bVar418 ^ param_13;
        bVar218 = bVar419 ^ param_13;
        bVar227 = bVar427 ^ param_13;
        bVar229 = bVar428 ^ param_13;
        bVar231 = bVar429 ^ param_13;
        bVar233 = bVar430 ^ param_13;
        bVar235 = bVar431 ^ param_13;
        bVar237 = bVar432 ^ param_13;
        bVar239 = bVar433 ^ param_13;
        bVar241 = bVar434 ^ param_13;
        bVar243 = bVar435 ^ param_13;
        uVar3 = CONCAT13(bVar391 ^ param_13,
                         CONCAT12(bVar390 ^ param_13,CONCAT11(bVar389 ^ param_13,bVar388 ^ param_13)
                                 ));
        uVar2 = CONCAT13(bVar375 ^ param_13,
                         CONCAT12(bVar374 ^ param_13,CONCAT11(bVar373 ^ param_13,bVar372 ^ param_13)
                                 ));
        uVar139 = CONCAT13(bVar177,CONCAT12(bVar394 ^ param_13,
                                            CONCAT11(bVar393 ^ param_13,bVar392 ^ param_13)));
        uVar138 = CONCAT13(bVar152,CONCAT12(bVar378 ^ param_13,
                                            CONCAT11(bVar377 ^ param_13,bVar376 ^ param_13)));
        uVar5 = CONCAT13(bVar423 ^ param_13,
                         CONCAT12(bVar422 ^ param_13,CONCAT11(bVar421 ^ param_13,bVar420 ^ param_13)
                                 ));
        uVar4 = CONCAT13(bVar407 ^ param_13,
                         CONCAT12(bVar406 ^ param_13,CONCAT11(bVar405 ^ param_13,bVar404 ^ param_13)
                                 ));
        uVar141 = CONCAT13(bVar227,CONCAT12(bVar426 ^ param_13,
                                            CONCAT11(bVar425 ^ param_13,bVar424 ^ param_13)));
        uVar140 = CONCAT13(bVar202,CONCAT12(bVar410 ^ param_13,
                                            CONCAT11(bVar409 ^ param_13,bVar408 ^ param_13)));
        bVar372 = *param_1;
        bVar373 = param_1[1];
        bVar374 = param_1[2];
        bVar375 = param_1[3];
        bVar376 = param_1[4];
        bVar377 = param_1[5];
        bVar378 = param_1[6];
        bVar379 = param_1[7];
        bVar380 = param_1[8];
        bVar381 = param_1[9];
        bVar382 = param_1[10];
        bVar383 = param_1[0xb];
        bVar384 = param_1[0xc];
        bVar385 = param_1[0xd];
        bVar386 = param_1[0xe];
        bVar387 = param_1[0xf];
        param_1 = param_1 + param_5;
        bVar388 = *param_2;
        bVar389 = param_2[1];
        bVar390 = param_2[2];
        bVar391 = param_2[3];
        bVar392 = param_2[4];
        bVar393 = param_2[5];
        bVar394 = param_2[6];
        bVar395 = param_2[7];
        bVar396 = param_2[8];
        bVar397 = param_2[9];
        bVar398 = param_2[10];
        bVar399 = param_2[0xb];
        bVar400 = param_2[0xc];
        bVar401 = param_2[0xd];
        bVar402 = param_2[0xe];
        bVar403 = param_2[0xf];
        param_2 = param_2 + param_6;
        bVar404 = *param_3;
        bVar405 = param_3[1];
        bVar406 = param_3[2];
        bVar407 = param_3[3];
        bVar408 = param_3[4];
        bVar409 = param_3[5];
        bVar410 = param_3[6];
        bVar411 = param_3[7];
        bVar412 = param_3[8];
        bVar413 = param_3[9];
        bVar414 = param_3[10];
        bVar415 = param_3[0xb];
        bVar416 = param_3[0xc];
        bVar417 = param_3[0xd];
        bVar418 = param_3[0xe];
        bVar419 = param_3[0xf];
        param_3 = param_3 + param_7;
        bVar420 = *param_4;
        bVar421 = param_4[1];
        bVar422 = param_4[2];
        bVar423 = param_4[3];
        bVar424 = param_4[4];
        bVar425 = param_4[5];
        bVar426 = param_4[6];
        bVar427 = param_4[7];
        bVar428 = param_4[8];
        bVar429 = param_4[9];
        bVar430 = param_4[10];
        bVar431 = param_4[0xb];
        bVar432 = param_4[0xc];
        bVar433 = param_4[0xd];
        bVar434 = param_4[0xe];
        bVar435 = param_4[0xf];
        param_4 = param_4 + param_8;
        uVar143 = uVar143 + 0x40;
        uVar26 = CONCAT44(uVar5,uVar4);
        uVar6 = CONCAT44(uVar3,uVar2);
        auVar30._4_4_ = uVar5;
        auVar30._0_4_ = uVar4;
        auVar30._8_4_ =
             (int)(CONCAT14(bVar210,CONCAT13(bVar208,CONCAT12(bVar206,CONCAT11(bVar204,bVar202))))
                  >> 8);
        auVar30._12_4_ =
             (int)(CONCAT14(bVar235,CONCAT13(bVar233,CONCAT12(bVar231,CONCAT11(bVar229,bVar227))))
                  >> 8);
        auVar439._4_4_ = uVar3;
        auVar439._0_4_ = uVar2;
        auVar439._8_4_ =
             (int)(CONCAT14(bVar160,CONCAT13(bVar158,CONCAT12(bVar156,CONCAT11(bVar154,bVar152))))
                  >> 8);
        auVar439._12_4_ =
             (int)(CONCAT14(bVar185,CONCAT13(bVar183,CONCAT12(bVar181,CONCAT11(bVar179,bVar177))))
                  >> 8);
        uVar38 = CONCAT44(uVar141,uVar140);
        uVar14 = CONCAT44(uVar139,uVar138);
        auVar42._4_4_ = uVar141;
        auVar42._0_4_ = uVar140;
        auVar42._8_4_ =
             (int)(CONCAT14(bVar218,CONCAT13(bVar216,CONCAT12(bVar214,CONCAT11(bVar212,bVar210))))
                  >> 8);
        auVar42._12_4_ =
             (int)(CONCAT14(bVar243,CONCAT13(bVar241,CONCAT12(bVar239,CONCAT11(bVar237,bVar235))))
                  >> 8);
        auVar18._4_4_ = uVar139;
        auVar18._0_4_ = uVar138;
        auVar18._8_4_ =
             (int)(CONCAT14(bVar168,CONCAT13(bVar166,CONCAT12(bVar164,CONCAT11(bVar162,bVar160))))
                  >> 8);
        auVar18._12_4_ =
             (int)(CONCAT14(bVar193,CONCAT13(bVar191,CONCAT12(bVar189,CONCAT11(bVar187,bVar185))))
                  >> 8);
        auVar53._8_8_ = uVar26;
        auVar53._0_8_ = uVar6;
        auVar106[8] = 1;
        auVar106._0_8_ = 0x101010101010101;
        auVar106[9] = 1;
        auVar106[10] = 1;
        auVar106[0xb] = 1;
        auVar106[0xc] = 1;
        auVar106[0xd] = 1;
        auVar106[0xe] = 1;
        auVar106[0xf] = 1;
        NEON_sdot(auVar53,auVar106,1);
        auVar75._8_8_ = auVar30._8_8_;
        auVar75._0_8_ = auVar439._8_8_;
        auVar107[8] = 1;
        auVar107._0_8_ = 0x101010101010101;
        auVar107[9] = 1;
        auVar107[10] = 1;
        auVar107[0xb] = 1;
        auVar107[0xc] = 1;
        auVar107[0xd] = 1;
        auVar107[0xe] = 1;
        auVar107[0xf] = 1;
        NEON_sdot(auVar75,auVar107,1);
        auVar64._8_8_ = uVar38;
        auVar64._0_8_ = uVar14;
        auVar108[8] = 1;
        auVar108._0_8_ = 0x101010101010101;
        auVar108[9] = 1;
        auVar108[10] = 1;
        auVar108[0xb] = 1;
        auVar108[0xc] = 1;
        auVar108[0xd] = 1;
        auVar108[0xe] = 1;
        auVar108[0xf] = 1;
        NEON_sdot(auVar64,auVar108,1);
        auVar86._8_8_ = auVar42._8_8_;
        auVar86._0_8_ = auVar18._8_8_;
        auVar109[8] = 1;
        auVar109._0_8_ = 0x101010101010101;
        auVar109[9] = 1;
        auVar109[10] = 1;
        auVar109[0xb] = 1;
        auVar109[0xc] = 1;
        auVar109[0xd] = 1;
        auVar109[0xe] = 1;
        auVar109[0xf] = 1;
        NEON_sdot(auVar86,auVar109,1);
        param_11[0x31] = uVar26;
        param_11[0x30] = uVar6;
        param_11[0x35] = uVar38;
        param_11[0x34] = uVar14;
        param_11[0x39] = auVar30._8_8_;
        param_11[0x38] = auVar439._8_8_;
        param_11[0x3d] = auVar42._8_8_;
        param_11[0x3c] = auVar18._8_8_;
        param_11 = param_11 + 0x40;
      } while (uVar143 != uVar1);
    }
    uVar3 = CONCAT13(bVar172 ^ param_13,
                     CONCAT12(bVar171 ^ param_13,CONCAT11(bVar170 ^ param_13,bVar169 ^ param_13)));
    uVar2 = CONCAT13(bVar147 ^ param_13,
                     CONCAT12(bVar146 ^ param_13,CONCAT11(bVar145 ^ param_13,bVar144 ^ param_13)));
    uVar139 = CONCAT13(bVar176 ^ param_13,
                       CONCAT12(bVar175 ^ param_13,CONCAT11(bVar174 ^ param_13,bVar173 ^ param_13)))
    ;
    uVar138 = CONCAT13(bVar151 ^ param_13,
                       CONCAT12(bVar150 ^ param_13,CONCAT11(bVar149 ^ param_13,bVar148 ^ param_13)))
    ;
    uVar5 = CONCAT13(bVar222 ^ param_13,
                     CONCAT12(bVar221 ^ param_13,CONCAT11(bVar220 ^ param_13,bVar219 ^ param_13)));
    uVar4 = CONCAT13(bVar197 ^ param_13,
                     CONCAT12(bVar196 ^ param_13,CONCAT11(bVar195 ^ param_13,bVar194 ^ param_13)));
    uVar141 = CONCAT13(bVar226 ^ param_13,
                       CONCAT12(bVar225 ^ param_13,CONCAT11(bVar224 ^ param_13,bVar223 ^ param_13)))
    ;
    uVar140 = CONCAT13(bVar201 ^ param_13,
                       CONCAT12(bVar200 ^ param_13,CONCAT11(bVar199 ^ param_13,bVar198 ^ param_13)))
    ;
    uVar26 = CONCAT44(uVar5,uVar4);
    uVar6 = CONCAT44(uVar3,uVar2);
    auVar31._4_4_ = uVar5;
    auVar31._0_4_ = uVar4;
    auVar31._8_4_ =
         (int)(CONCAT14(bVar209 ^ param_13,
                        CONCAT13(bVar207 ^ param_13,
                                 CONCAT12(bVar205 ^ param_13,
                                          CONCAT11(bVar203 ^ param_13,bVar201 ^ param_13)))) >> 8);
    auVar31._12_4_ =
         (int)(CONCAT14(bVar234 ^ param_13,
                        CONCAT13(bVar232 ^ param_13,
                                 CONCAT12(bVar230 ^ param_13,
                                          CONCAT11(bVar228 ^ param_13,bVar226 ^ param_13)))) >> 8);
    auVar7._4_4_ = uVar3;
    auVar7._0_4_ = uVar2;
    auVar7._8_4_ = (int)(CONCAT14(bVar159 ^ param_13,
                                  CONCAT13(bVar157 ^ param_13,
                                           CONCAT12(bVar155 ^ param_13,
                                                    CONCAT11(bVar153 ^ param_13,bVar151 ^ param_13))
                                          )) >> 8);
    auVar7._12_4_ =
         (int)(CONCAT14(bVar184 ^ param_13,
                        CONCAT13(bVar182 ^ param_13,
                                 CONCAT12(bVar180 ^ param_13,
                                          CONCAT11(bVar178 ^ param_13,bVar176 ^ param_13)))) >> 8);
    uVar38 = CONCAT44(uVar141,uVar140);
    uVar14 = CONCAT44(uVar139,uVar138);
    auVar43._4_4_ = uVar141;
    auVar43._0_4_ = uVar140;
    auVar43._8_4_ =
         (int)(CONCAT14(bVar217 ^ param_13,
                        CONCAT13(bVar215 ^ param_13,
                                 CONCAT12(bVar213 ^ param_13,
                                          CONCAT11(bVar211 ^ param_13,bVar209 ^ param_13)))) >> 8);
    auVar43._12_4_ =
         (int)(CONCAT14(bVar242 ^ param_13,
                        CONCAT13(bVar240 ^ param_13,
                                 CONCAT12(bVar238 ^ param_13,
                                          CONCAT11(bVar236 ^ param_13,bVar234 ^ param_13)))) >> 8);
    auVar19._4_4_ = uVar139;
    auVar19._0_4_ = uVar138;
    auVar19._8_4_ =
         (int)(CONCAT14(bVar167 ^ param_13,
                        CONCAT13(bVar165 ^ param_13,
                                 CONCAT12(bVar163 ^ param_13,
                                          CONCAT11(bVar161 ^ param_13,bVar159 ^ param_13)))) >> 8);
    auVar19._12_4_ =
         (int)(CONCAT14(bVar192 ^ param_13,
                        CONCAT13(bVar190 ^ param_13,
                                 CONCAT12(bVar188 ^ param_13,
                                          CONCAT11(bVar186 ^ param_13,bVar184 ^ param_13)))) >> 8);
    auVar54._8_8_ = uVar26;
    auVar54._0_8_ = uVar6;
    auVar110[8] = 1;
    auVar110._0_8_ = 0x101010101010101;
    auVar110[9] = 1;
    auVar110[10] = 1;
    auVar110[0xb] = 1;
    auVar110[0xc] = 1;
    auVar110[0xd] = 1;
    auVar110[0xe] = 1;
    auVar110[0xf] = 1;
    NEON_sdot(auVar54,auVar110,1);
    auVar76._8_8_ = auVar31._8_8_;
    auVar76._0_8_ = auVar7._8_8_;
    auVar111[8] = 1;
    auVar111._0_8_ = 0x101010101010101;
    auVar111[9] = 1;
    auVar111[10] = 1;
    auVar111[0xb] = 1;
    auVar111[0xc] = 1;
    auVar111[0xd] = 1;
    auVar111[0xe] = 1;
    auVar111[0xf] = 1;
    NEON_sdot(auVar76,auVar111,1);
    auVar65._8_8_ = uVar38;
    auVar65._0_8_ = uVar14;
    auVar112[8] = 1;
    auVar112._0_8_ = 0x101010101010101;
    auVar112[9] = 1;
    auVar112[10] = 1;
    auVar112[0xb] = 1;
    auVar112[0xc] = 1;
    auVar112[0xd] = 1;
    auVar112[0xe] = 1;
    auVar112[0xf] = 1;
    NEON_sdot(auVar65,auVar112,1);
    auVar87._8_8_ = auVar43._8_8_;
    auVar87._0_8_ = auVar19._8_8_;
    auVar113[8] = 1;
    auVar113._0_8_ = 0x101010101010101;
    auVar113[9] = 1;
    auVar113[10] = 1;
    auVar113[0xb] = 1;
    auVar113[0xc] = 1;
    auVar113[0xd] = 1;
    auVar113[0xe] = 1;
    auVar113[0xf] = 1;
    NEON_sdot(auVar87,auVar113,1);
    param_11[1] = uVar26;
    *param_11 = uVar6;
    param_11[5] = uVar38;
    param_11[4] = uVar14;
    param_11[9] = auVar31._8_8_;
    param_11[8] = auVar7._8_8_;
    param_11[0xd] = auVar43._8_8_;
    param_11[0xc] = auVar19._8_8_;
    uVar3 = CONCAT13(bVar263 ^ param_13,
                     CONCAT12(bVar262 ^ param_13,CONCAT11(bVar261 ^ param_13,bVar260 ^ param_13)));
    uVar2 = CONCAT13(bVar247 ^ param_13,
                     CONCAT12(bVar246 ^ param_13,CONCAT11(bVar245 ^ param_13,bVar244 ^ param_13)));
    uVar139 = CONCAT13(bVar267 ^ param_13,
                       CONCAT12(bVar266 ^ param_13,CONCAT11(bVar265 ^ param_13,bVar264 ^ param_13)))
    ;
    uVar138 = CONCAT13(bVar251 ^ param_13,
                       CONCAT12(bVar250 ^ param_13,CONCAT11(bVar249 ^ param_13,bVar248 ^ param_13)))
    ;
    uVar5 = CONCAT13(bVar295 ^ param_13,
                     CONCAT12(bVar294 ^ param_13,CONCAT11(bVar293 ^ param_13,bVar292 ^ param_13)));
    uVar4 = CONCAT13(bVar279 ^ param_13,
                     CONCAT12(bVar278 ^ param_13,CONCAT11(bVar277 ^ param_13,bVar276 ^ param_13)));
    uVar141 = CONCAT13(bVar299 ^ param_13,
                       CONCAT12(bVar298 ^ param_13,CONCAT11(bVar297 ^ param_13,bVar296 ^ param_13)))
    ;
    uVar140 = CONCAT13(bVar283 ^ param_13,
                       CONCAT12(bVar282 ^ param_13,CONCAT11(bVar281 ^ param_13,bVar280 ^ param_13)))
    ;
    uVar26 = CONCAT44(uVar5,uVar4);
    uVar6 = CONCAT44(uVar3,uVar2);
    auVar32._4_4_ = uVar5;
    auVar32._0_4_ = uVar4;
    auVar32._8_4_ =
         (int)(CONCAT14(bVar287 ^ param_13,
                        CONCAT13(bVar286 ^ param_13,
                                 CONCAT12(bVar285 ^ param_13,
                                          CONCAT11(bVar284 ^ param_13,bVar283 ^ param_13)))) >> 8);
    auVar32._12_4_ =
         (int)(CONCAT14(bVar303 ^ param_13,
                        CONCAT13(bVar302 ^ param_13,
                                 CONCAT12(bVar301 ^ param_13,
                                          CONCAT11(bVar300 ^ param_13,bVar299 ^ param_13)))) >> 8);
    auVar8._4_4_ = uVar3;
    auVar8._0_4_ = uVar2;
    auVar8._8_4_ = (int)(CONCAT14(bVar255 ^ param_13,
                                  CONCAT13(bVar254 ^ param_13,
                                           CONCAT12(bVar253 ^ param_13,
                                                    CONCAT11(bVar252 ^ param_13,bVar251 ^ param_13))
                                          )) >> 8);
    auVar8._12_4_ =
         (int)(CONCAT14(bVar271 ^ param_13,
                        CONCAT13(bVar270 ^ param_13,
                                 CONCAT12(bVar269 ^ param_13,
                                          CONCAT11(bVar268 ^ param_13,bVar267 ^ param_13)))) >> 8);
    uVar38 = CONCAT44(uVar141,uVar140);
    uVar14 = CONCAT44(uVar139,uVar138);
    auVar44._4_4_ = uVar141;
    auVar44._0_4_ = uVar140;
    auVar44._8_4_ =
         (int)(CONCAT14(bVar291 ^ param_13,
                        CONCAT13(bVar290 ^ param_13,
                                 CONCAT12(bVar289 ^ param_13,
                                          CONCAT11(bVar288 ^ param_13,bVar287 ^ param_13)))) >> 8);
    auVar44._12_4_ =
         (int)(CONCAT14(bVar307 ^ param_13,
                        CONCAT13(bVar306 ^ param_13,
                                 CONCAT12(bVar305 ^ param_13,
                                          CONCAT11(bVar304 ^ param_13,bVar303 ^ param_13)))) >> 8);
    auVar20._4_4_ = uVar139;
    auVar20._0_4_ = uVar138;
    auVar20._8_4_ =
         (int)(CONCAT14(bVar259 ^ param_13,
                        CONCAT13(bVar258 ^ param_13,
                                 CONCAT12(bVar257 ^ param_13,
                                          CONCAT11(bVar256 ^ param_13,bVar255 ^ param_13)))) >> 8);
    auVar20._12_4_ =
         (int)(CONCAT14(bVar275 ^ param_13,
                        CONCAT13(bVar274 ^ param_13,
                                 CONCAT12(bVar273 ^ param_13,
                                          CONCAT11(bVar272 ^ param_13,bVar271 ^ param_13)))) >> 8);
    auVar55._8_8_ = uVar26;
    auVar55._0_8_ = uVar6;
    auVar114[8] = 1;
    auVar114._0_8_ = 0x101010101010101;
    auVar114[9] = 1;
    auVar114[10] = 1;
    auVar114[0xb] = 1;
    auVar114[0xc] = 1;
    auVar114[0xd] = 1;
    auVar114[0xe] = 1;
    auVar114[0xf] = 1;
    NEON_sdot(auVar55,auVar114,1);
    auVar77._8_8_ = auVar32._8_8_;
    auVar77._0_8_ = auVar8._8_8_;
    auVar115[8] = 1;
    auVar115._0_8_ = 0x101010101010101;
    auVar115[9] = 1;
    auVar115[10] = 1;
    auVar115[0xb] = 1;
    auVar115[0xc] = 1;
    auVar115[0xd] = 1;
    auVar115[0xe] = 1;
    auVar115[0xf] = 1;
    NEON_sdot(auVar77,auVar115,1);
    auVar66._8_8_ = uVar38;
    auVar66._0_8_ = uVar14;
    auVar116[8] = 1;
    auVar116._0_8_ = 0x101010101010101;
    auVar116[9] = 1;
    auVar116[10] = 1;
    auVar116[0xb] = 1;
    auVar116[0xc] = 1;
    auVar116[0xd] = 1;
    auVar116[0xe] = 1;
    auVar116[0xf] = 1;
    NEON_sdot(auVar66,auVar116,1);
    auVar88._8_8_ = auVar44._8_8_;
    auVar88._0_8_ = auVar20._8_8_;
    auVar117[8] = 1;
    auVar117._0_8_ = 0x101010101010101;
    auVar117[9] = 1;
    auVar117[10] = 1;
    auVar117[0xb] = 1;
    auVar117[0xc] = 1;
    auVar117[0xd] = 1;
    auVar117[0xe] = 1;
    auVar117[0xf] = 1;
    NEON_sdot(auVar88,auVar117,1);
    param_11[0x11] = uVar26;
    param_11[0x10] = uVar6;
    param_11[0x15] = uVar38;
    param_11[0x14] = uVar14;
    param_11[0x19] = auVar32._8_8_;
    param_11[0x18] = auVar8._8_8_;
    param_11[0x1d] = auVar44._8_8_;
    param_11[0x1c] = auVar20._8_8_;
    uVar3 = CONCAT13(bVar327 ^ param_13,
                     CONCAT12(bVar326 ^ param_13,CONCAT11(bVar325 ^ param_13,bVar324 ^ param_13)));
    uVar2 = CONCAT13(bVar311 ^ param_13,
                     CONCAT12(bVar310 ^ param_13,CONCAT11(bVar309 ^ param_13,bVar308 ^ param_13)));
    uVar139 = CONCAT13(bVar331 ^ param_13,
                       CONCAT12(bVar330 ^ param_13,CONCAT11(bVar329 ^ param_13,bVar328 ^ param_13)))
    ;
    uVar138 = CONCAT13(bVar315 ^ param_13,
                       CONCAT12(bVar314 ^ param_13,CONCAT11(bVar313 ^ param_13,bVar312 ^ param_13)))
    ;
    uVar5 = CONCAT13(bVar359 ^ param_13,
                     CONCAT12(bVar358 ^ param_13,CONCAT11(bVar357 ^ param_13,bVar356 ^ param_13)));
    uVar4 = CONCAT13(bVar343 ^ param_13,
                     CONCAT12(bVar342 ^ param_13,CONCAT11(bVar341 ^ param_13,bVar340 ^ param_13)));
    uVar141 = CONCAT13(bVar363 ^ param_13,
                       CONCAT12(bVar362 ^ param_13,CONCAT11(bVar361 ^ param_13,bVar360 ^ param_13)))
    ;
    uVar140 = CONCAT13(bVar347 ^ param_13,
                       CONCAT12(bVar346 ^ param_13,CONCAT11(bVar345 ^ param_13,bVar344 ^ param_13)))
    ;
    uVar26 = CONCAT44(uVar5,uVar4);
    uVar6 = CONCAT44(uVar3,uVar2);
    auVar33._4_4_ = uVar5;
    auVar33._0_4_ = uVar4;
    auVar33._8_4_ =
         (int)(CONCAT14(bVar351 ^ param_13,
                        CONCAT13(bVar350 ^ param_13,
                                 CONCAT12(bVar349 ^ param_13,
                                          CONCAT11(bVar348 ^ param_13,bVar347 ^ param_13)))) >> 8);
    auVar33._12_4_ =
         (int)(CONCAT14(bVar367 ^ param_13,
                        CONCAT13(bVar366 ^ param_13,
                                 CONCAT12(bVar365 ^ param_13,
                                          CONCAT11(bVar364 ^ param_13,bVar363 ^ param_13)))) >> 8);
    auVar9._4_4_ = uVar3;
    auVar9._0_4_ = uVar2;
    auVar9._8_4_ = (int)(CONCAT14(bVar319 ^ param_13,
                                  CONCAT13(bVar318 ^ param_13,
                                           CONCAT12(bVar317 ^ param_13,
                                                    CONCAT11(bVar316 ^ param_13,bVar315 ^ param_13))
                                          )) >> 8);
    auVar9._12_4_ =
         (int)(CONCAT14(bVar335 ^ param_13,
                        CONCAT13(bVar334 ^ param_13,
                                 CONCAT12(bVar333 ^ param_13,
                                          CONCAT11(bVar332 ^ param_13,bVar331 ^ param_13)))) >> 8);
    uVar38 = CONCAT44(uVar141,uVar140);
    uVar14 = CONCAT44(uVar139,uVar138);
    auVar45._4_4_ = uVar141;
    auVar45._0_4_ = uVar140;
    auVar45._8_4_ =
         (int)(CONCAT14(bVar355 ^ param_13,
                        CONCAT13(bVar354 ^ param_13,
                                 CONCAT12(bVar353 ^ param_13,
                                          CONCAT11(bVar352 ^ param_13,bVar351 ^ param_13)))) >> 8);
    auVar45._12_4_ =
         (int)(CONCAT14(bVar371 ^ param_13,
                        CONCAT13(bVar370 ^ param_13,
                                 CONCAT12(bVar369 ^ param_13,
                                          CONCAT11(bVar368 ^ param_13,bVar367 ^ param_13)))) >> 8);
    auVar21._4_4_ = uVar139;
    auVar21._0_4_ = uVar138;
    auVar21._8_4_ =
         (int)(CONCAT14(bVar323 ^ param_13,
                        CONCAT13(bVar322 ^ param_13,
                                 CONCAT12(bVar321 ^ param_13,
                                          CONCAT11(bVar320 ^ param_13,bVar319 ^ param_13)))) >> 8);
    auVar21._12_4_ =
         (int)(CONCAT14(bVar339 ^ param_13,
                        CONCAT13(bVar338 ^ param_13,
                                 CONCAT12(bVar337 ^ param_13,
                                          CONCAT11(bVar336 ^ param_13,bVar335 ^ param_13)))) >> 8);
    auVar56._8_8_ = uVar26;
    auVar56._0_8_ = uVar6;
    auVar118[8] = 1;
    auVar118._0_8_ = 0x101010101010101;
    auVar118[9] = 1;
    auVar118[10] = 1;
    auVar118[0xb] = 1;
    auVar118[0xc] = 1;
    auVar118[0xd] = 1;
    auVar118[0xe] = 1;
    auVar118[0xf] = 1;
    NEON_sdot(auVar56,auVar118,1);
    auVar78._8_8_ = auVar33._8_8_;
    auVar78._0_8_ = auVar9._8_8_;
    auVar119[8] = 1;
    auVar119._0_8_ = 0x101010101010101;
    auVar119[9] = 1;
    auVar119[10] = 1;
    auVar119[0xb] = 1;
    auVar119[0xc] = 1;
    auVar119[0xd] = 1;
    auVar119[0xe] = 1;
    auVar119[0xf] = 1;
    NEON_sdot(auVar78,auVar119,1);
    auVar67._8_8_ = uVar38;
    auVar67._0_8_ = uVar14;
    auVar120[8] = 1;
    auVar120._0_8_ = 0x101010101010101;
    auVar120[9] = 1;
    auVar120[10] = 1;
    auVar120[0xb] = 1;
    auVar120[0xc] = 1;
    auVar120[0xd] = 1;
    auVar120[0xe] = 1;
    auVar120[0xf] = 1;
    NEON_sdot(auVar67,auVar120,1);
    auVar89._8_8_ = auVar45._8_8_;
    auVar89._0_8_ = auVar21._8_8_;
    auVar121[8] = 1;
    auVar121._0_8_ = 0x101010101010101;
    auVar121[9] = 1;
    auVar121[10] = 1;
    auVar121[0xb] = 1;
    auVar121[0xc] = 1;
    auVar121[0xd] = 1;
    auVar121[0xe] = 1;
    auVar121[0xf] = 1;
    NEON_sdot(auVar89,auVar121,1);
    param_11[0x21] = uVar26;
    param_11[0x20] = uVar6;
    param_11[0x25] = uVar38;
    param_11[0x24] = uVar14;
    param_11[0x29] = auVar33._8_8_;
    param_11[0x28] = auVar9._8_8_;
    param_11[0x2d] = auVar45._8_8_;
    param_11[0x2c] = auVar21._8_8_;
    uVar3 = CONCAT13(bVar391 ^ param_13,
                     CONCAT12(bVar390 ^ param_13,CONCAT11(bVar389 ^ param_13,bVar388 ^ param_13)));
    uVar2 = CONCAT13(bVar375 ^ param_13,
                     CONCAT12(bVar374 ^ param_13,CONCAT11(bVar373 ^ param_13,bVar372 ^ param_13)));
    uVar139 = CONCAT13(bVar395 ^ param_13,
                       CONCAT12(bVar394 ^ param_13,CONCAT11(bVar393 ^ param_13,bVar392 ^ param_13)))
    ;
    uVar138 = CONCAT13(bVar379 ^ param_13,
                       CONCAT12(bVar378 ^ param_13,CONCAT11(bVar377 ^ param_13,bVar376 ^ param_13)))
    ;
    uVar5 = CONCAT13(bVar423 ^ param_13,
                     CONCAT12(bVar422 ^ param_13,CONCAT11(bVar421 ^ param_13,bVar420 ^ param_13)));
    uVar4 = CONCAT13(bVar407 ^ param_13,
                     CONCAT12(bVar406 ^ param_13,CONCAT11(bVar405 ^ param_13,bVar404 ^ param_13)));
    uVar141 = CONCAT13(bVar427 ^ param_13,
                       CONCAT12(bVar426 ^ param_13,CONCAT11(bVar425 ^ param_13,bVar424 ^ param_13)))
    ;
    uVar140 = CONCAT13(bVar411 ^ param_13,
                       CONCAT12(bVar410 ^ param_13,CONCAT11(bVar409 ^ param_13,bVar408 ^ param_13)))
    ;
    uVar26 = CONCAT44(uVar5,uVar4);
    uVar6 = CONCAT44(uVar3,uVar2);
    auVar34._4_4_ = uVar5;
    auVar34._0_4_ = uVar4;
    auVar34._8_4_ =
         (int)(CONCAT14(bVar415 ^ param_13,
                        CONCAT13(bVar414 ^ param_13,
                                 CONCAT12(bVar413 ^ param_13,
                                          CONCAT11(bVar412 ^ param_13,bVar411 ^ param_13)))) >> 8);
    auVar34._12_4_ =
         (int)(CONCAT14(bVar431 ^ param_13,
                        CONCAT13(bVar430 ^ param_13,
                                 CONCAT12(bVar429 ^ param_13,
                                          CONCAT11(bVar428 ^ param_13,bVar427 ^ param_13)))) >> 8);
    auVar10._4_4_ = uVar3;
    auVar10._0_4_ = uVar2;
    auVar10._8_4_ =
         (int)(CONCAT14(bVar383 ^ param_13,
                        CONCAT13(bVar382 ^ param_13,
                                 CONCAT12(bVar381 ^ param_13,
                                          CONCAT11(bVar380 ^ param_13,bVar379 ^ param_13)))) >> 8);
    auVar10._12_4_ =
         (int)(CONCAT14(bVar399 ^ param_13,
                        CONCAT13(bVar398 ^ param_13,
                                 CONCAT12(bVar397 ^ param_13,
                                          CONCAT11(bVar396 ^ param_13,bVar395 ^ param_13)))) >> 8);
    uVar38 = CONCAT44(uVar141,uVar140);
    uVar14 = CONCAT44(uVar139,uVar138);
    auVar46._4_4_ = uVar141;
    auVar46._0_4_ = uVar140;
    auVar46._8_4_ =
         (int)(CONCAT14(bVar419 ^ param_13,
                        CONCAT13(bVar418 ^ param_13,
                                 CONCAT12(bVar417 ^ param_13,
                                          CONCAT11(bVar416 ^ param_13,bVar415 ^ param_13)))) >> 8);
    auVar46._12_4_ =
         (int)(CONCAT14(bVar435 ^ param_13,
                        CONCAT13(bVar434 ^ param_13,
                                 CONCAT12(bVar433 ^ param_13,
                                          CONCAT11(bVar432 ^ param_13,bVar431 ^ param_13)))) >> 8);
    auVar22._4_4_ = uVar139;
    auVar22._0_4_ = uVar138;
    auVar22._8_4_ =
         (int)(CONCAT14(bVar387 ^ param_13,
                        CONCAT13(bVar386 ^ param_13,
                                 CONCAT12(bVar385 ^ param_13,
                                          CONCAT11(bVar384 ^ param_13,bVar383 ^ param_13)))) >> 8);
    auVar22._12_4_ =
         (int)(CONCAT14(bVar403 ^ param_13,
                        CONCAT13(bVar402 ^ param_13,
                                 CONCAT12(bVar401 ^ param_13,
                                          CONCAT11(bVar400 ^ param_13,bVar399 ^ param_13)))) >> 8);
    auVar57._8_8_ = uVar26;
    auVar57._0_8_ = uVar6;
    auVar122[8] = 1;
    auVar122._0_8_ = 0x101010101010101;
    auVar122[9] = 1;
    auVar122[10] = 1;
    auVar122[0xb] = 1;
    auVar122[0xc] = 1;
    auVar122[0xd] = 1;
    auVar122[0xe] = 1;
    auVar122[0xf] = 1;
    auVar436 = NEON_sdot(auVar57,auVar122,1);
    auVar79._8_8_ = auVar34._8_8_;
    auVar79._0_8_ = auVar10._8_8_;
    auVar123[8] = 1;
    auVar123._0_8_ = 0x101010101010101;
    auVar123[9] = 1;
    auVar123[10] = 1;
    auVar123[0xb] = 1;
    auVar123[0xc] = 1;
    auVar123[0xd] = 1;
    auVar123[0xe] = 1;
    auVar123[0xf] = 1;
    auVar437 = NEON_sdot(auVar79,auVar123,1);
    auVar68._8_8_ = uVar38;
    auVar68._0_8_ = uVar14;
    auVar124[8] = 1;
    auVar124._0_8_ = 0x101010101010101;
    auVar124[9] = 1;
    auVar124[10] = 1;
    auVar124[0xb] = 1;
    auVar124[0xc] = 1;
    auVar124[0xd] = 1;
    auVar124[0xe] = 1;
    auVar124[0xf] = 1;
    auVar438 = NEON_sdot(auVar68,auVar124,1);
    auVar90._8_8_ = auVar46._8_8_;
    auVar90._0_8_ = auVar22._8_8_;
    auVar125[8] = 1;
    auVar125._0_8_ = 0x101010101010101;
    auVar125[9] = 1;
    auVar125[10] = 1;
    auVar125[0xb] = 1;
    auVar125[0xc] = 1;
    auVar125[0xd] = 1;
    auVar125[0xe] = 1;
    auVar125[0xf] = 1;
    auVar439 = NEON_sdot(auVar90,auVar125,1);
    param_11[0x31] = uVar26;
    param_11[0x30] = uVar6;
    param_11[0x35] = uVar38;
    param_11[0x34] = uVar14;
    param_11[0x39] = auVar34._8_8_;
    param_11[0x38] = auVar10._8_8_;
    param_11[0x3d] = auVar46._8_8_;
    param_11[0x3c] = auVar22._8_8_;
    param_11 = param_11 + 0x40;
  }
  if (uVar143 != (param_9 & 0xfffffff0)) {
    bVar144 = *param_1;
    bVar145 = param_1[1];
    bVar146 = param_1[2];
    bVar147 = param_1[3];
    bVar148 = param_1[4];
    bVar149 = param_1[5];
    bVar150 = param_1[6];
    bVar151 = param_1[7];
    bVar153 = param_1[8];
    bVar155 = param_1[9];
    bVar157 = param_1[10];
    bVar159 = param_1[0xb];
    bVar161 = param_1[0xc];
    bVar163 = param_1[0xd];
    bVar165 = param_1[0xe];
    bVar167 = param_1[0xf];
    bVar169 = *param_2;
    bVar170 = param_2[1];
    bVar171 = param_2[2];
    bVar172 = param_2[3];
    bVar173 = param_2[4];
    bVar174 = param_2[5];
    bVar175 = param_2[6];
    bVar176 = param_2[7];
    bVar178 = param_2[8];
    bVar180 = param_2[9];
    bVar182 = param_2[10];
    bVar184 = param_2[0xb];
    bVar186 = param_2[0xc];
    bVar188 = param_2[0xd];
    bVar190 = param_2[0xe];
    bVar192 = param_2[0xf];
    bVar194 = *param_3;
    bVar195 = param_3[1];
    bVar196 = param_3[2];
    bVar197 = param_3[3];
    bVar198 = param_3[4];
    bVar199 = param_3[5];
    bVar200 = param_3[6];
    bVar201 = param_3[7];
    bVar203 = param_3[8];
    bVar205 = param_3[9];
    bVar207 = param_3[10];
    bVar209 = param_3[0xb];
    bVar211 = param_3[0xc];
    bVar213 = param_3[0xd];
    bVar215 = param_3[0xe];
    bVar217 = param_3[0xf];
    bVar219 = *param_4;
    bVar220 = param_4[1];
    bVar221 = param_4[2];
    bVar222 = param_4[3];
    bVar223 = param_4[4];
    bVar224 = param_4[5];
    bVar225 = param_4[6];
    bVar226 = param_4[7];
    bVar228 = param_4[8];
    bVar230 = param_4[9];
    bVar232 = param_4[10];
    bVar234 = param_4[0xb];
    bVar236 = param_4[0xc];
    bVar238 = param_4[0xd];
    bVar240 = param_4[0xe];
    bVar242 = param_4[0xf];
    while( true ) {
      uVar143 = uVar143 + 0x10;
      param_4 = param_4 + param_8;
      param_3 = param_3 + param_7;
      param_2 = param_2 + param_6;
      param_1 = param_1 + param_5;
      if (uVar143 == (param_9 & 0xfffffff0)) break;
      bVar244 = bVar151 ^ param_13;
      bVar245 = bVar153 ^ param_13;
      bVar246 = bVar155 ^ param_13;
      bVar247 = bVar157 ^ param_13;
      bVar248 = bVar159 ^ param_13;
      bVar249 = bVar161 ^ param_13;
      bVar250 = bVar163 ^ param_13;
      bVar251 = bVar165 ^ param_13;
      bVar252 = bVar167 ^ param_13;
      bVar253 = bVar176 ^ param_13;
      bVar254 = bVar178 ^ param_13;
      bVar255 = bVar180 ^ param_13;
      bVar256 = bVar182 ^ param_13;
      bVar257 = bVar184 ^ param_13;
      bVar258 = bVar186 ^ param_13;
      bVar259 = bVar188 ^ param_13;
      bVar260 = bVar190 ^ param_13;
      bVar261 = bVar192 ^ param_13;
      bVar262 = bVar201 ^ param_13;
      bVar263 = bVar203 ^ param_13;
      bVar264 = bVar205 ^ param_13;
      bVar265 = bVar207 ^ param_13;
      bVar266 = bVar209 ^ param_13;
      bVar267 = bVar211 ^ param_13;
      bVar268 = bVar213 ^ param_13;
      bVar269 = bVar215 ^ param_13;
      bVar270 = bVar217 ^ param_13;
      bVar271 = bVar226 ^ param_13;
      bVar272 = bVar228 ^ param_13;
      bVar273 = bVar230 ^ param_13;
      bVar274 = bVar232 ^ param_13;
      bVar275 = bVar234 ^ param_13;
      bVar276 = bVar236 ^ param_13;
      bVar277 = bVar238 ^ param_13;
      bVar278 = bVar240 ^ param_13;
      bVar279 = bVar242 ^ param_13;
      uVar3 = CONCAT13(bVar172 ^ param_13,
                       CONCAT12(bVar171 ^ param_13,CONCAT11(bVar170 ^ param_13,bVar169 ^ param_13)))
      ;
      uVar2 = CONCAT13(bVar147 ^ param_13,
                       CONCAT12(bVar146 ^ param_13,CONCAT11(bVar145 ^ param_13,bVar144 ^ param_13)))
      ;
      uVar139 = CONCAT13(bVar253,CONCAT12(bVar175 ^ param_13,
                                          CONCAT11(bVar174 ^ param_13,bVar173 ^ param_13)));
      uVar138 = CONCAT13(bVar244,CONCAT12(bVar150 ^ param_13,
                                          CONCAT11(bVar149 ^ param_13,bVar148 ^ param_13)));
      uVar5 = CONCAT13(bVar222 ^ param_13,
                       CONCAT12(bVar221 ^ param_13,CONCAT11(bVar220 ^ param_13,bVar219 ^ param_13)))
      ;
      uVar4 = CONCAT13(bVar197 ^ param_13,
                       CONCAT12(bVar196 ^ param_13,CONCAT11(bVar195 ^ param_13,bVar194 ^ param_13)))
      ;
      uVar141 = CONCAT13(bVar271,CONCAT12(bVar225 ^ param_13,
                                          CONCAT11(bVar224 ^ param_13,bVar223 ^ param_13)));
      uVar140 = CONCAT13(bVar262,CONCAT12(bVar200 ^ param_13,
                                          CONCAT11(bVar199 ^ param_13,bVar198 ^ param_13)));
      bVar144 = *param_1;
      bVar145 = param_1[1];
      bVar146 = param_1[2];
      bVar147 = param_1[3];
      bVar148 = param_1[4];
      bVar149 = param_1[5];
      bVar150 = param_1[6];
      bVar151 = param_1[7];
      bVar153 = param_1[8];
      bVar155 = param_1[9];
      bVar157 = param_1[10];
      bVar159 = param_1[0xb];
      bVar161 = param_1[0xc];
      bVar163 = param_1[0xd];
      bVar165 = param_1[0xe];
      bVar167 = param_1[0xf];
      bVar169 = *param_2;
      bVar170 = param_2[1];
      bVar171 = param_2[2];
      bVar172 = param_2[3];
      bVar173 = param_2[4];
      bVar174 = param_2[5];
      bVar175 = param_2[6];
      bVar176 = param_2[7];
      bVar178 = param_2[8];
      bVar180 = param_2[9];
      bVar182 = param_2[10];
      bVar184 = param_2[0xb];
      bVar186 = param_2[0xc];
      bVar188 = param_2[0xd];
      bVar190 = param_2[0xe];
      bVar192 = param_2[0xf];
      bVar194 = *param_3;
      bVar195 = param_3[1];
      bVar196 = param_3[2];
      bVar197 = param_3[3];
      bVar198 = param_3[4];
      bVar199 = param_3[5];
      bVar200 = param_3[6];
      bVar201 = param_3[7];
      bVar203 = param_3[8];
      bVar205 = param_3[9];
      bVar207 = param_3[10];
      bVar209 = param_3[0xb];
      bVar211 = param_3[0xc];
      bVar213 = param_3[0xd];
      bVar215 = param_3[0xe];
      bVar217 = param_3[0xf];
      bVar219 = *param_4;
      bVar220 = param_4[1];
      bVar221 = param_4[2];
      bVar222 = param_4[3];
      bVar223 = param_4[4];
      bVar224 = param_4[5];
      bVar225 = param_4[6];
      bVar226 = param_4[7];
      bVar228 = param_4[8];
      bVar230 = param_4[9];
      bVar232 = param_4[10];
      bVar234 = param_4[0xb];
      bVar236 = param_4[0xc];
      bVar238 = param_4[0xd];
      bVar240 = param_4[0xe];
      bVar242 = param_4[0xf];
      uVar26 = CONCAT44(uVar5,uVar4);
      uVar6 = CONCAT44(uVar3,uVar2);
      auVar35._4_4_ = uVar5;
      auVar35._0_4_ = uVar4;
      auVar35._8_4_ =
           (int)(CONCAT14(bVar266,CONCAT13(bVar265,CONCAT12(bVar264,CONCAT11(bVar263,bVar262)))) >>
                8);
      auVar35._12_4_ =
           (int)(CONCAT14(bVar275,CONCAT13(bVar274,CONCAT12(bVar273,CONCAT11(bVar272,bVar271)))) >>
                8);
      auVar11._4_4_ = uVar3;
      auVar11._0_4_ = uVar2;
      auVar11._8_4_ =
           (int)(CONCAT14(bVar248,CONCAT13(bVar247,CONCAT12(bVar246,CONCAT11(bVar245,bVar244)))) >>
                8);
      auVar11._12_4_ =
           (int)(CONCAT14(bVar257,CONCAT13(bVar256,CONCAT12(bVar255,CONCAT11(bVar254,bVar253)))) >>
                8);
      uVar38 = CONCAT44(uVar141,uVar140);
      uVar14 = CONCAT44(uVar139,uVar138);
      auVar47._4_4_ = uVar141;
      auVar47._0_4_ = uVar140;
      auVar47._8_4_ =
           (int)(CONCAT14(bVar270,CONCAT13(bVar269,CONCAT12(bVar268,CONCAT11(bVar267,bVar266)))) >>
                8);
      auVar47._12_4_ =
           (int)(CONCAT14(bVar279,CONCAT13(bVar278,CONCAT12(bVar277,CONCAT11(bVar276,bVar275)))) >>
                8);
      auVar23._4_4_ = uVar139;
      auVar23._0_4_ = uVar138;
      auVar23._8_4_ =
           (int)(CONCAT14(bVar252,CONCAT13(bVar251,CONCAT12(bVar250,CONCAT11(bVar249,bVar248)))) >>
                8);
      auVar23._12_4_ =
           (int)(CONCAT14(bVar261,CONCAT13(bVar260,CONCAT12(bVar259,CONCAT11(bVar258,bVar257)))) >>
                8);
      auVar58._8_8_ = uVar26;
      auVar58._0_8_ = uVar6;
      auVar126[8] = 1;
      auVar126._0_8_ = 0x101010101010101;
      auVar126[9] = 1;
      auVar126[10] = 1;
      auVar126[0xb] = 1;
      auVar126[0xc] = 1;
      auVar126[0xd] = 1;
      auVar126[0xe] = 1;
      auVar126[0xf] = 1;
      NEON_sdot(auVar58,auVar126,1);
      auVar80._8_8_ = auVar35._8_8_;
      auVar80._0_8_ = auVar11._8_8_;
      auVar127[8] = 1;
      auVar127._0_8_ = 0x101010101010101;
      auVar127[9] = 1;
      auVar127[10] = 1;
      auVar127[0xb] = 1;
      auVar127[0xc] = 1;
      auVar127[0xd] = 1;
      auVar127[0xe] = 1;
      auVar127[0xf] = 1;
      NEON_sdot(auVar80,auVar127,1);
      auVar69._8_8_ = uVar38;
      auVar69._0_8_ = uVar14;
      auVar128[8] = 1;
      auVar128._0_8_ = 0x101010101010101;
      auVar128[9] = 1;
      auVar128[10] = 1;
      auVar128[0xb] = 1;
      auVar128[0xc] = 1;
      auVar128[0xd] = 1;
      auVar128[0xe] = 1;
      auVar128[0xf] = 1;
      NEON_sdot(auVar69,auVar128,1);
      auVar91._8_8_ = auVar47._8_8_;
      auVar91._0_8_ = auVar23._8_8_;
      auVar129[8] = 1;
      auVar129._0_8_ = 0x101010101010101;
      auVar129[9] = 1;
      auVar129[10] = 1;
      auVar129[0xb] = 1;
      auVar129[0xc] = 1;
      auVar129[0xd] = 1;
      auVar129[0xe] = 1;
      auVar129[0xf] = 1;
      NEON_sdot(auVar91,auVar129,1);
      param_11[1] = uVar26;
      *param_11 = uVar6;
      param_11[5] = uVar38;
      param_11[4] = uVar14;
      param_11[9] = auVar35._8_8_;
      param_11[8] = auVar11._8_8_;
      param_11[0xd] = auVar47._8_8_;
      param_11[0xc] = auVar23._8_8_;
      param_11 = param_11 + 0x10;
    }
    uVar3 = CONCAT13(bVar172 ^ param_13,
                     CONCAT12(bVar171 ^ param_13,CONCAT11(bVar170 ^ param_13,bVar169 ^ param_13)));
    uVar2 = CONCAT13(bVar147 ^ param_13,
                     CONCAT12(bVar146 ^ param_13,CONCAT11(bVar145 ^ param_13,bVar144 ^ param_13)));
    uVar139 = CONCAT13(bVar176 ^ param_13,
                       CONCAT12(bVar175 ^ param_13,CONCAT11(bVar174 ^ param_13,bVar173 ^ param_13)))
    ;
    uVar138 = CONCAT13(bVar151 ^ param_13,
                       CONCAT12(bVar150 ^ param_13,CONCAT11(bVar149 ^ param_13,bVar148 ^ param_13)))
    ;
    uVar5 = CONCAT13(bVar222 ^ param_13,
                     CONCAT12(bVar221 ^ param_13,CONCAT11(bVar220 ^ param_13,bVar219 ^ param_13)));
    uVar4 = CONCAT13(bVar197 ^ param_13,
                     CONCAT12(bVar196 ^ param_13,CONCAT11(bVar195 ^ param_13,bVar194 ^ param_13)));
    uVar141 = CONCAT13(bVar226 ^ param_13,
                       CONCAT12(bVar225 ^ param_13,CONCAT11(bVar224 ^ param_13,bVar223 ^ param_13)))
    ;
    uVar140 = CONCAT13(bVar201 ^ param_13,
                       CONCAT12(bVar200 ^ param_13,CONCAT11(bVar199 ^ param_13,bVar198 ^ param_13)))
    ;
    uVar26 = CONCAT44(uVar5,uVar4);
    uVar6 = CONCAT44(uVar3,uVar2);
    auVar36._4_4_ = uVar5;
    auVar36._0_4_ = uVar4;
    auVar36._8_4_ =
         (int)(CONCAT14(bVar209 ^ param_13,
                        CONCAT13(bVar207 ^ param_13,
                                 CONCAT12(bVar205 ^ param_13,
                                          CONCAT11(bVar203 ^ param_13,bVar201 ^ param_13)))) >> 8);
    auVar36._12_4_ =
         (int)(CONCAT14(bVar234 ^ param_13,
                        CONCAT13(bVar232 ^ param_13,
                                 CONCAT12(bVar230 ^ param_13,
                                          CONCAT11(bVar228 ^ param_13,bVar226 ^ param_13)))) >> 8);
    auVar12._4_4_ = uVar3;
    auVar12._0_4_ = uVar2;
    auVar12._8_4_ =
         (int)(CONCAT14(bVar159 ^ param_13,
                        CONCAT13(bVar157 ^ param_13,
                                 CONCAT12(bVar155 ^ param_13,
                                          CONCAT11(bVar153 ^ param_13,bVar151 ^ param_13)))) >> 8);
    auVar12._12_4_ =
         (int)(CONCAT14(bVar184 ^ param_13,
                        CONCAT13(bVar182 ^ param_13,
                                 CONCAT12(bVar180 ^ param_13,
                                          CONCAT11(bVar178 ^ param_13,bVar176 ^ param_13)))) >> 8);
    uVar38 = CONCAT44(uVar141,uVar140);
    uVar14 = CONCAT44(uVar139,uVar138);
    auVar48._4_4_ = uVar141;
    auVar48._0_4_ = uVar140;
    auVar48._8_4_ =
         (int)(CONCAT14(bVar217 ^ param_13,
                        CONCAT13(bVar215 ^ param_13,
                                 CONCAT12(bVar213 ^ param_13,
                                          CONCAT11(bVar211 ^ param_13,bVar209 ^ param_13)))) >> 8);
    auVar48._12_4_ =
         (int)(CONCAT14(bVar242 ^ param_13,
                        CONCAT13(bVar240 ^ param_13,
                                 CONCAT12(bVar238 ^ param_13,
                                          CONCAT11(bVar236 ^ param_13,bVar234 ^ param_13)))) >> 8);
    auVar24._4_4_ = uVar139;
    auVar24._0_4_ = uVar138;
    auVar24._8_4_ =
         (int)(CONCAT14(bVar167 ^ param_13,
                        CONCAT13(bVar165 ^ param_13,
                                 CONCAT12(bVar163 ^ param_13,
                                          CONCAT11(bVar161 ^ param_13,bVar159 ^ param_13)))) >> 8);
    auVar24._12_4_ =
         (int)(CONCAT14(bVar192 ^ param_13,
                        CONCAT13(bVar190 ^ param_13,
                                 CONCAT12(bVar188 ^ param_13,
                                          CONCAT11(bVar186 ^ param_13,bVar184 ^ param_13)))) >> 8);
    auVar59._8_8_ = uVar26;
    auVar59._0_8_ = uVar6;
    auVar130[8] = 1;
    auVar130._0_8_ = 0x101010101010101;
    auVar130[9] = 1;
    auVar130[10] = 1;
    auVar130[0xb] = 1;
    auVar130[0xc] = 1;
    auVar130[0xd] = 1;
    auVar130[0xe] = 1;
    auVar130[0xf] = 1;
    auVar436 = NEON_sdot(auVar59,auVar130,1);
    auVar81._8_8_ = auVar36._8_8_;
    auVar81._0_8_ = auVar12._8_8_;
    auVar131[8] = 1;
    auVar131._0_8_ = 0x101010101010101;
    auVar131[9] = 1;
    auVar131[10] = 1;
    auVar131[0xb] = 1;
    auVar131[0xc] = 1;
    auVar131[0xd] = 1;
    auVar131[0xe] = 1;
    auVar131[0xf] = 1;
    auVar437 = NEON_sdot(auVar81,auVar131,1);
    auVar70._8_8_ = uVar38;
    auVar70._0_8_ = uVar14;
    auVar132[8] = 1;
    auVar132._0_8_ = 0x101010101010101;
    auVar132[9] = 1;
    auVar132[10] = 1;
    auVar132[0xb] = 1;
    auVar132[0xc] = 1;
    auVar132[0xd] = 1;
    auVar132[0xe] = 1;
    auVar132[0xf] = 1;
    auVar438 = NEON_sdot(auVar70,auVar132,1);
    auVar92._8_8_ = auVar48._8_8_;
    auVar92._0_8_ = auVar24._8_8_;
    auVar133[8] = 1;
    auVar133._0_8_ = 0x101010101010101;
    auVar133[9] = 1;
    auVar133[10] = 1;
    auVar133[0xb] = 1;
    auVar133[0xc] = 1;
    auVar133[0xd] = 1;
    auVar133[0xe] = 1;
    auVar133[0xf] = 1;
    auVar439 = NEON_sdot(auVar92,auVar133,1);
    param_11[1] = uVar26;
    *param_11 = uVar6;
    param_11[5] = uVar38;
    param_11[4] = uVar14;
    param_11[9] = auVar36._8_8_;
    param_11[8] = auVar12._8_8_;
    param_11[0xd] = auVar48._8_8_;
    param_11[0xc] = auVar24._8_8_;
    param_11 = param_11 + 0x10;
  }
  param_9 = param_9 & 0xf;
  pbVar142 = param_1;
  if (param_9 != 0) {
    bVar144 = param_10;
    bVar145 = param_10;
    bVar146 = param_10;
    bVar147 = param_10;
    bVar148 = param_10;
    bVar149 = param_10;
    bVar150 = param_10;
    bVar151 = param_10;
    bVar153 = param_10;
    bVar155 = param_10;
    bVar157 = param_10;
    bVar159 = param_10;
    bVar161 = param_10;
    bVar163 = param_10;
    bVar165 = param_10;
    bVar167 = param_10;
    bVar169 = param_10;
    bVar170 = param_10;
    bVar171 = param_10;
    bVar172 = param_10;
    bVar173 = param_10;
    bVar174 = param_10;
    bVar175 = param_10;
    bVar176 = param_10;
    bVar178 = param_10;
    bVar180 = param_10;
    bVar182 = param_10;
    bVar184 = param_10;
    bVar186 = param_10;
    bVar188 = param_10;
    bVar190 = param_10;
    bVar192 = param_10;
    bVar194 = param_10;
    bVar195 = param_10;
    bVar196 = param_10;
    bVar197 = param_10;
    bVar198 = param_10;
    bVar199 = param_10;
    bVar200 = param_10;
    bVar201 = param_10;
    bVar203 = param_10;
    bVar205 = param_10;
    bVar207 = param_10;
    bVar209 = param_10;
    bVar211 = param_10;
    bVar213 = param_10;
    bVar215 = param_10;
    bVar217 = param_10;
    bVar219 = param_10;
    bVar220 = param_10;
    bVar221 = param_10;
    bVar222 = param_10;
    bVar223 = param_10;
    bVar224 = param_10;
    bVar225 = param_10;
    bVar226 = param_10;
    bVar228 = param_10;
    bVar230 = param_10;
    bVar232 = param_10;
    bVar234 = param_10;
    if (param_9 != 0) {
      bVar144 = *param_1;
      pbVar142 = param_1 + 1;
      bVar167 = *param_2;
      bVar190 = *param_3;
      bVar213 = *param_4;
      if (param_9 != 1) {
        bVar145 = *pbVar142;
        pbVar142 = param_1 + 2;
        bVar169 = param_2[1];
        bVar192 = param_3[1];
        bVar215 = param_4[1];
        if (param_9 != 2) {
          bVar146 = *pbVar142;
          pbVar142 = param_1 + 3;
          bVar170 = param_2[2];
          bVar194 = param_3[2];
          bVar217 = param_4[2];
          if (param_9 != 3) {
            bVar147 = *pbVar142;
            pbVar142 = param_1 + 4;
            bVar171 = param_2[3];
            bVar195 = param_3[3];
            bVar219 = param_4[3];
            if (param_9 != 4) {
              bVar148 = *pbVar142;
              pbVar142 = param_1 + 5;
              bVar172 = param_2[4];
              bVar196 = param_3[4];
              bVar220 = param_4[4];
              if (param_9 != 5) {
                bVar149 = *pbVar142;
                pbVar142 = param_1 + 6;
                bVar173 = param_2[5];
                bVar197 = param_3[5];
                bVar221 = param_4[5];
                if (param_9 != 6) {
                  bVar150 = *pbVar142;
                  pbVar142 = param_1 + 7;
                  bVar174 = param_2[6];
                  bVar198 = param_3[6];
                  bVar222 = param_4[6];
                  if (param_9 != 7) {
                    bVar151 = *pbVar142;
                    pbVar142 = param_1 + 8;
                    bVar175 = param_2[7];
                    bVar199 = param_3[7];
                    bVar223 = param_4[7];
                    if (param_9 != 8) {
                      bVar153 = *pbVar142;
                      pbVar142 = param_1 + 9;
                      bVar176 = param_2[8];
                      bVar200 = param_3[8];
                      bVar224 = param_4[8];
                      if (param_9 != 9) {
                        bVar155 = *pbVar142;
                        pbVar142 = param_1 + 10;
                        bVar178 = param_2[9];
                        bVar201 = param_3[9];
                        bVar225 = param_4[9];
                        if (param_9 != 10) {
                          bVar157 = *pbVar142;
                          pbVar142 = param_1 + 0xb;
                          bVar180 = param_2[10];
                          bVar203 = param_3[10];
                          bVar226 = param_4[10];
                          if (param_9 != 0xb) {
                            bVar159 = *pbVar142;
                            pbVar142 = param_1 + 0xc;
                            bVar182 = param_2[0xb];
                            bVar205 = param_3[0xb];
                            bVar228 = param_4[0xb];
                            if (param_9 != 0xc) {
                              bVar161 = *pbVar142;
                              pbVar142 = param_1 + 0xd;
                              bVar184 = param_2[0xc];
                              bVar207 = param_3[0xc];
                              bVar230 = param_4[0xc];
                              if (param_9 != 0xd) {
                                bVar163 = *pbVar142;
                                pbVar142 = param_1 + 0xe;
                                bVar186 = param_2[0xd];
                                bVar209 = param_3[0xd];
                                bVar232 = param_4[0xd];
                                if (param_9 != 0xe) {
                                  bVar165 = *pbVar142;
                                  pbVar142 = param_1 + 0xf;
                                  bVar188 = param_2[0xe];
                                  bVar211 = param_3[0xe];
                                  bVar234 = param_4[0xe];
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar3 = CONCAT13(bVar171 ^ param_13,
                     CONCAT12(bVar170 ^ param_13,CONCAT11(bVar169 ^ param_13,bVar167 ^ param_13)));
    uVar2 = CONCAT13(bVar147 ^ param_13,
                     CONCAT12(bVar146 ^ param_13,CONCAT11(bVar145 ^ param_13,bVar144 ^ param_13)));
    uVar139 = CONCAT13(bVar175 ^ param_13,
                       CONCAT12(bVar174 ^ param_13,CONCAT11(bVar173 ^ param_13,bVar172 ^ param_13)))
    ;
    uVar138 = CONCAT13(bVar151 ^ param_13,
                       CONCAT12(bVar150 ^ param_13,CONCAT11(bVar149 ^ param_13,bVar148 ^ param_13)))
    ;
    uVar5 = CONCAT13(bVar219 ^ param_13,
                     CONCAT12(bVar217 ^ param_13,CONCAT11(bVar215 ^ param_13,bVar213 ^ param_13)));
    uVar4 = CONCAT13(bVar195 ^ param_13,
                     CONCAT12(bVar194 ^ param_13,CONCAT11(bVar192 ^ param_13,bVar190 ^ param_13)));
    uVar141 = CONCAT13(bVar223 ^ param_13,
                       CONCAT12(bVar222 ^ param_13,CONCAT11(bVar221 ^ param_13,bVar220 ^ param_13)))
    ;
    uVar140 = CONCAT13(bVar199 ^ param_13,
                       CONCAT12(bVar198 ^ param_13,CONCAT11(bVar197 ^ param_13,bVar196 ^ param_13)))
    ;
    uVar26 = CONCAT44(uVar5,uVar4);
    uVar6 = CONCAT44(uVar3,uVar2);
    auVar37._4_4_ = uVar5;
    auVar37._0_4_ = uVar4;
    auVar37._8_4_ =
         (int)(CONCAT14(bVar205 ^ param_13,
                        CONCAT13(bVar203 ^ param_13,
                                 CONCAT12(bVar201 ^ param_13,
                                          CONCAT11(bVar200 ^ param_13,bVar199 ^ param_13)))) >> 8);
    auVar37._12_4_ =
         (int)(CONCAT14(bVar228 ^ param_13,
                        CONCAT13(bVar226 ^ param_13,
                                 CONCAT12(bVar225 ^ param_13,
                                          CONCAT11(bVar224 ^ param_13,bVar223 ^ param_13)))) >> 8);
    auVar13._4_4_ = uVar3;
    auVar13._0_4_ = uVar2;
    auVar13._8_4_ =
         (int)(CONCAT14(bVar159 ^ param_13,
                        CONCAT13(bVar157 ^ param_13,
                                 CONCAT12(bVar155 ^ param_13,
                                          CONCAT11(bVar153 ^ param_13,bVar151 ^ param_13)))) >> 8);
    auVar13._12_4_ =
         (int)(CONCAT14(bVar182 ^ param_13,
                        CONCAT13(bVar180 ^ param_13,
                                 CONCAT12(bVar178 ^ param_13,
                                          CONCAT11(bVar176 ^ param_13,bVar175 ^ param_13)))) >> 8);
    uVar38 = CONCAT44(uVar141,uVar140);
    uVar14 = CONCAT44(uVar139,uVar138);
    auVar49._4_4_ = uVar141;
    auVar49._0_4_ = uVar140;
    auVar49._8_4_ =
         (int)(CONCAT14(param_10 ^ param_13,
                        CONCAT13(bVar211 ^ param_13,
                                 CONCAT12(bVar209 ^ param_13,
                                          CONCAT11(bVar207 ^ param_13,bVar205 ^ param_13)))) >> 8);
    auVar49._12_4_ =
         (int)(CONCAT14(param_10 ^ param_13,
                        CONCAT13(bVar234 ^ param_13,
                                 CONCAT12(bVar232 ^ param_13,
                                          CONCAT11(bVar230 ^ param_13,bVar228 ^ param_13)))) >> 8);
    auVar25._4_4_ = uVar139;
    auVar25._0_4_ = uVar138;
    auVar25._8_4_ =
         (int)(CONCAT14(param_10 ^ param_13,
                        CONCAT13(bVar165 ^ param_13,
                                 CONCAT12(bVar163 ^ param_13,
                                          CONCAT11(bVar161 ^ param_13,bVar159 ^ param_13)))) >> 8);
    auVar25._12_4_ =
         (int)(CONCAT14(param_10 ^ param_13,
                        CONCAT13(bVar188 ^ param_13,
                                 CONCAT12(bVar186 ^ param_13,
                                          CONCAT11(bVar184 ^ param_13,bVar182 ^ param_13)))) >> 8);
    auVar60._8_8_ = uVar26;
    auVar60._0_8_ = uVar6;
    auVar134[8] = 1;
    auVar134._0_8_ = 0x101010101010101;
    auVar134[9] = 1;
    auVar134[10] = 1;
    auVar134[0xb] = 1;
    auVar134[0xc] = 1;
    auVar134[0xd] = 1;
    auVar134[0xe] = 1;
    auVar134[0xf] = 1;
    auVar436 = NEON_sdot(auVar60,auVar134,1);
    param_11[1] = uVar26;
    *param_11 = uVar6;
    if (4 < param_9) {
      auVar71._8_8_ = uVar38;
      auVar71._0_8_ = uVar14;
      auVar135[8] = 1;
      auVar135._0_8_ = 0x101010101010101;
      auVar135[9] = 1;
      auVar135[10] = 1;
      auVar135[0xb] = 1;
      auVar135[0xc] = 1;
      auVar135[0xd] = 1;
      auVar135[0xe] = 1;
      auVar135[0xf] = 1;
      auVar438 = NEON_sdot(auVar71,auVar135,1);
      param_11[5] = uVar38;
      param_11[4] = uVar14;
      if (8 < param_9) {
        auVar82._8_8_ = auVar37._8_8_;
        auVar82._0_8_ = auVar13._8_8_;
        auVar136[8] = 1;
        auVar136._0_8_ = 0x101010101010101;
        auVar136[9] = 1;
        auVar136[10] = 1;
        auVar136[0xb] = 1;
        auVar136[0xc] = 1;
        auVar136[0xd] = 1;
        auVar136[0xe] = 1;
        auVar136[0xf] = 1;
        auVar437 = NEON_sdot(auVar82,auVar136,1);
        param_11[9] = auVar37._8_8_;
        param_11[8] = auVar13._8_8_;
        if (0xc < param_9) {
          auVar93._8_8_ = auVar49._8_8_;
          auVar93._0_8_ = auVar25._8_8_;
          auVar137[8] = 1;
          auVar137._0_8_ = 0x101010101010101;
          auVar137[9] = 1;
          auVar137[10] = 1;
          auVar137[0xb] = 1;
          auVar137[0xc] = 1;
          auVar137[0xd] = 1;
          auVar137[0xe] = 1;
          auVar137[0xf] = 1;
          auVar439 = NEON_sdot(auVar93,auVar137,1);
          param_11[0xd] = auVar49._8_8_;
          param_11[0xc] = auVar25._8_8_;
        }
      }
    }
  }
  if (param_12 != (int *)0x0) {
    *param_12 = auVar436._0_4_ + auVar437._0_4_ + auVar438._0_4_ + auVar439._0_4_;
    param_12[1] = auVar436._4_4_ + auVar437._4_4_ + auVar438._4_4_ + auVar439._4_4_;
    param_12[2] = auVar436._8_4_ + auVar437._8_4_ + auVar438._8_4_ + auVar439._8_4_;
    param_12[3] = auVar436._12_4_ + auVar437._12_4_ + auVar438._12_4_ + auVar439._12_4_;
  }
  return pbVar142;
}

