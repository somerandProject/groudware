// rea decompile_all
// name: FUN_002ce160
// address: 0x2ce160
// body: available
// range: 0x2ce160-0x2ced3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ce160(float *param_1,undefined7 *param_2,undefined7 *param_3,float *param_4,
                 undefined4 *param_5,long param_6,long param_7,long param_8,long param_9,
                 int param_10,int param_11,float *param_12,long param_13)

{
  undefined7 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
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
  undefined7 uVar61;
  undefined7 uVar62;
  undefined7 uVar63;
  undefined7 uVar64;
  undefined7 uVar65;
  undefined7 uVar66;
  undefined7 uVar67;
  char *pcVar68;
  char *pcVar71;
  char *pcVar70;
  char *pcVar69;
  char *pcVar78;
  char *pcVar77;
  char *pcVar76;
  char *pcVar75;
  char *pcVar74;
  char *pcVar73;
  char *pcVar72;
  long lVar79;
  long lVar80;
  int iVar81;
  int iVar82;
  undefined4 *puVar83;
  undefined4 *puVar84;
  short sVar85;
  long lVar86;
  undefined7 *puVar87;
  undefined7 *puVar88;
  undefined7 *puVar89;
  undefined7 *puVar90;
  undefined7 *puVar91;
  char *pcVar92;
  char *pcVar93;
  char *pcVar94;
  char *pcVar95;
  char *pcVar96;
  char *pcVar97;
  undefined7 *puVar98;
  undefined7 *puVar99;
  undefined7 *puVar100;
  char cVar101;
  char cVar102;
  char cVar103;
  char cVar104;
  char cVar105;
  char cVar106;
  char cVar107;
  char cVar108;
  char cVar109;
  char cVar110;
  char cVar111;
  char cVar112;
  char cVar113;
  char cVar114;
  char cVar115;
  char cVar116;
  char cVar117;
  char cVar118;
  char cVar119;
  char cVar120;
  char cVar121;
  char cVar122;
  char cVar123;
  char cVar124;
  char cVar125;
  char cVar126;
  char cVar127;
  char cVar128;
  char cVar129;
  char cVar130;
  char cVar131;
  char cVar132;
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
  undefined8 uVar187;
  char cVar188;
  undefined8 uVar189;
  short sVar191;
  short sVar192;
  undefined8 uVar190;
  short sVar193;
  char cVar194;
  undefined8 uVar195;
  short sVar197;
  short sVar198;
  undefined8 uVar196;
  short sVar199;
  char cVar200;
  undefined8 uVar201;
  short sVar203;
  undefined8 uVar202;
  short sVar204;
  char cVar205;
  char cVar206;
  undefined8 uVar207;
  short sVar208;
  short sVar210;
  short sVar211;
  undefined8 uVar209;
  short sVar212;
  char cVar213;
  undefined8 uVar214;
  short sVar215;
  short sVar217;
  short sVar218;
  undefined8 uVar216;
  short sVar219;
  char cVar220;
  undefined8 uVar221;
  short sVar222;
  short sVar224;
  short sVar225;
  short sVar226;
  short sVar227;
  undefined8 uVar223;
  short sVar228;
  char cVar230;
  short sVar229;
  short sVar231;
  short sVar233;
  short sVar234;
  undefined8 uVar232;
  short sVar235;
  short sVar236;
  char cVar237;
  short sVar238;
  char cVar239;
  char cVar240;
  short sVar241;
  char cVar242;
  short sVar243;
  short sVar244;
  short sVar245;
  short sVar246;
  short sVar247;
  short sVar248;
  short sVar249;
  char cVar250;
  char cVar251;
  short sVar252;
  char cVar253;
  short sVar254;
  short sVar255;
  short sVar256;
  short sVar257;
  char cVar258;
  char cVar259;
  short sVar260;
  char cVar261;
  char cVar262;
  char cVar263;
  char cVar264;
  short sVar265;
  char cVar266;
  char cVar267;
  char cVar268;
  char cVar269;
  short sVar270;
  char cVar271;
  char cVar272;
  char cVar273;
  char cVar274;
  short sVar275;
  char cVar276;
  char cVar277;
  short sVar278;
  short sVar279;
  short sVar280;
  short sVar281;
  char cVar282;
  short sVar283;
  char cVar284;
  char cVar285;
  short sVar286;
  char cVar287;
  char cVar288;
  short sVar289;
  char cVar290;
  char cVar291;
  short sVar292;
  char cVar293;
  short sVar294;
  short sVar295;
  short sVar296;
  short sVar297;
  char cVar298;
  short sVar299;
  char cVar300;
  char cVar301;
  short sVar302;
  char cVar303;
  char cVar304;
  short sVar305;
  char cVar306;
  char cVar307;
  short sVar308;
  char cVar309;
  short sVar310;
  short sVar311;
  short sVar312;
  short sVar313;
  undefined1 auVar314 [16];
  undefined1 auVar315 [16];
  undefined1 auVar316 [16];
  undefined1 auVar317 [16];
  undefined1 auVar318 [16];
  undefined1 auVar319 [16];
  undefined1 auVar320 [16];
  undefined1 auVar321 [16];
  undefined1 auVar322 [16];
  undefined1 auVar323 [16];
  undefined1 auVar324 [16];
  undefined1 auVar325 [16];
  undefined1 auVar326 [16];
  undefined1 auVar327 [16];
  undefined1 auVar328 [16];
  undefined1 auVar329 [16];
  undefined1 auVar330 [16];
  undefined1 auVar331 [16];
  undefined1 auVar332 [16];
  undefined1 auVar333 [16];
  undefined1 auVar334 [16];
  undefined1 auVar335 [16];
  undefined1 auVar336 [16];
  undefined1 auVar337 [16];
  undefined1 auVar338 [16];
  undefined1 auVar339 [16];
  undefined1 auVar340 [16];
  undefined1 auVar341 [16];
  undefined1 auVar342 [16];
  undefined1 auVar343 [16];
  undefined1 auVar344 [16];
  undefined1 auVar345 [16];
  undefined1 auVar346 [16];
  undefined1 auVar347 [16];
  undefined1 auVar348 [16];
  undefined1 auVar349 [16];
  undefined1 auVar350 [16];
  undefined1 auVar351 [16];
  undefined1 auVar352 [16];
  undefined1 auVar353 [16];
  undefined1 auVar354 [16];
  undefined1 auVar355 [16];
  undefined1 auVar356 [16];
  undefined1 auVar357 [16];
  undefined1 auVar358 [16];
  undefined1 auVar359 [16];
  undefined1 auVar360 [16];
  undefined1 auVar361 [16];
  undefined1 auVar362 [16];
  undefined1 auVar363 [16];
  undefined1 auVar364 [16];
  undefined1 auVar365 [16];
  undefined1 auVar366 [16];
  undefined1 auVar367 [16];
  undefined1 auVar368 [16];
  undefined1 auVar369 [16];
  undefined1 auVar370 [16];
  undefined1 auVar371 [16];
  undefined1 auVar372 [16];
  undefined1 auVar373 [16];
  undefined1 auVar374 [16];
  undefined1 auVar375 [16];
  undefined1 auVar376 [16];
  undefined1 auVar377 [16];
  float fVar378;
  float fVar379;
  float fVar380;
  float fVar381;
  float fVar382;
  float fVar383;
  float fVar384;
  float fVar385;
  float fVar386;
  float fVar387;
  float fVar388;
  float fVar389;
  float fVar390;
  float fVar391;
  float fVar392;
  float fVar393;
  
  if (param_6 <= param_7 + -8) {
    do {
      lVar86 = *(long *)(param_13 + 0x18);
      puVar1 = param_2 + 1;
      puVar2 = param_5 + 8;
      lVar80 = *(long *)(param_13 + 0x10);
      uVar3 = *(undefined4 *)(param_13 + 0x5c);
      uVar4 = *(undefined4 *)(param_13 + 0x60);
      lVar79 = *(long *)(param_13 + 0x18);
      fVar385 = *param_1;
      fVar386 = *param_4;
      fVar387 = param_4[1];
      fVar388 = param_4[2];
      fVar389 = param_4[3];
      fVar390 = param_4[4];
      fVar391 = param_4[5];
      fVar392 = param_4[6];
      fVar393 = param_4[7];
      fVar378 = *param_12 * fVar385;
      fVar379 = param_12[1] * fVar385;
      fVar380 = param_12[2] * fVar385;
      fVar381 = param_12[3] * fVar385;
      fVar382 = param_12[4] * fVar385;
      fVar383 = param_12[5] * fVar385;
      fVar384 = param_12[6] * fVar385;
      fVar385 = param_12[7] * fVar385;
      sVar85 = (short)*(undefined4 *)(param_13 + 0x28);
      uVar61 = *param_3;
      puVar98 = (undefined7 *)((long)param_3 + lVar80);
      uVar62 = *puVar98;
      puVar99 = (undefined7 *)((long)puVar98 + lVar80);
      cVar101 = (char)uVar61;
      cVar109 = (char)((uint7)uVar61 >> 8);
      cVar117 = (char)((uint7)uVar61 >> 0x10);
      cVar125 = (char)((uint7)uVar61 >> 0x18);
      sVar147 = (short)(char)((uint7)uVar61 >> 0x20);
      sVar148 = (short)(char)((uint7)uVar61 >> 0x28);
      sVar149 = (short)(char)((uint7)uVar61 >> 0x30);
      sVar150 = (short)*(char *)((long)param_3 + 7);
      uVar61 = *puVar99;
      puVar100 = (undefined7 *)((long)puVar99 + lVar80);
      cVar102 = (char)uVar62;
      cVar110 = (char)((uint7)uVar62 >> 8);
      cVar118 = (char)((uint7)uVar62 >> 0x10);
      cVar126 = (char)((uint7)uVar62 >> 0x18);
      sVar151 = (short)(char)((uint7)uVar62 >> 0x20);
      sVar152 = (short)(char)((uint7)uVar62 >> 0x28);
      sVar153 = (short)(char)((uint7)uVar62 >> 0x30);
      sVar154 = (short)*(char *)((long)puVar98 + 7);
      uVar62 = *puVar100;
      puVar98 = (undefined7 *)((long)puVar100 + lVar80);
      cVar103 = (char)uVar61;
      cVar111 = (char)((uint7)uVar61 >> 8);
      cVar119 = (char)((uint7)uVar61 >> 0x10);
      cVar127 = (char)((uint7)uVar61 >> 0x18);
      sVar155 = (short)(char)((uint7)uVar61 >> 0x20);
      sVar156 = (short)(char)((uint7)uVar61 >> 0x28);
      sVar157 = (short)(char)((uint7)uVar61 >> 0x30);
      sVar158 = (short)*(char *)((long)puVar99 + 7);
      uVar61 = *puVar98;
      puVar99 = (undefined7 *)((long)puVar98 + lVar80);
      cVar104 = (char)uVar62;
      cVar112 = (char)((uint7)uVar62 >> 8);
      cVar120 = (char)((uint7)uVar62 >> 0x10);
      cVar128 = (char)((uint7)uVar62 >> 0x18);
      sVar159 = (short)(char)((uint7)uVar62 >> 0x20);
      sVar160 = (short)(char)((uint7)uVar62 >> 0x28);
      sVar161 = (short)(char)((uint7)uVar62 >> 0x30);
      sVar162 = (short)*(char *)((long)puVar100 + 7);
      uVar62 = *puVar99;
      puVar100 = (undefined7 *)((long)puVar99 + lVar80);
      cVar105 = (char)uVar61;
      cVar113 = (char)((uint7)uVar61 >> 8);
      cVar121 = (char)((uint7)uVar61 >> 0x10);
      cVar129 = (char)((uint7)uVar61 >> 0x18);
      sVar163 = (short)(char)((uint7)uVar61 >> 0x20);
      sVar164 = (short)(char)((uint7)uVar61 >> 0x28);
      sVar165 = (short)(char)((uint7)uVar61 >> 0x30);
      sVar166 = (short)*(char *)((long)puVar98 + 7);
      uVar61 = *puVar100;
      puVar98 = (undefined7 *)((long)puVar100 + lVar80);
      cVar106 = (char)uVar62;
      cVar114 = (char)((uint7)uVar62 >> 8);
      cVar122 = (char)((uint7)uVar62 >> 0x10);
      cVar130 = (char)((uint7)uVar62 >> 0x18);
      sVar167 = (short)(char)((uint7)uVar62 >> 0x20);
      sVar168 = (short)(char)((uint7)uVar62 >> 0x28);
      sVar169 = (short)(char)((uint7)uVar62 >> 0x30);
      sVar170 = (short)*(char *)((long)puVar99 + 7);
      uVar62 = *puVar98;
      cVar107 = (char)uVar61;
      cVar115 = (char)((uint7)uVar61 >> 8);
      cVar123 = (char)((uint7)uVar61 >> 0x10);
      cVar131 = (char)((uint7)uVar61 >> 0x18);
      sVar171 = (short)(char)((uint7)uVar61 >> 0x20);
      sVar172 = (short)(char)((uint7)uVar61 >> 0x28);
      sVar173 = (short)(char)((uint7)uVar61 >> 0x30);
      sVar174 = (short)*(char *)((long)puVar100 + 7);
      uVar61 = *(undefined7 *)((long)puVar98 + lVar80);
      cVar108 = (char)uVar62;
      cVar116 = (char)((uint7)uVar62 >> 8);
      cVar124 = (char)((uint7)uVar62 >> 0x10);
      cVar132 = (char)((uint7)uVar62 >> 0x18);
      sVar175 = (short)(char)((uint7)uVar62 >> 0x20);
      sVar176 = (short)(char)((uint7)uVar62 >> 0x28);
      sVar177 = (short)(char)((uint7)uVar62 >> 0x30);
      sVar178 = (short)*(char *)((long)puVar98 + 7);
      sVar179 = (short)(char)uVar61;
      sVar180 = (short)(char)((uint7)uVar61 >> 8);
      sVar181 = (short)(char)((uint7)uVar61 >> 0x10);
      sVar182 = (short)(char)((uint7)uVar61 >> 0x18);
      sVar183 = (short)(char)((uint7)uVar61 >> 0x20);
      sVar184 = (short)(char)((uint7)uVar61 >> 0x28);
      sVar185 = (short)(char)((uint7)uVar61 >> 0x30);
      sVar186 = (short)*(char *)((long)puVar98 + lVar80 + 7);
      for (iVar82 = param_10; 1 < iVar82; iVar82 = iVar82 + -2) {
        uVar61 = *param_2;
        puVar87 = (undefined7 *)((long)param_2 + param_8);
        puVar98 = (undefined7 *)((long)param_2 + param_9);
        uVar62 = *puVar87;
        puVar88 = (undefined7 *)((long)puVar87 + param_8);
        puVar99 = (undefined7 *)((long)puVar98 + param_9);
        uVar63 = *puVar88;
        puVar89 = (undefined7 *)((long)puVar88 + param_8);
        pcVar68 = (char *)((long)puVar99 + param_9);
        uVar64 = *puVar98;
        puVar90 = (undefined7 *)((long)puVar98 + param_8);
        uVar65 = *puVar90;
        puVar91 = (undefined7 *)((long)puVar90 + param_8);
        uVar66 = *puVar91;
        puVar100 = (undefined7 *)((long)puVar91 + param_8);
        puVar84 = param_5 + lVar79;
        uVar67 = *puVar99;
        pcVar92 = (char *)((long)puVar99 + param_8);
        uVar187 = CONCAT26(sVar85 + (char)((uint7)uVar61 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar61 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar61 >> 8),
                                             sVar85 + (char)uVar61)));
        uVar189 = CONCAT26(sVar85 + *(char *)((long)param_2 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar61 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar61 >> 0x28),
                                             sVar85 + (char)((uint7)uVar61 >> 0x20))));
        pcVar93 = pcVar92 + param_8;
        uVar190 = CONCAT26(sVar85 + (char)((uint7)uVar62 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar62 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar62 >> 8),
                                             sVar85 + (char)uVar62)));
        uVar195 = CONCAT26(sVar85 + *(char *)((long)puVar87 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar62 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar62 >> 0x28),
                                             sVar85 + (char)((uint7)uVar62 >> 0x20))));
        pcVar94 = pcVar93 + param_8;
        uVar196 = CONCAT26(sVar85 + (char)((uint7)uVar63 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar63 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar63 >> 8),
                                             sVar85 + (char)uVar63)));
        uVar201 = CONCAT26(sVar85 + *(char *)((long)puVar88 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar63 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar63 >> 0x28),
                                             sVar85 + (char)((uint7)uVar63 >> 0x20))));
        pcVar95 = pcVar68 + param_8;
        uVar202 = CONCAT26(sVar85 + (char)((uint7)uVar64 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar64 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar64 >> 8),
                                             sVar85 + (char)uVar64)));
        uVar207 = CONCAT26(sVar85 + *(char *)((long)puVar98 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar64 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar64 >> 0x28),
                                             sVar85 + (char)((uint7)uVar64 >> 0x20))));
        pcVar96 = pcVar95 + param_8;
        uVar209 = CONCAT26(sVar85 + (char)((uint7)uVar65 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar65 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar65 >> 8),
                                             sVar85 + (char)uVar65)));
        uVar214 = CONCAT26(sVar85 + *(char *)((long)puVar90 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar65 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar65 >> 0x28),
                                             sVar85 + (char)((uint7)uVar65 >> 0x20))));
        pcVar97 = pcVar96 + param_8;
        uVar216 = CONCAT26(sVar85 + (char)((uint7)uVar66 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar66 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar66 >> 8),
                                             sVar85 + (char)uVar66)));
        uVar221 = CONCAT26(sVar85 + *(char *)((long)puVar91 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar66 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar66 >> 0x28),
                                             sVar85 + (char)((uint7)uVar66 >> 0x20))));
        uVar223 = CONCAT26(sVar85 + (char)((uint7)uVar67 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar67 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar67 >> 8),
                                             sVar85 + (char)uVar67)));
        uVar232 = CONCAT26(sVar85 + *(char *)((long)puVar99 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar67 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar67 >> 0x28),
                                             sVar85 + (char)((uint7)uVar67 >> 0x20))));
        sVar235 = sVar85 + *pcVar92;
        sVar236 = sVar85 + pcVar92[1];
        sVar238 = sVar85 + pcVar92[2];
        sVar241 = sVar85 + pcVar92[3];
        sVar243 = sVar85 + pcVar92[4];
        sVar244 = sVar85 + pcVar92[5];
        sVar245 = sVar85 + pcVar92[6];
        sVar246 = sVar85 + pcVar92[7];
        sVar247 = sVar85 + *pcVar93;
        sVar248 = sVar85 + pcVar93[1];
        sVar249 = sVar85 + pcVar93[2];
        sVar252 = sVar85 + pcVar93[3];
        sVar254 = sVar85 + pcVar93[4];
        sVar255 = sVar85 + pcVar93[5];
        sVar256 = sVar85 + pcVar93[6];
        sVar257 = sVar85 + pcVar93[7];
        sVar260 = sVar85 + *pcVar68;
        sVar265 = sVar85 + pcVar68[1];
        sVar270 = sVar85 + pcVar68[2];
        sVar275 = sVar85 + pcVar68[3];
        sVar278 = sVar85 + pcVar68[4];
        sVar279 = sVar85 + pcVar68[5];
        sVar280 = sVar85 + pcVar68[6];
        sVar281 = sVar85 + pcVar68[7];
        sVar283 = sVar85 + *pcVar95;
        sVar286 = sVar85 + pcVar95[1];
        sVar289 = sVar85 + pcVar95[2];
        sVar292 = sVar85 + pcVar95[3];
        sVar294 = sVar85 + pcVar95[4];
        sVar295 = sVar85 + pcVar95[5];
        sVar296 = sVar85 + pcVar95[6];
        sVar297 = sVar85 + pcVar95[7];
        sVar299 = sVar85 + *pcVar96;
        sVar302 = sVar85 + pcVar96[1];
        sVar305 = sVar85 + pcVar96[2];
        sVar308 = sVar85 + pcVar96[3];
        sVar310 = sVar85 + pcVar96[4];
        sVar311 = sVar85 + pcVar96[5];
        sVar312 = sVar85 + pcVar96[6];
        sVar313 = sVar85 + pcVar96[7];
        puVar83 = param_5;
        if (param_11 == 2) {
LAB_002ce610:
          sVar234 = (short)((ulong)uVar202 >> 0x10);
          sVar203 = (short)((ulong)uVar202 >> 0x20);
          sVar204 = (short)((ulong)uVar202 >> 0x30);
          uVar61 = *puVar89;
          cVar188 = *(char *)((long)puVar89 + 7);
          sVar222 = (short)((ulong)uVar207 >> 0x10);
          sVar227 = (short)((ulong)uVar207 >> 0x20);
          sVar231 = (short)((ulong)uVar207 >> 0x30);
          sVar191 = (short)((ulong)uVar190 >> 0x10);
          sVar192 = (short)((ulong)uVar190 >> 0x20);
          sVar193 = (short)((ulong)uVar190 >> 0x30);
          sVar135 = (short)((ulong)uVar195 >> 0x10);
          sVar139 = (short)((ulong)uVar195 >> 0x20);
          sVar143 = (short)((ulong)uVar195 >> 0x30);
          sVar208 = (short)uVar209;
          sVar210 = (short)((ulong)uVar209 >> 0x10);
          sVar211 = (short)((ulong)uVar209 >> 0x20);
          sVar212 = (short)((ulong)uVar209 >> 0x30);
          sVar133 = (short)uVar214;
          sVar136 = (short)((ulong)uVar214 >> 0x10);
          sVar140 = (short)((ulong)uVar214 >> 0x20);
          sVar144 = (short)((ulong)uVar214 >> 0x30);
          sVar197 = (short)((ulong)uVar196 >> 0x10);
          sVar198 = (short)((ulong)uVar196 >> 0x20);
          sVar199 = (short)((ulong)uVar196 >> 0x30);
          sVar137 = (short)((ulong)uVar201 >> 0x10);
          sVar141 = (short)((ulong)uVar201 >> 0x20);
          sVar145 = (short)((ulong)uVar201 >> 0x30);
          sVar215 = (short)uVar216;
          sVar217 = (short)((ulong)uVar216 >> 0x10);
          sVar218 = (short)((ulong)uVar216 >> 0x20);
          sVar219 = (short)((ulong)uVar216 >> 0x30);
          sVar134 = (short)uVar221;
          sVar138 = (short)((ulong)uVar221 >> 0x10);
          sVar142 = (short)((ulong)uVar221 >> 0x20);
          sVar146 = (short)((ulong)uVar221 >> 0x30);
          uVar62 = *puVar100;
          cVar205 = *(char *)((long)puVar100 + 7);
          sVar224 = (short)((ulong)uVar223 >> 0x10);
          sVar226 = (short)((ulong)uVar223 >> 0x20);
          sVar228 = (short)((ulong)uVar223 >> 0x30);
          sVar225 = (short)((ulong)uVar232 >> 0x10);
          sVar229 = (short)((ulong)uVar232 >> 0x20);
          sVar233 = (short)((ulong)uVar232 >> 0x30);
          uVar63 = *(undefined7 *)pcVar94;
          cVar194 = pcVar94[7];
          cVar200 = *pcVar97;
          cVar206 = pcVar97[1];
          cVar213 = pcVar97[2];
          cVar220 = pcVar97[3];
          cVar230 = pcVar97[4];
          cVar258 = pcVar97[5];
          cVar261 = pcVar97[6];
          cVar263 = pcVar97[7];
          auVar319._0_4_ =
               (int)(short)cVar101 * (int)(short)uVar187 + (int)(short)cVar102 * (int)(short)uVar190
               + (int)(short)cVar103 * (int)(short)uVar196 +
               (int)(short)cVar104 * (int)(short)uVar202 + (int)(short)cVar105 * (int)sVar208 +
               (int)(short)cVar106 * (int)sVar215 + (int)(short)cVar107 * (int)(short)uVar223 +
               (int)(short)cVar108 * (int)sVar235 + (int)sVar179 * (int)sVar247;
          auVar319._4_4_ =
               (int)(short)cVar109 * (int)(short)((ulong)uVar187 >> 0x10) +
               (int)(short)cVar110 * (int)sVar191 + (int)(short)cVar111 * (int)sVar197 +
               (int)(short)cVar112 * (int)sVar234 + (int)(short)cVar113 * (int)sVar210 +
               (int)(short)cVar114 * (int)sVar217 + (int)(short)cVar115 * (int)sVar224 +
               (int)(short)cVar116 * (int)sVar236 + (int)sVar180 * (int)sVar248;
          auVar319._8_4_ =
               (int)(short)cVar117 * (int)(short)((ulong)uVar187 >> 0x20) +
               (int)(short)cVar118 * (int)sVar192 + (int)(short)cVar119 * (int)sVar198 +
               (int)(short)cVar120 * (int)sVar203 + (int)(short)cVar121 * (int)sVar211 +
               (int)(short)cVar122 * (int)sVar218 + (int)(short)cVar123 * (int)sVar226 +
               (int)(short)cVar124 * (int)sVar238 + (int)sVar181 * (int)sVar249;
          auVar319._12_4_ =
               (int)(short)cVar125 * (int)(short)((ulong)uVar187 >> 0x30) +
               (int)(short)cVar126 * (int)sVar193 + (int)(short)cVar127 * (int)sVar199 +
               (int)(short)cVar128 * (int)sVar204 + (int)(short)cVar129 * (int)sVar212 +
               (int)(short)cVar130 * (int)sVar219 + (int)(short)cVar131 * (int)sVar228 +
               (int)(short)cVar132 * (int)sVar241 + (int)sVar182 * (int)sVar252;
          auVar336._0_4_ =
               (int)sVar147 * (int)(short)uVar189 + (int)sVar151 * (int)(short)uVar195 +
               (int)sVar155 * (int)(short)uVar201 + (int)sVar159 * (int)(short)uVar207 +
               (int)sVar163 * (int)sVar133 + (int)sVar167 * (int)sVar134 +
               (int)sVar171 * (int)(short)uVar232 + (int)sVar175 * (int)sVar243 +
               (int)sVar183 * (int)sVar254;
          auVar336._4_4_ =
               (int)sVar148 * (int)(short)((ulong)uVar189 >> 0x10) + (int)sVar152 * (int)sVar135 +
               (int)sVar156 * (int)sVar137 + (int)sVar160 * (int)sVar222 +
               (int)sVar164 * (int)sVar136 + (int)sVar168 * (int)sVar138 +
               (int)sVar172 * (int)sVar225 + (int)sVar176 * (int)sVar244 +
               (int)sVar184 * (int)sVar255;
          auVar336._8_4_ =
               (int)sVar149 * (int)(short)((ulong)uVar189 >> 0x20) + (int)sVar153 * (int)sVar139 +
               (int)sVar157 * (int)sVar141 + (int)sVar161 * (int)sVar227 +
               (int)sVar165 * (int)sVar140 + (int)sVar169 * (int)sVar142 +
               (int)sVar173 * (int)sVar229 + (int)sVar177 * (int)sVar245 +
               (int)sVar185 * (int)sVar256;
          auVar336._12_4_ =
               (int)sVar150 * (int)(short)((ulong)uVar189 >> 0x30) + (int)sVar154 * (int)sVar143 +
               (int)sVar158 * (int)sVar145 + (int)sVar162 * (int)sVar231 +
               (int)sVar166 * (int)sVar144 + (int)sVar170 * (int)sVar146 +
               (int)sVar174 * (int)sVar233 + (int)sVar178 * (int)sVar246 +
               (int)sVar186 * (int)sVar257;
          auVar353._0_4_ =
               (int)(short)cVar101 * (int)(short)uVar202 + (int)(short)cVar102 * (int)sVar208 +
               (int)(short)cVar103 * (int)sVar215 + (int)(short)cVar104 * (int)(short)uVar223 +
               (int)(short)cVar105 * (int)sVar235 + (int)(short)cVar106 * (int)sVar247 +
               (int)(short)cVar107 * (int)sVar260 + (int)(short)cVar108 * (int)sVar283 +
               (int)sVar179 * (int)sVar299;
          auVar353._4_4_ =
               (int)(short)cVar109 * (int)sVar234 + (int)(short)cVar110 * (int)sVar210 +
               (int)(short)cVar111 * (int)sVar217 + (int)(short)cVar112 * (int)sVar224 +
               (int)(short)cVar113 * (int)sVar236 + (int)(short)cVar114 * (int)sVar248 +
               (int)(short)cVar115 * (int)sVar265 + (int)(short)cVar116 * (int)sVar286 +
               (int)sVar180 * (int)sVar302;
          auVar353._8_4_ =
               (int)(short)cVar117 * (int)sVar203 + (int)(short)cVar118 * (int)sVar211 +
               (int)(short)cVar119 * (int)sVar218 + (int)(short)cVar120 * (int)sVar226 +
               (int)(short)cVar121 * (int)sVar238 + (int)(short)cVar122 * (int)sVar249 +
               (int)(short)cVar123 * (int)sVar270 + (int)(short)cVar124 * (int)sVar289 +
               (int)sVar181 * (int)sVar305;
          auVar353._12_4_ =
               (int)(short)cVar125 * (int)sVar204 + (int)(short)cVar126 * (int)sVar212 +
               (int)(short)cVar127 * (int)sVar219 + (int)(short)cVar128 * (int)sVar228 +
               (int)(short)cVar129 * (int)sVar241 + (int)(short)cVar130 * (int)sVar252 +
               (int)(short)cVar131 * (int)sVar275 + (int)(short)cVar132 * (int)sVar292 +
               (int)sVar182 * (int)sVar308;
          auVar368._0_4_ =
               (int)sVar147 * (int)(short)uVar207 + (int)sVar151 * (int)sVar133 +
               (int)sVar155 * (int)sVar134 + (int)sVar159 * (int)(short)uVar232 +
               (int)sVar163 * (int)sVar243 + (int)sVar167 * (int)sVar254 +
               (int)sVar171 * (int)sVar278 + (int)sVar175 * (int)sVar294 +
               (int)sVar183 * (int)sVar310;
          auVar368._4_4_ =
               (int)sVar148 * (int)sVar222 + (int)sVar152 * (int)sVar136 +
               (int)sVar156 * (int)sVar138 + (int)sVar160 * (int)sVar225 +
               (int)sVar164 * (int)sVar244 + (int)sVar168 * (int)sVar255 +
               (int)sVar172 * (int)sVar279 + (int)sVar176 * (int)sVar295 +
               (int)sVar184 * (int)sVar311;
          auVar368._8_4_ =
               (int)sVar149 * (int)sVar227 + (int)sVar153 * (int)sVar140 +
               (int)sVar157 * (int)sVar142 + (int)sVar161 * (int)sVar229 +
               (int)sVar165 * (int)sVar245 + (int)sVar169 * (int)sVar256 +
               (int)sVar173 * (int)sVar280 + (int)sVar177 * (int)sVar296 +
               (int)sVar185 * (int)sVar312;
          auVar368._12_4_ =
               (int)sVar150 * (int)sVar231 + (int)sVar154 * (int)sVar144 +
               (int)sVar158 * (int)sVar146 + (int)sVar162 * (int)sVar233 +
               (int)sVar166 * (int)sVar246 + (int)sVar170 * (int)sVar257 +
               (int)sVar174 * (int)sVar281 + (int)sVar178 * (int)sVar297 +
               (int)sVar186 * (int)sVar313;
          auVar315 = NEON_scvtf(auVar319,4);
          auVar332 = NEON_scvtf(auVar336,4);
          auVar349 = NEON_scvtf(auVar353,4);
          auVar364 = NEON_scvtf(auVar368,4);
          auVar320._0_4_ = auVar315._0_4_ * fVar378 + fVar386;
          auVar320._4_4_ = auVar315._4_4_ * fVar379 + fVar387;
          auVar320._8_4_ = auVar315._8_4_ * fVar380 + fVar388;
          auVar320._12_4_ = auVar315._12_4_ * fVar381 + fVar389;
          auVar337._0_4_ = auVar332._0_4_ * fVar382 + fVar390;
          auVar337._4_4_ = auVar332._4_4_ * fVar383 + fVar391;
          auVar337._8_4_ = auVar332._8_4_ * fVar384 + fVar392;
          auVar337._12_4_ = auVar332._12_4_ * fVar385 + fVar393;
          auVar354._0_4_ = auVar349._0_4_ * fVar378 + fVar386;
          auVar354._4_4_ = auVar349._4_4_ * fVar379 + fVar387;
          auVar354._8_4_ = auVar349._8_4_ * fVar380 + fVar388;
          auVar354._12_4_ = auVar349._12_4_ * fVar381 + fVar389;
          auVar369._0_4_ = auVar364._0_4_ * fVar382 + fVar390;
          auVar369._4_4_ = auVar364._4_4_ * fVar383 + fVar391;
          auVar369._8_4_ = auVar364._8_4_ * fVar384 + fVar392;
          auVar369._12_4_ = auVar364._12_4_ * fVar385 + fVar393;
          auVar9._4_4_ = uVar3;
          auVar9._0_4_ = uVar3;
          auVar9._8_4_ = uVar3;
          auVar9._12_4_ = uVar3;
          auVar315 = NEON_fmax(auVar320,auVar9,4);
          auVar39._4_4_ = uVar4;
          auVar39._0_4_ = uVar4;
          auVar39._8_4_ = uVar4;
          auVar39._12_4_ = uVar4;
          auVar315 = NEON_fmin(auVar315,auVar39,4);
          auVar10._4_4_ = uVar3;
          auVar10._0_4_ = uVar3;
          auVar10._8_4_ = uVar3;
          auVar10._12_4_ = uVar3;
          auVar332 = NEON_fmax(auVar337,auVar10,4);
          auVar40._4_4_ = uVar4;
          auVar40._0_4_ = uVar4;
          auVar40._8_4_ = uVar4;
          auVar40._12_4_ = uVar4;
          auVar332 = NEON_fmin(auVar332,auVar40,4);
          auVar11._4_4_ = uVar3;
          auVar11._0_4_ = uVar3;
          auVar11._8_4_ = uVar3;
          auVar11._12_4_ = uVar3;
          auVar349 = NEON_fmax(auVar354,auVar11,4);
          auVar41._4_4_ = uVar4;
          auVar41._0_4_ = uVar4;
          auVar41._8_4_ = uVar4;
          auVar41._12_4_ = uVar4;
          auVar349 = NEON_fmin(auVar349,auVar41,4);
          auVar12._4_4_ = uVar3;
          auVar12._0_4_ = uVar3;
          auVar12._8_4_ = uVar3;
          auVar12._12_4_ = uVar3;
          auVar364 = NEON_fmax(auVar369,auVar12,4);
          auVar42._4_4_ = uVar4;
          auVar42._0_4_ = uVar4;
          auVar42._8_4_ = uVar4;
          auVar42._12_4_ = uVar4;
          auVar364 = NEON_fmin(auVar364,auVar42,4);
          *puVar83 = auVar315._0_4_;
          puVar83[1] = auVar315._4_4_;
          puVar83[2] = auVar315._8_4_;
          puVar83[3] = auVar315._12_4_;
          puVar83[4] = auVar332._0_4_;
          puVar83[5] = auVar332._4_4_;
          puVar83[6] = auVar332._8_4_;
          puVar83[7] = auVar332._12_4_;
          puVar83 = puVar83 + lVar80;
          *puVar84 = auVar349._0_4_;
          puVar84[1] = auVar349._4_4_;
          puVar84[2] = auVar349._8_4_;
          puVar84[3] = auVar349._12_4_;
          puVar84[4] = auVar364._0_4_;
          puVar84[5] = auVar364._4_4_;
          puVar84[6] = auVar364._8_4_;
          puVar84[7] = auVar364._12_4_;
          puVar84 = puVar84 + lVar80;
          sVar260 = sVar85 + (char)uVar62;
          sVar265 = sVar85 + (char)((uint7)uVar62 >> 8);
          sVar270 = sVar85 + (char)((uint7)uVar62 >> 0x10);
          sVar275 = sVar85 + (char)((uint7)uVar62 >> 0x18);
          sVar278 = sVar85 + (char)((uint7)uVar62 >> 0x20);
          sVar279 = sVar85 + (char)((uint7)uVar62 >> 0x28);
          sVar280 = sVar85 + (char)((uint7)uVar62 >> 0x30);
          sVar281 = sVar85 + cVar205;
          sVar222 = sVar85 + (char)uVar63;
          sVar225 = sVar85 + (char)((uint7)uVar63 >> 8);
          sVar227 = sVar85 + (char)((uint7)uVar63 >> 0x10);
          sVar229 = sVar85 + (char)((uint7)uVar63 >> 0x18);
          sVar231 = sVar85 + (char)((uint7)uVar63 >> 0x20);
          sVar233 = sVar85 + (char)((uint7)uVar63 >> 0x28);
          sVar234 = sVar85 + (char)((uint7)uVar63 >> 0x30);
          auVar321._0_4_ =
               (int)(short)cVar101 * (int)(short)uVar190 + (int)(short)cVar102 * (int)(short)uVar196
               + (int)(short)cVar103 * (int)(short)(sVar85 + (char)uVar61) +
               (int)(short)cVar104 * (int)sVar208 + (int)(short)cVar105 * (int)sVar215 +
               (int)(short)cVar106 * (int)sVar260 + (int)(short)cVar107 * (int)sVar235 +
               (int)(short)cVar108 * (int)sVar247 + (int)sVar179 * (int)sVar222;
          auVar321._4_4_ =
               (int)(short)cVar109 * (int)sVar191 + (int)(short)cVar110 * (int)sVar197 +
               (int)(short)cVar111 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 8)) +
               (int)(short)cVar112 * (int)sVar210 + (int)(short)cVar113 * (int)sVar217 +
               (int)(short)cVar114 * (int)sVar265 + (int)(short)cVar115 * (int)sVar236 +
               (int)(short)cVar116 * (int)sVar248 + (int)sVar180 * (int)sVar225;
          auVar321._8_4_ =
               (int)(short)cVar117 * (int)sVar192 + (int)(short)cVar118 * (int)sVar198 +
               (int)(short)cVar119 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x10)) +
               (int)(short)cVar120 * (int)sVar211 + (int)(short)cVar121 * (int)sVar218 +
               (int)(short)cVar122 * (int)sVar270 + (int)(short)cVar123 * (int)sVar238 +
               (int)(short)cVar124 * (int)sVar249 + (int)sVar181 * (int)sVar227;
          auVar321._12_4_ =
               (int)(short)cVar125 * (int)sVar193 + (int)(short)cVar126 * (int)sVar199 +
               (int)(short)cVar127 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x18)) +
               (int)(short)cVar128 * (int)sVar212 + (int)(short)cVar129 * (int)sVar219 +
               (int)(short)cVar130 * (int)sVar275 + (int)(short)cVar131 * (int)sVar241 +
               (int)(short)cVar132 * (int)sVar252 + (int)sVar182 * (int)sVar229;
          auVar338._0_4_ =
               (int)sVar147 * (int)(short)uVar195 + (int)sVar151 * (int)(short)uVar201 +
               (int)sVar155 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x20)) +
               (int)sVar159 * (int)sVar133 + (int)sVar163 * (int)sVar134 +
               (int)sVar167 * (int)sVar278 + (int)sVar171 * (int)sVar243 +
               (int)sVar175 * (int)sVar254 + (int)sVar183 * (int)sVar231;
          auVar338._4_4_ =
               (int)sVar148 * (int)sVar135 + (int)sVar152 * (int)sVar137 +
               (int)sVar156 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x28)) +
               (int)sVar160 * (int)sVar136 + (int)sVar164 * (int)sVar138 +
               (int)sVar168 * (int)sVar279 + (int)sVar172 * (int)sVar244 +
               (int)sVar176 * (int)sVar255 + (int)sVar184 * (int)sVar233;
          auVar338._8_4_ =
               (int)sVar149 * (int)sVar139 + (int)sVar153 * (int)sVar141 +
               (int)sVar157 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x30)) +
               (int)sVar161 * (int)sVar140 + (int)sVar165 * (int)sVar142 +
               (int)sVar169 * (int)sVar280 + (int)sVar173 * (int)sVar245 +
               (int)sVar177 * (int)sVar256 + (int)sVar185 * (int)sVar234;
          auVar338._12_4_ =
               (int)sVar150 * (int)sVar143 + (int)sVar154 * (int)sVar145 +
               (int)sVar158 * (int)(short)(sVar85 + cVar188) + (int)sVar162 * (int)sVar144 +
               (int)sVar166 * (int)sVar146 + (int)sVar170 * (int)sVar281 +
               (int)sVar174 * (int)sVar246 + (int)sVar178 * (int)sVar257 +
               (int)sVar186 * (int)(short)(sVar85 + cVar194);
          auVar355._0_4_ =
               (int)(short)cVar101 * (int)sVar208 + (int)(short)cVar102 * (int)sVar215 +
               (int)(short)cVar103 * (int)sVar260 + (int)(short)cVar104 * (int)sVar235 +
               (int)(short)cVar105 * (int)sVar247 + (int)(short)cVar106 * (int)sVar222 +
               (int)(short)cVar107 * (int)sVar283 + (int)(short)cVar108 * (int)sVar299 +
               (int)sVar179 * (int)(short)(sVar85 + cVar200);
          auVar355._4_4_ =
               (int)(short)cVar109 * (int)sVar210 + (int)(short)cVar110 * (int)sVar217 +
               (int)(short)cVar111 * (int)sVar265 + (int)(short)cVar112 * (int)sVar236 +
               (int)(short)cVar113 * (int)sVar248 + (int)(short)cVar114 * (int)sVar225 +
               (int)(short)cVar115 * (int)sVar286 + (int)(short)cVar116 * (int)sVar302 +
               (int)sVar180 * (int)(short)(sVar85 + cVar206);
          auVar355._8_4_ =
               (int)(short)cVar117 * (int)sVar211 + (int)(short)cVar118 * (int)sVar218 +
               (int)(short)cVar119 * (int)sVar270 + (int)(short)cVar120 * (int)sVar238 +
               (int)(short)cVar121 * (int)sVar249 + (int)(short)cVar122 * (int)sVar227 +
               (int)(short)cVar123 * (int)sVar289 + (int)(short)cVar124 * (int)sVar305 +
               (int)sVar181 * (int)(short)(sVar85 + cVar213);
          auVar355._12_4_ =
               (int)(short)cVar125 * (int)sVar212 + (int)(short)cVar126 * (int)sVar219 +
               (int)(short)cVar127 * (int)sVar275 + (int)(short)cVar128 * (int)sVar241 +
               (int)(short)cVar129 * (int)sVar252 + (int)(short)cVar130 * (int)sVar229 +
               (int)(short)cVar131 * (int)sVar292 + (int)(short)cVar132 * (int)sVar308 +
               (int)sVar182 * (int)(short)(sVar85 + cVar220);
          auVar370._0_4_ =
               (int)sVar147 * (int)sVar133 + (int)sVar151 * (int)sVar134 +
               (int)sVar155 * (int)sVar278 + (int)sVar159 * (int)sVar243 +
               (int)sVar163 * (int)sVar254 + (int)sVar167 * (int)sVar231 +
               (int)sVar171 * (int)sVar294 + (int)sVar175 * (int)sVar310 +
               (int)sVar183 * (int)(short)(sVar85 + cVar230);
          auVar370._4_4_ =
               (int)sVar148 * (int)sVar136 + (int)sVar152 * (int)sVar138 +
               (int)sVar156 * (int)sVar279 + (int)sVar160 * (int)sVar244 +
               (int)sVar164 * (int)sVar255 + (int)sVar168 * (int)sVar233 +
               (int)sVar172 * (int)sVar295 + (int)sVar176 * (int)sVar311 +
               (int)sVar184 * (int)(short)(sVar85 + cVar258);
          auVar370._8_4_ =
               (int)sVar149 * (int)sVar140 + (int)sVar153 * (int)sVar142 +
               (int)sVar157 * (int)sVar280 + (int)sVar161 * (int)sVar245 +
               (int)sVar165 * (int)sVar256 + (int)sVar169 * (int)sVar234 +
               (int)sVar173 * (int)sVar296 + (int)sVar177 * (int)sVar312 +
               (int)sVar185 * (int)(short)(sVar85 + cVar261);
          auVar370._12_4_ =
               (int)sVar150 * (int)sVar144 + (int)sVar154 * (int)sVar146 +
               (int)sVar158 * (int)sVar281 + (int)sVar162 * (int)sVar246 +
               (int)sVar166 * (int)sVar257 + (int)sVar170 * (int)(short)(sVar85 + cVar194) +
               (int)sVar174 * (int)sVar297 + (int)sVar178 * (int)sVar313 +
               (int)sVar186 * (int)(short)(sVar85 + cVar263);
          auVar315 = NEON_scvtf(auVar321,4);
          auVar332 = NEON_scvtf(auVar338,4);
          auVar349 = NEON_scvtf(auVar355,4);
          auVar364 = NEON_scvtf(auVar370,4);
          auVar322._0_4_ = auVar315._0_4_ * fVar378 + fVar386;
          auVar322._4_4_ = auVar315._4_4_ * fVar379 + fVar387;
          auVar322._8_4_ = auVar315._8_4_ * fVar380 + fVar388;
          auVar322._12_4_ = auVar315._12_4_ * fVar381 + fVar389;
          auVar339._0_4_ = auVar332._0_4_ * fVar382 + fVar390;
          auVar339._4_4_ = auVar332._4_4_ * fVar383 + fVar391;
          auVar339._8_4_ = auVar332._8_4_ * fVar384 + fVar392;
          auVar339._12_4_ = auVar332._12_4_ * fVar385 + fVar393;
          auVar356._0_4_ = auVar349._0_4_ * fVar378 + fVar386;
          auVar356._4_4_ = auVar349._4_4_ * fVar379 + fVar387;
          auVar356._8_4_ = auVar349._8_4_ * fVar380 + fVar388;
          auVar356._12_4_ = auVar349._12_4_ * fVar381 + fVar389;
          auVar371._0_4_ = auVar364._0_4_ * fVar382 + fVar390;
          auVar371._4_4_ = auVar364._4_4_ * fVar383 + fVar391;
          auVar371._8_4_ = auVar364._8_4_ * fVar384 + fVar392;
          auVar371._12_4_ = auVar364._12_4_ * fVar385 + fVar393;
          auVar13._4_4_ = uVar3;
          auVar13._0_4_ = uVar3;
          auVar13._8_4_ = uVar3;
          auVar13._12_4_ = uVar3;
          auVar315 = NEON_fmax(auVar322,auVar13,4);
          auVar43._4_4_ = uVar4;
          auVar43._0_4_ = uVar4;
          auVar43._8_4_ = uVar4;
          auVar43._12_4_ = uVar4;
          auVar315 = NEON_fmin(auVar315,auVar43,4);
          auVar14._4_4_ = uVar3;
          auVar14._0_4_ = uVar3;
          auVar14._8_4_ = uVar3;
          auVar14._12_4_ = uVar3;
          auVar332 = NEON_fmax(auVar339,auVar14,4);
          auVar44._4_4_ = uVar4;
          auVar44._0_4_ = uVar4;
          auVar44._8_4_ = uVar4;
          auVar44._12_4_ = uVar4;
          auVar332 = NEON_fmin(auVar332,auVar44,4);
          auVar15._4_4_ = uVar3;
          auVar15._0_4_ = uVar3;
          auVar15._8_4_ = uVar3;
          auVar15._12_4_ = uVar3;
          auVar349 = NEON_fmax(auVar356,auVar15,4);
          auVar45._4_4_ = uVar4;
          auVar45._0_4_ = uVar4;
          auVar45._8_4_ = uVar4;
          auVar45._12_4_ = uVar4;
          auVar349 = NEON_fmin(auVar349,auVar45,4);
          auVar16._4_4_ = uVar3;
          auVar16._0_4_ = uVar3;
          auVar16._8_4_ = uVar3;
          auVar16._12_4_ = uVar3;
          auVar364 = NEON_fmax(auVar371,auVar16,4);
          auVar46._4_4_ = uVar4;
          auVar46._0_4_ = uVar4;
          auVar46._8_4_ = uVar4;
          auVar46._12_4_ = uVar4;
          auVar364 = NEON_fmin(auVar364,auVar46,4);
          *puVar83 = auVar315._0_4_;
          puVar83[1] = auVar315._4_4_;
          puVar83[2] = auVar315._8_4_;
          puVar83[3] = auVar315._12_4_;
          puVar83[4] = auVar332._0_4_;
          puVar83[5] = auVar332._4_4_;
          puVar83[6] = auVar332._8_4_;
          puVar83[7] = auVar332._12_4_;
          *puVar84 = auVar349._0_4_;
          puVar84[1] = auVar349._4_4_;
          puVar84[2] = auVar349._8_4_;
          puVar84[3] = auVar349._12_4_;
          puVar84[4] = auVar364._0_4_;
          puVar84[5] = auVar364._4_4_;
          puVar84[6] = auVar364._8_4_;
          puVar84[7] = auVar364._12_4_;
        }
        else {
          puVar98 = param_2;
          iVar81 = param_11;
          if (param_11 != 1) {
            do {
              iVar81 = iVar81 + -2;
              sVar234 = (short)((ulong)uVar202 >> 0x10);
              sVar203 = (short)((ulong)uVar202 >> 0x20);
              sVar204 = (short)((ulong)uVar202 >> 0x30);
              uVar61 = *puVar89;
              cVar188 = *(char *)((long)puVar89 + 7);
              sVar222 = (short)((ulong)uVar207 >> 0x10);
              sVar227 = (short)((ulong)uVar207 >> 0x20);
              sVar231 = (short)((ulong)uVar207 >> 0x30);
              sVar191 = (short)((ulong)uVar190 >> 0x10);
              sVar192 = (short)((ulong)uVar190 >> 0x20);
              sVar193 = (short)((ulong)uVar190 >> 0x30);
              sVar135 = (short)((ulong)uVar195 >> 0x10);
              sVar139 = (short)((ulong)uVar195 >> 0x20);
              sVar143 = (short)((ulong)uVar195 >> 0x30);
              sVar208 = (short)uVar209;
              sVar210 = (short)((ulong)uVar209 >> 0x10);
              sVar211 = (short)((ulong)uVar209 >> 0x20);
              sVar212 = (short)((ulong)uVar209 >> 0x30);
              sVar133 = (short)uVar214;
              sVar136 = (short)((ulong)uVar214 >> 0x10);
              sVar140 = (short)((ulong)uVar214 >> 0x20);
              sVar144 = (short)((ulong)uVar214 >> 0x30);
              sVar197 = (short)((ulong)uVar196 >> 0x10);
              sVar198 = (short)((ulong)uVar196 >> 0x20);
              sVar199 = (short)((ulong)uVar196 >> 0x30);
              sVar137 = (short)((ulong)uVar201 >> 0x10);
              sVar141 = (short)((ulong)uVar201 >> 0x20);
              sVar145 = (short)((ulong)uVar201 >> 0x30);
              sVar215 = (short)uVar216;
              sVar217 = (short)((ulong)uVar216 >> 0x10);
              sVar218 = (short)((ulong)uVar216 >> 0x20);
              sVar219 = (short)((ulong)uVar216 >> 0x30);
              sVar134 = (short)uVar221;
              sVar138 = (short)((ulong)uVar221 >> 0x10);
              sVar142 = (short)((ulong)uVar221 >> 0x20);
              sVar146 = (short)((ulong)uVar221 >> 0x30);
              uVar62 = *puVar100;
              cVar205 = *(char *)((long)puVar100 + 7);
              sVar224 = (short)((ulong)uVar223 >> 0x10);
              sVar226 = (short)((ulong)uVar223 >> 0x20);
              sVar228 = (short)((ulong)uVar223 >> 0x30);
              sVar225 = (short)((ulong)uVar232 >> 0x10);
              sVar229 = (short)((ulong)uVar232 >> 0x20);
              sVar233 = (short)((ulong)uVar232 >> 0x30);
              uVar63 = *(undefined7 *)pcVar94;
              cVar230 = pcVar94[7];
              cVar258 = *pcVar97;
              cVar261 = pcVar97[1];
              cVar263 = pcVar97[2];
              cVar266 = pcVar97[3];
              cVar268 = pcVar97[4];
              cVar271 = pcVar97[5];
              cVar273 = pcVar97[6];
              cVar276 = pcVar97[7];
              auVar314._0_4_ =
                   (int)(short)cVar101 * (int)(short)uVar187 +
                   (int)(short)cVar102 * (int)(short)uVar190 +
                   (int)(short)cVar103 * (int)(short)uVar196 +
                   (int)(short)cVar104 * (int)(short)uVar202 + (int)(short)cVar105 * (int)sVar208 +
                   (int)(short)cVar106 * (int)sVar215 + (int)(short)cVar107 * (int)(short)uVar223 +
                   (int)(short)cVar108 * (int)sVar235 + (int)sVar179 * (int)sVar247;
              auVar314._4_4_ =
                   (int)(short)cVar109 * (int)(short)((ulong)uVar187 >> 0x10) +
                   (int)(short)cVar110 * (int)sVar191 + (int)(short)cVar111 * (int)sVar197 +
                   (int)(short)cVar112 * (int)sVar234 + (int)(short)cVar113 * (int)sVar210 +
                   (int)(short)cVar114 * (int)sVar217 + (int)(short)cVar115 * (int)sVar224 +
                   (int)(short)cVar116 * (int)sVar236 + (int)sVar180 * (int)sVar248;
              auVar314._8_4_ =
                   (int)(short)cVar117 * (int)(short)((ulong)uVar187 >> 0x20) +
                   (int)(short)cVar118 * (int)sVar192 + (int)(short)cVar119 * (int)sVar198 +
                   (int)(short)cVar120 * (int)sVar203 + (int)(short)cVar121 * (int)sVar211 +
                   (int)(short)cVar122 * (int)sVar218 + (int)(short)cVar123 * (int)sVar226 +
                   (int)(short)cVar124 * (int)sVar238 + (int)sVar181 * (int)sVar249;
              auVar314._12_4_ =
                   (int)(short)cVar125 * (int)(short)((ulong)uVar187 >> 0x30) +
                   (int)(short)cVar126 * (int)sVar193 + (int)(short)cVar127 * (int)sVar199 +
                   (int)(short)cVar128 * (int)sVar204 + (int)(short)cVar129 * (int)sVar212 +
                   (int)(short)cVar130 * (int)sVar219 + (int)(short)cVar131 * (int)sVar228 +
                   (int)(short)cVar132 * (int)sVar241 + (int)sVar182 * (int)sVar252;
              auVar331._0_4_ =
                   (int)sVar147 * (int)(short)uVar189 + (int)sVar151 * (int)(short)uVar195 +
                   (int)sVar155 * (int)(short)uVar201 + (int)sVar159 * (int)(short)uVar207 +
                   (int)sVar163 * (int)sVar133 + (int)sVar167 * (int)sVar134 +
                   (int)sVar171 * (int)(short)uVar232 + (int)sVar175 * (int)sVar243 +
                   (int)sVar183 * (int)sVar254;
              auVar331._4_4_ =
                   (int)sVar148 * (int)(short)((ulong)uVar189 >> 0x10) + (int)sVar152 * (int)sVar135
                   + (int)sVar156 * (int)sVar137 + (int)sVar160 * (int)sVar222 +
                   (int)sVar164 * (int)sVar136 + (int)sVar168 * (int)sVar138 +
                   (int)sVar172 * (int)sVar225 + (int)sVar176 * (int)sVar244 +
                   (int)sVar184 * (int)sVar255;
              auVar331._8_4_ =
                   (int)sVar149 * (int)(short)((ulong)uVar189 >> 0x20) + (int)sVar153 * (int)sVar139
                   + (int)sVar157 * (int)sVar141 + (int)sVar161 * (int)sVar227 +
                   (int)sVar165 * (int)sVar140 + (int)sVar169 * (int)sVar142 +
                   (int)sVar173 * (int)sVar229 + (int)sVar177 * (int)sVar245 +
                   (int)sVar185 * (int)sVar256;
              auVar331._12_4_ =
                   (int)sVar150 * (int)(short)((ulong)uVar189 >> 0x30) + (int)sVar154 * (int)sVar143
                   + (int)sVar158 * (int)sVar145 + (int)sVar162 * (int)sVar231 +
                   (int)sVar166 * (int)sVar144 + (int)sVar170 * (int)sVar146 +
                   (int)sVar174 * (int)sVar233 + (int)sVar178 * (int)sVar246 +
                   (int)sVar186 * (int)sVar257;
              auVar348._0_4_ =
                   (int)(short)cVar101 * (int)(short)uVar202 + (int)(short)cVar102 * (int)sVar208 +
                   (int)(short)cVar103 * (int)sVar215 + (int)(short)cVar104 * (int)(short)uVar223 +
                   (int)(short)cVar105 * (int)sVar235 + (int)(short)cVar106 * (int)sVar247 +
                   (int)(short)cVar107 * (int)sVar260 + (int)(short)cVar108 * (int)sVar283 +
                   (int)sVar179 * (int)sVar299;
              auVar348._4_4_ =
                   (int)(short)cVar109 * (int)sVar234 + (int)(short)cVar110 * (int)sVar210 +
                   (int)(short)cVar111 * (int)sVar217 + (int)(short)cVar112 * (int)sVar224 +
                   (int)(short)cVar113 * (int)sVar236 + (int)(short)cVar114 * (int)sVar248 +
                   (int)(short)cVar115 * (int)sVar265 + (int)(short)cVar116 * (int)sVar286 +
                   (int)sVar180 * (int)sVar302;
              auVar348._8_4_ =
                   (int)(short)cVar117 * (int)sVar203 + (int)(short)cVar118 * (int)sVar211 +
                   (int)(short)cVar119 * (int)sVar218 + (int)(short)cVar120 * (int)sVar226 +
                   (int)(short)cVar121 * (int)sVar238 + (int)(short)cVar122 * (int)sVar249 +
                   (int)(short)cVar123 * (int)sVar270 + (int)(short)cVar124 * (int)sVar289 +
                   (int)sVar181 * (int)sVar305;
              auVar348._12_4_ =
                   (int)(short)cVar125 * (int)sVar204 + (int)(short)cVar126 * (int)sVar212 +
                   (int)(short)cVar127 * (int)sVar219 + (int)(short)cVar128 * (int)sVar228 +
                   (int)(short)cVar129 * (int)sVar241 + (int)(short)cVar130 * (int)sVar252 +
                   (int)(short)cVar131 * (int)sVar275 + (int)(short)cVar132 * (int)sVar292 +
                   (int)sVar182 * (int)sVar308;
              auVar363._0_4_ =
                   (int)sVar147 * (int)(short)uVar207 + (int)sVar151 * (int)sVar133 +
                   (int)sVar155 * (int)sVar134 + (int)sVar159 * (int)(short)uVar232 +
                   (int)sVar163 * (int)sVar243 + (int)sVar167 * (int)sVar254 +
                   (int)sVar171 * (int)sVar278 + (int)sVar175 * (int)sVar294 +
                   (int)sVar183 * (int)sVar310;
              auVar363._4_4_ =
                   (int)sVar148 * (int)sVar222 + (int)sVar152 * (int)sVar136 +
                   (int)sVar156 * (int)sVar138 + (int)sVar160 * (int)sVar225 +
                   (int)sVar164 * (int)sVar244 + (int)sVar168 * (int)sVar255 +
                   (int)sVar172 * (int)sVar279 + (int)sVar176 * (int)sVar295 +
                   (int)sVar184 * (int)sVar311;
              auVar363._8_4_ =
                   (int)sVar149 * (int)sVar227 + (int)sVar153 * (int)sVar140 +
                   (int)sVar157 * (int)sVar142 + (int)sVar161 * (int)sVar229 +
                   (int)sVar165 * (int)sVar245 + (int)sVar169 * (int)sVar256 +
                   (int)sVar173 * (int)sVar280 + (int)sVar177 * (int)sVar296 +
                   (int)sVar185 * (int)sVar312;
              auVar363._12_4_ =
                   (int)sVar150 * (int)sVar231 + (int)sVar154 * (int)sVar144 +
                   (int)sVar158 * (int)sVar146 + (int)sVar162 * (int)sVar233 +
                   (int)sVar166 * (int)sVar246 + (int)sVar170 * (int)sVar257 +
                   (int)sVar174 * (int)sVar281 + (int)sVar178 * (int)sVar297 +
                   (int)sVar186 * (int)sVar313;
              auVar315 = NEON_scvtf(auVar314,4);
              auVar332 = NEON_scvtf(auVar331,4);
              auVar349 = NEON_scvtf(auVar348,4);
              auVar364 = NEON_scvtf(auVar363,4);
              auVar316._0_4_ = auVar315._0_4_ * fVar378 + fVar386;
              auVar316._4_4_ = auVar315._4_4_ * fVar379 + fVar387;
              auVar316._8_4_ = auVar315._8_4_ * fVar380 + fVar388;
              auVar316._12_4_ = auVar315._12_4_ * fVar381 + fVar389;
              auVar333._0_4_ = auVar332._0_4_ * fVar382 + fVar390;
              auVar333._4_4_ = auVar332._4_4_ * fVar383 + fVar391;
              auVar333._8_4_ = auVar332._8_4_ * fVar384 + fVar392;
              auVar333._12_4_ = auVar332._12_4_ * fVar385 + fVar393;
              auVar350._0_4_ = auVar349._0_4_ * fVar378 + fVar386;
              auVar350._4_4_ = auVar349._4_4_ * fVar379 + fVar387;
              auVar350._8_4_ = auVar349._8_4_ * fVar380 + fVar388;
              auVar350._12_4_ = auVar349._12_4_ * fVar381 + fVar389;
              auVar365._0_4_ = auVar364._0_4_ * fVar382 + fVar390;
              auVar365._4_4_ = auVar364._4_4_ * fVar383 + fVar391;
              auVar365._8_4_ = auVar364._8_4_ * fVar384 + fVar392;
              auVar365._12_4_ = auVar364._12_4_ * fVar385 + fVar393;
              auVar315._4_4_ = uVar3;
              auVar315._0_4_ = uVar3;
              auVar315._8_4_ = uVar3;
              auVar315._12_4_ = uVar3;
              auVar315 = NEON_fmax(auVar316,auVar315,4);
              auVar31._4_4_ = uVar4;
              auVar31._0_4_ = uVar4;
              auVar31._8_4_ = uVar4;
              auVar31._12_4_ = uVar4;
              auVar315 = NEON_fmin(auVar315,auVar31,4);
              auVar332._4_4_ = uVar3;
              auVar332._0_4_ = uVar3;
              auVar332._8_4_ = uVar3;
              auVar332._12_4_ = uVar3;
              auVar332 = NEON_fmax(auVar333,auVar332,4);
              auVar32._4_4_ = uVar4;
              auVar32._0_4_ = uVar4;
              auVar32._8_4_ = uVar4;
              auVar32._12_4_ = uVar4;
              auVar332 = NEON_fmin(auVar332,auVar32,4);
              auVar349._4_4_ = uVar3;
              auVar349._0_4_ = uVar3;
              auVar349._8_4_ = uVar3;
              auVar349._12_4_ = uVar3;
              auVar349 = NEON_fmax(auVar350,auVar349,4);
              auVar33._4_4_ = uVar4;
              auVar33._0_4_ = uVar4;
              auVar33._8_4_ = uVar4;
              auVar33._12_4_ = uVar4;
              auVar349 = NEON_fmin(auVar349,auVar33,4);
              auVar364._4_4_ = uVar3;
              auVar364._0_4_ = uVar3;
              auVar364._8_4_ = uVar3;
              auVar364._12_4_ = uVar3;
              auVar364 = NEON_fmax(auVar365,auVar364,4);
              auVar34._4_4_ = uVar4;
              auVar34._0_4_ = uVar4;
              auVar34._8_4_ = uVar4;
              auVar34._12_4_ = uVar4;
              auVar364 = NEON_fmin(auVar364,auVar34,4);
              *puVar83 = auVar315._0_4_;
              puVar83[1] = auVar315._4_4_;
              puVar83[2] = auVar315._8_4_;
              puVar83[3] = auVar315._12_4_;
              puVar83[4] = auVar332._0_4_;
              puVar83[5] = auVar332._4_4_;
              puVar83[6] = auVar332._8_4_;
              puVar83[7] = auVar332._12_4_;
              puVar83 = puVar83 + lVar80;
              *puVar84 = auVar349._0_4_;
              puVar84[1] = auVar349._4_4_;
              puVar84[2] = auVar349._8_4_;
              puVar84[3] = auVar349._12_4_;
              puVar84[4] = auVar364._0_4_;
              puVar84[5] = auVar364._4_4_;
              puVar84[6] = auVar364._8_4_;
              puVar84[7] = auVar364._12_4_;
              puVar84 = puVar84 + lVar80;
              sVar260 = sVar85 + (char)uVar62;
              sVar265 = sVar85 + (char)((uint7)uVar62 >> 8);
              sVar270 = sVar85 + (char)((uint7)uVar62 >> 0x10);
              sVar275 = sVar85 + (char)((uint7)uVar62 >> 0x18);
              sVar278 = sVar85 + (char)((uint7)uVar62 >> 0x20);
              sVar279 = sVar85 + (char)((uint7)uVar62 >> 0x28);
              sVar280 = sVar85 + (char)((uint7)uVar62 >> 0x30);
              sVar281 = sVar85 + cVar205;
              sVar222 = sVar85 + (char)uVar63;
              sVar225 = sVar85 + (char)((uint7)uVar63 >> 8);
              sVar227 = sVar85 + (char)((uint7)uVar63 >> 0x10);
              sVar229 = sVar85 + (char)((uint7)uVar63 >> 0x18);
              sVar231 = sVar85 + (char)((uint7)uVar63 >> 0x20);
              sVar233 = sVar85 + (char)((uint7)uVar63 >> 0x28);
              sVar234 = sVar85 + (char)((uint7)uVar63 >> 0x30);
              puVar98 = (undefined7 *)((long)puVar98 + param_8 * 2);
              puVar100 = (undefined7 *)((long)puVar98 + param_9);
              puVar99 = (undefined7 *)((long)puVar100 + param_9);
              pcVar97 = (char *)((long)puVar99 + param_9);
              uVar62 = *puVar98;
              cVar205 = *(char *)((long)puVar98 + 7);
              puVar89 = (undefined7 *)((long)puVar98 + param_8);
              uVar63 = *puVar89;
              cVar194 = *(char *)((long)puVar89 + 7);
              puVar89 = (undefined7 *)((long)puVar89 + param_8);
              uVar64 = *puVar89;
              cVar200 = *(char *)((long)puVar89 + 7);
              puVar89 = (undefined7 *)((long)puVar89 + param_8);
              uVar65 = *puVar100;
              cVar206 = *(char *)((long)puVar100 + 7);
              puVar100 = (undefined7 *)((long)puVar100 + param_8);
              uVar66 = *puVar100;
              cVar213 = *(char *)((long)puVar100 + 7);
              puVar100 = (undefined7 *)((long)puVar100 + param_8);
              uVar67 = *puVar100;
              cVar220 = *(char *)((long)puVar100 + 7);
              puVar100 = (undefined7 *)((long)puVar100 + param_8);
              auVar317._0_4_ =
                   (int)(short)cVar101 * (int)(short)uVar190 +
                   (int)(short)cVar102 * (int)(short)uVar196 +
                   (int)(short)cVar103 * (int)(short)(sVar85 + (char)uVar61) +
                   (int)(short)cVar104 * (int)sVar208 + (int)(short)cVar105 * (int)sVar215 +
                   (int)(short)cVar106 * (int)sVar260 + (int)(short)cVar107 * (int)sVar235 +
                   (int)(short)cVar108 * (int)sVar247 + (int)sVar179 * (int)sVar222;
              auVar317._4_4_ =
                   (int)(short)cVar109 * (int)sVar191 + (int)(short)cVar110 * (int)sVar197 +
                   (int)(short)cVar111 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 8)) +
                   (int)(short)cVar112 * (int)sVar210 + (int)(short)cVar113 * (int)sVar217 +
                   (int)(short)cVar114 * (int)sVar265 + (int)(short)cVar115 * (int)sVar236 +
                   (int)(short)cVar116 * (int)sVar248 + (int)sVar180 * (int)sVar225;
              auVar317._8_4_ =
                   (int)(short)cVar117 * (int)sVar192 + (int)(short)cVar118 * (int)sVar198 +
                   (int)(short)cVar119 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x10)) +
                   (int)(short)cVar120 * (int)sVar211 + (int)(short)cVar121 * (int)sVar218 +
                   (int)(short)cVar122 * (int)sVar270 + (int)(short)cVar123 * (int)sVar238 +
                   (int)(short)cVar124 * (int)sVar249 + (int)sVar181 * (int)sVar227;
              auVar317._12_4_ =
                   (int)(short)cVar125 * (int)sVar193 + (int)(short)cVar126 * (int)sVar199 +
                   (int)(short)cVar127 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x18)) +
                   (int)(short)cVar128 * (int)sVar212 + (int)(short)cVar129 * (int)sVar219 +
                   (int)(short)cVar130 * (int)sVar275 + (int)(short)cVar131 * (int)sVar241 +
                   (int)(short)cVar132 * (int)sVar252 + (int)sVar182 * (int)sVar229;
              auVar334._0_4_ =
                   (int)sVar147 * (int)(short)uVar195 + (int)sVar151 * (int)(short)uVar201 +
                   (int)sVar155 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x20)) +
                   (int)sVar159 * (int)sVar133 + (int)sVar163 * (int)sVar134 +
                   (int)sVar167 * (int)sVar278 + (int)sVar171 * (int)sVar243 +
                   (int)sVar175 * (int)sVar254 + (int)sVar183 * (int)sVar231;
              auVar334._4_4_ =
                   (int)sVar148 * (int)sVar135 + (int)sVar152 * (int)sVar137 +
                   (int)sVar156 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x28)) +
                   (int)sVar160 * (int)sVar136 + (int)sVar164 * (int)sVar138 +
                   (int)sVar168 * (int)sVar279 + (int)sVar172 * (int)sVar244 +
                   (int)sVar176 * (int)sVar255 + (int)sVar184 * (int)sVar233;
              auVar334._8_4_ =
                   (int)sVar149 * (int)sVar139 + (int)sVar153 * (int)sVar141 +
                   (int)sVar157 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x30)) +
                   (int)sVar161 * (int)sVar140 + (int)sVar165 * (int)sVar142 +
                   (int)sVar169 * (int)sVar280 + (int)sVar173 * (int)sVar245 +
                   (int)sVar177 * (int)sVar256 + (int)sVar185 * (int)sVar234;
              auVar334._12_4_ =
                   (int)sVar150 * (int)sVar143 + (int)sVar154 * (int)sVar145 +
                   (int)sVar158 * (int)(short)(sVar85 + cVar188) + (int)sVar162 * (int)sVar144 +
                   (int)sVar166 * (int)sVar146 + (int)sVar170 * (int)sVar281 +
                   (int)sVar174 * (int)sVar246 + (int)sVar178 * (int)sVar257 +
                   (int)sVar186 * (int)(short)(sVar85 + cVar230);
              uVar61 = *puVar99;
              cVar188 = *(char *)((long)puVar99 + 7);
              pcVar94 = (char *)((long)puVar99 + param_8);
              auVar351._0_4_ =
                   (int)(short)cVar101 * (int)sVar208 + (int)(short)cVar102 * (int)sVar215 +
                   (int)(short)cVar103 * (int)sVar260 + (int)(short)cVar104 * (int)sVar235 +
                   (int)(short)cVar105 * (int)sVar247 + (int)(short)cVar106 * (int)sVar222 +
                   (int)(short)cVar107 * (int)sVar283 + (int)(short)cVar108 * (int)sVar299 +
                   (int)sVar179 * (int)(short)(sVar85 + cVar258);
              auVar351._4_4_ =
                   (int)(short)cVar109 * (int)sVar210 + (int)(short)cVar110 * (int)sVar217 +
                   (int)(short)cVar111 * (int)sVar265 + (int)(short)cVar112 * (int)sVar236 +
                   (int)(short)cVar113 * (int)sVar248 + (int)(short)cVar114 * (int)sVar225 +
                   (int)(short)cVar115 * (int)sVar286 + (int)(short)cVar116 * (int)sVar302 +
                   (int)sVar180 * (int)(short)(sVar85 + cVar261);
              auVar351._8_4_ =
                   (int)(short)cVar117 * (int)sVar211 + (int)(short)cVar118 * (int)sVar218 +
                   (int)(short)cVar119 * (int)sVar270 + (int)(short)cVar120 * (int)sVar238 +
                   (int)(short)cVar121 * (int)sVar249 + (int)(short)cVar122 * (int)sVar227 +
                   (int)(short)cVar123 * (int)sVar289 + (int)(short)cVar124 * (int)sVar305 +
                   (int)sVar181 * (int)(short)(sVar85 + cVar263);
              auVar351._12_4_ =
                   (int)(short)cVar125 * (int)sVar212 + (int)(short)cVar126 * (int)sVar219 +
                   (int)(short)cVar127 * (int)sVar275 + (int)(short)cVar128 * (int)sVar241 +
                   (int)(short)cVar129 * (int)sVar252 + (int)(short)cVar130 * (int)sVar229 +
                   (int)(short)cVar131 * (int)sVar292 + (int)(short)cVar132 * (int)sVar308 +
                   (int)sVar182 * (int)(short)(sVar85 + cVar266);
              cVar258 = *pcVar94;
              cVar261 = pcVar94[1];
              cVar263 = pcVar94[2];
              cVar266 = pcVar94[3];
              cVar237 = pcVar94[4];
              cVar239 = pcVar94[5];
              cVar240 = pcVar94[6];
              cVar242 = pcVar94[7];
              pcVar94 = pcVar94 + param_8;
              auVar366._0_4_ =
                   (int)sVar147 * (int)sVar133 + (int)sVar151 * (int)sVar134 +
                   (int)sVar155 * (int)sVar278 + (int)sVar159 * (int)sVar243 +
                   (int)sVar163 * (int)sVar254 + (int)sVar167 * (int)sVar231 +
                   (int)sVar171 * (int)sVar294 + (int)sVar175 * (int)sVar310 +
                   (int)sVar183 * (int)(short)(sVar85 + cVar268);
              auVar366._4_4_ =
                   (int)sVar148 * (int)sVar136 + (int)sVar152 * (int)sVar138 +
                   (int)sVar156 * (int)sVar279 + (int)sVar160 * (int)sVar244 +
                   (int)sVar164 * (int)sVar255 + (int)sVar168 * (int)sVar233 +
                   (int)sVar172 * (int)sVar295 + (int)sVar176 * (int)sVar311 +
                   (int)sVar184 * (int)(short)(sVar85 + cVar271);
              auVar366._8_4_ =
                   (int)sVar149 * (int)sVar140 + (int)sVar153 * (int)sVar142 +
                   (int)sVar157 * (int)sVar280 + (int)sVar161 * (int)sVar245 +
                   (int)sVar165 * (int)sVar256 + (int)sVar169 * (int)sVar234 +
                   (int)sVar173 * (int)sVar296 + (int)sVar177 * (int)sVar312 +
                   (int)sVar185 * (int)(short)(sVar85 + cVar273);
              auVar366._12_4_ =
                   (int)sVar150 * (int)sVar144 + (int)sVar154 * (int)sVar146 +
                   (int)sVar158 * (int)sVar281 + (int)sVar162 * (int)sVar246 +
                   (int)sVar166 * (int)sVar257 + (int)sVar170 * (int)(short)(sVar85 + cVar230) +
                   (int)sVar174 * (int)sVar297 + (int)sVar178 * (int)sVar313 +
                   (int)sVar186 * (int)(short)(sVar85 + cVar276);
              cVar230 = *pcVar94;
              cVar268 = pcVar94[1];
              cVar271 = pcVar94[2];
              cVar273 = pcVar94[3];
              cVar276 = pcVar94[4];
              cVar250 = pcVar94[5];
              cVar251 = pcVar94[6];
              cVar253 = pcVar94[7];
              pcVar94 = pcVar94 + param_8;
              cVar259 = *pcVar97;
              cVar262 = pcVar97[1];
              cVar264 = pcVar97[2];
              cVar267 = pcVar97[3];
              cVar269 = pcVar97[4];
              cVar272 = pcVar97[5];
              cVar274 = pcVar97[6];
              cVar277 = pcVar97[7];
              pcVar97 = pcVar97 + param_8;
              cVar282 = *pcVar97;
              cVar284 = pcVar97[1];
              cVar285 = pcVar97[2];
              cVar287 = pcVar97[3];
              cVar288 = pcVar97[4];
              cVar290 = pcVar97[5];
              cVar291 = pcVar97[6];
              cVar293 = pcVar97[7];
              pcVar97 = pcVar97 + param_8;
              cVar298 = *pcVar97;
              cVar300 = pcVar97[1];
              cVar301 = pcVar97[2];
              cVar303 = pcVar97[3];
              cVar304 = pcVar97[4];
              cVar306 = pcVar97[5];
              cVar307 = pcVar97[6];
              cVar309 = pcVar97[7];
              pcVar97 = pcVar97 + param_8;
              auVar315 = NEON_scvtf(auVar317,4);
              auVar332 = NEON_scvtf(auVar334,4);
              auVar349 = NEON_scvtf(auVar351,4);
              auVar364 = NEON_scvtf(auVar366,4);
              auVar318._0_4_ = auVar315._0_4_ * fVar378 + fVar386;
              auVar318._4_4_ = auVar315._4_4_ * fVar379 + fVar387;
              auVar318._8_4_ = auVar315._8_4_ * fVar380 + fVar388;
              auVar318._12_4_ = auVar315._12_4_ * fVar381 + fVar389;
              auVar335._0_4_ = auVar332._0_4_ * fVar382 + fVar390;
              auVar335._4_4_ = auVar332._4_4_ * fVar383 + fVar391;
              auVar335._8_4_ = auVar332._8_4_ * fVar384 + fVar392;
              auVar335._12_4_ = auVar332._12_4_ * fVar385 + fVar393;
              auVar352._0_4_ = auVar349._0_4_ * fVar378 + fVar386;
              auVar352._4_4_ = auVar349._4_4_ * fVar379 + fVar387;
              auVar352._8_4_ = auVar349._8_4_ * fVar380 + fVar388;
              auVar352._12_4_ = auVar349._12_4_ * fVar381 + fVar389;
              auVar367._0_4_ = auVar364._0_4_ * fVar382 + fVar390;
              auVar367._4_4_ = auVar364._4_4_ * fVar383 + fVar391;
              auVar367._8_4_ = auVar364._8_4_ * fVar384 + fVar392;
              auVar367._12_4_ = auVar364._12_4_ * fVar385 + fVar393;
              auVar5._4_4_ = uVar3;
              auVar5._0_4_ = uVar3;
              auVar5._8_4_ = uVar3;
              auVar5._12_4_ = uVar3;
              auVar315 = NEON_fmax(auVar318,auVar5,4);
              auVar35._4_4_ = uVar4;
              auVar35._0_4_ = uVar4;
              auVar35._8_4_ = uVar4;
              auVar35._12_4_ = uVar4;
              auVar315 = NEON_fmin(auVar315,auVar35,4);
              auVar6._4_4_ = uVar3;
              auVar6._0_4_ = uVar3;
              auVar6._8_4_ = uVar3;
              auVar6._12_4_ = uVar3;
              auVar332 = NEON_fmax(auVar335,auVar6,4);
              auVar36._4_4_ = uVar4;
              auVar36._0_4_ = uVar4;
              auVar36._8_4_ = uVar4;
              auVar36._12_4_ = uVar4;
              auVar332 = NEON_fmin(auVar332,auVar36,4);
              auVar7._4_4_ = uVar3;
              auVar7._0_4_ = uVar3;
              auVar7._8_4_ = uVar3;
              auVar7._12_4_ = uVar3;
              auVar349 = NEON_fmax(auVar352,auVar7,4);
              auVar37._4_4_ = uVar4;
              auVar37._0_4_ = uVar4;
              auVar37._8_4_ = uVar4;
              auVar37._12_4_ = uVar4;
              auVar349 = NEON_fmin(auVar349,auVar37,4);
              auVar8._4_4_ = uVar3;
              auVar8._0_4_ = uVar3;
              auVar8._8_4_ = uVar3;
              auVar8._12_4_ = uVar3;
              auVar364 = NEON_fmax(auVar367,auVar8,4);
              auVar38._4_4_ = uVar4;
              auVar38._0_4_ = uVar4;
              auVar38._8_4_ = uVar4;
              auVar38._12_4_ = uVar4;
              auVar364 = NEON_fmin(auVar364,auVar38,4);
              *puVar83 = auVar315._0_4_;
              puVar83[1] = auVar315._4_4_;
              puVar83[2] = auVar315._8_4_;
              puVar83[3] = auVar315._12_4_;
              puVar83[4] = auVar332._0_4_;
              puVar83[5] = auVar332._4_4_;
              puVar83[6] = auVar332._8_4_;
              puVar83[7] = auVar332._12_4_;
              puVar83 = puVar83 + lVar80;
              *puVar84 = auVar349._0_4_;
              puVar84[1] = auVar349._4_4_;
              puVar84[2] = auVar349._8_4_;
              puVar84[3] = auVar349._12_4_;
              puVar84[4] = auVar364._0_4_;
              puVar84[5] = auVar364._4_4_;
              puVar84[6] = auVar364._8_4_;
              puVar84[7] = auVar364._12_4_;
              puVar84 = puVar84 + lVar80;
              uVar187 = CONCAT26(sVar85 + (char)((uint7)uVar62 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar62 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar62 >> 8),
                                                   sVar85 + (char)uVar62)));
              uVar189 = CONCAT26(sVar85 + cVar205,
                                 CONCAT24(sVar85 + (char)((uint7)uVar62 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar62 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar62 >> 0x20))));
              uVar190 = CONCAT26(sVar85 + (char)((uint7)uVar63 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar63 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar63 >> 8),
                                                   sVar85 + (char)uVar63)));
              uVar195 = CONCAT26(sVar85 + cVar194,
                                 CONCAT24(sVar85 + (char)((uint7)uVar63 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar63 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar63 >> 0x20))));
              uVar196 = CONCAT26(sVar85 + (char)((uint7)uVar64 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar64 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar64 >> 8),
                                                   sVar85 + (char)uVar64)));
              uVar201 = CONCAT26(sVar85 + cVar200,
                                 CONCAT24(sVar85 + (char)((uint7)uVar64 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar64 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar64 >> 0x20))));
              uVar202 = CONCAT26(sVar85 + (char)((uint7)uVar65 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar65 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar65 >> 8),
                                                   sVar85 + (char)uVar65)));
              uVar207 = CONCAT26(sVar85 + cVar206,
                                 CONCAT24(sVar85 + (char)((uint7)uVar65 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar65 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar65 >> 0x20))));
              uVar209 = CONCAT26(sVar85 + (char)((uint7)uVar66 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar66 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar66 >> 8),
                                                   sVar85 + (char)uVar66)));
              uVar214 = CONCAT26(sVar85 + cVar213,
                                 CONCAT24(sVar85 + (char)((uint7)uVar66 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar66 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar66 >> 0x20))));
              uVar216 = CONCAT26(sVar85 + (char)((uint7)uVar67 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar67 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar67 >> 8),
                                                   sVar85 + (char)uVar67)));
              uVar221 = CONCAT26(sVar85 + cVar220,
                                 CONCAT24(sVar85 + (char)((uint7)uVar67 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar67 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar67 >> 0x20))));
              uVar223 = CONCAT26(sVar85 + (char)((uint7)uVar61 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar61 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar61 >> 8),
                                                   sVar85 + (char)uVar61)));
              uVar232 = CONCAT26(sVar85 + cVar188,
                                 CONCAT24(sVar85 + (char)((uint7)uVar61 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar61 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar61 >> 0x20))));
              sVar235 = sVar85 + cVar258;
              sVar236 = sVar85 + cVar261;
              sVar238 = sVar85 + cVar263;
              sVar241 = sVar85 + cVar266;
              sVar243 = sVar85 + cVar237;
              sVar244 = sVar85 + cVar239;
              sVar245 = sVar85 + cVar240;
              sVar246 = sVar85 + cVar242;
              sVar247 = sVar85 + cVar230;
              sVar248 = sVar85 + cVar268;
              sVar249 = sVar85 + cVar271;
              sVar252 = sVar85 + cVar273;
              sVar254 = sVar85 + cVar276;
              sVar255 = sVar85 + cVar250;
              sVar256 = sVar85 + cVar251;
              sVar257 = sVar85 + cVar253;
              sVar260 = sVar85 + cVar259;
              sVar265 = sVar85 + cVar262;
              sVar270 = sVar85 + cVar264;
              sVar275 = sVar85 + cVar267;
              sVar278 = sVar85 + cVar269;
              sVar279 = sVar85 + cVar272;
              sVar280 = sVar85 + cVar274;
              sVar281 = sVar85 + cVar277;
              sVar283 = sVar85 + cVar282;
              sVar286 = sVar85 + cVar284;
              sVar289 = sVar85 + cVar285;
              sVar292 = sVar85 + cVar287;
              sVar294 = sVar85 + cVar288;
              sVar295 = sVar85 + cVar290;
              sVar296 = sVar85 + cVar291;
              sVar297 = sVar85 + cVar293;
              sVar299 = sVar85 + cVar298;
              sVar302 = sVar85 + cVar300;
              sVar305 = sVar85 + cVar301;
              sVar308 = sVar85 + cVar303;
              sVar310 = sVar85 + cVar304;
              sVar311 = sVar85 + cVar306;
              sVar312 = sVar85 + cVar307;
              sVar313 = sVar85 + cVar309;
            } while (2 < iVar81);
            if (1 < iVar81) goto LAB_002ce610;
          }
          sVar142 = (short)((ulong)uVar202 >> 0x10);
          sVar229 = (short)((ulong)uVar202 >> 0x20);
          sVar231 = (short)((ulong)uVar202 >> 0x30);
          sVar133 = (short)((ulong)uVar207 >> 0x10);
          sVar136 = (short)((ulong)uVar207 >> 0x20);
          sVar227 = (short)((ulong)uVar207 >> 0x30);
          sVar143 = (short)((ulong)uVar209 >> 0x10);
          sVar144 = (short)((ulong)uVar209 >> 0x20);
          sVar145 = (short)((ulong)uVar209 >> 0x30);
          sVar134 = (short)((ulong)uVar214 >> 0x10);
          sVar137 = (short)((ulong)uVar214 >> 0x20);
          sVar139 = (short)((ulong)uVar214 >> 0x30);
          sVar146 = (short)((ulong)uVar216 >> 0x10);
          sVar233 = (short)((ulong)uVar216 >> 0x20);
          sVar191 = (short)((ulong)uVar216 >> 0x30);
          sVar222 = (short)((ulong)uVar221 >> 0x10);
          sVar138 = (short)((ulong)uVar221 >> 0x20);
          sVar140 = (short)((ulong)uVar221 >> 0x30);
          sVar192 = (short)((ulong)uVar223 >> 0x10);
          sVar193 = (short)((ulong)uVar223 >> 0x20);
          sVar197 = (short)((ulong)uVar223 >> 0x30);
          sVar135 = (short)((ulong)uVar232 >> 0x10);
          sVar225 = (short)((ulong)uVar232 >> 0x20);
          sVar141 = (short)((ulong)uVar232 >> 0x30);
          auVar323._0_4_ =
               (int)(short)cVar101 * (int)(short)uVar187 + (int)(short)cVar102 * (int)(short)uVar190
               + (int)(short)cVar103 * (int)(short)uVar196 +
               (int)(short)cVar104 * (int)(short)uVar202 + (int)(short)cVar105 * (int)(short)uVar209
               + (int)(short)cVar106 * (int)(short)uVar216 +
               (int)(short)cVar107 * (int)(short)uVar223 + (int)(short)cVar108 * (int)sVar235 +
               (int)sVar179 * (int)sVar247;
          auVar323._4_4_ =
               (int)(short)cVar109 * (int)(short)((ulong)uVar187 >> 0x10) +
               (int)(short)cVar110 * (int)(short)((ulong)uVar190 >> 0x10) +
               (int)(short)cVar111 * (int)(short)((ulong)uVar196 >> 0x10) +
               (int)(short)cVar112 * (int)sVar142 + (int)(short)cVar113 * (int)sVar143 +
               (int)(short)cVar114 * (int)sVar146 + (int)(short)cVar115 * (int)sVar192 +
               (int)(short)cVar116 * (int)sVar236 + (int)sVar180 * (int)sVar248;
          auVar323._8_4_ =
               (int)(short)cVar117 * (int)(short)((ulong)uVar187 >> 0x20) +
               (int)(short)cVar118 * (int)(short)((ulong)uVar190 >> 0x20) +
               (int)(short)cVar119 * (int)(short)((ulong)uVar196 >> 0x20) +
               (int)(short)cVar120 * (int)sVar229 + (int)(short)cVar121 * (int)sVar144 +
               (int)(short)cVar122 * (int)sVar233 + (int)(short)cVar123 * (int)sVar193 +
               (int)(short)cVar124 * (int)sVar238 + (int)sVar181 * (int)sVar249;
          auVar323._12_4_ =
               (int)(short)cVar125 * (int)(short)((ulong)uVar187 >> 0x30) +
               (int)(short)cVar126 * (int)(short)((ulong)uVar190 >> 0x30) +
               (int)(short)cVar127 * (int)(short)((ulong)uVar196 >> 0x30) +
               (int)(short)cVar128 * (int)sVar231 + (int)(short)cVar129 * (int)sVar145 +
               (int)(short)cVar130 * (int)sVar191 + (int)(short)cVar131 * (int)sVar197 +
               (int)(short)cVar132 * (int)sVar241 + (int)sVar182 * (int)sVar252;
          auVar340._0_4_ =
               (int)sVar147 * (int)(short)uVar189 + (int)sVar151 * (int)(short)uVar195 +
               (int)sVar155 * (int)(short)uVar201 + (int)sVar159 * (int)(short)uVar207 +
               (int)sVar163 * (int)(short)uVar214 + (int)sVar167 * (int)(short)uVar221 +
               (int)sVar171 * (int)(short)uVar232 + (int)sVar175 * (int)sVar243 +
               (int)sVar183 * (int)sVar254;
          auVar340._4_4_ =
               (int)sVar148 * (int)(short)((ulong)uVar189 >> 0x10) +
               (int)sVar152 * (int)(short)((ulong)uVar195 >> 0x10) +
               (int)sVar156 * (int)(short)((ulong)uVar201 >> 0x10) + (int)sVar160 * (int)sVar133 +
               (int)sVar164 * (int)sVar134 + (int)sVar168 * (int)sVar222 +
               (int)sVar172 * (int)sVar135 + (int)sVar176 * (int)sVar244 +
               (int)sVar184 * (int)sVar255;
          auVar340._8_4_ =
               (int)sVar149 * (int)(short)((ulong)uVar189 >> 0x20) +
               (int)sVar153 * (int)(short)((ulong)uVar195 >> 0x20) +
               (int)sVar157 * (int)(short)((ulong)uVar201 >> 0x20) + (int)sVar161 * (int)sVar136 +
               (int)sVar165 * (int)sVar137 + (int)sVar169 * (int)sVar138 +
               (int)sVar173 * (int)sVar225 + (int)sVar177 * (int)sVar245 +
               (int)sVar185 * (int)sVar256;
          auVar340._12_4_ =
               (int)sVar150 * (int)(short)((ulong)uVar189 >> 0x30) +
               (int)sVar154 * (int)(short)((ulong)uVar195 >> 0x30) +
               (int)sVar158 * (int)(short)((ulong)uVar201 >> 0x30) + (int)sVar162 * (int)sVar227 +
               (int)sVar166 * (int)sVar139 + (int)sVar170 * (int)sVar140 +
               (int)sVar174 * (int)sVar141 + (int)sVar178 * (int)sVar246 +
               (int)sVar186 * (int)sVar257;
          auVar357._0_4_ =
               (int)(short)cVar101 * (int)(short)uVar202 + (int)(short)cVar102 * (int)(short)uVar209
               + (int)(short)cVar103 * (int)(short)uVar216 +
               (int)(short)cVar104 * (int)(short)uVar223 + (int)(short)cVar105 * (int)sVar235 +
               (int)(short)cVar106 * (int)sVar247 + (int)(short)cVar107 * (int)sVar260 +
               (int)(short)cVar108 * (int)sVar283 + (int)sVar179 * (int)sVar299;
          auVar357._4_4_ =
               (int)(short)cVar109 * (int)sVar142 + (int)(short)cVar110 * (int)sVar143 +
               (int)(short)cVar111 * (int)sVar146 + (int)(short)cVar112 * (int)sVar192 +
               (int)(short)cVar113 * (int)sVar236 + (int)(short)cVar114 * (int)sVar248 +
               (int)(short)cVar115 * (int)sVar265 + (int)(short)cVar116 * (int)sVar286 +
               (int)sVar180 * (int)sVar302;
          auVar357._8_4_ =
               (int)(short)cVar117 * (int)sVar229 + (int)(short)cVar118 * (int)sVar144 +
               (int)(short)cVar119 * (int)sVar233 + (int)(short)cVar120 * (int)sVar193 +
               (int)(short)cVar121 * (int)sVar238 + (int)(short)cVar122 * (int)sVar249 +
               (int)(short)cVar123 * (int)sVar270 + (int)(short)cVar124 * (int)sVar289 +
               (int)sVar181 * (int)sVar305;
          auVar357._12_4_ =
               (int)(short)cVar125 * (int)sVar231 + (int)(short)cVar126 * (int)sVar145 +
               (int)(short)cVar127 * (int)sVar191 + (int)(short)cVar128 * (int)sVar197 +
               (int)(short)cVar129 * (int)sVar241 + (int)(short)cVar130 * (int)sVar252 +
               (int)(short)cVar131 * (int)sVar275 + (int)(short)cVar132 * (int)sVar292 +
               (int)sVar182 * (int)sVar308;
          auVar372._0_4_ =
               (int)sVar147 * (int)(short)uVar207 + (int)sVar151 * (int)(short)uVar214 +
               (int)sVar155 * (int)(short)uVar221 + (int)sVar159 * (int)(short)uVar232 +
               (int)sVar163 * (int)sVar243 + (int)sVar167 * (int)sVar254 +
               (int)sVar171 * (int)sVar278 + (int)sVar175 * (int)sVar294 +
               (int)sVar183 * (int)sVar310;
          auVar372._4_4_ =
               (int)sVar148 * (int)sVar133 + (int)sVar152 * (int)sVar134 +
               (int)sVar156 * (int)sVar222 + (int)sVar160 * (int)sVar135 +
               (int)sVar164 * (int)sVar244 + (int)sVar168 * (int)sVar255 +
               (int)sVar172 * (int)sVar279 + (int)sVar176 * (int)sVar295 +
               (int)sVar184 * (int)sVar311;
          auVar372._8_4_ =
               (int)sVar149 * (int)sVar136 + (int)sVar153 * (int)sVar137 +
               (int)sVar157 * (int)sVar138 + (int)sVar161 * (int)sVar225 +
               (int)sVar165 * (int)sVar245 + (int)sVar169 * (int)sVar256 +
               (int)sVar173 * (int)sVar280 + (int)sVar177 * (int)sVar296 +
               (int)sVar185 * (int)sVar312;
          auVar372._12_4_ =
               (int)sVar150 * (int)sVar227 + (int)sVar154 * (int)sVar139 +
               (int)sVar158 * (int)sVar140 + (int)sVar162 * (int)sVar141 +
               (int)sVar166 * (int)sVar246 + (int)sVar170 * (int)sVar257 +
               (int)sVar174 * (int)sVar281 + (int)sVar178 * (int)sVar297 +
               (int)sVar186 * (int)sVar313;
          auVar315 = NEON_scvtf(auVar323,4);
          auVar332 = NEON_scvtf(auVar340,4);
          auVar349 = NEON_scvtf(auVar357,4);
          auVar364 = NEON_scvtf(auVar372,4);
          auVar324._0_4_ = auVar315._0_4_ * fVar378 + fVar386;
          auVar324._4_4_ = auVar315._4_4_ * fVar379 + fVar387;
          auVar324._8_4_ = auVar315._8_4_ * fVar380 + fVar388;
          auVar324._12_4_ = auVar315._12_4_ * fVar381 + fVar389;
          auVar341._0_4_ = auVar332._0_4_ * fVar382 + fVar390;
          auVar341._4_4_ = auVar332._4_4_ * fVar383 + fVar391;
          auVar341._8_4_ = auVar332._8_4_ * fVar384 + fVar392;
          auVar341._12_4_ = auVar332._12_4_ * fVar385 + fVar393;
          auVar358._0_4_ = auVar349._0_4_ * fVar378 + fVar386;
          auVar358._4_4_ = auVar349._4_4_ * fVar379 + fVar387;
          auVar358._8_4_ = auVar349._8_4_ * fVar380 + fVar388;
          auVar358._12_4_ = auVar349._12_4_ * fVar381 + fVar389;
          auVar373._0_4_ = auVar364._0_4_ * fVar382 + fVar390;
          auVar373._4_4_ = auVar364._4_4_ * fVar383 + fVar391;
          auVar373._8_4_ = auVar364._8_4_ * fVar384 + fVar392;
          auVar373._12_4_ = auVar364._12_4_ * fVar385 + fVar393;
          auVar27._4_4_ = uVar3;
          auVar27._0_4_ = uVar3;
          auVar27._8_4_ = uVar3;
          auVar27._12_4_ = uVar3;
          auVar315 = NEON_fmax(auVar324,auVar27,4);
          auVar57._4_4_ = uVar4;
          auVar57._0_4_ = uVar4;
          auVar57._8_4_ = uVar4;
          auVar57._12_4_ = uVar4;
          auVar315 = NEON_fmin(auVar315,auVar57,4);
          auVar28._4_4_ = uVar3;
          auVar28._0_4_ = uVar3;
          auVar28._8_4_ = uVar3;
          auVar28._12_4_ = uVar3;
          auVar332 = NEON_fmax(auVar341,auVar28,4);
          auVar58._4_4_ = uVar4;
          auVar58._0_4_ = uVar4;
          auVar58._8_4_ = uVar4;
          auVar58._12_4_ = uVar4;
          auVar332 = NEON_fmin(auVar332,auVar58,4);
          auVar29._4_4_ = uVar3;
          auVar29._0_4_ = uVar3;
          auVar29._8_4_ = uVar3;
          auVar29._12_4_ = uVar3;
          auVar349 = NEON_fmax(auVar358,auVar29,4);
          auVar59._4_4_ = uVar4;
          auVar59._0_4_ = uVar4;
          auVar59._8_4_ = uVar4;
          auVar59._12_4_ = uVar4;
          auVar349 = NEON_fmin(auVar349,auVar59,4);
          auVar30._4_4_ = uVar3;
          auVar30._0_4_ = uVar3;
          auVar30._8_4_ = uVar3;
          auVar30._12_4_ = uVar3;
          auVar364 = NEON_fmax(auVar373,auVar30,4);
          auVar60._4_4_ = uVar4;
          auVar60._0_4_ = uVar4;
          auVar60._8_4_ = uVar4;
          auVar60._12_4_ = uVar4;
          auVar364 = NEON_fmin(auVar364,auVar60,4);
          *puVar83 = auVar315._0_4_;
          puVar83[1] = auVar315._4_4_;
          puVar83[2] = auVar315._8_4_;
          puVar83[3] = auVar315._12_4_;
          puVar83[4] = auVar332._0_4_;
          puVar83[5] = auVar332._4_4_;
          puVar83[6] = auVar332._8_4_;
          puVar83[7] = auVar332._12_4_;
          *puVar84 = auVar349._0_4_;
          puVar84[1] = auVar349._4_4_;
          puVar84[2] = auVar349._8_4_;
          puVar84[3] = auVar349._12_4_;
          puVar84[4] = auVar364._0_4_;
          puVar84[5] = auVar364._4_4_;
          puVar84[6] = auVar364._8_4_;
          puVar84[7] = auVar364._12_4_;
        }
        param_2 = (undefined7 *)((long)param_2 + param_9 * 2);
        param_5 = param_5 + lVar86 * 2;
      }
      if (0 < iVar82) {
        uVar61 = *param_2;
        puVar99 = (undefined7 *)((long)param_2 + param_8);
        puVar98 = (undefined7 *)((long)param_2 + param_9);
        uVar62 = *puVar99;
        puVar100 = (undefined7 *)((long)puVar99 + param_8);
        pcVar68 = (char *)((long)puVar98 + param_9);
        uVar63 = *puVar100;
        puVar87 = (undefined7 *)((long)puVar100 + param_8);
        uVar64 = *puVar98;
        puVar88 = (undefined7 *)((long)puVar98 + param_8);
        uVar65 = *puVar88;
        puVar89 = (undefined7 *)((long)puVar88 + param_8);
        uVar66 = *puVar89;
        pcVar92 = (char *)((long)puVar89 + param_8);
        pcVar93 = pcVar68 + param_8;
        pcVar94 = pcVar93 + param_8;
        pcVar97 = pcVar94 + param_8;
        uVar187 = CONCAT26(sVar85 + (char)((uint7)uVar61 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar61 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar61 >> 8),
                                             sVar85 + (char)uVar61)));
        uVar189 = CONCAT26(sVar85 + *(char *)((long)param_2 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar61 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar61 >> 0x28),
                                             sVar85 + (char)((uint7)uVar61 >> 0x20))));
        uVar190 = CONCAT26(sVar85 + (char)((uint7)uVar62 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar62 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar62 >> 8),
                                             sVar85 + (char)uVar62)));
        uVar195 = CONCAT26(sVar85 + *(char *)((long)puVar99 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar62 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar62 >> 0x28),
                                             sVar85 + (char)((uint7)uVar62 >> 0x20))));
        uVar196 = CONCAT26(sVar85 + (char)((uint7)uVar63 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar63 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar63 >> 8),
                                             sVar85 + (char)uVar63)));
        uVar201 = CONCAT26(sVar85 + *(char *)((long)puVar100 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar63 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar63 >> 0x28),
                                             sVar85 + (char)((uint7)uVar63 >> 0x20))));
        uVar202 = CONCAT26(sVar85 + (char)((uint7)uVar64 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar64 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar64 >> 8),
                                             sVar85 + (char)uVar64)));
        uVar207 = CONCAT26(sVar85 + *(char *)((long)puVar98 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar64 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar64 >> 0x28),
                                             sVar85 + (char)((uint7)uVar64 >> 0x20))));
        uVar209 = CONCAT26(sVar85 + (char)((uint7)uVar65 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar65 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar65 >> 8),
                                             sVar85 + (char)uVar65)));
        uVar214 = CONCAT26(sVar85 + *(char *)((long)puVar88 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar65 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar65 >> 0x28),
                                             sVar85 + (char)((uint7)uVar65 >> 0x20))));
        uVar216 = CONCAT26(sVar85 + (char)((uint7)uVar66 >> 0x18),
                           CONCAT24(sVar85 + (char)((uint7)uVar66 >> 0x10),
                                    CONCAT22(sVar85 + (char)((uint7)uVar66 >> 8),
                                             sVar85 + (char)uVar66)));
        uVar221 = CONCAT26(sVar85 + *(char *)((long)puVar89 + 7),
                           CONCAT24(sVar85 + (char)((uint7)uVar66 >> 0x30),
                                    CONCAT22(sVar85 + (char)((uint7)uVar66 >> 0x28),
                                             sVar85 + (char)((uint7)uVar66 >> 0x20))));
        sVar235 = sVar85 + *pcVar68;
        sVar236 = sVar85 + pcVar68[1];
        sVar238 = sVar85 + pcVar68[2];
        sVar241 = sVar85 + pcVar68[3];
        sVar243 = sVar85 + pcVar68[4];
        sVar244 = sVar85 + pcVar68[5];
        sVar245 = sVar85 + pcVar68[6];
        sVar246 = sVar85 + pcVar68[7];
        sVar247 = sVar85 + *pcVar93;
        sVar248 = sVar85 + pcVar93[1];
        sVar249 = sVar85 + pcVar93[2];
        sVar252 = sVar85 + pcVar93[3];
        sVar254 = sVar85 + pcVar93[4];
        sVar255 = sVar85 + pcVar93[5];
        sVar256 = sVar85 + pcVar93[6];
        sVar257 = sVar85 + pcVar93[7];
        sVar260 = sVar85 + *pcVar94;
        sVar265 = sVar85 + pcVar94[1];
        sVar270 = sVar85 + pcVar94[2];
        sVar275 = sVar85 + pcVar94[3];
        sVar278 = sVar85 + pcVar94[4];
        sVar279 = sVar85 + pcVar94[5];
        sVar280 = sVar85 + pcVar94[6];
        sVar281 = sVar85 + pcVar94[7];
        if (param_11 == 2) {
LAB_002ceb68:
          uVar61 = *puVar87;
          sVar310 = (short)((ulong)uVar190 >> 0x10);
          sVar311 = (short)((ulong)uVar190 >> 0x20);
          sVar312 = (short)((ulong)uVar190 >> 0x30);
          sVar283 = (short)((ulong)uVar195 >> 0x10);
          sVar294 = (short)((ulong)uVar195 >> 0x20);
          sVar299 = (short)((ulong)uVar195 >> 0x30);
          sVar313 = (short)((ulong)uVar196 >> 0x10);
          sVar133 = (short)((ulong)uVar196 >> 0x20);
          sVar134 = (short)((ulong)uVar196 >> 0x30);
          sVar286 = (short)((ulong)uVar201 >> 0x10);
          sVar295 = (short)((ulong)uVar201 >> 0x20);
          sVar302 = (short)((ulong)uVar201 >> 0x30);
          sVar222 = (short)((ulong)uVar209 >> 0x10);
          sVar135 = (short)((ulong)uVar209 >> 0x20);
          sVar136 = (short)((ulong)uVar209 >> 0x30);
          sVar289 = (short)((ulong)uVar214 >> 0x10);
          sVar296 = (short)((ulong)uVar214 >> 0x20);
          sVar305 = (short)((ulong)uVar214 >> 0x30);
          sVar137 = (short)((ulong)uVar216 >> 0x10);
          sVar138 = (short)((ulong)uVar216 >> 0x20);
          sVar225 = (short)((ulong)uVar216 >> 0x30);
          sVar292 = (short)((ulong)uVar221 >> 0x10);
          sVar297 = (short)((ulong)uVar221 >> 0x20);
          sVar308 = (short)((ulong)uVar221 >> 0x30);
          auVar327._0_4_ =
               (int)(short)cVar101 * (int)(short)uVar187 + (int)(short)cVar102 * (int)(short)uVar190
               + (int)(short)cVar103 * (int)(short)uVar196 +
               (int)(short)cVar104 * (int)(short)uVar202 + (int)(short)cVar105 * (int)(short)uVar209
               + (int)(short)cVar106 * (int)(short)uVar216 + (int)(short)cVar107 * (int)sVar235 +
               (int)(short)cVar108 * (int)sVar247 + (int)sVar179 * (int)sVar260;
          auVar327._4_4_ =
               (int)(short)cVar109 * (int)(short)((ulong)uVar187 >> 0x10) +
               (int)(short)cVar110 * (int)sVar310 + (int)(short)cVar111 * (int)sVar313 +
               (int)(short)cVar112 * (int)(short)((ulong)uVar202 >> 0x10) +
               (int)(short)cVar113 * (int)sVar222 + (int)(short)cVar114 * (int)sVar137 +
               (int)(short)cVar115 * (int)sVar236 + (int)(short)cVar116 * (int)sVar248 +
               (int)sVar180 * (int)sVar265;
          auVar327._8_4_ =
               (int)(short)cVar117 * (int)(short)((ulong)uVar187 >> 0x20) +
               (int)(short)cVar118 * (int)sVar311 + (int)(short)cVar119 * (int)sVar133 +
               (int)(short)cVar120 * (int)(short)((ulong)uVar202 >> 0x20) +
               (int)(short)cVar121 * (int)sVar135 + (int)(short)cVar122 * (int)sVar138 +
               (int)(short)cVar123 * (int)sVar238 + (int)(short)cVar124 * (int)sVar249 +
               (int)sVar181 * (int)sVar270;
          auVar327._12_4_ =
               (int)(short)cVar125 * (int)(short)((ulong)uVar187 >> 0x30) +
               (int)(short)cVar126 * (int)sVar312 + (int)(short)cVar127 * (int)sVar134 +
               (int)(short)cVar128 * (int)(short)((ulong)uVar202 >> 0x30) +
               (int)(short)cVar129 * (int)sVar136 + (int)(short)cVar130 * (int)sVar225 +
               (int)(short)cVar131 * (int)sVar241 + (int)(short)cVar132 * (int)sVar252 +
               (int)sVar182 * (int)sVar275;
          auVar344._0_4_ =
               (int)sVar147 * (int)(short)uVar189 + (int)sVar151 * (int)(short)uVar195 +
               (int)sVar155 * (int)(short)uVar201 + (int)sVar159 * (int)(short)uVar207 +
               (int)sVar163 * (int)(short)uVar214 + (int)sVar167 * (int)(short)uVar221 +
               (int)sVar171 * (int)sVar243 + (int)sVar175 * (int)sVar254 +
               (int)sVar183 * (int)sVar278;
          auVar344._4_4_ =
               (int)sVar148 * (int)(short)((ulong)uVar189 >> 0x10) + (int)sVar152 * (int)sVar283 +
               (int)sVar156 * (int)sVar286 + (int)sVar160 * (int)(short)((ulong)uVar207 >> 0x10) +
               (int)sVar164 * (int)sVar289 + (int)sVar168 * (int)sVar292 +
               (int)sVar172 * (int)sVar244 + (int)sVar176 * (int)sVar255 +
               (int)sVar184 * (int)sVar279;
          auVar344._8_4_ =
               (int)sVar149 * (int)(short)((ulong)uVar189 >> 0x20) + (int)sVar153 * (int)sVar294 +
               (int)sVar157 * (int)sVar295 + (int)sVar161 * (int)(short)((ulong)uVar207 >> 0x20) +
               (int)sVar165 * (int)sVar296 + (int)sVar169 * (int)sVar297 +
               (int)sVar173 * (int)sVar245 + (int)sVar177 * (int)sVar256 +
               (int)sVar185 * (int)sVar280;
          auVar344._12_4_ =
               (int)sVar150 * (int)(short)((ulong)uVar189 >> 0x30) + (int)sVar154 * (int)sVar299 +
               (int)sVar158 * (int)sVar302 + (int)sVar162 * (int)(short)((ulong)uVar207 >> 0x30) +
               (int)sVar166 * (int)sVar305 + (int)sVar170 * (int)sVar308 +
               (int)sVar174 * (int)sVar246 + (int)sVar178 * (int)sVar257 +
               (int)sVar186 * (int)sVar281;
          auVar361._0_4_ =
               (int)(short)cVar101 * (int)(short)uVar190 + (int)(short)cVar102 * (int)(short)uVar196
               + (int)(short)cVar103 * (int)(short)(sVar85 + (char)uVar61) +
               (int)(short)cVar104 * (int)(short)uVar209 + (int)(short)cVar105 * (int)(short)uVar216
               + (int)(short)cVar106 * (int)(short)(sVar85 + *pcVar92) +
               (int)(short)cVar107 * (int)sVar247 + (int)(short)cVar108 * (int)sVar260 +
               (int)sVar179 * (int)(short)(sVar85 + *pcVar97);
          auVar361._4_4_ =
               (int)(short)cVar109 * (int)sVar310 + (int)(short)cVar110 * (int)sVar313 +
               (int)(short)cVar111 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 8)) +
               (int)(short)cVar112 * (int)sVar222 + (int)(short)cVar113 * (int)sVar137 +
               (int)(short)cVar114 * (int)(short)(sVar85 + pcVar92[1]) +
               (int)(short)cVar115 * (int)sVar248 + (int)(short)cVar116 * (int)sVar265 +
               (int)sVar180 * (int)(short)(sVar85 + pcVar97[1]);
          auVar361._8_4_ =
               (int)(short)cVar117 * (int)sVar311 + (int)(short)cVar118 * (int)sVar133 +
               (int)(short)cVar119 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x10)) +
               (int)(short)cVar120 * (int)sVar135 + (int)(short)cVar121 * (int)sVar138 +
               (int)(short)cVar122 * (int)(short)(sVar85 + pcVar92[2]) +
               (int)(short)cVar123 * (int)sVar249 + (int)(short)cVar124 * (int)sVar270 +
               (int)sVar181 * (int)(short)(sVar85 + pcVar97[2]);
          auVar361._12_4_ =
               (int)(short)cVar125 * (int)sVar312 + (int)(short)cVar126 * (int)sVar134 +
               (int)(short)cVar127 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x18)) +
               (int)(short)cVar128 * (int)sVar136 + (int)(short)cVar129 * (int)sVar225 +
               (int)(short)cVar130 * (int)(short)(sVar85 + pcVar92[3]) +
               (int)(short)cVar131 * (int)sVar252 + (int)(short)cVar132 * (int)sVar275 +
               (int)sVar182 * (int)(short)(sVar85 + pcVar97[3]);
          auVar376._0_4_ =
               (int)sVar147 * (int)(short)uVar195 + (int)sVar151 * (int)(short)uVar201 +
               (int)sVar155 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x20)) +
               (int)sVar159 * (int)(short)uVar214 + (int)sVar163 * (int)(short)uVar221 +
               (int)sVar167 * (int)(short)(sVar85 + pcVar92[4]) + (int)sVar171 * (int)sVar254 +
               (int)sVar175 * (int)sVar278 + (int)sVar183 * (int)(short)(sVar85 + pcVar97[4]);
          auVar376._4_4_ =
               (int)sVar148 * (int)sVar283 + (int)sVar152 * (int)sVar286 +
               (int)sVar156 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x28)) +
               (int)sVar160 * (int)sVar289 + (int)sVar164 * (int)sVar292 +
               (int)sVar168 * (int)(short)(sVar85 + pcVar92[5]) + (int)sVar172 * (int)sVar255 +
               (int)sVar176 * (int)sVar279 + (int)sVar184 * (int)(short)(sVar85 + pcVar97[5]);
          auVar376._8_4_ =
               (int)sVar149 * (int)sVar294 + (int)sVar153 * (int)sVar295 +
               (int)sVar157 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x30)) +
               (int)sVar161 * (int)sVar296 + (int)sVar165 * (int)sVar297 +
               (int)sVar169 * (int)(short)(sVar85 + pcVar92[6]) + (int)sVar173 * (int)sVar256 +
               (int)sVar177 * (int)sVar280 + (int)sVar185 * (int)(short)(sVar85 + pcVar97[6]);
          auVar376._12_4_ =
               (int)sVar150 * (int)sVar299 + (int)sVar154 * (int)sVar302 +
               (int)sVar158 * (int)(short)(sVar85 + *(char *)((long)puVar87 + 7)) +
               (int)sVar162 * (int)sVar305 + (int)sVar166 * (int)sVar308 +
               (int)sVar170 * (int)(short)(sVar85 + pcVar92[7]) + (int)sVar174 * (int)sVar257 +
               (int)sVar178 * (int)sVar281 + (int)sVar186 * (int)(short)(sVar85 + pcVar97[7]);
          auVar315 = NEON_scvtf(auVar327,4);
          auVar332 = NEON_scvtf(auVar344,4);
          auVar349 = NEON_scvtf(auVar361,4);
          auVar364 = NEON_scvtf(auVar376,4);
          auVar328._0_4_ = auVar315._0_4_ * fVar378 + fVar386;
          auVar328._4_4_ = auVar315._4_4_ * fVar379 + fVar387;
          auVar328._8_4_ = auVar315._8_4_ * fVar380 + fVar388;
          auVar328._12_4_ = auVar315._12_4_ * fVar381 + fVar389;
          auVar345._0_4_ = auVar332._0_4_ * fVar382 + fVar390;
          auVar345._4_4_ = auVar332._4_4_ * fVar383 + fVar391;
          auVar345._8_4_ = auVar332._8_4_ * fVar384 + fVar392;
          auVar345._12_4_ = auVar332._12_4_ * fVar385 + fVar393;
          auVar362._0_4_ = auVar349._0_4_ * fVar378 + fVar386;
          auVar362._4_4_ = auVar349._4_4_ * fVar379 + fVar387;
          auVar362._8_4_ = auVar349._8_4_ * fVar380 + fVar388;
          auVar362._12_4_ = auVar349._12_4_ * fVar381 + fVar389;
          auVar377._0_4_ = auVar364._0_4_ * fVar382 + fVar390;
          auVar377._4_4_ = auVar364._4_4_ * fVar383 + fVar391;
          auVar377._8_4_ = auVar364._8_4_ * fVar384 + fVar392;
          auVar377._12_4_ = auVar364._12_4_ * fVar385 + fVar393;
          auVar21._4_4_ = uVar3;
          auVar21._0_4_ = uVar3;
          auVar21._8_4_ = uVar3;
          auVar21._12_4_ = uVar3;
          auVar315 = NEON_fmax(auVar328,auVar21,4);
          auVar51._4_4_ = uVar4;
          auVar51._0_4_ = uVar4;
          auVar51._8_4_ = uVar4;
          auVar51._12_4_ = uVar4;
          auVar315 = NEON_fmin(auVar315,auVar51,4);
          auVar22._4_4_ = uVar3;
          auVar22._0_4_ = uVar3;
          auVar22._8_4_ = uVar3;
          auVar22._12_4_ = uVar3;
          auVar332 = NEON_fmax(auVar345,auVar22,4);
          auVar52._4_4_ = uVar4;
          auVar52._0_4_ = uVar4;
          auVar52._8_4_ = uVar4;
          auVar52._12_4_ = uVar4;
          auVar332 = NEON_fmin(auVar332,auVar52,4);
          auVar23._4_4_ = uVar3;
          auVar23._0_4_ = uVar3;
          auVar23._8_4_ = uVar3;
          auVar23._12_4_ = uVar3;
          auVar349 = NEON_fmax(auVar362,auVar23,4);
          auVar53._4_4_ = uVar4;
          auVar53._0_4_ = uVar4;
          auVar53._8_4_ = uVar4;
          auVar53._12_4_ = uVar4;
          auVar349 = NEON_fmin(auVar349,auVar53,4);
          auVar24._4_4_ = uVar3;
          auVar24._0_4_ = uVar3;
          auVar24._8_4_ = uVar3;
          auVar24._12_4_ = uVar3;
          auVar364 = NEON_fmax(auVar377,auVar24,4);
          auVar54._4_4_ = uVar4;
          auVar54._0_4_ = uVar4;
          auVar54._8_4_ = uVar4;
          auVar54._12_4_ = uVar4;
          auVar364 = NEON_fmin(auVar364,auVar54,4);
          *param_5 = auVar315._0_4_;
          param_5[1] = auVar315._4_4_;
          param_5[2] = auVar315._8_4_;
          param_5[3] = auVar315._12_4_;
          param_5[4] = auVar332._0_4_;
          param_5[5] = auVar332._4_4_;
          param_5[6] = auVar332._8_4_;
          param_5[7] = auVar332._12_4_;
          param_5 = param_5 + lVar80;
          *param_5 = auVar349._0_4_;
          param_5[1] = auVar349._4_4_;
          param_5[2] = auVar349._8_4_;
          param_5[3] = auVar349._12_4_;
          param_5[4] = auVar364._0_4_;
          param_5[5] = auVar364._4_4_;
          param_5[6] = auVar364._8_4_;
          param_5[7] = auVar364._12_4_;
        }
        else {
          iVar82 = param_11;
          if (param_11 != 1) {
            do {
              uVar61 = *puVar87;
              pcVar68 = (char *)((long)puVar87 + 7);
              cVar220 = *pcVar92;
              pcVar94 = pcVar92 + 1;
              pcVar95 = pcVar92 + 2;
              pcVar69 = pcVar92 + 3;
              pcVar93 = pcVar92 + 4;
              pcVar70 = pcVar92 + 5;
              pcVar71 = pcVar92 + 6;
              pcVar96 = pcVar92 + 7;
              sVar310 = (short)((ulong)uVar190 >> 0x10);
              sVar311 = (short)((ulong)uVar190 >> 0x20);
              sVar312 = (short)((ulong)uVar190 >> 0x30);
              cVar282 = *pcVar97;
              pcVar72 = pcVar97 + 1;
              pcVar73 = pcVar97 + 2;
              pcVar74 = pcVar97 + 3;
              pcVar75 = pcVar97 + 4;
              pcVar76 = pcVar97 + 5;
              pcVar77 = pcVar97 + 6;
              pcVar78 = pcVar97 + 7;
              sVar283 = (short)((ulong)uVar195 >> 0x10);
              sVar294 = (short)((ulong)uVar195 >> 0x20);
              sVar299 = (short)((ulong)uVar195 >> 0x30);
              iVar82 = iVar82 + -2;
              param_2 = (undefined7 *)((long)param_2 + param_8 * 2);
              sVar313 = (short)((ulong)uVar196 >> 0x10);
              sVar133 = (short)((ulong)uVar196 >> 0x20);
              sVar134 = (short)((ulong)uVar196 >> 0x30);
              sVar286 = (short)((ulong)uVar201 >> 0x10);
              sVar295 = (short)((ulong)uVar201 >> 0x20);
              sVar302 = (short)((ulong)uVar201 >> 0x30);
              uVar62 = *param_2;
              cVar188 = *(char *)((long)param_2 + 7);
              puVar87 = (undefined7 *)((long)param_2 + param_8);
              uVar63 = *puVar87;
              cVar205 = *(char *)((long)puVar87 + 7);
              puVar87 = (undefined7 *)((long)puVar87 + param_8);
              uVar64 = *puVar87;
              cVar194 = *(char *)((long)puVar87 + 7);
              puVar87 = (undefined7 *)((long)puVar87 + param_8);
              puVar98 = (undefined7 *)((long)param_2 + param_9);
              pcVar97 = (char *)((long)puVar98 + param_9);
              uVar65 = *puVar98;
              cVar200 = *(char *)((long)puVar98 + 7);
              puVar98 = (undefined7 *)((long)puVar98 + param_8);
              sVar222 = (short)((ulong)uVar209 >> 0x10);
              sVar135 = (short)((ulong)uVar209 >> 0x20);
              sVar136 = (short)((ulong)uVar209 >> 0x30);
              sVar289 = (short)((ulong)uVar214 >> 0x10);
              sVar296 = (short)((ulong)uVar214 >> 0x20);
              sVar305 = (short)((ulong)uVar214 >> 0x30);
              uVar66 = *puVar98;
              cVar206 = *(char *)((long)puVar98 + 7);
              puVar98 = (undefined7 *)((long)puVar98 + param_8);
              sVar137 = (short)((ulong)uVar216 >> 0x10);
              sVar138 = (short)((ulong)uVar216 >> 0x20);
              sVar225 = (short)((ulong)uVar216 >> 0x30);
              sVar292 = (short)((ulong)uVar221 >> 0x10);
              sVar297 = (short)((ulong)uVar221 >> 0x20);
              sVar308 = (short)((ulong)uVar221 >> 0x30);
              uVar67 = *puVar98;
              cVar213 = *(char *)((long)puVar98 + 7);
              pcVar92 = (char *)((long)puVar98 + param_8);
              cVar230 = *pcVar97;
              cVar258 = pcVar97[1];
              cVar261 = pcVar97[2];
              cVar263 = pcVar97[3];
              cVar266 = pcVar97[4];
              cVar237 = pcVar97[5];
              cVar239 = pcVar97[6];
              cVar240 = pcVar97[7];
              pcVar97 = pcVar97 + param_8;
              cVar242 = *pcVar97;
              cVar268 = pcVar97[1];
              cVar271 = pcVar97[2];
              cVar273 = pcVar97[3];
              cVar276 = pcVar97[4];
              cVar250 = pcVar97[5];
              cVar251 = pcVar97[6];
              cVar253 = pcVar97[7];
              pcVar97 = pcVar97 + param_8;
              auVar325._0_4_ =
                   (int)(short)cVar101 * (int)(short)uVar187 +
                   (int)(short)cVar102 * (int)(short)uVar190 +
                   (int)(short)cVar103 * (int)(short)uVar196 +
                   (int)(short)cVar104 * (int)(short)uVar202 +
                   (int)(short)cVar105 * (int)(short)uVar209 +
                   (int)(short)cVar106 * (int)(short)uVar216 + (int)(short)cVar107 * (int)sVar235 +
                   (int)(short)cVar108 * (int)sVar247 + (int)sVar179 * (int)sVar260;
              auVar325._4_4_ =
                   (int)(short)cVar109 * (int)(short)((ulong)uVar187 >> 0x10) +
                   (int)(short)cVar110 * (int)sVar310 + (int)(short)cVar111 * (int)sVar313 +
                   (int)(short)cVar112 * (int)(short)((ulong)uVar202 >> 0x10) +
                   (int)(short)cVar113 * (int)sVar222 + (int)(short)cVar114 * (int)sVar137 +
                   (int)(short)cVar115 * (int)sVar236 + (int)(short)cVar116 * (int)sVar248 +
                   (int)sVar180 * (int)sVar265;
              auVar325._8_4_ =
                   (int)(short)cVar117 * (int)(short)((ulong)uVar187 >> 0x20) +
                   (int)(short)cVar118 * (int)sVar311 + (int)(short)cVar119 * (int)sVar133 +
                   (int)(short)cVar120 * (int)(short)((ulong)uVar202 >> 0x20) +
                   (int)(short)cVar121 * (int)sVar135 + (int)(short)cVar122 * (int)sVar138 +
                   (int)(short)cVar123 * (int)sVar238 + (int)(short)cVar124 * (int)sVar249 +
                   (int)sVar181 * (int)sVar270;
              auVar325._12_4_ =
                   (int)(short)cVar125 * (int)(short)((ulong)uVar187 >> 0x30) +
                   (int)(short)cVar126 * (int)sVar312 + (int)(short)cVar127 * (int)sVar134 +
                   (int)(short)cVar128 * (int)(short)((ulong)uVar202 >> 0x30) +
                   (int)(short)cVar129 * (int)sVar136 + (int)(short)cVar130 * (int)sVar225 +
                   (int)(short)cVar131 * (int)sVar241 + (int)(short)cVar132 * (int)sVar252 +
                   (int)sVar182 * (int)sVar275;
              auVar342._0_4_ =
                   (int)sVar147 * (int)(short)uVar189 + (int)sVar151 * (int)(short)uVar195 +
                   (int)sVar155 * (int)(short)uVar201 + (int)sVar159 * (int)(short)uVar207 +
                   (int)sVar163 * (int)(short)uVar214 + (int)sVar167 * (int)(short)uVar221 +
                   (int)sVar171 * (int)sVar243 + (int)sVar175 * (int)sVar254 +
                   (int)sVar183 * (int)sVar278;
              auVar342._4_4_ =
                   (int)sVar148 * (int)(short)((ulong)uVar189 >> 0x10) + (int)sVar152 * (int)sVar283
                   + (int)sVar156 * (int)sVar286 +
                   (int)sVar160 * (int)(short)((ulong)uVar207 >> 0x10) + (int)sVar164 * (int)sVar289
                   + (int)sVar168 * (int)sVar292 + (int)sVar172 * (int)sVar244 +
                   (int)sVar176 * (int)sVar255 + (int)sVar184 * (int)sVar279;
              auVar342._8_4_ =
                   (int)sVar149 * (int)(short)((ulong)uVar189 >> 0x20) + (int)sVar153 * (int)sVar294
                   + (int)sVar157 * (int)sVar295 +
                   (int)sVar161 * (int)(short)((ulong)uVar207 >> 0x20) + (int)sVar165 * (int)sVar296
                   + (int)sVar169 * (int)sVar297 + (int)sVar173 * (int)sVar245 +
                   (int)sVar177 * (int)sVar256 + (int)sVar185 * (int)sVar280;
              auVar342._12_4_ =
                   (int)sVar150 * (int)(short)((ulong)uVar189 >> 0x30) + (int)sVar154 * (int)sVar299
                   + (int)sVar158 * (int)sVar302 +
                   (int)sVar162 * (int)(short)((ulong)uVar207 >> 0x30) + (int)sVar166 * (int)sVar305
                   + (int)sVar170 * (int)sVar308 + (int)sVar174 * (int)sVar246 +
                   (int)sVar178 * (int)sVar257 + (int)sVar186 * (int)sVar281;
              cVar259 = *pcVar97;
              cVar262 = pcVar97[1];
              cVar264 = pcVar97[2];
              cVar267 = pcVar97[3];
              cVar269 = pcVar97[4];
              cVar272 = pcVar97[5];
              cVar274 = pcVar97[6];
              cVar277 = pcVar97[7];
              pcVar97 = pcVar97 + param_8;
              auVar359._0_4_ =
                   (int)(short)cVar101 * (int)(short)uVar190 +
                   (int)(short)cVar102 * (int)(short)uVar196 +
                   (int)(short)cVar103 * (int)(short)(sVar85 + (char)uVar61) +
                   (int)(short)cVar104 * (int)(short)uVar209 +
                   (int)(short)cVar105 * (int)(short)uVar216 +
                   (int)(short)cVar106 * (int)(short)(sVar85 + cVar220) +
                   (int)(short)cVar107 * (int)sVar247 + (int)(short)cVar108 * (int)sVar260 +
                   (int)sVar179 * (int)(short)(sVar85 + cVar282);
              auVar359._4_4_ =
                   (int)(short)cVar109 * (int)sVar310 + (int)(short)cVar110 * (int)sVar313 +
                   (int)(short)cVar111 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 8)) +
                   (int)(short)cVar112 * (int)sVar222 + (int)(short)cVar113 * (int)sVar137 +
                   (int)(short)cVar114 * (int)(short)(sVar85 + *pcVar94) +
                   (int)(short)cVar115 * (int)sVar248 + (int)(short)cVar116 * (int)sVar265 +
                   (int)sVar180 * (int)(short)(sVar85 + *pcVar72);
              auVar359._8_4_ =
                   (int)(short)cVar117 * (int)sVar311 + (int)(short)cVar118 * (int)sVar133 +
                   (int)(short)cVar119 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x10)) +
                   (int)(short)cVar120 * (int)sVar135 + (int)(short)cVar121 * (int)sVar138 +
                   (int)(short)cVar122 * (int)(short)(sVar85 + *pcVar95) +
                   (int)(short)cVar123 * (int)sVar249 + (int)(short)cVar124 * (int)sVar270 +
                   (int)sVar181 * (int)(short)(sVar85 + *pcVar73);
              auVar359._12_4_ =
                   (int)(short)cVar125 * (int)sVar312 + (int)(short)cVar126 * (int)sVar134 +
                   (int)(short)cVar127 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x18)) +
                   (int)(short)cVar128 * (int)sVar136 + (int)(short)cVar129 * (int)sVar225 +
                   (int)(short)cVar130 * (int)(short)(sVar85 + *pcVar69) +
                   (int)(short)cVar131 * (int)sVar252 + (int)(short)cVar132 * (int)sVar275 +
                   (int)sVar182 * (int)(short)(sVar85 + *pcVar74);
              auVar374._0_4_ =
                   (int)sVar147 * (int)(short)uVar195 + (int)sVar151 * (int)(short)uVar201 +
                   (int)sVar155 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x20)) +
                   (int)sVar159 * (int)(short)uVar214 + (int)sVar163 * (int)(short)uVar221 +
                   (int)sVar167 * (int)(short)(sVar85 + *pcVar93) + (int)sVar171 * (int)sVar254 +
                   (int)sVar175 * (int)sVar278 + (int)sVar183 * (int)(short)(sVar85 + *pcVar75);
              auVar374._4_4_ =
                   (int)sVar148 * (int)sVar283 + (int)sVar152 * (int)sVar286 +
                   (int)sVar156 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x28)) +
                   (int)sVar160 * (int)sVar289 + (int)sVar164 * (int)sVar292 +
                   (int)sVar168 * (int)(short)(sVar85 + *pcVar70) + (int)sVar172 * (int)sVar255 +
                   (int)sVar176 * (int)sVar279 + (int)sVar184 * (int)(short)(sVar85 + *pcVar76);
              auVar374._8_4_ =
                   (int)sVar149 * (int)sVar294 + (int)sVar153 * (int)sVar295 +
                   (int)sVar157 * (int)(short)(sVar85 + (char)((uint7)uVar61 >> 0x30)) +
                   (int)sVar161 * (int)sVar296 + (int)sVar165 * (int)sVar297 +
                   (int)sVar169 * (int)(short)(sVar85 + *pcVar71) + (int)sVar173 * (int)sVar256 +
                   (int)sVar177 * (int)sVar280 + (int)sVar185 * (int)(short)(sVar85 + *pcVar77);
              auVar374._12_4_ =
                   (int)sVar150 * (int)sVar299 + (int)sVar154 * (int)sVar302 +
                   (int)sVar158 * (int)(short)(sVar85 + *pcVar68) + (int)sVar162 * (int)sVar305 +
                   (int)sVar166 * (int)sVar308 + (int)sVar170 * (int)(short)(sVar85 + *pcVar96) +
                   (int)sVar174 * (int)sVar257 + (int)sVar178 * (int)sVar281 +
                   (int)sVar186 * (int)(short)(sVar85 + *pcVar78);
              auVar315 = NEON_scvtf(auVar325,4);
              auVar332 = NEON_scvtf(auVar342,4);
              auVar349 = NEON_scvtf(auVar359,4);
              auVar364 = NEON_scvtf(auVar374,4);
              auVar326._0_4_ = auVar315._0_4_ * fVar378 + fVar386;
              auVar326._4_4_ = auVar315._4_4_ * fVar379 + fVar387;
              auVar326._8_4_ = auVar315._8_4_ * fVar380 + fVar388;
              auVar326._12_4_ = auVar315._12_4_ * fVar381 + fVar389;
              auVar343._0_4_ = auVar332._0_4_ * fVar382 + fVar390;
              auVar343._4_4_ = auVar332._4_4_ * fVar383 + fVar391;
              auVar343._8_4_ = auVar332._8_4_ * fVar384 + fVar392;
              auVar343._12_4_ = auVar332._12_4_ * fVar385 + fVar393;
              auVar360._0_4_ = auVar349._0_4_ * fVar378 + fVar386;
              auVar360._4_4_ = auVar349._4_4_ * fVar379 + fVar387;
              auVar360._8_4_ = auVar349._8_4_ * fVar380 + fVar388;
              auVar360._12_4_ = auVar349._12_4_ * fVar381 + fVar389;
              auVar375._0_4_ = auVar364._0_4_ * fVar382 + fVar390;
              auVar375._4_4_ = auVar364._4_4_ * fVar383 + fVar391;
              auVar375._8_4_ = auVar364._8_4_ * fVar384 + fVar392;
              auVar375._12_4_ = auVar364._12_4_ * fVar385 + fVar393;
              auVar17._4_4_ = uVar3;
              auVar17._0_4_ = uVar3;
              auVar17._8_4_ = uVar3;
              auVar17._12_4_ = uVar3;
              auVar315 = NEON_fmax(auVar326,auVar17,4);
              auVar47._4_4_ = uVar4;
              auVar47._0_4_ = uVar4;
              auVar47._8_4_ = uVar4;
              auVar47._12_4_ = uVar4;
              auVar315 = NEON_fmin(auVar315,auVar47,4);
              auVar18._4_4_ = uVar3;
              auVar18._0_4_ = uVar3;
              auVar18._8_4_ = uVar3;
              auVar18._12_4_ = uVar3;
              auVar332 = NEON_fmax(auVar343,auVar18,4);
              auVar48._4_4_ = uVar4;
              auVar48._0_4_ = uVar4;
              auVar48._8_4_ = uVar4;
              auVar48._12_4_ = uVar4;
              auVar332 = NEON_fmin(auVar332,auVar48,4);
              auVar19._4_4_ = uVar3;
              auVar19._0_4_ = uVar3;
              auVar19._8_4_ = uVar3;
              auVar19._12_4_ = uVar3;
              auVar349 = NEON_fmax(auVar360,auVar19,4);
              auVar49._4_4_ = uVar4;
              auVar49._0_4_ = uVar4;
              auVar49._8_4_ = uVar4;
              auVar49._12_4_ = uVar4;
              auVar349 = NEON_fmin(auVar349,auVar49,4);
              auVar20._4_4_ = uVar3;
              auVar20._0_4_ = uVar3;
              auVar20._8_4_ = uVar3;
              auVar20._12_4_ = uVar3;
              auVar364 = NEON_fmax(auVar375,auVar20,4);
              auVar50._4_4_ = uVar4;
              auVar50._0_4_ = uVar4;
              auVar50._8_4_ = uVar4;
              auVar50._12_4_ = uVar4;
              auVar364 = NEON_fmin(auVar364,auVar50,4);
              *param_5 = auVar315._0_4_;
              param_5[1] = auVar315._4_4_;
              param_5[2] = auVar315._8_4_;
              param_5[3] = auVar315._12_4_;
              param_5[4] = auVar332._0_4_;
              param_5[5] = auVar332._4_4_;
              param_5[6] = auVar332._8_4_;
              param_5[7] = auVar332._12_4_;
              param_5 = param_5 + lVar80;
              *param_5 = auVar349._0_4_;
              param_5[1] = auVar349._4_4_;
              param_5[2] = auVar349._8_4_;
              param_5[3] = auVar349._12_4_;
              param_5[4] = auVar364._0_4_;
              param_5[5] = auVar364._4_4_;
              param_5[6] = auVar364._8_4_;
              param_5[7] = auVar364._12_4_;
              param_5 = param_5 + lVar80;
              uVar187 = CONCAT26(sVar85 + (char)((uint7)uVar62 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar62 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar62 >> 8),
                                                   sVar85 + (char)uVar62)));
              uVar189 = CONCAT26(sVar85 + cVar188,
                                 CONCAT24(sVar85 + (char)((uint7)uVar62 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar62 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar62 >> 0x20))));
              uVar190 = CONCAT26(sVar85 + (char)((uint7)uVar63 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar63 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar63 >> 8),
                                                   sVar85 + (char)uVar63)));
              uVar195 = CONCAT26(sVar85 + cVar205,
                                 CONCAT24(sVar85 + (char)((uint7)uVar63 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar63 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar63 >> 0x20))));
              uVar196 = CONCAT26(sVar85 + (char)((uint7)uVar64 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar64 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar64 >> 8),
                                                   sVar85 + (char)uVar64)));
              uVar201 = CONCAT26(sVar85 + cVar194,
                                 CONCAT24(sVar85 + (char)((uint7)uVar64 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar64 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar64 >> 0x20))));
              uVar202 = CONCAT26(sVar85 + (char)((uint7)uVar65 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar65 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar65 >> 8),
                                                   sVar85 + (char)uVar65)));
              uVar207 = CONCAT26(sVar85 + cVar200,
                                 CONCAT24(sVar85 + (char)((uint7)uVar65 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar65 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar65 >> 0x20))));
              uVar209 = CONCAT26(sVar85 + (char)((uint7)uVar66 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar66 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar66 >> 8),
                                                   sVar85 + (char)uVar66)));
              uVar214 = CONCAT26(sVar85 + cVar206,
                                 CONCAT24(sVar85 + (char)((uint7)uVar66 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar66 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar66 >> 0x20))));
              uVar216 = CONCAT26(sVar85 + (char)((uint7)uVar67 >> 0x18),
                                 CONCAT24(sVar85 + (char)((uint7)uVar67 >> 0x10),
                                          CONCAT22(sVar85 + (char)((uint7)uVar67 >> 8),
                                                   sVar85 + (char)uVar67)));
              uVar221 = CONCAT26(sVar85 + cVar213,
                                 CONCAT24(sVar85 + (char)((uint7)uVar67 >> 0x30),
                                          CONCAT22(sVar85 + (char)((uint7)uVar67 >> 0x28),
                                                   sVar85 + (char)((uint7)uVar67 >> 0x20))));
              sVar235 = sVar85 + cVar230;
              sVar236 = sVar85 + cVar258;
              sVar238 = sVar85 + cVar261;
              sVar241 = sVar85 + cVar263;
              sVar243 = sVar85 + cVar266;
              sVar244 = sVar85 + cVar237;
              sVar245 = sVar85 + cVar239;
              sVar246 = sVar85 + cVar240;
              sVar247 = sVar85 + cVar242;
              sVar248 = sVar85 + cVar268;
              sVar249 = sVar85 + cVar271;
              sVar252 = sVar85 + cVar273;
              sVar254 = sVar85 + cVar276;
              sVar255 = sVar85 + cVar250;
              sVar256 = sVar85 + cVar251;
              sVar257 = sVar85 + cVar253;
              sVar260 = sVar85 + cVar259;
              sVar265 = sVar85 + cVar262;
              sVar270 = sVar85 + cVar264;
              sVar275 = sVar85 + cVar267;
              sVar278 = sVar85 + cVar269;
              sVar279 = sVar85 + cVar272;
              sVar280 = sVar85 + cVar274;
              sVar281 = sVar85 + cVar277;
            } while (2 < iVar82);
            if (1 < iVar82) goto LAB_002ceb68;
          }
          auVar329._0_4_ =
               (int)(short)cVar101 * (int)(short)uVar187 + (int)(short)cVar102 * (int)(short)uVar190
               + (int)(short)cVar103 * (int)(short)uVar196 +
               (int)(short)cVar104 * (int)(short)uVar202 + (int)(short)cVar105 * (int)(short)uVar209
               + (int)(short)cVar106 * (int)(short)uVar216 + (int)(short)cVar107 * (int)sVar235 +
               (int)(short)cVar108 * (int)sVar247 + (int)sVar179 * (int)sVar260;
          auVar329._4_4_ =
               (int)(short)cVar109 * (int)(short)((ulong)uVar187 >> 0x10) +
               (int)(short)cVar110 * (int)(short)((ulong)uVar190 >> 0x10) +
               (int)(short)cVar111 * (int)(short)((ulong)uVar196 >> 0x10) +
               (int)(short)cVar112 * (int)(short)((ulong)uVar202 >> 0x10) +
               (int)(short)cVar113 * (int)(short)((ulong)uVar209 >> 0x10) +
               (int)(short)cVar114 * (int)(short)((ulong)uVar216 >> 0x10) +
               (int)(short)cVar115 * (int)sVar236 + (int)(short)cVar116 * (int)sVar248 +
               (int)sVar180 * (int)sVar265;
          auVar329._8_4_ =
               (int)(short)cVar117 * (int)(short)((ulong)uVar187 >> 0x20) +
               (int)(short)cVar118 * (int)(short)((ulong)uVar190 >> 0x20) +
               (int)(short)cVar119 * (int)(short)((ulong)uVar196 >> 0x20) +
               (int)(short)cVar120 * (int)(short)((ulong)uVar202 >> 0x20) +
               (int)(short)cVar121 * (int)(short)((ulong)uVar209 >> 0x20) +
               (int)(short)cVar122 * (int)(short)((ulong)uVar216 >> 0x20) +
               (int)(short)cVar123 * (int)sVar238 + (int)(short)cVar124 * (int)sVar249 +
               (int)sVar181 * (int)sVar270;
          auVar329._12_4_ =
               (int)(short)cVar125 * (int)(short)((ulong)uVar187 >> 0x30) +
               (int)(short)cVar126 * (int)(short)((ulong)uVar190 >> 0x30) +
               (int)(short)cVar127 * (int)(short)((ulong)uVar196 >> 0x30) +
               (int)(short)cVar128 * (int)(short)((ulong)uVar202 >> 0x30) +
               (int)(short)cVar129 * (int)(short)((ulong)uVar209 >> 0x30) +
               (int)(short)cVar130 * (int)(short)((ulong)uVar216 >> 0x30) +
               (int)(short)cVar131 * (int)sVar241 + (int)(short)cVar132 * (int)sVar252 +
               (int)sVar182 * (int)sVar275;
          auVar346._0_4_ =
               (int)sVar147 * (int)(short)uVar189 + (int)sVar151 * (int)(short)uVar195 +
               (int)sVar155 * (int)(short)uVar201 + (int)sVar159 * (int)(short)uVar207 +
               (int)sVar163 * (int)(short)uVar214 + (int)sVar167 * (int)(short)uVar221 +
               (int)sVar171 * (int)sVar243 + (int)sVar175 * (int)sVar254 +
               (int)sVar183 * (int)sVar278;
          auVar346._4_4_ =
               (int)sVar148 * (int)(short)((ulong)uVar189 >> 0x10) +
               (int)sVar152 * (int)(short)((ulong)uVar195 >> 0x10) +
               (int)sVar156 * (int)(short)((ulong)uVar201 >> 0x10) +
               (int)sVar160 * (int)(short)((ulong)uVar207 >> 0x10) +
               (int)sVar164 * (int)(short)((ulong)uVar214 >> 0x10) +
               (int)sVar168 * (int)(short)((ulong)uVar221 >> 0x10) + (int)sVar172 * (int)sVar244 +
               (int)sVar176 * (int)sVar255 + (int)sVar184 * (int)sVar279;
          auVar346._8_4_ =
               (int)sVar149 * (int)(short)((ulong)uVar189 >> 0x20) +
               (int)sVar153 * (int)(short)((ulong)uVar195 >> 0x20) +
               (int)sVar157 * (int)(short)((ulong)uVar201 >> 0x20) +
               (int)sVar161 * (int)(short)((ulong)uVar207 >> 0x20) +
               (int)sVar165 * (int)(short)((ulong)uVar214 >> 0x20) +
               (int)sVar169 * (int)(short)((ulong)uVar221 >> 0x20) + (int)sVar173 * (int)sVar245 +
               (int)sVar177 * (int)sVar256 + (int)sVar185 * (int)sVar280;
          auVar346._12_4_ =
               (int)sVar150 * (int)(short)((ulong)uVar189 >> 0x30) +
               (int)sVar154 * (int)(short)((ulong)uVar195 >> 0x30) +
               (int)sVar158 * (int)(short)((ulong)uVar201 >> 0x30) +
               (int)sVar162 * (int)(short)((ulong)uVar207 >> 0x30) +
               (int)sVar166 * (int)(short)((ulong)uVar214 >> 0x30) +
               (int)sVar170 * (int)(short)((ulong)uVar221 >> 0x30) + (int)sVar174 * (int)sVar246 +
               (int)sVar178 * (int)sVar257 + (int)sVar186 * (int)sVar281;
          auVar315 = NEON_scvtf(auVar329,4);
          auVar332 = NEON_scvtf(auVar346,4);
          auVar330._0_4_ = auVar315._0_4_ * fVar378 + fVar386;
          auVar330._4_4_ = auVar315._4_4_ * fVar379 + fVar387;
          auVar330._8_4_ = auVar315._8_4_ * fVar380 + fVar388;
          auVar330._12_4_ = auVar315._12_4_ * fVar381 + fVar389;
          auVar347._0_4_ = auVar332._0_4_ * fVar382 + fVar390;
          auVar347._4_4_ = auVar332._4_4_ * fVar383 + fVar391;
          auVar347._8_4_ = auVar332._8_4_ * fVar384 + fVar392;
          auVar347._12_4_ = auVar332._12_4_ * fVar385 + fVar393;
          auVar25._4_4_ = uVar3;
          auVar25._0_4_ = uVar3;
          auVar25._8_4_ = uVar3;
          auVar25._12_4_ = uVar3;
          auVar315 = NEON_fmax(auVar330,auVar25,4);
          auVar55._4_4_ = uVar4;
          auVar55._0_4_ = uVar4;
          auVar55._8_4_ = uVar4;
          auVar55._12_4_ = uVar4;
          auVar315 = NEON_fmin(auVar315,auVar55,4);
          auVar26._4_4_ = uVar3;
          auVar26._0_4_ = uVar3;
          auVar26._8_4_ = uVar3;
          auVar26._12_4_ = uVar3;
          auVar332 = NEON_fmax(auVar347,auVar26,4);
          auVar56._4_4_ = uVar4;
          auVar56._0_4_ = uVar4;
          auVar56._8_4_ = uVar4;
          auVar56._12_4_ = uVar4;
          auVar332 = NEON_fmin(auVar332,auVar56,4);
          *param_5 = auVar315._0_4_;
          param_5[1] = auVar315._4_4_;
          param_5[2] = auVar315._8_4_;
          param_5[3] = auVar315._12_4_;
          param_5[4] = auVar332._0_4_;
          param_5[5] = auVar332._4_4_;
          param_5[6] = auVar332._8_4_;
          param_5[7] = auVar332._12_4_;
        }
      }
      param_4 = param_4 + 8;
      param_6 = param_6 + 8;
      param_12 = param_12 + 8;
      param_2 = puVar1;
      param_3 = param_3 + 1;
      param_5 = puVar2;
    } while (param_6 <= param_7 + -8);
  }
  return;
}

