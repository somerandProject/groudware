// rea decompile_all
// name: FUN_003cd724
// address: 0x3cd724
// body: available
// range: 0x3cd724-0x3ce1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003cd724(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  char cVar15;
  byte bVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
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
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined7 uVar44;
  undefined7 uVar45;
  undefined7 uVar46;
  undefined7 uVar47;
  undefined7 uVar48;
  undefined8 uVar49;
  undefined7 uVar50;
  undefined8 uVar51;
  undefined7 uVar52;
  undefined8 uVar53;
  undefined7 uVar54;
  uint uVar55;
  char *pcVar56;
  char *pcVar57;
  char *pcVar58;
  undefined8 *puVar59;
  int *piVar60;
  char *pcVar61;
  ulong uVar62;
  uint uVar63;
  ulong uVar64;
  char *pcVar65;
  char *pcVar66;
  int *piVar67;
  uint uVar68;
  ulong uVar69;
  int *piVar70;
  short sVar71;
  short sVar72;
  short sVar74;
  short sVar75;
  short sVar76;
  int iVar73;
  short sVar77;
  short sVar78;
  short sVar79;
  short sVar80;
  short sVar81;
  short sVar82;
  short sVar83;
  short sVar84;
  short sVar85;
  short sVar86;
  short sVar87;
  short sVar88;
  short sVar89;
  short sVar90;
  short sVar91;
  short sVar92;
  short sVar93;
  short sVar94;
  short sVar95;
  short sVar96;
  short sVar97;
  short sVar98;
  short sVar99;
  short sVar100;
  short sVar101;
  short sVar102;
  short sVar103;
  short sVar104;
  short sVar105;
  short sVar106;
  short sVar107;
  short sVar108;
  short sVar109;
  short sVar110;
  short sVar111;
  short sVar112;
  short sVar113;
  short sVar114;
  short sVar115;
  short sVar116;
  short sVar117;
  short sVar118;
  short sVar119;
  short sVar120;
  short sVar121;
  short sVar122;
  short sVar123;
  short sVar124;
  short sVar125;
  short sVar126;
  short sVar127;
  short sVar128;
  short sVar129;
  short sVar130;
  short sVar131;
  short sVar132;
  short sVar133;
  short sVar134;
  short sVar135;
  short sVar136;
  short sVar137;
  short sVar138;
  short sVar139;
  short sVar140;
  short sVar141;
  short sVar142;
  short sVar143;
  short sVar144;
  short sVar145;
  short sVar146;
  short sVar147;
  short sVar148;
  short sVar149;
  short sVar150;
  short sVar151;
  short sVar152;
  short sVar153;
  short sVar154;
  short sVar155;
  short sVar156;
  short sVar157;
  short sVar158;
  short sVar159;
  short sVar160;
  short sVar161;
  short sVar162;
  short sVar163;
  short sVar164;
  short sVar165;
  short sVar166;
  short sVar167;
  short sVar168;
  short sVar169;
  short sVar170;
  short sVar171;
  short sVar172;
  short sVar173;
  short sVar174;
  short sVar175;
  short sVar176;
  short sVar177;
  short sVar178;
  short sVar179;
  short sVar180;
  short sVar181;
  short sVar182;
  short sVar183;
  short sVar184;
  short sVar185;
  short sVar186;
  short sVar187;
  short sVar188;
  short sVar189;
  short sVar190;
  short sVar191;
  short sVar192;
  short sVar193;
  short sVar194;
  short sVar195;
  short sVar196;
  short sVar197;
  short sVar198;
  short sVar199;
  short sVar200;
  short sVar201;
  short sVar202;
  short sVar203;
  short sVar204;
  short sVar205;
  short sVar206;
  short sVar207;
  short sVar208;
  short sVar209;
  short sVar210;
  short sVar211;
  short sVar212;
  short sVar213;
  short sVar214;
  short sVar215;
  short sVar216;
  short sVar217;
  short sVar218;
  short sVar219;
  short sVar220;
  short sVar221;
  short sVar222;
  short sVar223;
  short sVar224;
  short sVar225;
  short sVar226;
  short sVar227;
  short sVar228;
  short sVar229;
  short sVar230;
  short sVar231;
  short sVar232;
  short sVar233;
  short sVar234;
  short sVar235;
  short sVar236;
  short sVar237;
  short sVar238;
  short sVar239;
  short sVar240;
  short sVar241;
  short sVar242;
  short sVar243;
  short sVar244;
  short sVar245;
  short sVar246;
  short sVar247;
  short sVar248;
  short sVar249;
  short sVar250;
  short sVar251;
  short sVar252;
  short sVar253;
  short sVar254;
  short sVar255;
  short sVar256;
  short sVar257;
  short sVar258;
  short sVar259;
  short sVar260;
  short sVar261;
  short sVar262;
  short sVar263;
  short sVar264;
  short sVar265;
  short sVar266;
  short sVar267;
  short sVar268;
  short sVar269;
  short sVar270;
  short sVar271;
  short sVar272;
  short sVar273;
  short sVar274;
  short sVar275;
  short sVar276;
  short sVar277;
  short sVar278;
  short sVar279;
  short sVar280;
  short sVar281;
  short sVar282;
  short sVar283;
  short sVar284;
  short sVar285;
  short sVar286;
  short sVar287;
  short sVar288;
  short sVar289;
  short sVar290;
  short sVar291;
  short sVar292;
  short sVar293;
  short sVar294;
  short sVar295;
  short sVar296;
  short sVar297;
  short sVar298;
  short sVar299;
  short sVar300;
  short sVar301;
  short sVar302;
  short sVar303;
  char cVar304;
  char cVar305;
  char cVar306;
  char cVar307;
  char cVar308;
  char cVar309;
  char cVar310;
  char cVar311;
  char cVar312;
  char cVar313;
  char cVar314;
  char cVar315;
  char cVar316;
  char cVar317;
  char cVar318;
  char cVar319;
  char cVar320;
  char cVar321;
  char cVar322;
  char cVar323;
  char cVar324;
  char cVar325;
  char cVar326;
  char cVar327;
  char cVar328;
  char cVar329;
  char cVar330;
  char cVar331;
  char cVar332;
  char cVar333;
  char cVar334;
  char cVar335;
  char cVar336;
  char cVar337;
  char cVar338;
  char cVar339;
  char cVar340;
  char cVar341;
  char cVar342;
  char cVar343;
  char cVar344;
  char cVar345;
  char cVar346;
  char cVar347;
  char cVar348;
  char cVar349;
  char cVar350;
  char cVar351;
  char cVar352;
  char cVar353;
  char cVar354;
  char cVar355;
  char cVar356;
  char cVar357;
  char cVar358;
  char cVar359;
  char cVar360;
  char cVar361;
  char cVar362;
  char cVar363;
  char cVar364;
  char cVar365;
  char cVar366;
  char cVar367;
  char cVar368;
  char cVar369;
  char cVar370;
  char cVar371;
  char cVar372;
  char cVar373;
  char cVar374;
  char cVar375;
  char cVar376;
  char cVar377;
  char cVar378;
  char cVar379;
  char cVar380;
  char cVar381;
  char cVar382;
  char cVar383;
  char cVar384;
  char cVar385;
  char cVar386;
  char cVar387;
  char cVar388;
  char cVar389;
  char cVar390;
  char cVar391;
  char cVar392;
  char cVar393;
  char cVar394;
  char cVar395;
  char cVar396;
  char cVar397;
  char cVar398;
  char cVar399;
  char cVar400;
  char cVar401;
  char cVar402;
  char cVar403;
  char cVar404;
  char cVar405;
  char cVar406;
  char cVar407;
  char cVar408;
  char cVar409;
  char cVar410;
  char cVar411;
  char cVar412;
  char cVar413;
  char cVar414;
  char cVar415;
  char cVar416;
  char cVar417;
  short sVar418;
  short sVar419;
  short sVar420;
  short sVar421;
  short sVar422;
  short sVar423;
  short sVar424;
  short sVar425;
  undefined8 uVar426;
  undefined8 uVar427;
  undefined8 uVar428;
  undefined8 uVar429;
  short sVar430;
  short sVar432;
  short sVar433;
  short sVar434;
  short sVar435;
  short sVar436;
  short sVar437;
  short sVar438;
  undefined1 auVar431 [16];
  short sVar439;
  short sVar440;
  short sVar441;
  undefined2 uVar442;
  short sVar443;
  undefined2 uVar444;
  short sVar445;
  undefined2 uVar446;
  short sVar447;
  undefined2 uVar448;
  short sVar449;
  undefined2 uVar450;
  short sVar451;
  undefined2 uVar452;
  undefined8 uVar453;
  undefined8 uVar454;
  undefined1 uVar455;
  undefined1 uVar456;
  undefined1 uVar457;
  undefined1 uVar458;
  undefined1 uVar459;
  undefined1 uVar460;
  undefined1 uVar461;
  undefined1 uVar462;
  undefined1 uVar463;
  undefined1 uVar464;
  undefined1 uVar465;
  int iVar466;
  int iVar476;
  int iVar477;
  int iVar478;
  undefined1 auVar467 [16];
  undefined1 auVar468 [16];
  undefined1 auVar469 [16];
  undefined1 auVar470 [16];
  undefined1 auVar471 [16];
  undefined1 auVar472 [16];
  undefined1 auVar473 [16];
  undefined1 auVar474 [16];
  undefined1 auVar475 [16];
  int iVar479;
  int iVar488;
  int iVar489;
  int iVar490;
  undefined1 auVar480 [16];
  undefined1 auVar481 [16];
  undefined1 auVar482 [16];
  undefined1 auVar483 [16];
  undefined1 auVar484 [16];
  undefined1 auVar485 [16];
  undefined1 auVar486 [16];
  undefined1 auVar487 [16];
  int iVar491;
  int iVar497;
  int iVar498;
  int iVar499;
  undefined1 auVar492 [16];
  undefined1 auVar493 [16];
  undefined1 auVar494 [16];
  undefined1 auVar495 [16];
  undefined1 auVar496 [16];
  int iVar500;
  int iVar506;
  int iVar507;
  int iVar508;
  undefined1 auVar501 [16];
  undefined1 auVar502 [16];
  undefined1 auVar503 [16];
  undefined1 auVar504 [16];
  undefined1 auVar505 [16];
  int iVar509;
  int iVar512;
  int iVar513;
  int iVar514;
  undefined1 auVar510 [16];
  undefined1 auVar511 [16];
  int iVar515;
  int iVar516;
  int iVar517;
  int iVar518;
  int iVar519;
  int iVar522;
  int iVar523;
  int iVar524;
  undefined1 auVar520 [16];
  undefined1 auVar521 [16];
  int iVar525;
  int iVar526;
  int iVar527;
  int iVar528;
  int iVar529;
  int iVar530;
  int iVar531;
  int iVar532;
  int iVar533;
  int iVar534;
  int iVar535;
  int iVar536;
  int iVar537;
  int iVar538;
  int iVar539;
  int iVar540;
  int iVar541;
  int iVar542;
  int iVar543;
  int iVar544;
  int iVar545;
  int iVar546;
  int iVar547;
  int iVar548;
  int iVar549;
  int iVar550;
  int iVar551;
  int iVar552;
  int iVar553;
  int iVar554;
  int iVar555;
  int iVar556;
  int iVar557;
  int iVar558;
  int iVar559;
  int iVar560;
  
  pcVar65 = (char *)param_1[3];
  pcVar66 = (char *)param_1[6];
  piVar67 = (int *)param_1[7];
  uVar69 = (ulong)*(uint *)((long)param_1 + 0x54);
  iVar7 = *(int *)(param_1 + 0xc);
  iVar8 = *(int *)((long)param_1 + 100);
  cVar15 = *(char *)((long)param_1 + 0x81);
  puVar1 = (undefined8 *)((long)param_1 + 0x94);
  pcVar61 = (char *)param_1[3];
  uVar63 = *(uint *)(param_1 + 0xb);
  iVar9 = *(int *)((long)param_1 + 0x5c);
  uVar10 = *(uint *)(param_1 + 0xd);
  uVar11 = *(uint *)((long)param_1 + 0x6c);
  uVar64 = (ulong)*(uint *)(param_1 + 0xe);
  iVar12 = *(int *)((long)param_1 + 0x74);
  cVar304 = *pcVar65;
  cVar305 = pcVar65[1];
  cVar306 = pcVar65[2];
  cVar307 = pcVar65[3];
  cVar308 = pcVar65[4];
  cVar309 = pcVar65[5];
  cVar310 = pcVar65[6];
  cVar311 = pcVar65[7];
  pcVar57 = pcVar65 + 8;
  cVar312 = *pcVar57;
  cVar313 = pcVar65[9];
  cVar314 = pcVar65[10];
  cVar315 = pcVar65[0xb];
  cVar316 = pcVar65[0xc];
  cVar317 = pcVar65[0xd];
  cVar318 = pcVar65[0xe];
  cVar319 = pcVar65[0xf];
  uVar454 = *(undefined8 *)pcVar57;
  uVar426 = *(undefined8 *)pcVar57;
  cVar320 = pcVar65[0x10];
  cVar321 = pcVar65[0x11];
  cVar322 = pcVar65[0x12];
  cVar323 = pcVar65[0x13];
  cVar324 = pcVar65[0x14];
  cVar325 = pcVar65[0x15];
  cVar326 = pcVar65[0x16];
  cVar327 = pcVar65[0x17];
  pcVar57 = pcVar65 + 0x18;
  cVar328 = *pcVar57;
  cVar329 = pcVar65[0x19];
  cVar330 = pcVar65[0x1a];
  cVar331 = pcVar65[0x1b];
  cVar332 = pcVar65[0x1c];
  cVar333 = pcVar65[0x1d];
  cVar334 = pcVar65[0x1e];
  cVar335 = pcVar65[0x1f];
  uVar49 = *(undefined8 *)pcVar57;
  uVar427 = *(undefined8 *)pcVar57;
  cVar336 = pcVar65[0x20];
  cVar337 = pcVar65[0x21];
  cVar338 = pcVar65[0x22];
  cVar339 = pcVar65[0x23];
  cVar340 = pcVar65[0x24];
  cVar341 = pcVar65[0x25];
  cVar342 = pcVar65[0x26];
  cVar343 = pcVar65[0x27];
  pcVar57 = pcVar65 + 0x28;
  cVar344 = *pcVar57;
  cVar345 = pcVar65[0x29];
  cVar346 = pcVar65[0x2a];
  cVar347 = pcVar65[0x2b];
  cVar348 = pcVar65[0x2c];
  cVar349 = pcVar65[0x2d];
  cVar350 = pcVar65[0x2e];
  cVar351 = pcVar65[0x2f];
  uVar51 = *(undefined8 *)pcVar57;
  uVar429 = *(undefined8 *)pcVar57;
  cVar352 = pcVar65[0x30];
  cVar353 = pcVar65[0x31];
  cVar354 = pcVar65[0x32];
  cVar355 = pcVar65[0x33];
  cVar356 = pcVar65[0x34];
  cVar357 = pcVar65[0x35];
  cVar358 = pcVar65[0x36];
  cVar359 = pcVar65[0x37];
  pcVar57 = pcVar65 + 0x38;
  cVar360 = *pcVar57;
  cVar361 = pcVar65[0x39];
  cVar362 = pcVar65[0x3a];
  cVar363 = pcVar65[0x3b];
  cVar364 = pcVar65[0x3c];
  cVar365 = pcVar65[0x3d];
  cVar366 = pcVar65[0x3e];
  cVar367 = pcVar65[0x3f];
  uVar53 = *(undefined8 *)pcVar57;
  uVar453 = *(undefined8 *)pcVar57;
  cVar368 = *pcVar66;
  cVar369 = pcVar66[1];
  cVar370 = pcVar66[2];
  cVar371 = pcVar66[3];
  cVar372 = pcVar66[4];
  cVar373 = pcVar66[5];
  cVar374 = pcVar66[6];
  cVar375 = pcVar66[7];
  pcVar57 = pcVar66 + 8;
  uVar47 = *(undefined7 *)pcVar57;
  uVar46 = *(undefined7 *)pcVar57;
  uVar45 = *(undefined7 *)pcVar57;
  uVar44 = *(undefined7 *)pcVar57;
  cVar376 = pcVar66[0xf];
  cVar377 = pcVar66[0x10];
  cVar378 = pcVar66[0x11];
  cVar379 = pcVar66[0x12];
  cVar380 = pcVar66[0x13];
  cVar381 = pcVar66[0x14];
  cVar382 = pcVar66[0x15];
  cVar383 = pcVar66[0x16];
  cVar384 = pcVar66[0x17];
  pcVar57 = pcVar66 + 0x18;
  uVar54 = *(undefined7 *)pcVar57;
  uVar52 = *(undefined7 *)pcVar57;
  uVar50 = *(undefined7 *)pcVar57;
  uVar48 = *(undefined7 *)pcVar57;
  cVar385 = pcVar66[0x1f];
  cVar386 = pcVar66[0x20];
  cVar387 = pcVar66[0x21];
  cVar388 = pcVar66[0x22];
  cVar389 = pcVar66[0x23];
  cVar390 = pcVar66[0x24];
  cVar391 = pcVar66[0x25];
  cVar392 = pcVar66[0x26];
  cVar393 = pcVar66[0x27];
  cVar394 = pcVar66[0x28];
  cVar395 = pcVar66[0x29];
  cVar396 = pcVar66[0x2a];
  cVar397 = pcVar66[0x2b];
  cVar398 = pcVar66[0x2c];
  cVar399 = pcVar66[0x2d];
  cVar400 = pcVar66[0x2e];
  cVar401 = pcVar66[0x2f];
  cVar402 = pcVar66[0x30];
  cVar403 = pcVar66[0x31];
  cVar404 = pcVar66[0x32];
  cVar405 = pcVar66[0x33];
  cVar406 = pcVar66[0x34];
  cVar407 = pcVar66[0x35];
  cVar408 = pcVar66[0x36];
  cVar409 = pcVar66[0x37];
  cVar410 = pcVar66[0x38];
  cVar411 = pcVar66[0x39];
  cVar412 = pcVar66[0x3a];
  cVar413 = pcVar66[0x3b];
  cVar414 = pcVar66[0x3c];
  cVar415 = pcVar66[0x3d];
  cVar416 = pcVar66[0x3e];
  cVar417 = pcVar66[0x3f];
  sVar418 = (short)cVar304 * (short)cVar368 + (short)(char)uVar426 * (short)(char)uVar44;
  sVar419 = (short)cVar305 * (short)cVar369 +
            (short)(char)((ulong)uVar426 >> 8) * (short)(char)((uint7)uVar44 >> 8);
  sVar420 = (short)cVar306 * (short)cVar370 +
            (short)(char)((ulong)uVar426 >> 0x10) * (short)(char)((uint7)uVar44 >> 0x10);
  sVar421 = (short)cVar307 * (short)cVar371 +
            (short)(char)((ulong)uVar426 >> 0x18) * (short)(char)((uint7)uVar44 >> 0x18);
  sVar422 = (short)cVar308 * (short)cVar372 +
            (short)(char)((ulong)uVar426 >> 0x20) * (short)(char)((uint7)uVar44 >> 0x20);
  sVar423 = (short)cVar309 * (short)cVar373 +
            (short)(char)((ulong)uVar426 >> 0x28) * (short)(char)((uint7)uVar44 >> 0x28);
  sVar424 = (short)cVar310 * (short)cVar374 +
            (short)(char)((ulong)uVar426 >> 0x30) * (short)(char)((uint7)uVar44 >> 0x30);
  sVar425 = (short)cVar311 * (short)cVar375 + (short)(char)((ulong)uVar426 >> 0x38) * (short)cVar376
  ;
  uVar426 = CONCAT26((short)cVar323 * (short)cVar371 +
                     (short)(char)((ulong)uVar427 >> 0x18) * (short)(char)((uint7)uVar45 >> 0x18),
                     CONCAT24((short)cVar322 * (short)cVar370 +
                              (short)(char)((ulong)uVar427 >> 0x10) *
                              (short)(char)((uint7)uVar45 >> 0x10),
                              CONCAT22((short)cVar321 * (short)cVar369 +
                                       (short)(char)((ulong)uVar427 >> 8) *
                                       (short)(char)((uint7)uVar45 >> 8),
                                       (short)cVar320 * (short)cVar368 +
                                       (short)(char)uVar427 * (short)(char)uVar45)));
  uVar427 = CONCAT26((short)cVar327 * (short)cVar375 +
                     (short)(char)((ulong)uVar427 >> 0x38) * (short)cVar376,
                     CONCAT24((short)cVar326 * (short)cVar374 +
                              (short)(char)((ulong)uVar427 >> 0x30) *
                              (short)(char)((uint7)uVar45 >> 0x30),
                              CONCAT22((short)cVar325 * (short)cVar373 +
                                       (short)(char)((ulong)uVar427 >> 0x28) *
                                       (short)(char)((uint7)uVar45 >> 0x28),
                                       (short)cVar324 * (short)cVar372 +
                                       (short)(char)((ulong)uVar427 >> 0x20) *
                                       (short)(char)((uint7)uVar45 >> 0x20))));
  uVar428 = CONCAT26((short)cVar339 * (short)cVar371 +
                     (short)(char)((ulong)uVar429 >> 0x18) * (short)(char)((uint7)uVar46 >> 0x18),
                     CONCAT24((short)cVar338 * (short)cVar370 +
                              (short)(char)((ulong)uVar429 >> 0x10) *
                              (short)(char)((uint7)uVar46 >> 0x10),
                              CONCAT22((short)cVar337 * (short)cVar369 +
                                       (short)(char)((ulong)uVar429 >> 8) *
                                       (short)(char)((uint7)uVar46 >> 8),
                                       (short)cVar336 * (short)cVar368 +
                                       (short)(char)uVar429 * (short)(char)uVar46)));
  uVar429 = CONCAT26((short)cVar343 * (short)cVar375 +
                     (short)(char)((ulong)uVar429 >> 0x38) * (short)cVar376,
                     CONCAT24((short)cVar342 * (short)cVar374 +
                              (short)(char)((ulong)uVar429 >> 0x30) *
                              (short)(char)((uint7)uVar46 >> 0x30),
                              CONCAT22((short)cVar341 * (short)cVar373 +
                                       (short)(char)((ulong)uVar429 >> 0x28) *
                                       (short)(char)((uint7)uVar46 >> 0x28),
                                       (short)cVar340 * (short)cVar372 +
                                       (short)(char)((ulong)uVar429 >> 0x20) *
                                       (short)(char)((uint7)uVar46 >> 0x20))));
  sVar430 = (short)cVar352 * (short)cVar368 + (short)(char)uVar453 * (short)(char)uVar47;
  sVar432 = (short)cVar353 * (short)cVar369 +
            (short)(char)((ulong)uVar453 >> 8) * (short)(char)((uint7)uVar47 >> 8);
  sVar433 = (short)cVar354 * (short)cVar370 +
            (short)(char)((ulong)uVar453 >> 0x10) * (short)(char)((uint7)uVar47 >> 0x10);
  sVar434 = (short)cVar355 * (short)cVar371 +
            (short)(char)((ulong)uVar453 >> 0x18) * (short)(char)((uint7)uVar47 >> 0x18);
  sVar435 = (short)cVar356 * (short)cVar372 +
            (short)(char)((ulong)uVar453 >> 0x20) * (short)(char)((uint7)uVar47 >> 0x20);
  sVar436 = (short)cVar357 * (short)cVar373 +
            (short)(char)((ulong)uVar453 >> 0x28) * (short)(char)((uint7)uVar47 >> 0x28);
  sVar437 = (short)cVar358 * (short)cVar374 +
            (short)(char)((ulong)uVar453 >> 0x30) * (short)(char)((uint7)uVar47 >> 0x30);
  sVar438 = (short)cVar359 * (short)cVar375 + (short)(char)((ulong)uVar453 >> 0x38) * (short)cVar376
  ;
  sVar439 = (short)cVar304 * (short)cVar377 + (short)(char)uVar454 * (short)(char)uVar48;
  sVar440 = (short)cVar305 * (short)cVar378 +
            (short)(char)((ulong)uVar454 >> 8) * (short)(char)((uint7)uVar48 >> 8);
  sVar441 = (short)cVar306 * (short)cVar379 +
            (short)(char)((ulong)uVar454 >> 0x10) * (short)(char)((uint7)uVar48 >> 0x10);
  sVar443 = (short)cVar307 * (short)cVar380 +
            (short)(char)((ulong)uVar454 >> 0x18) * (short)(char)((uint7)uVar48 >> 0x18);
  sVar445 = (short)cVar308 * (short)cVar381 +
            (short)(char)((ulong)uVar454 >> 0x20) * (short)(char)((uint7)uVar48 >> 0x20);
  sVar447 = (short)cVar309 * (short)cVar382 +
            (short)(char)((ulong)uVar454 >> 0x28) * (short)(char)((uint7)uVar48 >> 0x28);
  sVar449 = (short)cVar310 * (short)cVar383 +
            (short)(char)((ulong)uVar454 >> 0x30) * (short)(char)((uint7)uVar48 >> 0x30);
  sVar451 = (short)cVar311 * (short)cVar384 + (short)(char)((ulong)uVar454 >> 0x38) * (short)cVar385
  ;
  uVar453 = CONCAT26((short)cVar323 * (short)cVar380 +
                     (short)(char)((ulong)uVar49 >> 0x18) * (short)(char)((uint7)uVar50 >> 0x18),
                     CONCAT24((short)cVar322 * (short)cVar379 +
                              (short)(char)((ulong)uVar49 >> 0x10) *
                              (short)(char)((uint7)uVar50 >> 0x10),
                              CONCAT22((short)cVar321 * (short)cVar378 +
                                       (short)(char)((ulong)uVar49 >> 8) *
                                       (short)(char)((uint7)uVar50 >> 8),
                                       (short)cVar320 * (short)cVar377 +
                                       (short)(char)uVar49 * (short)(char)uVar50)));
  uVar454 = CONCAT26((short)cVar327 * (short)cVar384 +
                     (short)(char)((ulong)uVar49 >> 0x38) * (short)cVar385,
                     CONCAT24((short)cVar326 * (short)cVar383 +
                              (short)(char)((ulong)uVar49 >> 0x30) *
                              (short)(char)((uint7)uVar50 >> 0x30),
                              CONCAT22((short)cVar325 * (short)cVar382 +
                                       (short)(char)((ulong)uVar49 >> 0x28) *
                                       (short)(char)((uint7)uVar50 >> 0x28),
                                       (short)cVar324 * (short)cVar381 +
                                       (short)(char)((ulong)uVar49 >> 0x20) *
                                       (short)(char)((uint7)uVar50 >> 0x20))));
  sVar71 = (short)cVar336 * (short)cVar377 + (short)(char)uVar51 * (short)(char)uVar52;
  sVar72 = (short)cVar337 * (short)cVar378 +
           (short)(char)((ulong)uVar51 >> 8) * (short)(char)((uint7)uVar52 >> 8);
  sVar75 = (short)cVar338 * (short)cVar379 +
           (short)(char)((ulong)uVar51 >> 0x10) * (short)(char)((uint7)uVar52 >> 0x10);
  sVar76 = (short)cVar339 * (short)cVar380 +
           (short)(char)((ulong)uVar51 >> 0x18) * (short)(char)((uint7)uVar52 >> 0x18);
  sVar80 = (short)cVar340 * (short)cVar381 +
           (short)(char)((ulong)uVar51 >> 0x20) * (short)(char)((uint7)uVar52 >> 0x20);
  sVar81 = (short)cVar341 * (short)cVar382 +
           (short)(char)((ulong)uVar51 >> 0x28) * (short)(char)((uint7)uVar52 >> 0x28);
  sVar85 = (short)cVar342 * (short)cVar383 +
           (short)(char)((ulong)uVar51 >> 0x30) * (short)(char)((uint7)uVar52 >> 0x30);
  sVar86 = (short)cVar343 * (short)cVar384 + (short)(char)((ulong)uVar51 >> 0x38) * (short)cVar385;
  sVar91 = (short)cVar352 * (short)cVar377 + (short)(char)uVar53 * (short)(char)uVar54;
  sVar96 = (short)cVar353 * (short)cVar378 +
           (short)(char)((ulong)uVar53 >> 8) * (short)(char)((uint7)uVar54 >> 8);
  sVar103 = (short)cVar354 * (short)cVar379 +
            (short)(char)((ulong)uVar53 >> 0x10) * (short)(char)((uint7)uVar54 >> 0x10);
  sVar111 = (short)cVar355 * (short)cVar380 +
            (short)(char)((ulong)uVar53 >> 0x18) * (short)(char)((uint7)uVar54 >> 0x18);
  sVar119 = (short)cVar356 * (short)cVar381 +
            (short)(char)((ulong)uVar53 >> 0x20) * (short)(char)((uint7)uVar54 >> 0x20);
  sVar120 = (short)cVar357 * (short)cVar382 +
            (short)(char)((ulong)uVar53 >> 0x28) * (short)(char)((uint7)uVar54 >> 0x28);
  sVar121 = (short)cVar358 * (short)cVar383 +
            (short)(char)((ulong)uVar53 >> 0x30) * (short)(char)((uint7)uVar54 >> 0x30);
  sVar122 = (short)cVar359 * (short)cVar384 + (short)(char)((ulong)uVar53 >> 0x38) * (short)cVar385;
  piVar70 = piVar67;
  uVar55 = *(uint *)(param_1 + 10);
  do {
    iVar553 = 0;
    iVar554 = 0;
    iVar555 = 0;
    iVar556 = 0;
    iVar545 = 0;
    iVar546 = 0;
    iVar547 = 0;
    iVar548 = 0;
    iVar537 = 0;
    iVar538 = 0;
    iVar539 = 0;
    iVar540 = 0;
    iVar529 = 0;
    iVar530 = 0;
    iVar531 = 0;
    iVar532 = 0;
    iVar519 = 0;
    iVar522 = 0;
    iVar523 = 0;
    iVar524 = 0;
    iVar509 = 0;
    iVar512 = 0;
    iVar513 = 0;
    iVar514 = 0;
    iVar500 = 0;
    iVar506 = 0;
    iVar507 = 0;
    iVar508 = 0;
    iVar491 = 0;
    iVar497 = 0;
    iVar498 = 0;
    iVar499 = 0;
    iVar479 = 0;
    iVar488 = 0;
    iVar489 = 0;
    iVar490 = 0;
    iVar466 = 0;
    iVar476 = 0;
    iVar477 = 0;
    iVar478 = 0;
    iVar73 = 0x10;
    iVar560 = 0;
    iVar559 = 0;
    iVar558 = 0;
    iVar557 = 0;
    iVar552 = 0;
    iVar551 = 0;
    iVar550 = 0;
    iVar549 = 0;
    iVar544 = 0;
    iVar543 = 0;
    iVar542 = 0;
    iVar541 = 0;
    iVar536 = 0;
    iVar535 = 0;
    iVar534 = 0;
    iVar533 = 0;
    iVar528 = 0;
    iVar527 = 0;
    iVar526 = 0;
    iVar525 = 0;
    iVar518 = 0;
    iVar517 = 0;
    iVar516 = 0;
    iVar515 = 0;
    pcVar57 = pcVar65;
    pcVar56 = pcVar66;
    if (iVar12 != 0x10) {
      do {
        iVar466 = iVar466 + (int)sVar418 + (int)sVar419;
        iVar476 = iVar476 + (int)sVar420 + (int)sVar421;
        iVar477 = iVar477 + (int)sVar422 + (int)sVar423;
        iVar478 = iVar478 + (int)sVar424 + (int)sVar425;
        cVar368 = pcVar56[0x40];
        cVar369 = pcVar56[0x41];
        cVar370 = pcVar56[0x42];
        cVar371 = pcVar56[0x43];
        cVar372 = pcVar56[0x44];
        cVar373 = pcVar56[0x45];
        cVar374 = pcVar56[0x46];
        cVar375 = pcVar56[0x47];
        pcVar58 = pcVar56 + 0x48;
        uVar47 = *(undefined7 *)pcVar58;
        uVar46 = *(undefined7 *)pcVar58;
        uVar45 = *(undefined7 *)pcVar58;
        uVar44 = *(undefined7 *)pcVar58;
        cVar376 = pcVar56[0x4f];
        sVar418 = (short)cVar304;
        sVar424 = (short)cVar305;
        sVar77 = (short)cVar306;
        sVar82 = (short)cVar307;
        sVar87 = (short)cVar308;
        sVar92 = (short)cVar309;
        sVar97 = (short)cVar310;
        sVar104 = (short)cVar311;
        sVar112 = (short)cVar386;
        sVar128 = (short)cVar387;
        sVar144 = (short)cVar388;
        sVar160 = (short)cVar389;
        sVar176 = (short)cVar390;
        sVar192 = (short)cVar391;
        sVar208 = (short)cVar392;
        sVar224 = (short)cVar393;
        iVar479 = iVar479 + (int)(short)uVar426 + (int)(short)((ulong)uVar426 >> 0x10);
        iVar488 = iVar488 + (int)(short)((ulong)uVar426 >> 0x20) +
                            (int)(short)((ulong)uVar426 >> 0x30);
        iVar489 = iVar489 + (int)(short)uVar427 + (int)(short)((ulong)uVar427 >> 0x10);
        iVar490 = iVar490 + (int)(short)((ulong)uVar427 >> 0x20) +
                            (int)(short)((ulong)uVar427 >> 0x30);
        cVar377 = pcVar56[0x50];
        cVar378 = pcVar56[0x51];
        cVar379 = pcVar56[0x52];
        cVar380 = pcVar56[0x53];
        cVar381 = pcVar56[0x54];
        cVar382 = pcVar56[0x55];
        cVar383 = pcVar56[0x56];
        cVar384 = pcVar56[0x57];
        pcVar58 = pcVar56 + 0x58;
        uVar54 = *(undefined7 *)pcVar58;
        uVar52 = *(undefined7 *)pcVar58;
        uVar50 = *(undefined7 *)pcVar58;
        uVar48 = *(undefined7 *)pcVar58;
        cVar385 = pcVar56[0x5f];
        sVar419 = (short)cVar320;
        sVar425 = (short)cVar321;
        sVar78 = (short)cVar322;
        sVar83 = (short)cVar323;
        sVar88 = (short)cVar324;
        sVar93 = (short)cVar325;
        sVar98 = (short)cVar326;
        sVar105 = (short)cVar327;
        sVar113 = (short)cVar386;
        sVar129 = (short)cVar387;
        sVar145 = (short)cVar388;
        sVar161 = (short)cVar389;
        sVar177 = (short)cVar390;
        sVar193 = (short)cVar391;
        sVar209 = (short)cVar392;
        sVar225 = (short)cVar393;
        iVar491 = iVar491 + (int)(short)uVar428 + (int)(short)((ulong)uVar428 >> 0x10);
        iVar497 = iVar497 + (int)(short)((ulong)uVar428 >> 0x20) +
                            (int)(short)((ulong)uVar428 >> 0x30);
        iVar498 = iVar498 + (int)(short)uVar429 + (int)(short)((ulong)uVar429 >> 0x10);
        iVar499 = iVar499 + (int)(short)((ulong)uVar429 >> 0x20) +
                            (int)(short)((ulong)uVar429 >> 0x30);
        sVar420 = (short)cVar336;
        sVar74 = (short)cVar337;
        sVar79 = (short)cVar338;
        sVar84 = (short)cVar339;
        sVar89 = (short)cVar340;
        sVar94 = (short)cVar341;
        sVar99 = (short)cVar342;
        sVar106 = (short)cVar343;
        sVar114 = (short)cVar386;
        sVar130 = (short)cVar387;
        sVar146 = (short)cVar388;
        sVar162 = (short)cVar389;
        sVar178 = (short)cVar390;
        sVar194 = (short)cVar391;
        sVar210 = (short)cVar392;
        sVar226 = (short)cVar393;
        iVar500 = iVar500 + (int)sVar430 + (int)sVar432;
        iVar506 = iVar506 + (int)sVar433 + (int)sVar434;
        iVar507 = iVar507 + (int)sVar435 + (int)sVar436;
        iVar508 = iVar508 + (int)sVar437 + (int)sVar438;
        sVar421 = (short)cVar352;
        sVar430 = (short)cVar353;
        sVar434 = (short)cVar354;
        sVar437 = (short)cVar355;
        sVar90 = (short)cVar356;
        sVar95 = (short)cVar357;
        sVar100 = (short)cVar358;
        sVar107 = (short)cVar359;
        sVar115 = (short)cVar386;
        sVar131 = (short)cVar387;
        sVar147 = (short)cVar388;
        sVar163 = (short)cVar389;
        sVar179 = (short)cVar390;
        sVar195 = (short)cVar391;
        sVar211 = (short)cVar392;
        sVar227 = (short)cVar393;
        iVar509 = iVar509 + (int)sVar439 + (int)sVar440;
        iVar512 = iVar512 + (int)sVar441 + (int)sVar443;
        iVar513 = iVar513 + (int)sVar445 + (int)sVar447;
        iVar514 = iVar514 + (int)sVar449 + (int)sVar451;
        sVar422 = (short)cVar304;
        sVar432 = (short)cVar305;
        sVar435 = (short)cVar306;
        sVar438 = (short)cVar307;
        sVar440 = (short)cVar308;
        sVar445 = (short)cVar309;
        sVar451 = (short)cVar310;
        sVar108 = (short)cVar311;
        sVar116 = (short)cVar402;
        sVar132 = (short)cVar403;
        sVar148 = (short)cVar404;
        sVar164 = (short)cVar405;
        sVar180 = (short)cVar406;
        sVar196 = (short)cVar407;
        sVar212 = (short)cVar408;
        sVar228 = (short)cVar409;
        iVar515 = iVar515 + (int)(short)uVar453 + (int)(short)((ulong)uVar453 >> 0x10);
        iVar516 = iVar516 + (int)(short)((ulong)uVar453 >> 0x20) +
                            (int)(short)((ulong)uVar453 >> 0x30);
        iVar517 = iVar517 + (int)(short)uVar454 + (int)(short)((ulong)uVar454 >> 0x10);
        iVar518 = iVar518 + (int)(short)((ulong)uVar454 >> 0x20) +
                            (int)(short)((ulong)uVar454 >> 0x30);
        sVar423 = (short)cVar320;
        sVar433 = (short)cVar321;
        sVar436 = (short)cVar322;
        sVar439 = (short)cVar323;
        sVar441 = (short)cVar324;
        sVar447 = (short)cVar325;
        sVar101 = (short)cVar326;
        sVar109 = (short)cVar327;
        sVar117 = (short)cVar402;
        sVar133 = (short)cVar403;
        sVar149 = (short)cVar404;
        sVar165 = (short)cVar405;
        sVar181 = (short)cVar406;
        sVar197 = (short)cVar407;
        sVar213 = (short)cVar408;
        sVar229 = (short)cVar409;
        iVar519 = iVar519 + (int)sVar71 + (int)sVar72;
        iVar522 = iVar522 + (int)sVar75 + (int)sVar76;
        iVar523 = iVar523 + (int)sVar80 + (int)sVar81;
        iVar524 = iVar524 + (int)sVar85 + (int)sVar86;
        sVar71 = (short)cVar336;
        sVar75 = (short)cVar337;
        sVar80 = (short)cVar338;
        sVar85 = (short)cVar339;
        sVar443 = (short)cVar340;
        sVar449 = (short)cVar341;
        sVar102 = (short)cVar342;
        sVar110 = (short)cVar343;
        sVar118 = (short)cVar402;
        sVar134 = (short)cVar403;
        sVar150 = (short)cVar404;
        sVar166 = (short)cVar405;
        sVar182 = (short)cVar406;
        sVar198 = (short)cVar407;
        sVar214 = (short)cVar408;
        sVar230 = (short)cVar409;
        iVar525 = iVar525 + (int)sVar91 + (int)sVar96;
        iVar526 = iVar526 + (int)sVar103 + (int)sVar111;
        iVar527 = iVar527 + (int)sVar119 + (int)sVar120;
        iVar528 = iVar528 + (int)sVar121 + (int)sVar122;
        sVar72 = (short)cVar352;
        sVar76 = (short)cVar353;
        sVar81 = (short)cVar354;
        sVar86 = (short)cVar355;
        sVar91 = (short)cVar356;
        sVar96 = (short)cVar357;
        sVar103 = (short)cVar358;
        sVar111 = (short)cVar359;
        sVar119 = (short)cVar402;
        sVar135 = (short)cVar403;
        sVar151 = (short)cVar404;
        sVar167 = (short)cVar405;
        sVar183 = (short)cVar406;
        sVar199 = (short)cVar407;
        sVar215 = (short)cVar408;
        sVar231 = (short)cVar409;
        sVar120 = (short)cVar312;
        sVar136 = (short)cVar313;
        sVar152 = (short)cVar314;
        sVar168 = (short)cVar315;
        sVar184 = (short)cVar316;
        sVar200 = (short)cVar317;
        sVar216 = (short)cVar318;
        sVar232 = (short)cVar319;
        sVar240 = (short)cVar394;
        sVar248 = (short)cVar395;
        sVar256 = (short)cVar396;
        sVar264 = (short)cVar397;
        sVar272 = (short)cVar398;
        sVar280 = (short)cVar399;
        sVar288 = (short)cVar400;
        sVar296 = (short)cVar401;
        sVar121 = (short)cVar328;
        sVar137 = (short)cVar329;
        sVar153 = (short)cVar330;
        sVar169 = (short)cVar331;
        sVar185 = (short)cVar332;
        sVar201 = (short)cVar333;
        sVar217 = (short)cVar334;
        sVar233 = (short)cVar335;
        sVar241 = (short)cVar394;
        sVar249 = (short)cVar395;
        sVar257 = (short)cVar396;
        sVar265 = (short)cVar397;
        sVar273 = (short)cVar398;
        sVar281 = (short)cVar399;
        sVar289 = (short)cVar400;
        sVar297 = (short)cVar401;
        sVar122 = (short)cVar344;
        sVar138 = (short)cVar345;
        sVar154 = (short)cVar346;
        sVar170 = (short)cVar347;
        sVar186 = (short)cVar348;
        sVar202 = (short)cVar349;
        sVar218 = (short)cVar350;
        sVar234 = (short)cVar351;
        sVar242 = (short)cVar394;
        sVar250 = (short)cVar395;
        sVar258 = (short)cVar396;
        sVar266 = (short)cVar397;
        sVar274 = (short)cVar398;
        sVar282 = (short)cVar399;
        sVar290 = (short)cVar400;
        sVar298 = (short)cVar401;
        sVar123 = (short)cVar360;
        sVar139 = (short)cVar361;
        sVar155 = (short)cVar362;
        sVar171 = (short)cVar363;
        sVar187 = (short)cVar364;
        sVar203 = (short)cVar365;
        sVar219 = (short)cVar366;
        sVar235 = (short)cVar367;
        sVar243 = (short)cVar394;
        sVar251 = (short)cVar395;
        sVar259 = (short)cVar396;
        sVar267 = (short)cVar397;
        sVar275 = (short)cVar398;
        sVar283 = (short)cVar399;
        sVar291 = (short)cVar400;
        sVar299 = (short)cVar401;
        cVar386 = pcVar56[0x60];
        cVar387 = pcVar56[0x61];
        cVar388 = pcVar56[0x62];
        cVar389 = pcVar56[99];
        cVar390 = pcVar56[100];
        cVar391 = pcVar56[0x65];
        cVar392 = pcVar56[0x66];
        cVar393 = pcVar56[0x67];
        cVar394 = pcVar56[0x68];
        cVar395 = pcVar56[0x69];
        cVar396 = pcVar56[0x6a];
        cVar397 = pcVar56[0x6b];
        cVar398 = pcVar56[0x6c];
        cVar399 = pcVar56[0x6d];
        cVar400 = pcVar56[0x6e];
        cVar401 = pcVar56[0x6f];
        sVar124 = (short)cVar312;
        sVar140 = (short)cVar313;
        sVar156 = (short)cVar314;
        sVar172 = (short)cVar315;
        sVar188 = (short)cVar316;
        sVar204 = (short)cVar317;
        sVar220 = (short)cVar318;
        sVar236 = (short)cVar319;
        sVar244 = (short)cVar410;
        sVar252 = (short)cVar411;
        sVar260 = (short)cVar412;
        sVar268 = (short)cVar413;
        sVar276 = (short)cVar414;
        sVar284 = (short)cVar415;
        sVar292 = (short)cVar416;
        sVar300 = (short)cVar417;
        cVar304 = pcVar57[0x40];
        cVar305 = pcVar57[0x41];
        cVar306 = pcVar57[0x42];
        cVar307 = pcVar57[0x43];
        cVar308 = pcVar57[0x44];
        cVar309 = pcVar57[0x45];
        cVar310 = pcVar57[0x46];
        cVar311 = pcVar57[0x47];
        pcVar58 = pcVar57 + 0x48;
        cVar312 = *pcVar58;
        cVar313 = pcVar57[0x49];
        cVar314 = pcVar57[0x4a];
        cVar315 = pcVar57[0x4b];
        cVar316 = pcVar57[0x4c];
        cVar317 = pcVar57[0x4d];
        cVar318 = pcVar57[0x4e];
        cVar319 = pcVar57[0x4f];
        uVar454 = *(undefined8 *)pcVar58;
        uVar426 = *(undefined8 *)pcVar58;
        sVar125 = (short)cVar328;
        sVar141 = (short)cVar329;
        sVar157 = (short)cVar330;
        sVar173 = (short)cVar331;
        sVar189 = (short)cVar332;
        sVar205 = (short)cVar333;
        sVar221 = (short)cVar334;
        sVar237 = (short)cVar335;
        sVar245 = (short)cVar410;
        sVar253 = (short)cVar411;
        sVar261 = (short)cVar412;
        sVar269 = (short)cVar413;
        sVar277 = (short)cVar414;
        sVar285 = (short)cVar415;
        sVar293 = (short)cVar416;
        sVar301 = (short)cVar417;
        cVar320 = pcVar57[0x50];
        cVar321 = pcVar57[0x51];
        cVar322 = pcVar57[0x52];
        cVar323 = pcVar57[0x53];
        cVar324 = pcVar57[0x54];
        cVar325 = pcVar57[0x55];
        cVar326 = pcVar57[0x56];
        cVar327 = pcVar57[0x57];
        pcVar58 = pcVar57 + 0x58;
        cVar328 = *pcVar58;
        cVar329 = pcVar57[0x59];
        cVar330 = pcVar57[0x5a];
        cVar331 = pcVar57[0x5b];
        cVar332 = pcVar57[0x5c];
        cVar333 = pcVar57[0x5d];
        cVar334 = pcVar57[0x5e];
        cVar335 = pcVar57[0x5f];
        uVar49 = *(undefined8 *)pcVar58;
        uVar427 = *(undefined8 *)pcVar58;
        sVar126 = (short)cVar344;
        sVar142 = (short)cVar345;
        sVar158 = (short)cVar346;
        sVar174 = (short)cVar347;
        sVar190 = (short)cVar348;
        sVar206 = (short)cVar349;
        sVar222 = (short)cVar350;
        sVar238 = (short)cVar351;
        sVar246 = (short)cVar410;
        sVar254 = (short)cVar411;
        sVar262 = (short)cVar412;
        sVar270 = (short)cVar413;
        sVar278 = (short)cVar414;
        sVar286 = (short)cVar415;
        sVar294 = (short)cVar416;
        sVar302 = (short)cVar417;
        cVar336 = pcVar57[0x60];
        cVar337 = pcVar57[0x61];
        cVar338 = pcVar57[0x62];
        cVar339 = pcVar57[99];
        cVar340 = pcVar57[100];
        cVar341 = pcVar57[0x65];
        cVar342 = pcVar57[0x66];
        cVar343 = pcVar57[0x67];
        pcVar58 = pcVar57 + 0x68;
        cVar344 = *pcVar58;
        cVar345 = pcVar57[0x69];
        cVar346 = pcVar57[0x6a];
        cVar347 = pcVar57[0x6b];
        cVar348 = pcVar57[0x6c];
        cVar349 = pcVar57[0x6d];
        cVar350 = pcVar57[0x6e];
        cVar351 = pcVar57[0x6f];
        uVar51 = *(undefined8 *)pcVar58;
        uVar429 = *(undefined8 *)pcVar58;
        sVar127 = (short)cVar360;
        sVar143 = (short)cVar361;
        sVar159 = (short)cVar362;
        sVar175 = (short)cVar363;
        sVar191 = (short)cVar364;
        sVar207 = (short)cVar365;
        sVar223 = (short)cVar366;
        sVar239 = (short)cVar367;
        sVar247 = (short)cVar410;
        sVar255 = (short)cVar411;
        sVar263 = (short)cVar412;
        sVar271 = (short)cVar413;
        sVar279 = (short)cVar414;
        sVar287 = (short)cVar415;
        sVar295 = (short)cVar416;
        sVar303 = (short)cVar417;
        cVar352 = pcVar57[0x70];
        cVar353 = pcVar57[0x71];
        cVar354 = pcVar57[0x72];
        cVar355 = pcVar57[0x73];
        cVar356 = pcVar57[0x74];
        cVar357 = pcVar57[0x75];
        cVar358 = pcVar57[0x76];
        cVar359 = pcVar57[0x77];
        pcVar58 = pcVar57 + 0x78;
        cVar360 = *pcVar58;
        cVar361 = pcVar57[0x79];
        cVar362 = pcVar57[0x7a];
        cVar363 = pcVar57[0x7b];
        cVar364 = pcVar57[0x7c];
        cVar365 = pcVar57[0x7d];
        cVar366 = pcVar57[0x7e];
        cVar367 = pcVar57[0x7f];
        uVar53 = *(undefined8 *)pcVar58;
        uVar453 = *(undefined8 *)pcVar58;
        iVar529 = iVar529 + (int)(short)(sVar418 * sVar112 + sVar120 * sVar240) +
                            (int)(short)(sVar424 * sVar128 + sVar136 * sVar248);
        iVar530 = iVar530 + (int)(short)(sVar77 * sVar144 + sVar152 * sVar256) +
                            (int)(short)(sVar82 * sVar160 + sVar168 * sVar264);
        iVar531 = iVar531 + (int)(short)(sVar87 * sVar176 + sVar184 * sVar272) +
                            (int)(short)(sVar92 * sVar192 + sVar200 * sVar280);
        iVar532 = iVar532 + (int)(short)(sVar97 * sVar208 + sVar216 * sVar288) +
                            (int)(short)(sVar104 * sVar224 + sVar232 * sVar296);
        iVar533 = iVar533 + (int)(short)(sVar419 * sVar113 + sVar121 * sVar241) +
                            (int)(short)(sVar425 * sVar129 + sVar137 * sVar249);
        iVar534 = iVar534 + (int)(short)(sVar78 * sVar145 + sVar153 * sVar257) +
                            (int)(short)(sVar83 * sVar161 + sVar169 * sVar265);
        iVar535 = iVar535 + (int)(short)(sVar88 * sVar177 + sVar185 * sVar273) +
                            (int)(short)(sVar93 * sVar193 + sVar201 * sVar281);
        iVar536 = iVar536 + (int)(short)(sVar98 * sVar209 + sVar217 * sVar289) +
                            (int)(short)(sVar105 * sVar225 + sVar233 * sVar297);
        cVar402 = pcVar56[0x70];
        cVar403 = pcVar56[0x71];
        cVar404 = pcVar56[0x72];
        cVar405 = pcVar56[0x73];
        cVar406 = pcVar56[0x74];
        cVar407 = pcVar56[0x75];
        cVar408 = pcVar56[0x76];
        cVar409 = pcVar56[0x77];
        cVar410 = pcVar56[0x78];
        cVar411 = pcVar56[0x79];
        cVar412 = pcVar56[0x7a];
        cVar413 = pcVar56[0x7b];
        cVar414 = pcVar56[0x7c];
        cVar415 = pcVar56[0x7d];
        cVar416 = pcVar56[0x7e];
        cVar417 = pcVar56[0x7f];
        iVar537 = iVar537 + (int)(short)(sVar420 * sVar114 + sVar122 * sVar242) +
                            (int)(short)(sVar74 * sVar130 + sVar138 * sVar250);
        iVar538 = iVar538 + (int)(short)(sVar79 * sVar146 + sVar154 * sVar258) +
                            (int)(short)(sVar84 * sVar162 + sVar170 * sVar266);
        iVar539 = iVar539 + (int)(short)(sVar89 * sVar178 + sVar186 * sVar274) +
                            (int)(short)(sVar94 * sVar194 + sVar202 * sVar282);
        iVar540 = iVar540 + (int)(short)(sVar99 * sVar210 + sVar218 * sVar290) +
                            (int)(short)(sVar106 * sVar226 + sVar234 * sVar298);
        iVar541 = iVar541 + (int)(short)(sVar421 * sVar115 + sVar123 * sVar243) +
                            (int)(short)(sVar430 * sVar131 + sVar139 * sVar251);
        iVar542 = iVar542 + (int)(short)(sVar434 * sVar147 + sVar155 * sVar259) +
                            (int)(short)(sVar437 * sVar163 + sVar171 * sVar267);
        iVar543 = iVar543 + (int)(short)(sVar90 * sVar179 + sVar187 * sVar275) +
                            (int)(short)(sVar95 * sVar195 + sVar203 * sVar283);
        iVar544 = iVar544 + (int)(short)(sVar100 * sVar211 + sVar219 * sVar291) +
                            (int)(short)(sVar107 * sVar227 + sVar235 * sVar299);
        iVar545 = iVar545 + (int)(short)(sVar422 * sVar116 + sVar124 * sVar244) +
                            (int)(short)(sVar432 * sVar132 + sVar140 * sVar252);
        iVar546 = iVar546 + (int)(short)(sVar435 * sVar148 + sVar156 * sVar260) +
                            (int)(short)(sVar438 * sVar164 + sVar172 * sVar268);
        iVar547 = iVar547 + (int)(short)(sVar440 * sVar180 + sVar188 * sVar276) +
                            (int)(short)(sVar445 * sVar196 + sVar204 * sVar284);
        iVar548 = iVar548 + (int)(short)(sVar451 * sVar212 + sVar220 * sVar292) +
                            (int)(short)(sVar108 * sVar228 + sVar236 * sVar300);
        iVar549 = iVar549 + (int)(short)(sVar423 * sVar117 + sVar125 * sVar245) +
                            (int)(short)(sVar433 * sVar133 + sVar141 * sVar253);
        iVar550 = iVar550 + (int)(short)(sVar436 * sVar149 + sVar157 * sVar261) +
                            (int)(short)(sVar439 * sVar165 + sVar173 * sVar269);
        iVar551 = iVar551 + (int)(short)(sVar441 * sVar181 + sVar189 * sVar277) +
                            (int)(short)(sVar447 * sVar197 + sVar205 * sVar285);
        iVar552 = iVar552 + (int)(short)(sVar101 * sVar213 + sVar221 * sVar293) +
                            (int)(short)(sVar109 * sVar229 + sVar237 * sVar301);
        iVar553 = iVar553 + (int)(short)(sVar71 * sVar118 + sVar126 * sVar246) +
                            (int)(short)(sVar75 * sVar134 + sVar142 * sVar254);
        iVar554 = iVar554 + (int)(short)(sVar80 * sVar150 + sVar158 * sVar262) +
                            (int)(short)(sVar85 * sVar166 + sVar174 * sVar270);
        iVar555 = iVar555 + (int)(short)(sVar443 * sVar182 + sVar190 * sVar278) +
                            (int)(short)(sVar449 * sVar198 + sVar206 * sVar286);
        iVar556 = iVar556 + (int)(short)(sVar102 * sVar214 + sVar222 * sVar294) +
                            (int)(short)(sVar110 * sVar230 + sVar238 * sVar302);
        iVar557 = iVar557 + (int)(short)(sVar72 * sVar119 + sVar127 * sVar247) +
                            (int)(short)(sVar76 * sVar135 + sVar143 * sVar255);
        iVar558 = iVar558 + (int)(short)(sVar81 * sVar151 + sVar159 * sVar263) +
                            (int)(short)(sVar86 * sVar167 + sVar175 * sVar271);
        iVar559 = iVar559 + (int)(short)(sVar91 * sVar183 + sVar191 * sVar279) +
                            (int)(short)(sVar96 * sVar199 + sVar207 * sVar287);
        iVar560 = iVar560 + (int)(short)(sVar103 * sVar215 + sVar223 * sVar295) +
                            (int)(short)(sVar111 * sVar231 + sVar239 * sVar303);
        sVar418 = (short)cVar304 * (short)cVar368 + (short)(char)uVar426 * (short)(char)uVar44;
        sVar419 = (short)cVar305 * (short)cVar369 +
                  (short)(char)((ulong)uVar426 >> 8) * (short)(char)((uint7)uVar44 >> 8);
        sVar420 = (short)cVar306 * (short)cVar370 +
                  (short)(char)((ulong)uVar426 >> 0x10) * (short)(char)((uint7)uVar44 >> 0x10);
        sVar421 = (short)cVar307 * (short)cVar371 +
                  (short)(char)((ulong)uVar426 >> 0x18) * (short)(char)((uint7)uVar44 >> 0x18);
        sVar422 = (short)cVar308 * (short)cVar372 +
                  (short)(char)((ulong)uVar426 >> 0x20) * (short)(char)((uint7)uVar44 >> 0x20);
        sVar423 = (short)cVar309 * (short)cVar373 +
                  (short)(char)((ulong)uVar426 >> 0x28) * (short)(char)((uint7)uVar44 >> 0x28);
        sVar424 = (short)cVar310 * (short)cVar374 +
                  (short)(char)((ulong)uVar426 >> 0x30) * (short)(char)((uint7)uVar44 >> 0x30);
        sVar425 = (short)cVar311 * (short)cVar375 +
                  (short)(char)((ulong)uVar426 >> 0x38) * (short)cVar376;
        uVar426 = CONCAT26((short)cVar323 * (short)cVar371 +
                           (short)(char)((ulong)uVar427 >> 0x18) *
                           (short)(char)((uint7)uVar45 >> 0x18),
                           CONCAT24((short)cVar322 * (short)cVar370 +
                                    (short)(char)((ulong)uVar427 >> 0x10) *
                                    (short)(char)((uint7)uVar45 >> 0x10),
                                    CONCAT22((short)cVar321 * (short)cVar369 +
                                             (short)(char)((ulong)uVar427 >> 8) *
                                             (short)(char)((uint7)uVar45 >> 8),
                                             (short)cVar320 * (short)cVar368 +
                                             (short)(char)uVar427 * (short)(char)uVar45)));
        uVar427 = CONCAT26((short)cVar327 * (short)cVar375 +
                           (short)(char)((ulong)uVar427 >> 0x38) * (short)cVar376,
                           CONCAT24((short)cVar326 * (short)cVar374 +
                                    (short)(char)((ulong)uVar427 >> 0x30) *
                                    (short)(char)((uint7)uVar45 >> 0x30),
                                    CONCAT22((short)cVar325 * (short)cVar373 +
                                             (short)(char)((ulong)uVar427 >> 0x28) *
                                             (short)(char)((uint7)uVar45 >> 0x28),
                                             (short)cVar324 * (short)cVar372 +
                                             (short)(char)((ulong)uVar427 >> 0x20) *
                                             (short)(char)((uint7)uVar45 >> 0x20))));
        uVar428 = CONCAT26((short)cVar339 * (short)cVar371 +
                           (short)(char)((ulong)uVar429 >> 0x18) *
                           (short)(char)((uint7)uVar46 >> 0x18),
                           CONCAT24((short)cVar338 * (short)cVar370 +
                                    (short)(char)((ulong)uVar429 >> 0x10) *
                                    (short)(char)((uint7)uVar46 >> 0x10),
                                    CONCAT22((short)cVar337 * (short)cVar369 +
                                             (short)(char)((ulong)uVar429 >> 8) *
                                             (short)(char)((uint7)uVar46 >> 8),
                                             (short)cVar336 * (short)cVar368 +
                                             (short)(char)uVar429 * (short)(char)uVar46)));
        uVar429 = CONCAT26((short)cVar343 * (short)cVar375 +
                           (short)(char)((ulong)uVar429 >> 0x38) * (short)cVar376,
                           CONCAT24((short)cVar342 * (short)cVar374 +
                                    (short)(char)((ulong)uVar429 >> 0x30) *
                                    (short)(char)((uint7)uVar46 >> 0x30),
                                    CONCAT22((short)cVar341 * (short)cVar373 +
                                             (short)(char)((ulong)uVar429 >> 0x28) *
                                             (short)(char)((uint7)uVar46 >> 0x28),
                                             (short)cVar340 * (short)cVar372 +
                                             (short)(char)((ulong)uVar429 >> 0x20) *
                                             (short)(char)((uint7)uVar46 >> 0x20))));
        sVar430 = (short)cVar352 * (short)cVar368 + (short)(char)uVar453 * (short)(char)uVar47;
        sVar432 = (short)cVar353 * (short)cVar369 +
                  (short)(char)((ulong)uVar453 >> 8) * (short)(char)((uint7)uVar47 >> 8);
        sVar433 = (short)cVar354 * (short)cVar370 +
                  (short)(char)((ulong)uVar453 >> 0x10) * (short)(char)((uint7)uVar47 >> 0x10);
        sVar434 = (short)cVar355 * (short)cVar371 +
                  (short)(char)((ulong)uVar453 >> 0x18) * (short)(char)((uint7)uVar47 >> 0x18);
        sVar435 = (short)cVar356 * (short)cVar372 +
                  (short)(char)((ulong)uVar453 >> 0x20) * (short)(char)((uint7)uVar47 >> 0x20);
        sVar436 = (short)cVar357 * (short)cVar373 +
                  (short)(char)((ulong)uVar453 >> 0x28) * (short)(char)((uint7)uVar47 >> 0x28);
        sVar437 = (short)cVar358 * (short)cVar374 +
                  (short)(char)((ulong)uVar453 >> 0x30) * (short)(char)((uint7)uVar47 >> 0x30);
        sVar438 = (short)cVar359 * (short)cVar375 +
                  (short)(char)((ulong)uVar453 >> 0x38) * (short)cVar376;
        sVar439 = (short)cVar304 * (short)cVar377 + (short)(char)uVar454 * (short)(char)uVar48;
        sVar440 = (short)cVar305 * (short)cVar378 +
                  (short)(char)((ulong)uVar454 >> 8) * (short)(char)((uint7)uVar48 >> 8);
        sVar441 = (short)cVar306 * (short)cVar379 +
                  (short)(char)((ulong)uVar454 >> 0x10) * (short)(char)((uint7)uVar48 >> 0x10);
        sVar443 = (short)cVar307 * (short)cVar380 +
                  (short)(char)((ulong)uVar454 >> 0x18) * (short)(char)((uint7)uVar48 >> 0x18);
        sVar445 = (short)cVar308 * (short)cVar381 +
                  (short)(char)((ulong)uVar454 >> 0x20) * (short)(char)((uint7)uVar48 >> 0x20);
        sVar447 = (short)cVar309 * (short)cVar382 +
                  (short)(char)((ulong)uVar454 >> 0x28) * (short)(char)((uint7)uVar48 >> 0x28);
        sVar449 = (short)cVar310 * (short)cVar383 +
                  (short)(char)((ulong)uVar454 >> 0x30) * (short)(char)((uint7)uVar48 >> 0x30);
        sVar451 = (short)cVar311 * (short)cVar384 +
                  (short)(char)((ulong)uVar454 >> 0x38) * (short)cVar385;
        uVar453 = CONCAT26((short)cVar323 * (short)cVar380 +
                           (short)(char)((ulong)uVar49 >> 0x18) *
                           (short)(char)((uint7)uVar50 >> 0x18),
                           CONCAT24((short)cVar322 * (short)cVar379 +
                                    (short)(char)((ulong)uVar49 >> 0x10) *
                                    (short)(char)((uint7)uVar50 >> 0x10),
                                    CONCAT22((short)cVar321 * (short)cVar378 +
                                             (short)(char)((ulong)uVar49 >> 8) *
                                             (short)(char)((uint7)uVar50 >> 8),
                                             (short)cVar320 * (short)cVar377 +
                                             (short)(char)uVar49 * (short)(char)uVar50)));
        uVar454 = CONCAT26((short)cVar327 * (short)cVar384 +
                           (short)(char)((ulong)uVar49 >> 0x38) * (short)cVar385,
                           CONCAT24((short)cVar326 * (short)cVar383 +
                                    (short)(char)((ulong)uVar49 >> 0x30) *
                                    (short)(char)((uint7)uVar50 >> 0x30),
                                    CONCAT22((short)cVar325 * (short)cVar382 +
                                             (short)(char)((ulong)uVar49 >> 0x28) *
                                             (short)(char)((uint7)uVar50 >> 0x28),
                                             (short)cVar324 * (short)cVar381 +
                                             (short)(char)((ulong)uVar49 >> 0x20) *
                                             (short)(char)((uint7)uVar50 >> 0x20))));
        sVar71 = (short)cVar336 * (short)cVar377 + (short)(char)uVar51 * (short)(char)uVar52;
        sVar72 = (short)cVar337 * (short)cVar378 +
                 (short)(char)((ulong)uVar51 >> 8) * (short)(char)((uint7)uVar52 >> 8);
        sVar75 = (short)cVar338 * (short)cVar379 +
                 (short)(char)((ulong)uVar51 >> 0x10) * (short)(char)((uint7)uVar52 >> 0x10);
        sVar76 = (short)cVar339 * (short)cVar380 +
                 (short)(char)((ulong)uVar51 >> 0x18) * (short)(char)((uint7)uVar52 >> 0x18);
        sVar80 = (short)cVar340 * (short)cVar381 +
                 (short)(char)((ulong)uVar51 >> 0x20) * (short)(char)((uint7)uVar52 >> 0x20);
        sVar81 = (short)cVar341 * (short)cVar382 +
                 (short)(char)((ulong)uVar51 >> 0x28) * (short)(char)((uint7)uVar52 >> 0x28);
        sVar85 = (short)cVar342 * (short)cVar383 +
                 (short)(char)((ulong)uVar51 >> 0x30) * (short)(char)((uint7)uVar52 >> 0x30);
        sVar86 = (short)cVar343 * (short)cVar384 +
                 (short)(char)((ulong)uVar51 >> 0x38) * (short)cVar385;
        sVar91 = (short)cVar352 * (short)cVar377 + (short)(char)uVar53 * (short)(char)uVar54;
        sVar96 = (short)cVar353 * (short)cVar378 +
                 (short)(char)((ulong)uVar53 >> 8) * (short)(char)((uint7)uVar54 >> 8);
        sVar103 = (short)cVar354 * (short)cVar379 +
                  (short)(char)((ulong)uVar53 >> 0x10) * (short)(char)((uint7)uVar54 >> 0x10);
        sVar111 = (short)cVar355 * (short)cVar380 +
                  (short)(char)((ulong)uVar53 >> 0x18) * (short)(char)((uint7)uVar54 >> 0x18);
        sVar119 = (short)cVar356 * (short)cVar381 +
                  (short)(char)((ulong)uVar53 >> 0x20) * (short)(char)((uint7)uVar54 >> 0x20);
        sVar120 = (short)cVar357 * (short)cVar382 +
                  (short)(char)((ulong)uVar53 >> 0x28) * (short)(char)((uint7)uVar54 >> 0x28);
        sVar121 = (short)cVar358 * (short)cVar383 +
                  (short)(char)((ulong)uVar53 >> 0x30) * (short)(char)((uint7)uVar54 >> 0x30);
        sVar122 = (short)cVar359 * (short)cVar384 +
                  (short)(char)((ulong)uVar53 >> 0x38) * (short)cVar385;
        iVar73 = iVar73 + 0x10;
        pcVar57 = pcVar57 + 0x40;
        pcVar56 = pcVar56 + 0x40;
      } while (iVar73 < iVar12);
    }
    iVar73 = iVar466 + (int)sVar418 + (int)sVar419 + iVar476 + (int)sVar420 + (int)sVar421 +
             iVar477 + (int)sVar422 + (int)sVar423 + iVar478 + (int)sVar424 + (int)sVar425;
    iVar478 = iVar479 + (int)(short)uVar426 + (int)(short)((ulong)uVar426 >> 0x10) +
              iVar488 + (int)(short)((ulong)uVar426 >> 0x20) + (int)(short)((ulong)uVar426 >> 0x30)
              + iVar489 + (int)(short)uVar427 + (int)(short)((ulong)uVar427 >> 0x10) +
                iVar490 + (int)(short)((ulong)uVar427 >> 0x20) +
                          (int)(short)((ulong)uVar427 >> 0x30);
    iVar490 = iVar491 + (int)(short)uVar428 + (int)(short)((ulong)uVar428 >> 0x10) +
              iVar497 + (int)(short)((ulong)uVar428 >> 0x20) + (int)(short)((ulong)uVar428 >> 0x30)
              + iVar498 + (int)(short)uVar429 + (int)(short)((ulong)uVar429 >> 0x10) +
                iVar499 + (int)(short)((ulong)uVar429 >> 0x20) +
                          (int)(short)((ulong)uVar429 >> 0x30);
    iVar499 = iVar500 + (int)sVar430 + (int)sVar432 + iVar506 + (int)sVar433 + (int)sVar434 +
              iVar507 + (int)sVar435 + (int)sVar436 + iVar508 + (int)sVar437 + (int)sVar438;
    iVar466 = iVar509 + (int)sVar439 + (int)sVar440 + iVar512 + (int)sVar441 + (int)sVar443 +
              iVar513 + (int)sVar445 + (int)sVar447 + iVar514 + (int)sVar449 + (int)sVar451;
    iVar479 = iVar515 + (int)(short)uVar453 + (int)(short)((ulong)uVar453 >> 0x10) +
              iVar516 + (int)(short)((ulong)uVar453 >> 0x20) + (int)(short)((ulong)uVar453 >> 0x30)
              + iVar517 + (int)(short)uVar454 + (int)(short)((ulong)uVar454 >> 0x10) +
                iVar518 + (int)(short)((ulong)uVar454 >> 0x20) +
                          (int)(short)((ulong)uVar454 >> 0x30);
    iVar491 = iVar519 + (int)sVar71 + (int)sVar72 + iVar522 + (int)sVar75 + (int)sVar76 +
              iVar523 + (int)sVar80 + (int)sVar81 + iVar524 + (int)sVar85 + (int)sVar86;
    iVar500 = iVar525 + (int)sVar91 + (int)sVar96 + iVar526 + (int)sVar103 + (int)sVar111 +
              iVar527 + (int)sVar119 + (int)sVar120 + iVar528 + (int)sVar121 + (int)sVar122;
    iVar476 = iVar529 + (int)(short)((short)cVar304 * (short)cVar386 +
                                    (short)cVar312 * (short)cVar394) +
                        (int)(short)((short)cVar305 * (short)cVar387 +
                                    (short)cVar313 * (short)cVar395) +
              iVar530 + (int)(short)((short)cVar306 * (short)cVar388 +
                                    (short)cVar314 * (short)cVar396) +
                        (int)(short)((short)cVar307 * (short)cVar389 +
                                    (short)cVar315 * (short)cVar397) +
              iVar531 + (int)(short)((short)cVar308 * (short)cVar390 +
                                    (short)cVar316 * (short)cVar398) +
                        (int)(short)((short)cVar309 * (short)cVar391 +
                                    (short)cVar317 * (short)cVar399) +
              iVar532 + (int)(short)((short)cVar310 * (short)cVar392 +
                                    (short)cVar318 * (short)cVar400) +
                        (int)(short)((short)cVar311 * (short)cVar393 +
                                    (short)cVar319 * (short)cVar401);
    iVar488 = iVar533 + (int)(short)((short)cVar320 * (short)cVar386 +
                                    (short)cVar328 * (short)cVar394) +
                        (int)(short)((short)cVar321 * (short)cVar387 +
                                    (short)cVar329 * (short)cVar395) +
              iVar534 + (int)(short)((short)cVar322 * (short)cVar388 +
                                    (short)cVar330 * (short)cVar396) +
                        (int)(short)((short)cVar323 * (short)cVar389 +
                                    (short)cVar331 * (short)cVar397) +
              iVar535 + (int)(short)((short)cVar324 * (short)cVar390 +
                                    (short)cVar332 * (short)cVar398) +
                        (int)(short)((short)cVar325 * (short)cVar391 +
                                    (short)cVar333 * (short)cVar399) +
              iVar536 + (int)(short)((short)cVar326 * (short)cVar392 +
                                    (short)cVar334 * (short)cVar400) +
                        (int)(short)((short)cVar327 * (short)cVar393 +
                                    (short)cVar335 * (short)cVar401);
    iVar497 = iVar537 + (int)(short)((short)cVar336 * (short)cVar386 +
                                    (short)cVar344 * (short)cVar394) +
                        (int)(short)((short)cVar337 * (short)cVar387 +
                                    (short)cVar345 * (short)cVar395) +
              iVar538 + (int)(short)((short)cVar338 * (short)cVar388 +
                                    (short)cVar346 * (short)cVar396) +
                        (int)(short)((short)cVar339 * (short)cVar389 +
                                    (short)cVar347 * (short)cVar397) +
              iVar539 + (int)(short)((short)cVar340 * (short)cVar390 +
                                    (short)cVar348 * (short)cVar398) +
                        (int)(short)((short)cVar341 * (short)cVar391 +
                                    (short)cVar349 * (short)cVar399) +
              iVar540 + (int)(short)((short)cVar342 * (short)cVar392 +
                                    (short)cVar350 * (short)cVar400) +
                        (int)(short)((short)cVar343 * (short)cVar393 +
                                    (short)cVar351 * (short)cVar401);
    iVar506 = iVar541 + (int)(short)((short)cVar352 * (short)cVar386 +
                                    (short)cVar360 * (short)cVar394) +
                        (int)(short)((short)cVar353 * (short)cVar387 +
                                    (short)cVar361 * (short)cVar395) +
              iVar542 + (int)(short)((short)cVar354 * (short)cVar388 +
                                    (short)cVar362 * (short)cVar396) +
                        (int)(short)((short)cVar355 * (short)cVar389 +
                                    (short)cVar363 * (short)cVar397) +
              iVar543 + (int)(short)((short)cVar356 * (short)cVar390 +
                                    (short)cVar364 * (short)cVar398) +
                        (int)(short)((short)cVar357 * (short)cVar391 +
                                    (short)cVar365 * (short)cVar399) +
              iVar544 + (int)(short)((short)cVar358 * (short)cVar392 +
                                    (short)cVar366 * (short)cVar400) +
                        (int)(short)((short)cVar359 * (short)cVar393 +
                                    (short)cVar367 * (short)cVar401);
    iVar477 = iVar545 + (int)(short)((short)cVar304 * (short)cVar402 +
                                    (short)cVar312 * (short)cVar410) +
                        (int)(short)((short)cVar305 * (short)cVar403 +
                                    (short)cVar313 * (short)cVar411) +
              iVar546 + (int)(short)((short)cVar306 * (short)cVar404 +
                                    (short)cVar314 * (short)cVar412) +
                        (int)(short)((short)cVar307 * (short)cVar405 +
                                    (short)cVar315 * (short)cVar413) +
              iVar547 + (int)(short)((short)cVar308 * (short)cVar406 +
                                    (short)cVar316 * (short)cVar414) +
                        (int)(short)((short)cVar309 * (short)cVar407 +
                                    (short)cVar317 * (short)cVar415) +
              iVar548 + (int)(short)((short)cVar310 * (short)cVar408 +
                                    (short)cVar318 * (short)cVar416) +
                        (int)(short)((short)cVar311 * (short)cVar409 +
                                    (short)cVar319 * (short)cVar417);
    iVar489 = iVar549 + (int)(short)((short)cVar320 * (short)cVar402 +
                                    (short)cVar328 * (short)cVar410) +
                        (int)(short)((short)cVar321 * (short)cVar403 +
                                    (short)cVar329 * (short)cVar411) +
              iVar550 + (int)(short)((short)cVar322 * (short)cVar404 +
                                    (short)cVar330 * (short)cVar412) +
                        (int)(short)((short)cVar323 * (short)cVar405 +
                                    (short)cVar331 * (short)cVar413) +
              iVar551 + (int)(short)((short)cVar324 * (short)cVar406 +
                                    (short)cVar332 * (short)cVar414) +
                        (int)(short)((short)cVar325 * (short)cVar407 +
                                    (short)cVar333 * (short)cVar415) +
              iVar552 + (int)(short)((short)cVar326 * (short)cVar408 +
                                    (short)cVar334 * (short)cVar416) +
                        (int)(short)((short)cVar327 * (short)cVar409 +
                                    (short)cVar335 * (short)cVar417);
    iVar498 = iVar553 + (int)(short)((short)cVar336 * (short)cVar402 +
                                    (short)cVar344 * (short)cVar410) +
                        (int)(short)((short)cVar337 * (short)cVar403 +
                                    (short)cVar345 * (short)cVar411) +
              iVar554 + (int)(short)((short)cVar338 * (short)cVar404 +
                                    (short)cVar346 * (short)cVar412) +
                        (int)(short)((short)cVar339 * (short)cVar405 +
                                    (short)cVar347 * (short)cVar413) +
              iVar555 + (int)(short)((short)cVar340 * (short)cVar406 +
                                    (short)cVar348 * (short)cVar414) +
                        (int)(short)((short)cVar341 * (short)cVar407 +
                                    (short)cVar349 * (short)cVar415) +
              iVar556 + (int)(short)((short)cVar342 * (short)cVar408 +
                                    (short)cVar350 * (short)cVar416) +
                        (int)(short)((short)cVar343 * (short)cVar409 +
                                    (short)cVar351 * (short)cVar417);
    iVar507 = iVar557 + (int)(short)((short)cVar352 * (short)cVar402 +
                                    (short)cVar360 * (short)cVar410) +
                        (int)(short)((short)cVar353 * (short)cVar403 +
                                    (short)cVar361 * (short)cVar411) +
              iVar558 + (int)(short)((short)cVar354 * (short)cVar404 +
                                    (short)cVar362 * (short)cVar412) +
                        (int)(short)((short)cVar355 * (short)cVar405 +
                                    (short)cVar363 * (short)cVar413) +
              iVar559 + (int)(short)((short)cVar356 * (short)cVar406 +
                                    (short)cVar364 * (short)cVar414) +
                        (int)(short)((short)cVar357 * (short)cVar407 +
                                    (short)cVar365 * (short)cVar415) +
              iVar560 + (int)(short)((short)cVar358 * (short)cVar408 +
                                    (short)cVar366 * (short)cVar416) +
                        (int)(short)((short)cVar359 * (short)cVar409 +
                                    (short)cVar367 * (short)cVar417);
    uVar68 = (uint)uVar69;
    if ((int)uVar55 < (int)uVar63) {
      pcVar65 = pcVar65 + (ulong)uVar10 * 4;
    }
    else {
      pcVar65 = pcVar61;
      if ((int)uVar68 < iVar9) {
        pcVar66 = pcVar66 + (ulong)uVar11 * 4;
      }
    }
    uVar13 = *(undefined4 *)(param_1 + 9);
    iVar508 = *(int *)((long)param_1 + 0x4c);
    bVar16 = *(byte *)(param_1 + 0x10);
    uVar63 = uVar55;
    if ((bVar16 & 0x20) != 0) {
      uVar63 = uVar68;
    }
    piVar60 = (int *)*param_1;
    if ((bVar16 & 1) != 0) {
      piVar60 = (int *)*param_1 + uVar63;
    }
    piVar6 = (int *)param_1[4];
    if ((bVar16 & 8) != 0) {
      piVar6 = (int *)param_1[4] + uVar63;
    }
    iVar514 = piVar6[1];
    uVar455 = (undefined1)((uint)iVar514 >> 8);
    uVar456 = (undefined1)((uint)iVar514 >> 0x10);
    uVar457 = (undefined1)((uint)iVar514 >> 0x18);
    iVar515 = piVar6[2];
    uVar458 = (undefined1)iVar515;
    uVar459 = (undefined1)((uint)iVar515 >> 8);
    uVar460 = (undefined1)((uint)iVar515 >> 0x10);
    uVar461 = (undefined1)((uint)iVar515 >> 0x18);
    iVar516 = piVar6[3];
    uVar462 = (undefined1)iVar516;
    uVar463 = (undefined1)((uint)iVar516 >> 8);
    uVar464 = (undefined1)((uint)iVar516 >> 0x10);
    uVar465 = (undefined1)((uint)iVar516 >> 0x18);
    cVar304 = *pcVar65;
    cVar305 = pcVar65[1];
    cVar306 = pcVar65[2];
    cVar307 = pcVar65[3];
    cVar308 = pcVar65[4];
    cVar309 = pcVar65[5];
    cVar310 = pcVar65[6];
    cVar311 = pcVar65[7];
    pcVar57 = pcVar65 + 8;
    cVar312 = *pcVar57;
    cVar313 = pcVar65[9];
    cVar314 = pcVar65[10];
    cVar315 = pcVar65[0xb];
    cVar316 = pcVar65[0xc];
    cVar317 = pcVar65[0xd];
    cVar318 = pcVar65[0xe];
    cVar319 = pcVar65[0xf];
    uVar454 = *(undefined8 *)pcVar57;
    uVar426 = *(undefined8 *)pcVar57;
    cVar320 = pcVar65[0x10];
    cVar321 = pcVar65[0x11];
    cVar322 = pcVar65[0x12];
    cVar323 = pcVar65[0x13];
    cVar324 = pcVar65[0x14];
    cVar325 = pcVar65[0x15];
    cVar326 = pcVar65[0x16];
    cVar327 = pcVar65[0x17];
    pcVar57 = pcVar65 + 0x18;
    cVar328 = *pcVar57;
    cVar329 = pcVar65[0x19];
    cVar330 = pcVar65[0x1a];
    cVar331 = pcVar65[0x1b];
    cVar332 = pcVar65[0x1c];
    cVar333 = pcVar65[0x1d];
    cVar334 = pcVar65[0x1e];
    cVar335 = pcVar65[0x1f];
    uVar49 = *(undefined8 *)pcVar57;
    uVar427 = *(undefined8 *)pcVar57;
    cVar336 = pcVar65[0x20];
    cVar337 = pcVar65[0x21];
    cVar338 = pcVar65[0x22];
    cVar339 = pcVar65[0x23];
    cVar340 = pcVar65[0x24];
    cVar341 = pcVar65[0x25];
    cVar342 = pcVar65[0x26];
    cVar343 = pcVar65[0x27];
    pcVar57 = pcVar65 + 0x28;
    cVar344 = *pcVar57;
    cVar345 = pcVar65[0x29];
    cVar346 = pcVar65[0x2a];
    cVar347 = pcVar65[0x2b];
    cVar348 = pcVar65[0x2c];
    cVar349 = pcVar65[0x2d];
    cVar350 = pcVar65[0x2e];
    cVar351 = pcVar65[0x2f];
    uVar51 = *(undefined8 *)pcVar57;
    uVar429 = *(undefined8 *)pcVar57;
    cVar352 = pcVar65[0x30];
    cVar353 = pcVar65[0x31];
    cVar354 = pcVar65[0x32];
    cVar355 = pcVar65[0x33];
    cVar356 = pcVar65[0x34];
    cVar357 = pcVar65[0x35];
    cVar358 = pcVar65[0x36];
    cVar359 = pcVar65[0x37];
    pcVar57 = pcVar65 + 0x38;
    cVar360 = *pcVar57;
    cVar361 = pcVar65[0x39];
    cVar362 = pcVar65[0x3a];
    cVar363 = pcVar65[0x3b];
    cVar364 = pcVar65[0x3c];
    cVar365 = pcVar65[0x3d];
    cVar366 = pcVar65[0x3e];
    cVar367 = pcVar65[0x3f];
    uVar53 = *(undefined8 *)pcVar57;
    uVar453 = *(undefined8 *)pcVar57;
    cVar368 = *pcVar66;
    cVar369 = pcVar66[1];
    cVar370 = pcVar66[2];
    cVar371 = pcVar66[3];
    cVar372 = pcVar66[4];
    cVar373 = pcVar66[5];
    cVar374 = pcVar66[6];
    cVar375 = pcVar66[7];
    pcVar57 = pcVar66 + 8;
    uVar47 = *(undefined7 *)pcVar57;
    uVar46 = *(undefined7 *)pcVar57;
    uVar45 = *(undefined7 *)pcVar57;
    uVar44 = *(undefined7 *)pcVar57;
    cVar376 = pcVar66[0xf];
    cVar377 = pcVar66[0x10];
    cVar378 = pcVar66[0x11];
    cVar379 = pcVar66[0x12];
    cVar380 = pcVar66[0x13];
    cVar381 = pcVar66[0x14];
    cVar382 = pcVar66[0x15];
    cVar383 = pcVar66[0x16];
    cVar384 = pcVar66[0x17];
    pcVar57 = pcVar66 + 0x18;
    uVar54 = *(undefined7 *)pcVar57;
    uVar52 = *(undefined7 *)pcVar57;
    uVar50 = *(undefined7 *)pcVar57;
    uVar48 = *(undefined7 *)pcVar57;
    cVar385 = pcVar66[0x1f];
    cVar386 = pcVar66[0x20];
    cVar387 = pcVar66[0x21];
    cVar388 = pcVar66[0x22];
    cVar389 = pcVar66[0x23];
    cVar390 = pcVar66[0x24];
    cVar391 = pcVar66[0x25];
    cVar392 = pcVar66[0x26];
    cVar393 = pcVar66[0x27];
    cVar394 = pcVar66[0x28];
    cVar395 = pcVar66[0x29];
    cVar396 = pcVar66[0x2a];
    cVar397 = pcVar66[0x2b];
    cVar398 = pcVar66[0x2c];
    cVar399 = pcVar66[0x2d];
    cVar400 = pcVar66[0x2e];
    cVar401 = pcVar66[0x2f];
    cVar402 = pcVar66[0x30];
    cVar403 = pcVar66[0x31];
    cVar404 = pcVar66[0x32];
    cVar405 = pcVar66[0x33];
    cVar406 = pcVar66[0x34];
    cVar407 = pcVar66[0x35];
    cVar408 = pcVar66[0x36];
    cVar409 = pcVar66[0x37];
    cVar410 = pcVar66[0x38];
    cVar411 = pcVar66[0x39];
    cVar412 = pcVar66[0x3a];
    cVar413 = pcVar66[0x3b];
    cVar414 = pcVar66[0x3c];
    cVar415 = pcVar66[0x3d];
    cVar416 = pcVar66[0x3e];
    cVar417 = pcVar66[0x3f];
    iVar509 = *piVar60 + iVar508;
    iVar512 = piVar60[1] + iVar508;
    iVar513 = piVar60[2] + iVar508;
    iVar508 = piVar60[3] + iVar508;
    if ((bVar16 & 0x20) == 0) {
      auVar431._0_4_ = iVar73 + iVar509;
      auVar431._4_4_ = iVar478 + iVar512;
      auVar431._8_4_ = iVar490 + iVar513;
      auVar431._12_4_ = iVar499 + iVar508;
      auVar468._0_4_ = iVar466 + iVar509;
      auVar468._4_4_ = iVar479 + iVar512;
      auVar468._8_4_ = iVar491 + iVar513;
      auVar468._12_4_ = iVar500 + iVar508;
      auVar482._0_4_ = iVar476 + iVar509;
      auVar482._4_4_ = iVar488 + iVar512;
      auVar482._8_4_ = iVar497 + iVar513;
      auVar482._12_4_ = iVar506 + iVar508;
      auVar494._0_4_ = iVar477 + iVar509;
      auVar494._4_4_ = iVar489 + iVar512;
      auVar494._8_4_ = iVar498 + iVar513;
      auVar494._12_4_ = iVar507 + iVar508;
    }
    else {
      auVar431._0_4_ = iVar73 + iVar509;
      auVar431._4_4_ = iVar478 + iVar509;
      auVar431._8_4_ = iVar490 + iVar509;
      auVar431._12_4_ = iVar499 + iVar509;
      auVar468._0_4_ = iVar466 + iVar512;
      auVar468._4_4_ = iVar479 + iVar512;
      auVar468._8_4_ = iVar491 + iVar512;
      auVar468._12_4_ = iVar500 + iVar512;
      auVar482._0_4_ = iVar476 + iVar513;
      auVar482._4_4_ = iVar488 + iVar513;
      auVar482._8_4_ = iVar497 + iVar513;
      auVar482._12_4_ = iVar506 + iVar513;
      auVar494._0_4_ = iVar477 + iVar508;
      auVar494._4_4_ = iVar489 + iVar508;
      auVar494._8_4_ = iVar498 + iVar508;
      auVar494._12_4_ = iVar507 + iVar508;
    }
    auVar503 = auVar431;
    auVar480 = auVar468;
    auVar492 = auVar482;
    auVar501 = auVar494;
    if ((bVar16 & 4) != 0) {
      piVar60 = (int *)(param_1[2] + uVar69 * 4);
      iVar466 = *piVar60;
      iVar476 = piVar60[1];
      iVar477 = piVar60[2];
      iVar478 = piVar60[3];
      iVar73 = *(int *)(param_1 + 8);
      auVar503._0_4_ = auVar431._0_4_ - iVar73 * iVar466;
      auVar503._4_4_ = auVar431._4_4_ - iVar73 * iVar466;
      auVar503._8_4_ = auVar431._8_4_ - iVar73 * iVar466;
      auVar503._12_4_ = auVar431._12_4_ - iVar73 * iVar466;
      auVar480._0_4_ = auVar468._0_4_ - iVar73 * iVar476;
      auVar480._4_4_ = auVar468._4_4_ - iVar73 * iVar476;
      auVar480._8_4_ = auVar468._8_4_ - iVar73 * iVar476;
      auVar480._12_4_ = auVar468._12_4_ - iVar73 * iVar476;
      auVar492._0_4_ = auVar482._0_4_ - iVar73 * iVar477;
      auVar492._4_4_ = auVar482._4_4_ - iVar73 * iVar477;
      auVar492._8_4_ = auVar482._8_4_ - iVar73 * iVar477;
      auVar492._12_4_ = auVar482._12_4_ - iVar73 * iVar477;
      auVar501._0_4_ = auVar494._0_4_ - iVar73 * iVar478;
      auVar501._4_4_ = auVar494._4_4_ - iVar73 * iVar478;
      auVar501._8_4_ = auVar494._8_4_ - iVar73 * iVar478;
      auVar501._12_4_ = auVar494._12_4_ - iVar73 * iVar478;
    }
    auVar467 = auVar503;
    auVar481 = auVar480;
    auVar493 = auVar492;
    auVar502 = auVar501;
    if ((bVar16 & 2) == 0) {
LAB_003cdb04:
      uVar63 = uVar55;
      if ((bVar16 & 0x20) != 0) {
        uVar63 = uVar68;
      }
      piVar60 = (int *)param_1[5];
      if ((bVar16 & 8) != 0) {
        piVar60 = (int *)param_1[5] + uVar63;
      }
      iVar466 = piVar60[1];
      iVar476 = piVar60[2];
      iVar477 = piVar60[3];
      auVar18._8_2_ = 0xffff;
      auVar18._0_8_ = 0xffffffffffffffff;
      auVar18._10_2_ = 0xffff;
      auVar18._12_2_ = 0xffff;
      auVar18._14_2_ = 0xffff;
      auVar23[5] = (char)((uint)iVar466 >> 8);
      auVar23._0_5_ = *(undefined5 *)piVar60;
      auVar23[6] = (char)((uint)iVar466 >> 0x10);
      auVar23[7] = (char)((uint)iVar466 >> 0x18);
      auVar23[8] = (char)iVar476;
      auVar23[9] = (char)((uint)iVar476 >> 8);
      auVar23[10] = (char)((uint)iVar476 >> 0x10);
      auVar23[0xb] = (char)((uint)iVar476 >> 0x18);
      auVar23[0xc] = (char)iVar477;
      auVar23[0xd] = (char)((uint)iVar477 >> 8);
      auVar23[0xe] = (char)((uint)iVar477 >> 0x10);
      auVar23[0xf] = (char)((uint)iVar477 >> 0x18);
      auVar431 = NEON_smin(auVar18,auVar23,4);
      iVar478 = auVar431._0_4_;
      iVar73 = *piVar60 - iVar478;
      iVar479 = auVar431._4_4_;
      iVar466 = iVar466 - iVar479;
      uVar442 = (undefined2)iVar466;
      uVar444 = (undefined2)((uint)iVar466 >> 0x10);
      iVar488 = auVar431._8_4_;
      iVar476 = iVar476 - iVar488;
      uVar446 = (undefined2)iVar476;
      uVar448 = (undefined2)((uint)iVar476 >> 0x10);
      iVar489 = auVar431._12_4_;
      iVar477 = iVar477 - iVar489;
      uVar450 = (undefined2)iVar477;
      uVar452 = (undefined2)((uint)iVar477 >> 0x10);
      if ((bVar16 & 0x20) == 0) {
        auVar19._4_2_ = uVar442;
        auVar19._0_4_ = iVar73;
        auVar19._6_2_ = uVar444;
        auVar19._8_2_ = uVar446;
        auVar19._10_2_ = uVar448;
        auVar19._12_2_ = uVar450;
        auVar19._14_2_ = uVar452;
        auVar468 = NEON_sshl(auVar467,auVar19,4);
        auVar20._4_2_ = uVar442;
        auVar20._0_4_ = iVar73;
        auVar20._6_2_ = uVar444;
        auVar20._8_2_ = uVar446;
        auVar20._10_2_ = uVar448;
        auVar20._12_2_ = uVar450;
        auVar20._14_2_ = uVar452;
        auVar482 = NEON_sshl(auVar481,auVar20,4);
        auVar21._4_2_ = uVar442;
        auVar21._0_4_ = iVar73;
        auVar21._6_2_ = uVar444;
        auVar21._8_2_ = uVar446;
        auVar21._10_2_ = uVar448;
        auVar21._12_2_ = uVar450;
        auVar21._14_2_ = uVar452;
        auVar494 = NEON_sshl(auVar493,auVar21,4);
        auVar22._4_2_ = uVar442;
        auVar22._0_4_ = iVar73;
        auVar22._6_2_ = uVar444;
        auVar22._8_2_ = uVar446;
        auVar22._10_2_ = uVar448;
        auVar22._12_2_ = uVar450;
        auVar22._14_2_ = uVar452;
        auVar503 = NEON_sshl(auVar502,auVar22,4);
        auVar32[5] = uVar455;
        auVar32._0_5_ = *(undefined5 *)piVar6;
        auVar32[6] = uVar456;
        auVar32[7] = uVar457;
        auVar32[8] = uVar458;
        auVar32[9] = uVar459;
        auVar32[10] = uVar460;
        auVar32[0xb] = uVar461;
        auVar32[0xc] = uVar462;
        auVar32[0xd] = uVar463;
        auVar32[0xe] = uVar464;
        auVar32[0xf] = uVar465;
        auVar468 = NEON_sqdmulh(auVar468,auVar32,4);
        auVar33[5] = uVar455;
        auVar33._0_5_ = *(undefined5 *)piVar6;
        auVar33[6] = uVar456;
        auVar33[7] = uVar457;
        auVar33[8] = uVar458;
        auVar33[9] = uVar459;
        auVar33[10] = uVar460;
        auVar33[0xb] = uVar461;
        auVar33[0xc] = uVar462;
        auVar33[0xd] = uVar463;
        auVar33[0xe] = uVar464;
        auVar33[0xf] = uVar465;
        auVar482 = NEON_sqdmulh(auVar482,auVar33,4);
        auVar34[5] = uVar455;
        auVar34._0_5_ = *(undefined5 *)piVar6;
        auVar34[6] = uVar456;
        auVar34[7] = uVar457;
        auVar34[8] = uVar458;
        auVar34[9] = uVar459;
        auVar34[10] = uVar460;
        auVar34[0xb] = uVar461;
        auVar34[0xc] = uVar462;
        auVar34[0xd] = uVar463;
        auVar34[0xe] = uVar464;
        auVar34[0xf] = uVar465;
        auVar494 = NEON_sqdmulh(auVar494,auVar34,4);
        auVar35[5] = uVar455;
        auVar35._0_5_ = *(undefined5 *)piVar6;
        auVar35[6] = uVar456;
        auVar35[7] = uVar457;
        auVar35[8] = uVar458;
        auVar35[9] = uVar459;
        auVar35[10] = uVar460;
        auVar35[0xb] = uVar461;
        auVar35[0xc] = uVar462;
        auVar35[0xd] = uVar463;
        auVar35[0xe] = uVar464;
        auVar35[0xf] = uVar465;
        auVar503 = NEON_sqdmulh(auVar503,auVar35,4);
        auVar468 = NEON_srshl(auVar468,auVar431,4);
        auVar482 = NEON_srshl(auVar482,auVar431,4);
        auVar494 = NEON_srshl(auVar494,auVar431,4);
        auVar431 = NEON_srshl(auVar503,auVar431,4);
      }
      else {
        auVar510._4_4_ = iVar73;
        auVar510._0_4_ = iVar73;
        auVar510._8_4_ = iVar73;
        auVar510._12_4_ = iVar73;
        auVar520._4_4_ = iVar476;
        auVar520._0_4_ = iVar476;
        auVar520._8_4_ = iVar476;
        auVar520._12_4_ = iVar476;
        auVar431 = NEON_sshl(auVar467,auVar510,4);
        auVar40._4_4_ = iVar466;
        auVar40._0_4_ = iVar466;
        auVar40._8_4_ = iVar466;
        auVar40._12_4_ = iVar466;
        auVar468 = NEON_sshl(auVar481,auVar40,4);
        auVar482 = NEON_sshl(auVar493,auVar520,4);
        auVar42._4_4_ = iVar477;
        auVar42._0_4_ = iVar477;
        auVar42._8_4_ = iVar477;
        auVar42._12_4_ = iVar477;
        auVar494 = NEON_sshl(auVar502,auVar42,4);
        lVar17 = (long)*piVar6;
        auVar469._4_4_ = (int)((ulong)(auVar431._4_4_ * lVar17 * 2) >> 0x20);
        auVar469._0_4_ = (int)((ulong)(auVar431._0_4_ * lVar17 * 2) >> 0x20);
        auVar469._8_4_ = (int)((ulong)(auVar431._8_4_ * lVar17 * 2) >> 0x20);
        auVar469._12_4_ = (int)((ulong)(auVar431._12_4_ * lVar17 * 2) >> 0x20);
        lVar17 = (long)iVar514;
        auVar483._4_4_ = (int)((ulong)(auVar468._4_4_ * lVar17 * 2) >> 0x20);
        auVar483._0_4_ = (int)((ulong)(auVar468._0_4_ * lVar17 * 2) >> 0x20);
        auVar483._8_4_ = (int)((ulong)(auVar468._8_4_ * lVar17 * 2) >> 0x20);
        auVar483._12_4_ = (int)((ulong)(auVar468._12_4_ * lVar17 * 2) >> 0x20);
        lVar17 = (long)iVar515;
        auVar495._4_4_ = (int)((ulong)(auVar482._4_4_ * lVar17 * 2) >> 0x20);
        auVar495._0_4_ = (int)((ulong)(auVar482._0_4_ * lVar17 * 2) >> 0x20);
        auVar495._8_4_ = (int)((ulong)(auVar482._8_4_ * lVar17 * 2) >> 0x20);
        auVar495._12_4_ = (int)((ulong)(auVar482._12_4_ * lVar17 * 2) >> 0x20);
        lVar17 = (long)iVar516;
        auVar504._4_4_ = (int)((ulong)(auVar494._4_4_ * lVar17 * 2) >> 0x20);
        auVar504._0_4_ = (int)((ulong)(auVar494._0_4_ * lVar17 * 2) >> 0x20);
        auVar504._8_4_ = (int)((ulong)(auVar494._8_4_ * lVar17 * 2) >> 0x20);
        auVar504._12_4_ = (int)((ulong)(auVar494._12_4_ * lVar17 * 2) >> 0x20);
        auVar511._4_4_ = iVar478;
        auVar511._0_4_ = iVar478;
        auVar511._8_4_ = iVar478;
        auVar511._12_4_ = iVar478;
        auVar521._4_4_ = iVar488;
        auVar521._0_4_ = iVar488;
        auVar521._8_4_ = iVar488;
        auVar521._12_4_ = iVar488;
        auVar468 = NEON_srshl(auVar469,auVar511,4);
        auVar41._4_4_ = iVar479;
        auVar41._0_4_ = iVar479;
        auVar41._8_4_ = iVar479;
        auVar41._12_4_ = iVar479;
        auVar482 = NEON_srshl(auVar483,auVar41,4);
        auVar494 = NEON_srshl(auVar495,auVar521,4);
        auVar43._4_4_ = iVar489;
        auVar43._0_4_ = iVar489;
        auVar43._8_4_ = iVar489;
        auVar43._12_4_ = iVar489;
        auVar431 = NEON_srshl(auVar504,auVar43,4);
      }
      uVar455 = (undefined1)uVar13;
      uVar456 = (undefined1)((uint)uVar13 >> 8);
      auVar470._8_8_ = auVar468._8_8_;
      auVar484._8_8_ = auVar482._8_8_;
      sVar71 = (short)uVar13;
      if (cVar15 == '\x03') {
        auVar474._0_8_ = CONCAT44(auVar468._4_4_ + (int)sVar71,auVar468._0_4_ + (int)sVar71);
        auVar474._8_4_ = auVar468._8_4_ + (int)sVar71;
        auVar474._12_4_ = auVar468._12_4_ + (int)sVar71;
        auVar486._0_8_ = CONCAT44(auVar482._4_4_ + (int)sVar71,auVar482._0_4_ + (int)sVar71);
        auVar486._8_4_ = auVar482._8_4_ + (int)sVar71;
        auVar486._12_4_ = auVar482._12_4_ + (int)sVar71;
        auVar496._0_4_ = auVar494._0_4_ + (int)sVar71;
        auVar496._4_4_ = auVar494._4_4_ + (int)sVar71;
        auVar496._8_4_ = auVar494._8_4_ + (int)sVar71;
        auVar496._12_4_ = auVar494._12_4_ + (int)sVar71;
        auVar505._0_4_ = auVar431._0_4_ + (int)sVar71;
        auVar505._4_4_ = auVar431._4_4_ + (int)sVar71;
        auVar505._8_4_ = auVar431._8_4_ + (int)sVar71;
        auVar505._12_4_ = auVar431._12_4_ + (int)sVar71;
        auVar475._8_8_ = auVar474._8_8_;
        auVar475._0_8_ = NEON_sqxtn(auVar474._0_8_,auVar474,4);
        auVar431 = NEON_sqxtn2(auVar475,auVar486,4);
        auVar487._8_8_ = auVar486._8_8_;
        auVar487._0_8_ = NEON_sqxtn(auVar486._0_8_,auVar496,4);
        auVar468 = NEON_sqxtn2(auVar487,auVar505,4);
        uVar442 = *(undefined2 *)(param_1 + 0xf);
        uVar444 = *(undefined2 *)((long)param_1 + 0x7c);
        uVar455 = (undefined1)uVar442;
        uVar456 = (undefined1)((ushort)uVar442 >> 8);
        uVar457 = (undefined1)uVar444;
        uVar458 = (undefined1)((ushort)uVar444 >> 8);
        auVar30[2] = uVar455;
        auVar30._0_2_ = uVar442;
        auVar30[3] = uVar456;
        auVar30[4] = uVar455;
        auVar30[5] = uVar456;
        auVar30[6] = uVar455;
        auVar30[7] = uVar456;
        auVar30[8] = uVar455;
        auVar30[9] = uVar456;
        auVar30[10] = uVar455;
        auVar30[0xb] = uVar456;
        auVar30[0xc] = uVar455;
        auVar30[0xd] = uVar456;
        auVar30[0xe] = uVar455;
        auVar30[0xf] = uVar456;
        auVar431 = NEON_smax(auVar431,auVar30,2);
        auVar31[2] = uVar455;
        auVar31._0_2_ = uVar442;
        auVar31[3] = uVar456;
        auVar31[4] = uVar455;
        auVar31[5] = uVar456;
        auVar31[6] = uVar455;
        auVar31[7] = uVar456;
        auVar31[8] = uVar455;
        auVar31[9] = uVar456;
        auVar31[10] = uVar455;
        auVar31[0xb] = uVar456;
        auVar31[0xc] = uVar455;
        auVar31[0xd] = uVar456;
        auVar31[0xe] = uVar455;
        auVar31[0xf] = uVar456;
        auVar468 = NEON_smax(auVar468,auVar31,2);
        auVar38[2] = uVar457;
        auVar38._0_2_ = uVar444;
        auVar38[3] = uVar458;
        auVar38[4] = uVar457;
        auVar38[5] = uVar458;
        auVar38[6] = uVar457;
        auVar38[7] = uVar458;
        auVar38[8] = uVar457;
        auVar38[9] = uVar458;
        auVar38[10] = uVar457;
        auVar38[0xb] = uVar458;
        auVar38[0xc] = uVar457;
        auVar38[0xd] = uVar458;
        auVar38[0xe] = uVar457;
        auVar38[0xf] = uVar458;
        auVar431 = NEON_smin(auVar431,auVar38,2);
        auVar39[2] = uVar457;
        auVar39._0_2_ = uVar444;
        auVar39[3] = uVar458;
        auVar39[4] = uVar457;
        auVar39[5] = uVar458;
        auVar39[6] = uVar457;
        auVar39[7] = uVar458;
        auVar39[8] = uVar457;
        auVar39[9] = uVar458;
        auVar39[10] = uVar457;
        auVar39[0xb] = uVar458;
        auVar39[0xc] = uVar457;
        auVar39[0xd] = uVar458;
        auVar39[0xe] = uVar457;
        auVar39[0xf] = uVar458;
        auVar468 = NEON_smin(auVar468,auVar39,2);
        iVar73 = iVar7 - uVar55;
        iVar466 = iVar8 - uVar68;
        if (4 < iVar73) {
          iVar73 = 4;
        }
        if (4 < iVar466) {
          iVar466 = 4;
        }
        if (iVar73 == 4 && iVar466 == 4) {
          Hint_Prefetch(piVar70,2,0,1);
          *(short *)piVar70 = auVar431._0_2_;
          puVar4 = (undefined2 *)((long)piVar70 + uVar64);
          *(short *)((long)piVar70 + 2) = auVar431._2_2_;
          *(short *)(piVar70 + 1) = auVar431._4_2_;
          *(short *)((long)piVar70 + 6) = auVar431._6_2_;
          Hint_Prefetch(puVar4,2,0,1);
          *puVar4 = auVar431._8_2_;
          puVar5 = (undefined2 *)((long)puVar4 + uVar64);
          puVar4[1] = auVar431._10_2_;
          puVar4[2] = auVar431._12_2_;
          puVar4[3] = auVar431._14_2_;
          Hint_Prefetch(puVar5,2,0,1);
          *puVar5 = auVar468._0_2_;
          puVar4 = (undefined2 *)((long)puVar5 + uVar64);
          puVar5[1] = auVar468._2_2_;
          puVar5[2] = auVar468._4_2_;
          puVar5[3] = auVar468._6_2_;
          Hint_Prefetch(puVar4,2,0,1);
          *puVar4 = auVar468._8_2_;
          puVar4[1] = auVar468._10_2_;
          puVar4[2] = auVar468._12_2_;
          puVar4[3] = auVar468._14_2_;
        }
        else {
          *(long *)((long)param_1 + 0x9c) = auVar431._8_8_;
          *puVar1 = auVar431._0_8_;
          *(long *)((long)param_1 + 0xac) = auVar468._8_8_;
          *(long *)((long)param_1 + 0xa4) = auVar468._0_8_;
          iVar476 = 0;
          puVar59 = puVar1;
          piVar60 = piVar70;
          do {
            Hint_Prefetch(piVar60,2,0,1);
            uVar62 = 0;
            do {
              *(undefined2 *)((long)piVar60 + uVar62 * 2) =
                   *(undefined2 *)((long)puVar59 + uVar62 * 2);
              uVar63 = (int)uVar62 + 1;
              uVar62 = (ulong)uVar63;
            } while ((int)uVar63 < iVar73);
            iVar476 = iVar476 + 1;
            puVar59 = puVar59 + 1;
            piVar60 = (int *)((long)piVar60 + uVar64);
          } while (iVar476 < iVar466);
        }
        piVar70 = piVar70 + 2;
      }
      else if (cVar15 == '\x02') {
        auVar472._0_8_ = NEON_sqxtn(auVar468._0_8_,auVar468,4);
        auVar472._8_8_ = auVar470._8_8_;
        auVar468 = NEON_sqxtn2(auVar472,auVar482,4);
        auVar485._0_8_ = NEON_sqxtn(auVar482._0_8_,auVar494,4);
        auVar485._8_8_ = auVar484._8_8_;
        auVar482 = NEON_sqxtn2(auVar485,auVar431,4);
        auVar27[2] = uVar455;
        auVar27._0_2_ = sVar71;
        auVar27[3] = uVar456;
        auVar27[4] = uVar455;
        auVar27[5] = uVar456;
        auVar27[6] = uVar455;
        auVar27[7] = uVar456;
        auVar27[8] = uVar455;
        auVar27[9] = uVar456;
        auVar27[10] = uVar455;
        auVar27[0xb] = uVar456;
        auVar27[0xc] = uVar455;
        auVar27[0xd] = uVar456;
        auVar27[0xe] = uVar455;
        auVar27[0xf] = uVar456;
        auVar431 = NEON_sqadd(auVar468,auVar27,2);
        auVar28[2] = uVar455;
        auVar28._0_2_ = sVar71;
        auVar28[3] = uVar456;
        auVar28[4] = uVar455;
        auVar28[5] = uVar456;
        auVar28[6] = uVar455;
        auVar28[7] = uVar456;
        auVar28[8] = uVar455;
        auVar28[9] = uVar456;
        auVar28[10] = uVar455;
        auVar28[0xb] = uVar456;
        auVar28[0xc] = uVar455;
        auVar28[0xd] = uVar456;
        auVar28[0xe] = uVar455;
        auVar28[0xf] = uVar456;
        auVar468 = NEON_sqadd(auVar482,auVar28,2);
        auVar473._8_8_ = auVar431._8_8_;
        auVar473._0_8_ = NEON_sqxtn(auVar431._0_8_,auVar431,2);
        auVar431 = NEON_sqxtn2(auVar473,auVar468,2);
        uVar455 = *(undefined1 *)(param_1 + 0xf);
        uVar456 = *(undefined1 *)((long)param_1 + 0x7c);
        auVar29[1] = uVar455;
        auVar29[0] = uVar455;
        auVar29[2] = uVar455;
        auVar29[3] = uVar455;
        auVar29[4] = uVar455;
        auVar29[5] = uVar455;
        auVar29[6] = uVar455;
        auVar29[7] = uVar455;
        auVar29[8] = uVar455;
        auVar29[9] = uVar455;
        auVar29[10] = uVar455;
        auVar29[0xb] = uVar455;
        auVar29[0xc] = uVar455;
        auVar29[0xd] = uVar455;
        auVar29[0xe] = uVar455;
        auVar29[0xf] = uVar455;
        auVar431 = NEON_smax(auVar431,auVar29,1);
        auVar37[1] = uVar456;
        auVar37[0] = uVar456;
        auVar37[2] = uVar456;
        auVar37[3] = uVar456;
        auVar37[4] = uVar456;
        auVar37[5] = uVar456;
        auVar37[6] = uVar456;
        auVar37[7] = uVar456;
        auVar37[8] = uVar456;
        auVar37[9] = uVar456;
        auVar37[10] = uVar456;
        auVar37[0xb] = uVar456;
        auVar37[0xc] = uVar456;
        auVar37[0xd] = uVar456;
        auVar37[0xe] = uVar456;
        auVar37[0xf] = uVar456;
        auVar431 = NEON_smin(auVar431,auVar37,1);
        iVar73 = iVar7 - uVar55;
        iVar466 = iVar8 - uVar68;
        if (4 < iVar73) {
          iVar73 = 4;
        }
        if (4 < iVar466) {
          iVar466 = 4;
        }
        if (iVar73 == 4 && iVar466 == 4) {
          Hint_Prefetch(piVar70,2,0,1);
          *(char *)piVar70 = auVar431[0];
          puVar2 = (undefined1 *)((long)piVar70 + uVar64);
          *(char *)((long)piVar70 + 1) = auVar431[1];
          *(char *)((long)piVar70 + 2) = auVar431[2];
          *(char *)((long)piVar70 + 3) = auVar431[3];
          Hint_Prefetch(puVar2,2,0,1);
          *puVar2 = auVar431[4];
          puVar3 = puVar2 + uVar64;
          puVar2[1] = auVar431[5];
          puVar2[2] = auVar431[6];
          puVar2[3] = auVar431[7];
          Hint_Prefetch(puVar3,2,0,1);
          *puVar3 = auVar431[8];
          puVar2 = puVar3 + uVar64;
          puVar3[1] = auVar431[9];
          puVar3[2] = auVar431[10];
          puVar3[3] = auVar431[0xb];
          Hint_Prefetch(puVar2,2,0,1);
          *puVar2 = auVar431[0xc];
          puVar2[1] = auVar431[0xd];
          puVar2[2] = auVar431[0xe];
          puVar2[3] = auVar431[0xf];
        }
        else {
          *(char *)puVar1 = auVar431[0];
          *(char *)((long)param_1 + 0x95) = auVar431[1];
          *(char *)((long)param_1 + 0x96) = auVar431[2];
          *(char *)((long)param_1 + 0x97) = auVar431[3];
          *(char *)(param_1 + 0x13) = auVar431[4];
          *(char *)((long)param_1 + 0x99) = auVar431[5];
          *(char *)((long)param_1 + 0x9a) = auVar431[6];
          *(char *)((long)param_1 + 0x9b) = auVar431[7];
          *(char *)((long)param_1 + 0x9c) = auVar431[8];
          *(char *)((long)param_1 + 0x9d) = auVar431[9];
          *(char *)((long)param_1 + 0x9e) = auVar431[10];
          *(char *)((long)param_1 + 0x9f) = auVar431[0xb];
          *(char *)(param_1 + 0x14) = auVar431[0xc];
          *(char *)((long)param_1 + 0xa1) = auVar431[0xd];
          *(char *)((long)param_1 + 0xa2) = auVar431[0xe];
          *(char *)((long)param_1 + 0xa3) = auVar431[0xf];
          iVar476 = 0;
          puVar59 = puVar1;
          piVar60 = piVar70;
          do {
            Hint_Prefetch(piVar60,2,0,1);
            uVar62 = 0;
            do {
              *(undefined1 *)((long)piVar60 + uVar62) = *(undefined1 *)((long)puVar59 + uVar62);
              uVar63 = (int)uVar62 + 1;
              uVar62 = (ulong)uVar63;
            } while ((int)uVar63 < iVar73);
            iVar476 = iVar476 + 1;
            puVar59 = (undefined8 *)((long)puVar59 + 4);
            piVar60 = (int *)((long)piVar60 + uVar64);
          } while (iVar476 < iVar466);
        }
        piVar70 = piVar70 + 1;
      }
      else {
        auVar470._0_8_ = NEON_sqxtn(auVar468._0_8_,auVar468,4);
        auVar468 = NEON_sqxtn2(auVar470,auVar482,4);
        auVar484._0_8_ = NEON_sqxtn(auVar482._0_8_,auVar494,4);
        auVar482 = NEON_sqxtn2(auVar484,auVar431,4);
        auVar24[2] = uVar455;
        auVar24._0_2_ = sVar71;
        auVar24[3] = uVar456;
        auVar24[4] = uVar455;
        auVar24[5] = uVar456;
        auVar24[6] = uVar455;
        auVar24[7] = uVar456;
        auVar24[8] = uVar455;
        auVar24[9] = uVar456;
        auVar24[10] = uVar455;
        auVar24[0xb] = uVar456;
        auVar24[0xc] = uVar455;
        auVar24[0xd] = uVar456;
        auVar24[0xe] = uVar455;
        auVar24[0xf] = uVar456;
        auVar431 = NEON_sqadd(auVar468,auVar24,2);
        auVar25[2] = uVar455;
        auVar25._0_2_ = sVar71;
        auVar25[3] = uVar456;
        auVar25[4] = uVar455;
        auVar25[5] = uVar456;
        auVar25[6] = uVar455;
        auVar25[7] = uVar456;
        auVar25[8] = uVar455;
        auVar25[9] = uVar456;
        auVar25[10] = uVar455;
        auVar25[0xb] = uVar456;
        auVar25[0xc] = uVar455;
        auVar25[0xd] = uVar456;
        auVar25[0xe] = uVar455;
        auVar25[0xf] = uVar456;
        auVar468 = NEON_sqadd(auVar482,auVar25,2);
        auVar471._8_8_ = auVar431._8_8_;
        auVar471._0_8_ = NEON_sqxtun(auVar431._0_8_,auVar431,2);
        auVar431 = NEON_sqxtun2(auVar471,auVar468,2);
        uVar455 = *(undefined1 *)(param_1 + 0xf);
        uVar456 = *(undefined1 *)((long)param_1 + 0x7c);
        auVar26[1] = uVar455;
        auVar26[0] = uVar455;
        auVar26[2] = uVar455;
        auVar26[3] = uVar455;
        auVar26[4] = uVar455;
        auVar26[5] = uVar455;
        auVar26[6] = uVar455;
        auVar26[7] = uVar455;
        auVar26[8] = uVar455;
        auVar26[9] = uVar455;
        auVar26[10] = uVar455;
        auVar26[0xb] = uVar455;
        auVar26[0xc] = uVar455;
        auVar26[0xd] = uVar455;
        auVar26[0xe] = uVar455;
        auVar26[0xf] = uVar455;
        auVar431 = NEON_umax(auVar431,auVar26,1);
        auVar36[1] = uVar456;
        auVar36[0] = uVar456;
        auVar36[2] = uVar456;
        auVar36[3] = uVar456;
        auVar36[4] = uVar456;
        auVar36[5] = uVar456;
        auVar36[6] = uVar456;
        auVar36[7] = uVar456;
        auVar36[8] = uVar456;
        auVar36[9] = uVar456;
        auVar36[10] = uVar456;
        auVar36[0xb] = uVar456;
        auVar36[0xc] = uVar456;
        auVar36[0xd] = uVar456;
        auVar36[0xe] = uVar456;
        auVar36[0xf] = uVar456;
        auVar431 = NEON_umin(auVar431,auVar36,1);
        iVar73 = iVar7 - uVar55;
        iVar466 = iVar8 - uVar68;
        if (4 < iVar73) {
          iVar73 = 4;
        }
        if (4 < iVar466) {
          iVar466 = 4;
        }
        if (iVar73 == 4 && iVar466 == 4) {
          Hint_Prefetch(piVar70,2,0,1);
          *(char *)piVar70 = auVar431[0];
          puVar2 = (undefined1 *)((long)piVar70 + uVar64);
          *(char *)((long)piVar70 + 1) = auVar431[1];
          *(char *)((long)piVar70 + 2) = auVar431[2];
          *(char *)((long)piVar70 + 3) = auVar431[3];
          Hint_Prefetch(puVar2,2,0,1);
          *puVar2 = auVar431[4];
          puVar3 = puVar2 + uVar64;
          puVar2[1] = auVar431[5];
          puVar2[2] = auVar431[6];
          puVar2[3] = auVar431[7];
          Hint_Prefetch(puVar3,2,0,1);
          *puVar3 = auVar431[8];
          puVar2 = puVar3 + uVar64;
          puVar3[1] = auVar431[9];
          puVar3[2] = auVar431[10];
          puVar3[3] = auVar431[0xb];
          Hint_Prefetch(puVar2,2,0,1);
          *puVar2 = auVar431[0xc];
          puVar2[1] = auVar431[0xd];
          puVar2[2] = auVar431[0xe];
          puVar2[3] = auVar431[0xf];
        }
        else {
          *(char *)puVar1 = auVar431[0];
          *(char *)((long)param_1 + 0x95) = auVar431[1];
          *(char *)((long)param_1 + 0x96) = auVar431[2];
          *(char *)((long)param_1 + 0x97) = auVar431[3];
          *(char *)(param_1 + 0x13) = auVar431[4];
          *(char *)((long)param_1 + 0x99) = auVar431[5];
          *(char *)((long)param_1 + 0x9a) = auVar431[6];
          *(char *)((long)param_1 + 0x9b) = auVar431[7];
          *(char *)((long)param_1 + 0x9c) = auVar431[8];
          *(char *)((long)param_1 + 0x9d) = auVar431[9];
          *(char *)((long)param_1 + 0x9e) = auVar431[10];
          *(char *)((long)param_1 + 0x9f) = auVar431[0xb];
          *(char *)(param_1 + 0x14) = auVar431[0xc];
          *(char *)((long)param_1 + 0xa1) = auVar431[0xd];
          *(char *)((long)param_1 + 0xa2) = auVar431[0xe];
          *(char *)((long)param_1 + 0xa3) = auVar431[0xf];
          iVar476 = 0;
          puVar59 = puVar1;
          piVar60 = piVar70;
          do {
            Hint_Prefetch(piVar60,2,0,1);
            uVar62 = 0;
            do {
              *(undefined1 *)((long)piVar60 + uVar62) = *(undefined1 *)((long)puVar59 + uVar62);
              uVar63 = (int)uVar62 + 1;
              uVar62 = (ulong)uVar63;
            } while ((int)uVar63 < iVar73);
            iVar476 = iVar476 + 1;
            puVar59 = (undefined8 *)((long)puVar59 + 4);
            piVar60 = (int *)((long)piVar60 + uVar64);
          } while (iVar476 < iVar466);
        }
        piVar70 = piVar70 + 1;
      }
    }
    else {
      piVar60 = (int *)(param_1[1] + (ulong)uVar55 * 4);
      iVar73 = *(int *)((long)param_1 + 0x44);
      iVar466 = *piVar60 * iVar73;
      iVar476 = piVar60[1] * iVar73;
      iVar477 = piVar60[2] * iVar73;
      iVar73 = piVar60[3] * iVar73;
      iVar478 = auVar503._0_4_ - iVar466;
      iVar479 = auVar503._4_4_ - iVar476;
      auVar467._0_8_ = CONCAT44(iVar479,iVar478);
      auVar467._8_4_ = auVar503._8_4_ - iVar477;
      auVar467._12_4_ = auVar503._12_4_ - iVar73;
      iVar488 = auVar480._0_4_ - iVar466;
      iVar489 = auVar480._4_4_ - iVar476;
      auVar481._0_8_ = CONCAT44(iVar489,iVar488);
      auVar481._8_4_ = auVar480._8_4_ - iVar477;
      auVar481._12_4_ = auVar480._12_4_ - iVar73;
      iVar490 = auVar492._0_4_ - iVar466;
      iVar491 = auVar492._4_4_ - iVar476;
      auVar493._0_8_ = CONCAT44(iVar491,iVar490);
      auVar493._8_4_ = auVar492._8_4_ - iVar477;
      auVar493._12_4_ = auVar492._12_4_ - iVar73;
      iVar466 = auVar501._0_4_ - iVar466;
      iVar476 = auVar501._4_4_ - iVar476;
      auVar502._0_8_ = CONCAT44(iVar476,iVar466);
      auVar502._8_4_ = auVar501._8_4_ - iVar477;
      auVar502._12_4_ = auVar501._12_4_ - iVar73;
      if (cVar15 != '\x04') goto LAB_003cdb04;
      iVar73 = iVar7 - uVar55;
      iVar477 = iVar8 - uVar68;
      if (4 < iVar73) {
        iVar73 = 4;
      }
      if (4 < iVar477) {
        iVar477 = 4;
      }
      if (iVar73 == 4 && iVar477 == 4) {
        Hint_Prefetch(piVar70,2,0,1);
        *piVar70 = iVar478;
        piVar60 = (int *)((long)piVar70 + uVar64);
        piVar70[1] = iVar479;
        piVar70[2] = auVar467._8_4_;
        piVar70[3] = auVar467._12_4_;
        Hint_Prefetch(piVar60,2,0,1);
        *piVar60 = iVar488;
        piVar6 = (int *)((long)piVar60 + uVar64);
        piVar60[1] = iVar489;
        piVar60[2] = auVar481._8_4_;
        piVar60[3] = auVar481._12_4_;
        Hint_Prefetch(piVar6,2,0,1);
        *piVar6 = iVar490;
        piVar60 = (int *)((long)piVar6 + uVar64);
        piVar6[1] = iVar491;
        piVar6[2] = auVar493._8_4_;
        piVar6[3] = auVar493._12_4_;
        Hint_Prefetch(piVar60,2,0,1);
        *piVar60 = iVar466;
        piVar60[1] = iVar476;
        piVar60[2] = auVar502._8_4_;
        piVar60[3] = auVar502._12_4_;
      }
      else {
        *(long *)((long)param_1 + 0x9c) = auVar467._8_8_;
        *puVar1 = auVar467._0_8_;
        *(long *)((long)param_1 + 0xac) = auVar481._8_8_;
        *(undefined8 *)((long)param_1 + 0xa4) = auVar481._0_8_;
        *(long *)((long)param_1 + 0xbc) = auVar493._8_8_;
        *(undefined8 *)((long)param_1 + 0xb4) = auVar493._0_8_;
        *(long *)((long)param_1 + 0xcc) = auVar502._8_8_;
        *(undefined8 *)((long)param_1 + 0xc4) = auVar502._0_8_;
        iVar466 = 0;
        puVar59 = puVar1;
        piVar60 = piVar70;
        do {
          Hint_Prefetch(piVar60,2,0,1);
          uVar62 = 0;
          do {
            piVar60[uVar62] = *(int *)((long)puVar59 + uVar62 * 4);
            uVar63 = (int)uVar62 + 1;
            uVar62 = (ulong)uVar63;
          } while ((int)uVar63 < iVar73);
          iVar466 = iVar466 + 1;
          puVar59 = puVar59 + 2;
          piVar60 = (int *)((long)piVar60 + uVar64);
        } while (iVar466 < iVar477);
      }
      piVar70 = piVar70 + 4;
    }
    sVar418 = (short)cVar304 * (short)cVar368 + (short)(char)uVar426 * (short)(char)uVar44;
    sVar419 = (short)cVar305 * (short)cVar369 +
              (short)(char)((ulong)uVar426 >> 8) * (short)(char)((uint7)uVar44 >> 8);
    sVar420 = (short)cVar306 * (short)cVar370 +
              (short)(char)((ulong)uVar426 >> 0x10) * (short)(char)((uint7)uVar44 >> 0x10);
    sVar421 = (short)cVar307 * (short)cVar371 +
              (short)(char)((ulong)uVar426 >> 0x18) * (short)(char)((uint7)uVar44 >> 0x18);
    sVar422 = (short)cVar308 * (short)cVar372 +
              (short)(char)((ulong)uVar426 >> 0x20) * (short)(char)((uint7)uVar44 >> 0x20);
    sVar423 = (short)cVar309 * (short)cVar373 +
              (short)(char)((ulong)uVar426 >> 0x28) * (short)(char)((uint7)uVar44 >> 0x28);
    sVar424 = (short)cVar310 * (short)cVar374 +
              (short)(char)((ulong)uVar426 >> 0x30) * (short)(char)((uint7)uVar44 >> 0x30);
    sVar425 = (short)cVar311 * (short)cVar375 +
              (short)(char)((ulong)uVar426 >> 0x38) * (short)cVar376;
    uVar426 = CONCAT26((short)cVar323 * (short)cVar371 +
                       (short)(char)((ulong)uVar427 >> 0x18) * (short)(char)((uint7)uVar45 >> 0x18),
                       CONCAT24((short)cVar322 * (short)cVar370 +
                                (short)(char)((ulong)uVar427 >> 0x10) *
                                (short)(char)((uint7)uVar45 >> 0x10),
                                CONCAT22((short)cVar321 * (short)cVar369 +
                                         (short)(char)((ulong)uVar427 >> 8) *
                                         (short)(char)((uint7)uVar45 >> 8),
                                         (short)cVar320 * (short)cVar368 +
                                         (short)(char)uVar427 * (short)(char)uVar45)));
    uVar427 = CONCAT26((short)cVar327 * (short)cVar375 +
                       (short)(char)((ulong)uVar427 >> 0x38) * (short)cVar376,
                       CONCAT24((short)cVar326 * (short)cVar374 +
                                (short)(char)((ulong)uVar427 >> 0x30) *
                                (short)(char)((uint7)uVar45 >> 0x30),
                                CONCAT22((short)cVar325 * (short)cVar373 +
                                         (short)(char)((ulong)uVar427 >> 0x28) *
                                         (short)(char)((uint7)uVar45 >> 0x28),
                                         (short)cVar324 * (short)cVar372 +
                                         (short)(char)((ulong)uVar427 >> 0x20) *
                                         (short)(char)((uint7)uVar45 >> 0x20))));
    uVar428 = CONCAT26((short)cVar339 * (short)cVar371 +
                       (short)(char)((ulong)uVar429 >> 0x18) * (short)(char)((uint7)uVar46 >> 0x18),
                       CONCAT24((short)cVar338 * (short)cVar370 +
                                (short)(char)((ulong)uVar429 >> 0x10) *
                                (short)(char)((uint7)uVar46 >> 0x10),
                                CONCAT22((short)cVar337 * (short)cVar369 +
                                         (short)(char)((ulong)uVar429 >> 8) *
                                         (short)(char)((uint7)uVar46 >> 8),
                                         (short)cVar336 * (short)cVar368 +
                                         (short)(char)uVar429 * (short)(char)uVar46)));
    uVar429 = CONCAT26((short)cVar343 * (short)cVar375 +
                       (short)(char)((ulong)uVar429 >> 0x38) * (short)cVar376,
                       CONCAT24((short)cVar342 * (short)cVar374 +
                                (short)(char)((ulong)uVar429 >> 0x30) *
                                (short)(char)((uint7)uVar46 >> 0x30),
                                CONCAT22((short)cVar341 * (short)cVar373 +
                                         (short)(char)((ulong)uVar429 >> 0x28) *
                                         (short)(char)((uint7)uVar46 >> 0x28),
                                         (short)cVar340 * (short)cVar372 +
                                         (short)(char)((ulong)uVar429 >> 0x20) *
                                         (short)(char)((uint7)uVar46 >> 0x20))));
    sVar430 = (short)cVar352 * (short)cVar368 + (short)(char)uVar453 * (short)(char)uVar47;
    sVar432 = (short)cVar353 * (short)cVar369 +
              (short)(char)((ulong)uVar453 >> 8) * (short)(char)((uint7)uVar47 >> 8);
    sVar433 = (short)cVar354 * (short)cVar370 +
              (short)(char)((ulong)uVar453 >> 0x10) * (short)(char)((uint7)uVar47 >> 0x10);
    sVar434 = (short)cVar355 * (short)cVar371 +
              (short)(char)((ulong)uVar453 >> 0x18) * (short)(char)((uint7)uVar47 >> 0x18);
    sVar435 = (short)cVar356 * (short)cVar372 +
              (short)(char)((ulong)uVar453 >> 0x20) * (short)(char)((uint7)uVar47 >> 0x20);
    sVar436 = (short)cVar357 * (short)cVar373 +
              (short)(char)((ulong)uVar453 >> 0x28) * (short)(char)((uint7)uVar47 >> 0x28);
    sVar437 = (short)cVar358 * (short)cVar374 +
              (short)(char)((ulong)uVar453 >> 0x30) * (short)(char)((uint7)uVar47 >> 0x30);
    sVar438 = (short)cVar359 * (short)cVar375 +
              (short)(char)((ulong)uVar453 >> 0x38) * (short)cVar376;
    sVar439 = (short)cVar304 * (short)cVar377 + (short)(char)uVar454 * (short)(char)uVar48;
    sVar440 = (short)cVar305 * (short)cVar378 +
              (short)(char)((ulong)uVar454 >> 8) * (short)(char)((uint7)uVar48 >> 8);
    sVar441 = (short)cVar306 * (short)cVar379 +
              (short)(char)((ulong)uVar454 >> 0x10) * (short)(char)((uint7)uVar48 >> 0x10);
    sVar443 = (short)cVar307 * (short)cVar380 +
              (short)(char)((ulong)uVar454 >> 0x18) * (short)(char)((uint7)uVar48 >> 0x18);
    sVar445 = (short)cVar308 * (short)cVar381 +
              (short)(char)((ulong)uVar454 >> 0x20) * (short)(char)((uint7)uVar48 >> 0x20);
    sVar447 = (short)cVar309 * (short)cVar382 +
              (short)(char)((ulong)uVar454 >> 0x28) * (short)(char)((uint7)uVar48 >> 0x28);
    sVar449 = (short)cVar310 * (short)cVar383 +
              (short)(char)((ulong)uVar454 >> 0x30) * (short)(char)((uint7)uVar48 >> 0x30);
    sVar451 = (short)cVar311 * (short)cVar384 +
              (short)(char)((ulong)uVar454 >> 0x38) * (short)cVar385;
    uVar453 = CONCAT26((short)cVar323 * (short)cVar380 +
                       (short)(char)((ulong)uVar49 >> 0x18) * (short)(char)((uint7)uVar50 >> 0x18),
                       CONCAT24((short)cVar322 * (short)cVar379 +
                                (short)(char)((ulong)uVar49 >> 0x10) *
                                (short)(char)((uint7)uVar50 >> 0x10),
                                CONCAT22((short)cVar321 * (short)cVar378 +
                                         (short)(char)((ulong)uVar49 >> 8) *
                                         (short)(char)((uint7)uVar50 >> 8),
                                         (short)cVar320 * (short)cVar377 +
                                         (short)(char)uVar49 * (short)(char)uVar50)));
    uVar454 = CONCAT26((short)cVar327 * (short)cVar384 +
                       (short)(char)((ulong)uVar49 >> 0x38) * (short)cVar385,
                       CONCAT24((short)cVar326 * (short)cVar383 +
                                (short)(char)((ulong)uVar49 >> 0x30) *
                                (short)(char)((uint7)uVar50 >> 0x30),
                                CONCAT22((short)cVar325 * (short)cVar382 +
                                         (short)(char)((ulong)uVar49 >> 0x28) *
                                         (short)(char)((uint7)uVar50 >> 0x28),
                                         (short)cVar324 * (short)cVar381 +
                                         (short)(char)((ulong)uVar49 >> 0x20) *
                                         (short)(char)((uint7)uVar50 >> 0x20))));
    sVar71 = (short)cVar336 * (short)cVar377 + (short)(char)uVar51 * (short)(char)uVar52;
    sVar72 = (short)cVar337 * (short)cVar378 +
             (short)(char)((ulong)uVar51 >> 8) * (short)(char)((uint7)uVar52 >> 8);
    sVar75 = (short)cVar338 * (short)cVar379 +
             (short)(char)((ulong)uVar51 >> 0x10) * (short)(char)((uint7)uVar52 >> 0x10);
    sVar76 = (short)cVar339 * (short)cVar380 +
             (short)(char)((ulong)uVar51 >> 0x18) * (short)(char)((uint7)uVar52 >> 0x18);
    sVar80 = (short)cVar340 * (short)cVar381 +
             (short)(char)((ulong)uVar51 >> 0x20) * (short)(char)((uint7)uVar52 >> 0x20);
    sVar81 = (short)cVar341 * (short)cVar382 +
             (short)(char)((ulong)uVar51 >> 0x28) * (short)(char)((uint7)uVar52 >> 0x28);
    sVar85 = (short)cVar342 * (short)cVar383 +
             (short)(char)((ulong)uVar51 >> 0x30) * (short)(char)((uint7)uVar52 >> 0x30);
    sVar86 = (short)cVar343 * (short)cVar384 + (short)(char)((ulong)uVar51 >> 0x38) * (short)cVar385
    ;
    sVar91 = (short)cVar352 * (short)cVar377 + (short)(char)uVar53 * (short)(char)uVar54;
    sVar96 = (short)cVar353 * (short)cVar378 +
             (short)(char)((ulong)uVar53 >> 8) * (short)(char)((uint7)uVar54 >> 8);
    sVar103 = (short)cVar354 * (short)cVar379 +
              (short)(char)((ulong)uVar53 >> 0x10) * (short)(char)((uint7)uVar54 >> 0x10);
    sVar111 = (short)cVar355 * (short)cVar380 +
              (short)(char)((ulong)uVar53 >> 0x18) * (short)(char)((uint7)uVar54 >> 0x18);
    sVar119 = (short)cVar356 * (short)cVar381 +
              (short)(char)((ulong)uVar53 >> 0x20) * (short)(char)((uint7)uVar54 >> 0x20);
    sVar120 = (short)cVar357 * (short)cVar382 +
              (short)(char)((ulong)uVar53 >> 0x28) * (short)(char)((uint7)uVar54 >> 0x28);
    sVar121 = (short)cVar358 * (short)cVar383 +
              (short)(char)((ulong)uVar53 >> 0x30) * (short)(char)((uint7)uVar54 >> 0x30);
    sVar122 = (short)cVar359 * (short)cVar384 +
              (short)(char)((ulong)uVar53 >> 0x38) * (short)cVar385;
    pcVar61 = (char *)param_1[3];
    uVar14 = *(uint *)(param_1 + 10);
    uVar63 = *(uint *)(param_1 + 0xb);
    if (uVar55 == uVar63) {
      uVar69 = (ulong)(uVar68 + 4);
      piVar67 = piVar67 + uVar64;
      piVar70 = piVar67;
    }
    else {
      uVar14 = uVar55 + 4;
    }
    uVar55 = uVar14;
    if (iVar9 < (int)uVar69) {
      return;
    }
  } while( true );
}

