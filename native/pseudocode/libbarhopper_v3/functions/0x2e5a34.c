// rea decompile_all
// name: FUN_002e5a34
// address: 0x2e5a34
// body: available
// range: 0x2e5a34-0x2e658f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e5a34(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined7 *param_3,
                 undefined7 *param_4,undefined1 (*param_5) [16],undefined1 *param_6,long param_7,
                 long param_8,long param_9,long param_10,int param_11,int param_12,long param_13)

{
  undefined7 *puVar1;
  undefined1 *puVar2;
  undefined1 (*pauVar3) [16];
  undefined1 auVar4 [16];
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
  undefined7 uVar19;
  undefined7 uVar20;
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
  undefined7 uVar55;
  undefined7 uVar56;
  undefined7 uVar57;
  undefined7 uVar58;
  undefined7 uVar59;
  undefined1 (*pauVar60) [16];
  char *pcVar61;
  char *pcVar64;
  char *pcVar63;
  char *pcVar62;
  char *pcVar71;
  char *pcVar70;
  char *pcVar69;
  char *pcVar68;
  char *pcVar67;
  char *pcVar66;
  char *pcVar65;
  undefined1 uVar72;
  long lVar73;
  undefined2 uVar74;
  long lVar75;
  undefined1 uVar76;
  int iVar77;
  int iVar78;
  undefined1 *puVar79;
  undefined1 *puVar80;
  short sVar81;
  long lVar82;
  undefined7 *puVar83;
  undefined7 *puVar84;
  undefined7 *puVar85;
  undefined7 *puVar86;
  undefined7 *puVar87;
  char *pcVar88;
  char *pcVar89;
  char *pcVar90;
  char *pcVar91;
  char *pcVar92;
  char *pcVar93;
  undefined7 *puVar94;
  undefined7 *puVar95;
  undefined7 *puVar96;
  char cVar97;
  char cVar98;
  char cVar99;
  char cVar100;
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
  char cVar183;
  undefined8 uVar184;
  short sVar186;
  short sVar187;
  undefined8 uVar185;
  short sVar188;
  undefined8 uVar189;
  short sVar191;
  short sVar192;
  undefined8 uVar190;
  short sVar193;
  char cVar194;
  undefined8 uVar195;
  short sVar197;
  undefined8 uVar196;
  short sVar198;
  char cVar199;
  char cVar200;
  undefined8 uVar201;
  short sVar202;
  short sVar204;
  short sVar205;
  undefined8 uVar203;
  short sVar206;
  char cVar207;
  undefined8 uVar208;
  short sVar209;
  short sVar211;
  short sVar212;
  undefined8 uVar210;
  short sVar213;
  char cVar214;
  undefined8 uVar215;
  short sVar216;
  short sVar218;
  short sVar219;
  short sVar220;
  short sVar221;
  undefined8 uVar217;
  short sVar222;
  char cVar224;
  short sVar223;
  short sVar225;
  short sVar227;
  short sVar228;
  undefined8 uVar226;
  short sVar229;
  short sVar230;
  char cVar231;
  short sVar232;
  char cVar233;
  char cVar234;
  short sVar235;
  char cVar236;
  short sVar237;
  short sVar238;
  short sVar239;
  short sVar240;
  short sVar241;
  short sVar242;
  short sVar243;
  char cVar244;
  char cVar245;
  short sVar246;
  char cVar247;
  short sVar248;
  short sVar249;
  short sVar250;
  short sVar251;
  char cVar252;
  char cVar253;
  short sVar254;
  char cVar255;
  char cVar256;
  char cVar257;
  char cVar258;
  short sVar259;
  char cVar260;
  char cVar261;
  char cVar262;
  char cVar263;
  short sVar264;
  char cVar265;
  char cVar266;
  char cVar267;
  char cVar268;
  short sVar269;
  char cVar270;
  char cVar271;
  short sVar272;
  short sVar273;
  short sVar274;
  short sVar275;
  char cVar276;
  short sVar277;
  char cVar278;
  char cVar279;
  short sVar280;
  char cVar281;
  char cVar282;
  short sVar283;
  char cVar284;
  char cVar285;
  short sVar286;
  char cVar287;
  short sVar288;
  short sVar289;
  short sVar290;
  short sVar291;
  char cVar292;
  short sVar293;
  char cVar294;
  char cVar295;
  short sVar296;
  char cVar297;
  char cVar298;
  short sVar299;
  char cVar300;
  char cVar301;
  short sVar302;
  char cVar303;
  short sVar304;
  short sVar305;
  short sVar306;
  short sVar307;
  int iVar308;
  undefined8 uVar310;
  int iVar335;
  int iVar336;
  int iVar337;
  undefined1 auVar311 [16];
  undefined1 auVar312 [16];
  undefined1 auVar313 [16];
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
  int iVar309;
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
  int iVar338;
  int iVar349;
  int iVar350;
  int iVar351;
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
  int iVar352;
  int iVar369;
  int iVar370;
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
  int iVar371;
  int iVar388;
  int iVar389;
  int iVar390;
  undefined1 auVar372 [16];
  undefined1 auVar373 [16];
  undefined1 auVar374 [16];
  undefined1 auVar375 [16];
  undefined1 auVar376 [16];
  undefined1 auVar377 [16];
  undefined1 auVar378 [16];
  undefined1 auVar379 [16];
  undefined1 auVar380 [16];
  undefined1 auVar381 [16];
  undefined1 auVar382 [16];
  undefined1 auVar383 [16];
  undefined1 auVar384 [16];
  undefined1 auVar385 [16];
  undefined1 auVar386 [16];
  undefined1 auVar387 [16];
  
  if (param_7 <= param_8 + -8) {
    do {
      lVar82 = *(long *)(param_13 + 0x18);
      puVar1 = param_3 + 1;
      puVar2 = param_6 + 8;
      lVar75 = *(long *)(param_13 + 0x10);
      sVar81 = (short)*(undefined4 *)(param_13 + 0x28);
      uVar74 = (undefined2)*(undefined4 *)(param_13 + 0x2c);
      pauVar3 = param_5 + 1;
      lVar73 = *(long *)(param_13 + 0x18);
      uVar76 = (undefined1)*(undefined4 *)(param_13 + 0x38);
      auVar51 = *param_1;
      auVar45 = *param_1;
      auVar43 = *param_1;
      auVar37 = *param_1;
      auVar35 = *param_1;
      auVar29 = *param_1;
      auVar27 = *param_1;
      auVar21 = *param_1;
      auVar334 = *param_1;
      auVar367 = *param_1;
      auVar332 = *param_1;
      auVar385 = *param_1;
      auVar366 = *param_1;
      auVar365 = *param_1;
      auVar327 = *param_1;
      pauVar60 = param_1 + 1;
      auVar52 = *pauVar60;
      auVar46 = *pauVar60;
      auVar44 = *pauVar60;
      auVar38 = *pauVar60;
      auVar36 = *pauVar60;
      auVar30 = *pauVar60;
      auVar28 = *pauVar60;
      auVar22 = *pauVar60;
      auVar348 = *pauVar60;
      auVar368 = *pauVar60;
      auVar347 = *pauVar60;
      auVar6 = *pauVar60;
      auVar383 = *pauVar60;
      auVar384 = *pauVar60;
      auVar346 = *pauVar60;
      auVar53 = *param_2;
      auVar49 = *param_2;
      auVar47 = *param_2;
      auVar41 = *param_2;
      auVar39 = *param_2;
      auVar33 = *param_2;
      auVar31 = *param_2;
      auVar25 = *param_2;
      auVar23 = *param_2;
      auVar16 = *param_2;
      auVar386 = *param_2;
      auVar330 = *param_2;
      auVar14 = *param_2;
      auVar345 = *param_2;
      auVar328 = *param_2;
      pauVar60 = param_2 + 1;
      auVar54 = *pauVar60;
      auVar50 = *pauVar60;
      auVar48 = *pauVar60;
      auVar42 = *pauVar60;
      auVar40 = *pauVar60;
      auVar34 = *pauVar60;
      auVar32 = *pauVar60;
      auVar26 = *pauVar60;
      auVar24 = *pauVar60;
      auVar333 = *pauVar60;
      auVar387 = *pauVar60;
      auVar331 = *pauVar60;
      auVar15 = *pauVar60;
      auVar364 = *pauVar60;
      auVar329 = *pauVar60;
      uVar19 = *param_4;
      puVar94 = (undefined7 *)((long)param_4 + lVar75);
      uVar20 = *puVar94;
      puVar95 = (undefined7 *)((long)puVar94 + lVar75);
      cVar97 = (char)uVar19;
      cVar105 = (char)((uint7)uVar19 >> 8);
      cVar113 = (char)((uint7)uVar19 >> 0x10);
      cVar121 = (char)((uint7)uVar19 >> 0x18);
      sVar143 = (short)(char)((uint7)uVar19 >> 0x20);
      sVar144 = (short)(char)((uint7)uVar19 >> 0x28);
      sVar145 = (short)(char)((uint7)uVar19 >> 0x30);
      sVar146 = (short)*(char *)((long)param_4 + 7);
      uVar19 = *puVar95;
      puVar96 = (undefined7 *)((long)puVar95 + lVar75);
      cVar98 = (char)uVar20;
      cVar106 = (char)((uint7)uVar20 >> 8);
      cVar114 = (char)((uint7)uVar20 >> 0x10);
      cVar122 = (char)((uint7)uVar20 >> 0x18);
      sVar147 = (short)(char)((uint7)uVar20 >> 0x20);
      sVar148 = (short)(char)((uint7)uVar20 >> 0x28);
      sVar149 = (short)(char)((uint7)uVar20 >> 0x30);
      sVar150 = (short)*(char *)((long)puVar94 + 7);
      uVar20 = *puVar96;
      puVar94 = (undefined7 *)((long)puVar96 + lVar75);
      cVar99 = (char)uVar19;
      cVar107 = (char)((uint7)uVar19 >> 8);
      cVar115 = (char)((uint7)uVar19 >> 0x10);
      cVar123 = (char)((uint7)uVar19 >> 0x18);
      sVar151 = (short)(char)((uint7)uVar19 >> 0x20);
      sVar152 = (short)(char)((uint7)uVar19 >> 0x28);
      sVar153 = (short)(char)((uint7)uVar19 >> 0x30);
      sVar154 = (short)*(char *)((long)puVar95 + 7);
      uVar19 = *puVar94;
      puVar95 = (undefined7 *)((long)puVar94 + lVar75);
      cVar100 = (char)uVar20;
      cVar108 = (char)((uint7)uVar20 >> 8);
      cVar116 = (char)((uint7)uVar20 >> 0x10);
      cVar124 = (char)((uint7)uVar20 >> 0x18);
      sVar155 = (short)(char)((uint7)uVar20 >> 0x20);
      sVar156 = (short)(char)((uint7)uVar20 >> 0x28);
      sVar157 = (short)(char)((uint7)uVar20 >> 0x30);
      sVar158 = (short)*(char *)((long)puVar96 + 7);
      uVar20 = *puVar95;
      puVar96 = (undefined7 *)((long)puVar95 + lVar75);
      cVar101 = (char)uVar19;
      cVar109 = (char)((uint7)uVar19 >> 8);
      cVar117 = (char)((uint7)uVar19 >> 0x10);
      cVar125 = (char)((uint7)uVar19 >> 0x18);
      sVar159 = (short)(char)((uint7)uVar19 >> 0x20);
      sVar160 = (short)(char)((uint7)uVar19 >> 0x28);
      sVar161 = (short)(char)((uint7)uVar19 >> 0x30);
      sVar162 = (short)*(char *)((long)puVar94 + 7);
      uVar19 = *puVar96;
      puVar94 = (undefined7 *)((long)puVar96 + lVar75);
      cVar102 = (char)uVar20;
      cVar110 = (char)((uint7)uVar20 >> 8);
      cVar118 = (char)((uint7)uVar20 >> 0x10);
      cVar126 = (char)((uint7)uVar20 >> 0x18);
      sVar163 = (short)(char)((uint7)uVar20 >> 0x20);
      sVar164 = (short)(char)((uint7)uVar20 >> 0x28);
      sVar165 = (short)(char)((uint7)uVar20 >> 0x30);
      sVar166 = (short)*(char *)((long)puVar95 + 7);
      uVar20 = *puVar94;
      cVar103 = (char)uVar19;
      cVar111 = (char)((uint7)uVar19 >> 8);
      cVar119 = (char)((uint7)uVar19 >> 0x10);
      cVar127 = (char)((uint7)uVar19 >> 0x18);
      sVar167 = (short)(char)((uint7)uVar19 >> 0x20);
      sVar168 = (short)(char)((uint7)uVar19 >> 0x28);
      sVar169 = (short)(char)((uint7)uVar19 >> 0x30);
      sVar170 = (short)*(char *)((long)puVar96 + 7);
      uVar19 = *(undefined7 *)((long)puVar94 + lVar75);
      cVar104 = (char)uVar20;
      cVar112 = (char)((uint7)uVar20 >> 8);
      cVar120 = (char)((uint7)uVar20 >> 0x10);
      cVar128 = (char)((uint7)uVar20 >> 0x18);
      sVar171 = (short)(char)((uint7)uVar20 >> 0x20);
      sVar172 = (short)(char)((uint7)uVar20 >> 0x28);
      sVar173 = (short)(char)((uint7)uVar20 >> 0x30);
      sVar174 = (short)*(char *)((long)puVar94 + 7);
      sVar175 = (short)(char)uVar19;
      sVar176 = (short)(char)((uint7)uVar19 >> 8);
      sVar177 = (short)(char)((uint7)uVar19 >> 0x10);
      sVar178 = (short)(char)((uint7)uVar19 >> 0x18);
      sVar179 = (short)(char)((uint7)uVar19 >> 0x20);
      sVar180 = (short)(char)((uint7)uVar19 >> 0x28);
      sVar181 = (short)(char)((uint7)uVar19 >> 0x30);
      sVar182 = (short)*(char *)((long)puVar94 + lVar75 + 7);
      uVar72 = (undefined1)*(undefined4 *)(param_13 + 0x3c);
      for (iVar309 = param_11; 1 < iVar309; iVar309 = iVar309 + -2) {
        uVar19 = *param_3;
        puVar83 = (undefined7 *)((long)param_3 + param_9);
        puVar94 = (undefined7 *)((long)param_3 + param_10);
        uVar20 = *puVar83;
        puVar84 = (undefined7 *)((long)puVar83 + param_9);
        puVar95 = (undefined7 *)((long)puVar94 + param_10);
        uVar55 = *puVar84;
        puVar85 = (undefined7 *)((long)puVar84 + param_9);
        pcVar61 = (char *)((long)puVar95 + param_10);
        uVar56 = *puVar94;
        puVar86 = (undefined7 *)((long)puVar94 + param_9);
        uVar57 = *puVar86;
        puVar87 = (undefined7 *)((long)puVar86 + param_9);
        uVar58 = *puVar87;
        puVar96 = (undefined7 *)((long)puVar87 + param_9);
        puVar80 = param_6 + lVar73;
        uVar59 = *puVar95;
        pcVar88 = (char *)((long)puVar95 + param_9);
        uVar310 = CONCAT26(sVar81 + (char)((uint7)uVar19 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar19 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar19 >> 8),
                                             sVar81 + (char)uVar19)));
        uVar184 = CONCAT26(sVar81 + *(char *)((long)param_3 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar19 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar19 >> 0x28),
                                             sVar81 + (char)((uint7)uVar19 >> 0x20))));
        pcVar89 = pcVar88 + param_9;
        uVar185 = CONCAT26(sVar81 + (char)((uint7)uVar20 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar20 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar20 >> 8),
                                             sVar81 + (char)uVar20)));
        uVar189 = CONCAT26(sVar81 + *(char *)((long)puVar83 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar20 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar20 >> 0x28),
                                             sVar81 + (char)((uint7)uVar20 >> 0x20))));
        pcVar90 = pcVar89 + param_9;
        uVar190 = CONCAT26(sVar81 + (char)((uint7)uVar55 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar55 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar55 >> 8),
                                             sVar81 + (char)uVar55)));
        uVar195 = CONCAT26(sVar81 + *(char *)((long)puVar84 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar55 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar55 >> 0x28),
                                             sVar81 + (char)((uint7)uVar55 >> 0x20))));
        pcVar91 = pcVar61 + param_9;
        uVar196 = CONCAT26(sVar81 + (char)((uint7)uVar56 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar56 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar56 >> 8),
                                             sVar81 + (char)uVar56)));
        uVar201 = CONCAT26(sVar81 + *(char *)((long)puVar94 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar56 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar56 >> 0x28),
                                             sVar81 + (char)((uint7)uVar56 >> 0x20))));
        pcVar92 = pcVar91 + param_9;
        uVar203 = CONCAT26(sVar81 + (char)((uint7)uVar57 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar57 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar57 >> 8),
                                             sVar81 + (char)uVar57)));
        uVar208 = CONCAT26(sVar81 + *(char *)((long)puVar86 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar57 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar57 >> 0x28),
                                             sVar81 + (char)((uint7)uVar57 >> 0x20))));
        pcVar93 = pcVar92 + param_9;
        uVar210 = CONCAT26(sVar81 + (char)((uint7)uVar58 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar58 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar58 >> 8),
                                             sVar81 + (char)uVar58)));
        uVar215 = CONCAT26(sVar81 + *(char *)((long)puVar87 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar58 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar58 >> 0x28),
                                             sVar81 + (char)((uint7)uVar58 >> 0x20))));
        iVar308 = *(int *)*param_5;
        iVar335 = *(int *)(*param_5 + 4);
        iVar336 = *(int *)(*param_5 + 8);
        iVar337 = *(int *)(*param_5 + 0xc);
        uVar217 = CONCAT26(sVar81 + (char)((uint7)uVar59 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar59 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar59 >> 8),
                                             sVar81 + (char)uVar59)));
        uVar226 = CONCAT26(sVar81 + *(char *)((long)puVar95 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar59 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar59 >> 0x28),
                                             sVar81 + (char)((uint7)uVar59 >> 0x20))));
        iVar338 = *(int *)*pauVar3;
        iVar349 = *(int *)(param_5[1] + 4);
        iVar350 = *(int *)(param_5[1] + 8);
        iVar351 = *(int *)(param_5[1] + 0xc);
        sVar229 = sVar81 + *pcVar88;
        sVar230 = sVar81 + pcVar88[1];
        sVar232 = sVar81 + pcVar88[2];
        sVar235 = sVar81 + pcVar88[3];
        sVar237 = sVar81 + pcVar88[4];
        sVar238 = sVar81 + pcVar88[5];
        sVar239 = sVar81 + pcVar88[6];
        sVar240 = sVar81 + pcVar88[7];
        iVar352 = *(int *)*param_5;
        iVar369 = *(int *)(*param_5 + 4);
        iVar370 = *(int *)(*param_5 + 8);
        iVar78 = *(int *)(*param_5 + 0xc);
        sVar241 = sVar81 + *pcVar89;
        sVar242 = sVar81 + pcVar89[1];
        sVar243 = sVar81 + pcVar89[2];
        sVar246 = sVar81 + pcVar89[3];
        sVar248 = sVar81 + pcVar89[4];
        sVar249 = sVar81 + pcVar89[5];
        sVar250 = sVar81 + pcVar89[6];
        sVar251 = sVar81 + pcVar89[7];
        iVar371 = *(int *)*pauVar3;
        iVar388 = *(int *)(param_5[1] + 4);
        iVar389 = *(int *)(param_5[1] + 8);
        iVar390 = *(int *)(param_5[1] + 0xc);
        sVar254 = sVar81 + *pcVar61;
        sVar259 = sVar81 + pcVar61[1];
        sVar264 = sVar81 + pcVar61[2];
        sVar269 = sVar81 + pcVar61[3];
        sVar272 = sVar81 + pcVar61[4];
        sVar273 = sVar81 + pcVar61[5];
        sVar274 = sVar81 + pcVar61[6];
        sVar275 = sVar81 + pcVar61[7];
        sVar277 = sVar81 + *pcVar91;
        sVar280 = sVar81 + pcVar91[1];
        sVar283 = sVar81 + pcVar91[2];
        sVar286 = sVar81 + pcVar91[3];
        sVar288 = sVar81 + pcVar91[4];
        sVar289 = sVar81 + pcVar91[5];
        sVar290 = sVar81 + pcVar91[6];
        sVar291 = sVar81 + pcVar91[7];
        sVar293 = sVar81 + *pcVar92;
        sVar296 = sVar81 + pcVar92[1];
        sVar299 = sVar81 + pcVar92[2];
        sVar302 = sVar81 + pcVar92[3];
        sVar304 = sVar81 + pcVar92[4];
        sVar305 = sVar81 + pcVar92[5];
        sVar306 = sVar81 + pcVar92[6];
        sVar307 = sVar81 + pcVar92[7];
        puVar79 = param_6;
        if (param_12 == 2) {
LAB_002e5ea8:
          sVar228 = (short)((ulong)uVar196 >> 0x10);
          sVar197 = (short)((ulong)uVar196 >> 0x20);
          sVar198 = (short)((ulong)uVar196 >> 0x30);
          uVar19 = *puVar85;
          cVar183 = *(char *)((long)puVar85 + 7);
          sVar216 = (short)((ulong)uVar201 >> 0x10);
          sVar221 = (short)((ulong)uVar201 >> 0x20);
          sVar225 = (short)((ulong)uVar201 >> 0x30);
          sVar186 = (short)((ulong)uVar185 >> 0x10);
          sVar187 = (short)((ulong)uVar185 >> 0x20);
          sVar188 = (short)((ulong)uVar185 >> 0x30);
          sVar131 = (short)((ulong)uVar189 >> 0x10);
          sVar135 = (short)((ulong)uVar189 >> 0x20);
          sVar139 = (short)((ulong)uVar189 >> 0x30);
          sVar202 = (short)uVar203;
          sVar204 = (short)((ulong)uVar203 >> 0x10);
          sVar205 = (short)((ulong)uVar203 >> 0x20);
          sVar206 = (short)((ulong)uVar203 >> 0x30);
          sVar129 = (short)uVar208;
          sVar132 = (short)((ulong)uVar208 >> 0x10);
          sVar136 = (short)((ulong)uVar208 >> 0x20);
          sVar140 = (short)((ulong)uVar208 >> 0x30);
          sVar191 = (short)((ulong)uVar190 >> 0x10);
          sVar192 = (short)((ulong)uVar190 >> 0x20);
          sVar193 = (short)((ulong)uVar190 >> 0x30);
          sVar133 = (short)((ulong)uVar195 >> 0x10);
          sVar137 = (short)((ulong)uVar195 >> 0x20);
          sVar141 = (short)((ulong)uVar195 >> 0x30);
          sVar209 = (short)uVar210;
          sVar211 = (short)((ulong)uVar210 >> 0x10);
          sVar212 = (short)((ulong)uVar210 >> 0x20);
          sVar213 = (short)((ulong)uVar210 >> 0x30);
          sVar130 = (short)uVar215;
          sVar134 = (short)((ulong)uVar215 >> 0x10);
          sVar138 = (short)((ulong)uVar215 >> 0x20);
          sVar142 = (short)((ulong)uVar215 >> 0x30);
          uVar20 = *puVar96;
          cVar199 = *(char *)((long)puVar96 + 7);
          sVar218 = (short)((ulong)uVar217 >> 0x10);
          sVar220 = (short)((ulong)uVar217 >> 0x20);
          sVar222 = (short)((ulong)uVar217 >> 0x30);
          sVar219 = (short)((ulong)uVar226 >> 0x10);
          sVar223 = (short)((ulong)uVar226 >> 0x20);
          sVar227 = (short)((ulong)uVar226 >> 0x30);
          uVar55 = *(undefined7 *)pcVar90;
          cVar194 = pcVar90[7];
          cVar200 = *pcVar93;
          cVar207 = pcVar93[1];
          cVar214 = pcVar93[2];
          cVar224 = pcVar93[3];
          cVar252 = pcVar93[4];
          cVar255 = pcVar93[5];
          cVar257 = pcVar93[6];
          cVar260 = pcVar93[7];
          auVar318._0_4_ =
               iVar308 + (int)(short)cVar97 * (int)(short)uVar310 +
               (int)(short)cVar98 * (int)(short)uVar185 + (int)(short)cVar99 * (int)(short)uVar190 +
               (int)(short)cVar100 * (int)(short)uVar196 + (int)(short)cVar101 * (int)sVar202 +
               (int)(short)cVar102 * (int)sVar209 + (int)(short)cVar103 * (int)(short)uVar217 +
               (int)(short)cVar104 * (int)sVar229 + (int)sVar175 * (int)sVar241;
          auVar318._4_4_ =
               iVar335 + (int)(short)cVar105 * (int)(short)((ulong)uVar310 >> 0x10) +
               (int)(short)cVar106 * (int)sVar186 + (int)(short)cVar107 * (int)sVar191 +
               (int)(short)cVar108 * (int)sVar228 + (int)(short)cVar109 * (int)sVar204 +
               (int)(short)cVar110 * (int)sVar211 + (int)(short)cVar111 * (int)sVar218 +
               (int)(short)cVar112 * (int)sVar230 + (int)sVar176 * (int)sVar242;
          auVar318._8_4_ =
               iVar336 + (int)(short)cVar113 * (int)(short)((ulong)uVar310 >> 0x20) +
               (int)(short)cVar114 * (int)sVar187 + (int)(short)cVar115 * (int)sVar192 +
               (int)(short)cVar116 * (int)sVar197 + (int)(short)cVar117 * (int)sVar205 +
               (int)(short)cVar118 * (int)sVar212 + (int)(short)cVar119 * (int)sVar220 +
               (int)(short)cVar120 * (int)sVar232 + (int)sVar177 * (int)sVar243;
          auVar318._12_4_ =
               iVar337 + (int)(short)cVar121 * (int)(short)((ulong)uVar310 >> 0x30) +
               (int)(short)cVar122 * (int)sVar188 + (int)(short)cVar123 * (int)sVar193 +
               (int)(short)cVar124 * (int)sVar198 + (int)(short)cVar125 * (int)sVar206 +
               (int)(short)cVar126 * (int)sVar213 + (int)(short)cVar127 * (int)sVar222 +
               (int)(short)cVar128 * (int)sVar235 + (int)sVar178 * (int)sVar246;
          auVar342._0_4_ =
               iVar338 + (int)sVar143 * (int)(short)uVar184 + (int)sVar147 * (int)(short)uVar189 +
               (int)sVar151 * (int)(short)uVar195 + (int)sVar155 * (int)(short)uVar201 +
               (int)sVar159 * (int)sVar129 + (int)sVar163 * (int)sVar130 +
               (int)sVar167 * (int)(short)uVar226 + (int)sVar171 * (int)sVar237 +
               (int)sVar179 * (int)sVar248;
          auVar342._4_4_ =
               iVar349 + (int)sVar144 * (int)(short)((ulong)uVar184 >> 0x10) +
               (int)sVar148 * (int)sVar131 + (int)sVar152 * (int)sVar133 +
               (int)sVar156 * (int)sVar216 + (int)sVar160 * (int)sVar132 +
               (int)sVar164 * (int)sVar134 + (int)sVar168 * (int)sVar219 +
               (int)sVar172 * (int)sVar238 + (int)sVar180 * (int)sVar249;
          auVar342._8_4_ =
               iVar350 + (int)sVar145 * (int)(short)((ulong)uVar184 >> 0x20) +
               (int)sVar149 * (int)sVar135 + (int)sVar153 * (int)sVar137 +
               (int)sVar157 * (int)sVar221 + (int)sVar161 * (int)sVar136 +
               (int)sVar165 * (int)sVar138 + (int)sVar169 * (int)sVar223 +
               (int)sVar173 * (int)sVar239 + (int)sVar181 * (int)sVar250;
          auVar342._12_4_ =
               iVar351 + (int)sVar146 * (int)(short)((ulong)uVar184 >> 0x30) +
               (int)sVar150 * (int)sVar139 + (int)sVar154 * (int)sVar141 +
               (int)sVar158 * (int)sVar225 + (int)sVar162 * (int)sVar140 +
               (int)sVar166 * (int)sVar142 + (int)sVar170 * (int)sVar227 +
               (int)sVar174 * (int)sVar240 + (int)sVar182 * (int)sVar251;
          auVar358._0_4_ =
               iVar352 + (int)(short)cVar97 * (int)(short)uVar196 +
               (int)(short)cVar98 * (int)sVar202 + (int)(short)cVar99 * (int)sVar209 +
               (int)(short)cVar100 * (int)(short)uVar217 + (int)(short)cVar101 * (int)sVar229 +
               (int)(short)cVar102 * (int)sVar241 + (int)(short)cVar103 * (int)sVar254 +
               (int)(short)cVar104 * (int)sVar277 + (int)sVar175 * (int)sVar293;
          auVar358._4_4_ =
               iVar369 + (int)(short)cVar105 * (int)sVar228 + (int)(short)cVar106 * (int)sVar204 +
               (int)(short)cVar107 * (int)sVar211 + (int)(short)cVar108 * (int)sVar218 +
               (int)(short)cVar109 * (int)sVar230 + (int)(short)cVar110 * (int)sVar242 +
               (int)(short)cVar111 * (int)sVar259 + (int)(short)cVar112 * (int)sVar280 +
               (int)sVar176 * (int)sVar296;
          auVar358._8_4_ =
               iVar370 + (int)(short)cVar113 * (int)sVar197 + (int)(short)cVar114 * (int)sVar205 +
               (int)(short)cVar115 * (int)sVar212 + (int)(short)cVar116 * (int)sVar220 +
               (int)(short)cVar117 * (int)sVar232 + (int)(short)cVar118 * (int)sVar243 +
               (int)(short)cVar119 * (int)sVar264 + (int)(short)cVar120 * (int)sVar283 +
               (int)sVar177 * (int)sVar299;
          auVar358._12_4_ =
               iVar78 + (int)(short)cVar121 * (int)sVar198 + (int)(short)cVar122 * (int)sVar206 +
               (int)(short)cVar123 * (int)sVar213 + (int)(short)cVar124 * (int)sVar222 +
               (int)(short)cVar125 * (int)sVar235 + (int)(short)cVar126 * (int)sVar246 +
               (int)(short)cVar127 * (int)sVar269 + (int)(short)cVar128 * (int)sVar286 +
               (int)sVar178 * (int)sVar302;
          auVar377._0_4_ =
               iVar371 + (int)sVar143 * (int)(short)uVar201 + (int)sVar147 * (int)sVar129 +
               (int)sVar151 * (int)sVar130 + (int)sVar155 * (int)(short)uVar226 +
               (int)sVar159 * (int)sVar237 + (int)sVar163 * (int)sVar248 +
               (int)sVar167 * (int)sVar272 + (int)sVar171 * (int)sVar288 +
               (int)sVar179 * (int)sVar304;
          auVar377._4_4_ =
               iVar388 + (int)sVar144 * (int)sVar216 + (int)sVar148 * (int)sVar132 +
               (int)sVar152 * (int)sVar134 + (int)sVar156 * (int)sVar219 +
               (int)sVar160 * (int)sVar238 + (int)sVar164 * (int)sVar249 +
               (int)sVar168 * (int)sVar273 + (int)sVar172 * (int)sVar289 +
               (int)sVar180 * (int)sVar305;
          auVar377._8_4_ =
               iVar389 + (int)sVar145 * (int)sVar221 + (int)sVar149 * (int)sVar136 +
               (int)sVar153 * (int)sVar138 + (int)sVar157 * (int)sVar223 +
               (int)sVar161 * (int)sVar239 + (int)sVar165 * (int)sVar250 +
               (int)sVar169 * (int)sVar274 + (int)sVar173 * (int)sVar290 +
               (int)sVar181 * (int)sVar306;
          auVar377._12_4_ =
               iVar390 + (int)sVar146 * (int)sVar225 + (int)sVar150 * (int)sVar140 +
               (int)sVar154 * (int)sVar142 + (int)sVar158 * (int)sVar227 +
               (int)sVar162 * (int)sVar240 + (int)sVar166 * (int)sVar251 +
               (int)sVar170 * (int)sVar275 + (int)sVar174 * (int)sVar291 +
               (int)sVar182 * (int)sVar307;
          auVar312 = NEON_sqrdmulh(auVar318,auVar332,4);
          auVar340 = NEON_sqrdmulh(auVar342,auVar347,4);
          auVar354 = NEON_sqrdmulh(auVar358,auVar367,4);
          auVar373 = NEON_sqrdmulh(auVar377,auVar368,4);
          auVar312 = NEON_sqrshl(auVar312,auVar386,4);
          auVar340 = NEON_sqrshl(auVar340,auVar387,4);
          auVar354 = NEON_sqrshl(auVar354,auVar16,4);
          auVar373 = NEON_sqrshl(auVar373,auVar333,4);
          auVar319._8_8_ = auVar312._8_8_;
          auVar319._0_8_ = NEON_sqxtn(auVar312._0_8_,auVar312,4);
          auVar312 = NEON_sqxtn2(auVar319,auVar340,4);
          auVar359._8_8_ = auVar354._8_8_;
          auVar359._0_8_ = NEON_sqxtn(auVar354._0_8_,auVar354,4);
          auVar340 = NEON_sqxtn2(auVar359,auVar373,4);
          auVar10._2_2_ = uVar74;
          auVar10._0_2_ = uVar74;
          auVar10._4_2_ = uVar74;
          auVar10._6_2_ = uVar74;
          auVar10._8_2_ = uVar74;
          auVar10._10_2_ = uVar74;
          auVar10._12_2_ = uVar74;
          auVar10._14_2_ = uVar74;
          auVar312 = NEON_sqadd(auVar312,auVar10,2);
          auVar11._2_2_ = uVar74;
          auVar11._0_2_ = uVar74;
          auVar11._4_2_ = uVar74;
          auVar11._6_2_ = uVar74;
          auVar11._8_2_ = uVar74;
          auVar11._10_2_ = uVar74;
          auVar11._12_2_ = uVar74;
          auVar11._14_2_ = uVar74;
          auVar340 = NEON_sqadd(auVar340,auVar11,2);
          auVar320._8_8_ = auVar312._8_8_;
          auVar320._0_8_ = NEON_sqxtn(auVar312._0_8_,auVar312,2);
          auVar312 = NEON_sqxtn2(auVar320,auVar340,2);
          auVar378[1] = uVar72;
          auVar378[0] = uVar72;
          auVar378[2] = uVar72;
          auVar378[3] = uVar72;
          auVar378[4] = uVar72;
          auVar378[5] = uVar72;
          auVar378[6] = uVar72;
          auVar378[7] = uVar72;
          auVar378[8] = uVar72;
          auVar378[9] = uVar72;
          auVar378[10] = uVar72;
          auVar378[0xb] = uVar72;
          auVar378[0xc] = uVar72;
          auVar378[0xd] = uVar72;
          auVar378[0xe] = uVar72;
          auVar378[0xf] = uVar72;
          iVar308 = *(int *)*pauVar3;
          iVar335 = *(int *)(param_5[1] + 4);
          iVar336 = *(int *)(param_5[1] + 8);
          iVar337 = *(int *)(param_5[1] + 0xc);
          auVar4[1] = uVar76;
          auVar4[0] = uVar76;
          auVar4[2] = uVar76;
          auVar4[3] = uVar76;
          auVar4[4] = uVar76;
          auVar4[5] = uVar76;
          auVar4[6] = uVar76;
          auVar4[7] = uVar76;
          auVar4[8] = uVar76;
          auVar4[9] = uVar76;
          auVar4[10] = uVar76;
          auVar4[0xb] = uVar76;
          auVar4[0xc] = uVar76;
          auVar4[0xd] = uVar76;
          auVar4[0xe] = uVar76;
          auVar4[0xf] = uVar76;
          auVar312 = NEON_smax(auVar312,auVar4,1);
          auVar312 = NEON_smin(auVar312,auVar378,1);
          iVar338 = *(int *)*pauVar3;
          iVar349 = *(int *)(param_5[1] + 4);
          iVar350 = *(int *)(param_5[1] + 8);
          iVar351 = *(int *)(param_5[1] + 0xc);
          *puVar79 = auVar312[0];
          puVar79[1] = auVar312[1];
          puVar79[2] = auVar312[2];
          puVar79[3] = auVar312[3];
          puVar79[4] = auVar312[4];
          puVar79[5] = auVar312[5];
          puVar79[6] = auVar312[6];
          puVar79[7] = auVar312[7];
          puVar79 = puVar79 + lVar75;
          sVar254 = sVar81 + (char)uVar20;
          sVar259 = sVar81 + (char)((uint7)uVar20 >> 8);
          sVar264 = sVar81 + (char)((uint7)uVar20 >> 0x10);
          sVar269 = sVar81 + (char)((uint7)uVar20 >> 0x18);
          sVar272 = sVar81 + (char)((uint7)uVar20 >> 0x20);
          sVar273 = sVar81 + (char)((uint7)uVar20 >> 0x28);
          sVar274 = sVar81 + (char)((uint7)uVar20 >> 0x30);
          sVar275 = sVar81 + cVar199;
          *puVar80 = auVar312[8];
          puVar80[1] = auVar312[9];
          puVar80[2] = auVar312[10];
          puVar80[3] = auVar312[0xb];
          puVar80[4] = auVar312[0xc];
          puVar80[5] = auVar312[0xd];
          puVar80[6] = auVar312[0xe];
          puVar80[7] = auVar312[0xf];
          puVar80 = puVar80 + lVar75;
          sVar216 = sVar81 + (char)uVar55;
          sVar219 = sVar81 + (char)((uint7)uVar55 >> 8);
          sVar221 = sVar81 + (char)((uint7)uVar55 >> 0x10);
          sVar223 = sVar81 + (char)((uint7)uVar55 >> 0x18);
          sVar225 = sVar81 + (char)((uint7)uVar55 >> 0x20);
          sVar227 = sVar81 + (char)((uint7)uVar55 >> 0x28);
          sVar228 = sVar81 + (char)((uint7)uVar55 >> 0x30);
          auVar321._0_4_ =
               *(int *)*param_5 + (int)(short)cVar97 * (int)(short)uVar185 +
               (int)(short)cVar98 * (int)(short)uVar190 +
               (int)(short)cVar99 * (int)(short)(sVar81 + (char)uVar19) +
               (int)(short)cVar100 * (int)sVar202 + (int)(short)cVar101 * (int)sVar209 +
               (int)(short)cVar102 * (int)sVar254 + (int)(short)cVar103 * (int)sVar229 +
               (int)(short)cVar104 * (int)sVar241 + (int)sVar175 * (int)sVar216;
          auVar321._4_4_ =
               *(int *)(*param_5 + 4) + (int)(short)cVar105 * (int)sVar186 +
               (int)(short)cVar106 * (int)sVar191 +
               (int)(short)cVar107 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 8)) +
               (int)(short)cVar108 * (int)sVar204 + (int)(short)cVar109 * (int)sVar211 +
               (int)(short)cVar110 * (int)sVar259 + (int)(short)cVar111 * (int)sVar230 +
               (int)(short)cVar112 * (int)sVar242 + (int)sVar176 * (int)sVar219;
          auVar321._8_4_ =
               *(int *)(*param_5 + 8) + (int)(short)cVar113 * (int)sVar187 +
               (int)(short)cVar114 * (int)sVar192 +
               (int)(short)cVar115 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x10)) +
               (int)(short)cVar116 * (int)sVar205 + (int)(short)cVar117 * (int)sVar212 +
               (int)(short)cVar118 * (int)sVar264 + (int)(short)cVar119 * (int)sVar232 +
               (int)(short)cVar120 * (int)sVar243 + (int)sVar177 * (int)sVar221;
          auVar321._12_4_ =
               *(int *)(*param_5 + 0xc) + (int)(short)cVar121 * (int)sVar188 +
               (int)(short)cVar122 * (int)sVar193 +
               (int)(short)cVar123 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x18)) +
               (int)(short)cVar124 * (int)sVar206 + (int)(short)cVar125 * (int)sVar213 +
               (int)(short)cVar126 * (int)sVar269 + (int)(short)cVar127 * (int)sVar235 +
               (int)(short)cVar128 * (int)sVar246 + (int)sVar178 * (int)sVar223;
          auVar343._0_4_ =
               iVar308 + (int)sVar143 * (int)(short)uVar189 + (int)sVar147 * (int)(short)uVar195 +
               (int)sVar151 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x20)) +
               (int)sVar155 * (int)sVar129 + (int)sVar159 * (int)sVar130 +
               (int)sVar163 * (int)sVar272 + (int)sVar167 * (int)sVar237 +
               (int)sVar171 * (int)sVar248 + (int)sVar179 * (int)sVar225;
          auVar343._4_4_ =
               iVar335 + (int)sVar144 * (int)sVar131 + (int)sVar148 * (int)sVar133 +
               (int)sVar152 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x28)) +
               (int)sVar156 * (int)sVar132 + (int)sVar160 * (int)sVar134 +
               (int)sVar164 * (int)sVar273 + (int)sVar168 * (int)sVar238 +
               (int)sVar172 * (int)sVar249 + (int)sVar180 * (int)sVar227;
          auVar343._8_4_ =
               iVar336 + (int)sVar145 * (int)sVar135 + (int)sVar149 * (int)sVar137 +
               (int)sVar153 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x30)) +
               (int)sVar157 * (int)sVar136 + (int)sVar161 * (int)sVar138 +
               (int)sVar165 * (int)sVar274 + (int)sVar169 * (int)sVar239 +
               (int)sVar173 * (int)sVar250 + (int)sVar181 * (int)sVar228;
          auVar343._12_4_ =
               iVar337 + (int)sVar146 * (int)sVar139 + (int)sVar150 * (int)sVar141 +
               (int)sVar154 * (int)(short)(sVar81 + cVar183) + (int)sVar158 * (int)sVar140 +
               (int)sVar162 * (int)sVar142 + (int)sVar166 * (int)sVar275 +
               (int)sVar170 * (int)sVar240 + (int)sVar174 * (int)sVar251 +
               (int)sVar182 * (int)(short)(sVar81 + cVar194);
          auVar360._0_4_ =
               *(int *)*param_5 + (int)(short)cVar97 * (int)sVar202 +
               (int)(short)cVar98 * (int)sVar209 + (int)(short)cVar99 * (int)sVar254 +
               (int)(short)cVar100 * (int)sVar229 + (int)(short)cVar101 * (int)sVar241 +
               (int)(short)cVar102 * (int)sVar216 + (int)(short)cVar103 * (int)sVar277 +
               (int)(short)cVar104 * (int)sVar293 + (int)sVar175 * (int)(short)(sVar81 + cVar200);
          auVar360._4_4_ =
               *(int *)(*param_5 + 4) + (int)(short)cVar105 * (int)sVar204 +
               (int)(short)cVar106 * (int)sVar211 + (int)(short)cVar107 * (int)sVar259 +
               (int)(short)cVar108 * (int)sVar230 + (int)(short)cVar109 * (int)sVar242 +
               (int)(short)cVar110 * (int)sVar219 + (int)(short)cVar111 * (int)sVar280 +
               (int)(short)cVar112 * (int)sVar296 + (int)sVar176 * (int)(short)(sVar81 + cVar207);
          auVar360._8_4_ =
               *(int *)(*param_5 + 8) + (int)(short)cVar113 * (int)sVar205 +
               (int)(short)cVar114 * (int)sVar212 + (int)(short)cVar115 * (int)sVar264 +
               (int)(short)cVar116 * (int)sVar232 + (int)(short)cVar117 * (int)sVar243 +
               (int)(short)cVar118 * (int)sVar221 + (int)(short)cVar119 * (int)sVar283 +
               (int)(short)cVar120 * (int)sVar299 + (int)sVar177 * (int)(short)(sVar81 + cVar214);
          auVar360._12_4_ =
               *(int *)(*param_5 + 0xc) + (int)(short)cVar121 * (int)sVar206 +
               (int)(short)cVar122 * (int)sVar213 + (int)(short)cVar123 * (int)sVar269 +
               (int)(short)cVar124 * (int)sVar235 + (int)(short)cVar125 * (int)sVar246 +
               (int)(short)cVar126 * (int)sVar223 + (int)(short)cVar127 * (int)sVar286 +
               (int)(short)cVar128 * (int)sVar302 + (int)sVar178 * (int)(short)(sVar81 + cVar224);
          auVar379._0_4_ =
               iVar338 + (int)sVar143 * (int)sVar129 + (int)sVar147 * (int)sVar130 +
               (int)sVar151 * (int)sVar272 + (int)sVar155 * (int)sVar237 +
               (int)sVar159 * (int)sVar248 + (int)sVar163 * (int)sVar225 +
               (int)sVar167 * (int)sVar288 + (int)sVar171 * (int)sVar304 +
               (int)sVar179 * (int)(short)(sVar81 + cVar252);
          auVar379._4_4_ =
               iVar349 + (int)sVar144 * (int)sVar132 + (int)sVar148 * (int)sVar134 +
               (int)sVar152 * (int)sVar273 + (int)sVar156 * (int)sVar238 +
               (int)sVar160 * (int)sVar249 + (int)sVar164 * (int)sVar227 +
               (int)sVar168 * (int)sVar289 + (int)sVar172 * (int)sVar305 +
               (int)sVar180 * (int)(short)(sVar81 + cVar255);
          auVar379._8_4_ =
               iVar350 + (int)sVar145 * (int)sVar136 + (int)sVar149 * (int)sVar138 +
               (int)sVar153 * (int)sVar274 + (int)sVar157 * (int)sVar239 +
               (int)sVar161 * (int)sVar250 + (int)sVar165 * (int)sVar228 +
               (int)sVar169 * (int)sVar290 + (int)sVar173 * (int)sVar306 +
               (int)sVar181 * (int)(short)(sVar81 + cVar257);
          auVar379._12_4_ =
               iVar351 + (int)sVar146 * (int)sVar140 + (int)sVar150 * (int)sVar142 +
               (int)sVar154 * (int)sVar275 + (int)sVar158 * (int)sVar240 +
               (int)sVar162 * (int)sVar251 + (int)sVar166 * (int)(short)(sVar81 + cVar194) +
               (int)sVar170 * (int)sVar291 + (int)sVar174 * (int)sVar307 +
               (int)sVar182 * (int)(short)(sVar81 + cVar260);
          auVar312 = NEON_sqrdmulh(auVar321,auVar334,4);
          auVar340 = NEON_sqrdmulh(auVar343,auVar348,4);
          auVar354 = NEON_sqrdmulh(auVar360,auVar21,4);
          auVar373 = NEON_sqrdmulh(auVar379,auVar22,4);
          auVar312 = NEON_sqrshl(auVar312,auVar23,4);
          auVar340 = NEON_sqrshl(auVar340,auVar24,4);
          auVar354 = NEON_sqrshl(auVar354,auVar25,4);
          auVar373 = NEON_sqrshl(auVar373,auVar26,4);
          auVar322._8_8_ = auVar312._8_8_;
          auVar322._0_8_ = NEON_sqxtn(auVar312._0_8_,auVar312,4);
          auVar312 = NEON_sqxtn2(auVar322,auVar340,4);
          auVar361._8_8_ = auVar354._8_8_;
          auVar361._0_8_ = NEON_sqxtn(auVar354._0_8_,auVar354,4);
          auVar340 = NEON_sqxtn2(auVar361,auVar373,4);
          auVar12._2_2_ = uVar74;
          auVar12._0_2_ = uVar74;
          auVar12._4_2_ = uVar74;
          auVar12._6_2_ = uVar74;
          auVar12._8_2_ = uVar74;
          auVar12._10_2_ = uVar74;
          auVar12._12_2_ = uVar74;
          auVar12._14_2_ = uVar74;
          auVar312 = NEON_sqadd(auVar312,auVar12,2);
          auVar13._2_2_ = uVar74;
          auVar13._0_2_ = uVar74;
          auVar13._4_2_ = uVar74;
          auVar13._6_2_ = uVar74;
          auVar13._8_2_ = uVar74;
          auVar13._10_2_ = uVar74;
          auVar13._12_2_ = uVar74;
          auVar13._14_2_ = uVar74;
          auVar340 = NEON_sqadd(auVar340,auVar13,2);
          auVar323._8_8_ = auVar312._8_8_;
          auVar323._0_8_ = NEON_sqxtn(auVar312._0_8_,auVar312,2);
          auVar312 = NEON_sqxtn2(auVar323,auVar340,2);
          auVar380[1] = uVar72;
          auVar380[0] = uVar72;
          auVar380[2] = uVar72;
          auVar380[3] = uVar72;
          auVar380[4] = uVar72;
          auVar380[5] = uVar72;
          auVar380[6] = uVar72;
          auVar380[7] = uVar72;
          auVar380[8] = uVar72;
          auVar380[9] = uVar72;
          auVar380[10] = uVar72;
          auVar380[0xb] = uVar72;
          auVar380[0xc] = uVar72;
          auVar380[0xd] = uVar72;
          auVar380[0xe] = uVar72;
          auVar380[0xf] = uVar72;
          auVar5[1] = uVar76;
          auVar5[0] = uVar76;
          auVar5[2] = uVar76;
          auVar5[3] = uVar76;
          auVar5[4] = uVar76;
          auVar5[5] = uVar76;
          auVar5[6] = uVar76;
          auVar5[7] = uVar76;
          auVar5[8] = uVar76;
          auVar5[9] = uVar76;
          auVar5[10] = uVar76;
          auVar5[0xb] = uVar76;
          auVar5[0xc] = uVar76;
          auVar5[0xd] = uVar76;
          auVar5[0xe] = uVar76;
          auVar5[0xf] = uVar76;
          auVar312 = NEON_smax(auVar312,auVar5,1);
          auVar312 = NEON_smin(auVar312,auVar380,1);
          *puVar79 = auVar312[0];
          puVar79[1] = auVar312[1];
          puVar79[2] = auVar312[2];
          puVar79[3] = auVar312[3];
          puVar79[4] = auVar312[4];
          puVar79[5] = auVar312[5];
          puVar79[6] = auVar312[6];
          puVar79[7] = auVar312[7];
          *puVar80 = auVar312[8];
          puVar80[1] = auVar312[9];
          puVar80[2] = auVar312[10];
          puVar80[3] = auVar312[0xb];
          puVar80[4] = auVar312[0xc];
          puVar80[5] = auVar312[0xd];
          puVar80[6] = auVar312[0xe];
          puVar80[7] = auVar312[0xf];
        }
        else {
          puVar94 = param_3;
          iVar77 = param_12;
          if (param_12 != 1) {
            do {
              iVar77 = iVar77 + -2;
              sVar228 = (short)((ulong)uVar196 >> 0x10);
              sVar197 = (short)((ulong)uVar196 >> 0x20);
              sVar198 = (short)((ulong)uVar196 >> 0x30);
              uVar19 = *puVar85;
              cVar183 = *(char *)((long)puVar85 + 7);
              sVar216 = (short)((ulong)uVar201 >> 0x10);
              sVar221 = (short)((ulong)uVar201 >> 0x20);
              sVar225 = (short)((ulong)uVar201 >> 0x30);
              sVar186 = (short)((ulong)uVar185 >> 0x10);
              sVar187 = (short)((ulong)uVar185 >> 0x20);
              sVar188 = (short)((ulong)uVar185 >> 0x30);
              sVar131 = (short)((ulong)uVar189 >> 0x10);
              sVar135 = (short)((ulong)uVar189 >> 0x20);
              sVar139 = (short)((ulong)uVar189 >> 0x30);
              sVar202 = (short)uVar203;
              sVar204 = (short)((ulong)uVar203 >> 0x10);
              sVar205 = (short)((ulong)uVar203 >> 0x20);
              sVar206 = (short)((ulong)uVar203 >> 0x30);
              sVar129 = (short)uVar208;
              sVar132 = (short)((ulong)uVar208 >> 0x10);
              sVar136 = (short)((ulong)uVar208 >> 0x20);
              sVar140 = (short)((ulong)uVar208 >> 0x30);
              sVar191 = (short)((ulong)uVar190 >> 0x10);
              sVar192 = (short)((ulong)uVar190 >> 0x20);
              sVar193 = (short)((ulong)uVar190 >> 0x30);
              sVar133 = (short)((ulong)uVar195 >> 0x10);
              sVar137 = (short)((ulong)uVar195 >> 0x20);
              sVar141 = (short)((ulong)uVar195 >> 0x30);
              sVar209 = (short)uVar210;
              sVar211 = (short)((ulong)uVar210 >> 0x10);
              sVar212 = (short)((ulong)uVar210 >> 0x20);
              sVar213 = (short)((ulong)uVar210 >> 0x30);
              sVar130 = (short)uVar215;
              sVar134 = (short)((ulong)uVar215 >> 0x10);
              sVar138 = (short)((ulong)uVar215 >> 0x20);
              sVar142 = (short)((ulong)uVar215 >> 0x30);
              uVar20 = *puVar96;
              cVar199 = *(char *)((long)puVar96 + 7);
              sVar218 = (short)((ulong)uVar217 >> 0x10);
              sVar220 = (short)((ulong)uVar217 >> 0x20);
              sVar222 = (short)((ulong)uVar217 >> 0x30);
              sVar219 = (short)((ulong)uVar226 >> 0x10);
              sVar223 = (short)((ulong)uVar226 >> 0x20);
              sVar227 = (short)((ulong)uVar226 >> 0x30);
              uVar55 = *(undefined7 *)pcVar90;
              cVar224 = pcVar90[7];
              cVar252 = *pcVar93;
              cVar255 = pcVar93[1];
              cVar257 = pcVar93[2];
              cVar260 = pcVar93[3];
              cVar262 = pcVar93[4];
              cVar265 = pcVar93[5];
              cVar267 = pcVar93[6];
              cVar270 = pcVar93[7];
              auVar311._0_4_ =
                   iVar308 + (int)(short)cVar97 * (int)(short)uVar310 +
                   (int)(short)cVar98 * (int)(short)uVar185 +
                   (int)(short)cVar99 * (int)(short)uVar190 +
                   (int)(short)cVar100 * (int)(short)uVar196 + (int)(short)cVar101 * (int)sVar202 +
                   (int)(short)cVar102 * (int)sVar209 + (int)(short)cVar103 * (int)(short)uVar217 +
                   (int)(short)cVar104 * (int)sVar229 + (int)sVar175 * (int)sVar241;
              auVar311._4_4_ =
                   iVar335 + (int)(short)cVar105 * (int)(short)((ulong)uVar310 >> 0x10) +
                   (int)(short)cVar106 * (int)sVar186 + (int)(short)cVar107 * (int)sVar191 +
                   (int)(short)cVar108 * (int)sVar228 + (int)(short)cVar109 * (int)sVar204 +
                   (int)(short)cVar110 * (int)sVar211 + (int)(short)cVar111 * (int)sVar218 +
                   (int)(short)cVar112 * (int)sVar230 + (int)sVar176 * (int)sVar242;
              auVar311._8_4_ =
                   iVar336 + (int)(short)cVar113 * (int)(short)((ulong)uVar310 >> 0x20) +
                   (int)(short)cVar114 * (int)sVar187 + (int)(short)cVar115 * (int)sVar192 +
                   (int)(short)cVar116 * (int)sVar197 + (int)(short)cVar117 * (int)sVar205 +
                   (int)(short)cVar118 * (int)sVar212 + (int)(short)cVar119 * (int)sVar220 +
                   (int)(short)cVar120 * (int)sVar232 + (int)sVar177 * (int)sVar243;
              auVar311._12_4_ =
                   iVar337 + (int)(short)cVar121 * (int)(short)((ulong)uVar310 >> 0x30) +
                   (int)(short)cVar122 * (int)sVar188 + (int)(short)cVar123 * (int)sVar193 +
                   (int)(short)cVar124 * (int)sVar198 + (int)(short)cVar125 * (int)sVar206 +
                   (int)(short)cVar126 * (int)sVar213 + (int)(short)cVar127 * (int)sVar222 +
                   (int)(short)cVar128 * (int)sVar235 + (int)sVar178 * (int)sVar246;
              auVar339._0_4_ =
                   iVar338 + (int)sVar143 * (int)(short)uVar184 + (int)sVar147 * (int)(short)uVar189
                   + (int)sVar151 * (int)(short)uVar195 + (int)sVar155 * (int)(short)uVar201 +
                   (int)sVar159 * (int)sVar129 + (int)sVar163 * (int)sVar130 +
                   (int)sVar167 * (int)(short)uVar226 + (int)sVar171 * (int)sVar237 +
                   (int)sVar179 * (int)sVar248;
              auVar339._4_4_ =
                   iVar349 + (int)sVar144 * (int)(short)((ulong)uVar184 >> 0x10) +
                   (int)sVar148 * (int)sVar131 + (int)sVar152 * (int)sVar133 +
                   (int)sVar156 * (int)sVar216 + (int)sVar160 * (int)sVar132 +
                   (int)sVar164 * (int)sVar134 + (int)sVar168 * (int)sVar219 +
                   (int)sVar172 * (int)sVar238 + (int)sVar180 * (int)sVar249;
              auVar339._8_4_ =
                   iVar350 + (int)sVar145 * (int)(short)((ulong)uVar184 >> 0x20) +
                   (int)sVar149 * (int)sVar135 + (int)sVar153 * (int)sVar137 +
                   (int)sVar157 * (int)sVar221 + (int)sVar161 * (int)sVar136 +
                   (int)sVar165 * (int)sVar138 + (int)sVar169 * (int)sVar223 +
                   (int)sVar173 * (int)sVar239 + (int)sVar181 * (int)sVar250;
              auVar339._12_4_ =
                   iVar351 + (int)sVar146 * (int)(short)((ulong)uVar184 >> 0x30) +
                   (int)sVar150 * (int)sVar139 + (int)sVar154 * (int)sVar141 +
                   (int)sVar158 * (int)sVar225 + (int)sVar162 * (int)sVar140 +
                   (int)sVar166 * (int)sVar142 + (int)sVar170 * (int)sVar227 +
                   (int)sVar174 * (int)sVar240 + (int)sVar182 * (int)sVar251;
              auVar353._0_4_ =
                   iVar352 + (int)(short)cVar97 * (int)(short)uVar196 +
                   (int)(short)cVar98 * (int)sVar202 + (int)(short)cVar99 * (int)sVar209 +
                   (int)(short)cVar100 * (int)(short)uVar217 + (int)(short)cVar101 * (int)sVar229 +
                   (int)(short)cVar102 * (int)sVar241 + (int)(short)cVar103 * (int)sVar254 +
                   (int)(short)cVar104 * (int)sVar277 + (int)sVar175 * (int)sVar293;
              auVar353._4_4_ =
                   iVar369 + (int)(short)cVar105 * (int)sVar228 + (int)(short)cVar106 * (int)sVar204
                   + (int)(short)cVar107 * (int)sVar211 + (int)(short)cVar108 * (int)sVar218 +
                   (int)(short)cVar109 * (int)sVar230 + (int)(short)cVar110 * (int)sVar242 +
                   (int)(short)cVar111 * (int)sVar259 + (int)(short)cVar112 * (int)sVar280 +
                   (int)sVar176 * (int)sVar296;
              auVar353._8_4_ =
                   iVar370 + (int)(short)cVar113 * (int)sVar197 + (int)(short)cVar114 * (int)sVar205
                   + (int)(short)cVar115 * (int)sVar212 + (int)(short)cVar116 * (int)sVar220 +
                   (int)(short)cVar117 * (int)sVar232 + (int)(short)cVar118 * (int)sVar243 +
                   (int)(short)cVar119 * (int)sVar264 + (int)(short)cVar120 * (int)sVar283 +
                   (int)sVar177 * (int)sVar299;
              auVar353._12_4_ =
                   iVar78 + (int)(short)cVar121 * (int)sVar198 + (int)(short)cVar122 * (int)sVar206
                   + (int)(short)cVar123 * (int)sVar213 + (int)(short)cVar124 * (int)sVar222 +
                   (int)(short)cVar125 * (int)sVar235 + (int)(short)cVar126 * (int)sVar246 +
                   (int)(short)cVar127 * (int)sVar269 + (int)(short)cVar128 * (int)sVar286 +
                   (int)sVar178 * (int)sVar302;
              auVar372._0_4_ =
                   iVar371 + (int)sVar143 * (int)(short)uVar201 + (int)sVar147 * (int)sVar129 +
                   (int)sVar151 * (int)sVar130 + (int)sVar155 * (int)(short)uVar226 +
                   (int)sVar159 * (int)sVar237 + (int)sVar163 * (int)sVar248 +
                   (int)sVar167 * (int)sVar272 + (int)sVar171 * (int)sVar288 +
                   (int)sVar179 * (int)sVar304;
              auVar372._4_4_ =
                   iVar388 + (int)sVar144 * (int)sVar216 + (int)sVar148 * (int)sVar132 +
                   (int)sVar152 * (int)sVar134 + (int)sVar156 * (int)sVar219 +
                   (int)sVar160 * (int)sVar238 + (int)sVar164 * (int)sVar249 +
                   (int)sVar168 * (int)sVar273 + (int)sVar172 * (int)sVar289 +
                   (int)sVar180 * (int)sVar305;
              auVar372._8_4_ =
                   iVar389 + (int)sVar145 * (int)sVar221 + (int)sVar149 * (int)sVar136 +
                   (int)sVar153 * (int)sVar138 + (int)sVar157 * (int)sVar223 +
                   (int)sVar161 * (int)sVar239 + (int)sVar165 * (int)sVar250 +
                   (int)sVar169 * (int)sVar274 + (int)sVar173 * (int)sVar290 +
                   (int)sVar181 * (int)sVar306;
              auVar372._12_4_ =
                   iVar390 + (int)sVar146 * (int)sVar225 + (int)sVar150 * (int)sVar140 +
                   (int)sVar154 * (int)sVar142 + (int)sVar158 * (int)sVar227 +
                   (int)sVar162 * (int)sVar240 + (int)sVar166 * (int)sVar251 +
                   (int)sVar170 * (int)sVar275 + (int)sVar174 * (int)sVar291 +
                   (int)sVar182 * (int)sVar307;
              auVar312 = NEON_sqrdmulh(auVar311,auVar327,4);
              auVar340 = NEON_sqrdmulh(auVar339,auVar346,4);
              auVar354 = NEON_sqrdmulh(auVar353,auVar365,4);
              auVar373 = NEON_sqrdmulh(auVar372,auVar384,4);
              auVar312 = NEON_sqrshl(auVar312,auVar328,4);
              auVar340 = NEON_sqrshl(auVar340,auVar329,4);
              auVar354 = NEON_sqrshl(auVar354,auVar345,4);
              auVar373 = NEON_sqrshl(auVar373,auVar364,4);
              auVar313._8_8_ = auVar312._8_8_;
              auVar313._0_8_ = NEON_sqxtn(auVar312._0_8_,auVar312,4);
              auVar312 = NEON_sqxtn2(auVar313,auVar340,4);
              auVar355._8_8_ = auVar354._8_8_;
              auVar355._0_8_ = NEON_sqxtn(auVar354._0_8_,auVar354,4);
              auVar340 = NEON_sqxtn2(auVar355,auVar373,4);
              auVar354._2_2_ = uVar74;
              auVar354._0_2_ = uVar74;
              auVar354._4_2_ = uVar74;
              auVar354._6_2_ = uVar74;
              auVar354._8_2_ = uVar74;
              auVar354._10_2_ = uVar74;
              auVar354._12_2_ = uVar74;
              auVar354._14_2_ = uVar74;
              auVar312 = NEON_sqadd(auVar312,auVar354,2);
              auVar373._2_2_ = uVar74;
              auVar373._0_2_ = uVar74;
              auVar373._4_2_ = uVar74;
              auVar373._6_2_ = uVar74;
              auVar373._8_2_ = uVar74;
              auVar373._10_2_ = uVar74;
              auVar373._12_2_ = uVar74;
              auVar373._14_2_ = uVar74;
              auVar340 = NEON_sqadd(auVar340,auVar373,2);
              auVar314._8_8_ = auVar312._8_8_;
              auVar314._0_8_ = NEON_sqxtn(auVar312._0_8_,auVar312,2);
              auVar340 = NEON_sqxtn2(auVar314,auVar340,2);
              auVar374[1] = uVar72;
              auVar374[0] = uVar72;
              auVar374[2] = uVar72;
              auVar374[3] = uVar72;
              auVar374[4] = uVar72;
              auVar374[5] = uVar72;
              auVar374[6] = uVar72;
              auVar374[7] = uVar72;
              auVar374[8] = uVar72;
              auVar374[9] = uVar72;
              auVar374[10] = uVar72;
              auVar374[0xb] = uVar72;
              auVar374[0xc] = uVar72;
              auVar374[0xd] = uVar72;
              auVar374[0xe] = uVar72;
              auVar374[0xf] = uVar72;
              iVar308 = *(int *)*pauVar3;
              iVar335 = *(int *)(param_5[1] + 4);
              iVar336 = *(int *)(param_5[1] + 8);
              iVar337 = *(int *)(param_5[1] + 0xc);
              auVar312[1] = uVar76;
              auVar312[0] = uVar76;
              auVar312[2] = uVar76;
              auVar312[3] = uVar76;
              auVar312[4] = uVar76;
              auVar312[5] = uVar76;
              auVar312[6] = uVar76;
              auVar312[7] = uVar76;
              auVar312[8] = uVar76;
              auVar312[9] = uVar76;
              auVar312[10] = uVar76;
              auVar312[0xb] = uVar76;
              auVar312[0xc] = uVar76;
              auVar312[0xd] = uVar76;
              auVar312[0xe] = uVar76;
              auVar312[0xf] = uVar76;
              auVar312 = NEON_smax(auVar340,auVar312,1);
              auVar312 = NEON_smin(auVar312,auVar374,1);
              iVar338 = *(int *)*pauVar3;
              iVar349 = *(int *)(param_5[1] + 4);
              iVar350 = *(int *)(param_5[1] + 8);
              iVar351 = *(int *)(param_5[1] + 0xc);
              *puVar79 = auVar312[0];
              puVar79[1] = auVar312[1];
              puVar79[2] = auVar312[2];
              puVar79[3] = auVar312[3];
              puVar79[4] = auVar312[4];
              puVar79[5] = auVar312[5];
              puVar79[6] = auVar312[6];
              puVar79[7] = auVar312[7];
              puVar79 = puVar79 + lVar75;
              sVar254 = sVar81 + (char)uVar20;
              sVar259 = sVar81 + (char)((uint7)uVar20 >> 8);
              sVar264 = sVar81 + (char)((uint7)uVar20 >> 0x10);
              sVar269 = sVar81 + (char)((uint7)uVar20 >> 0x18);
              sVar272 = sVar81 + (char)((uint7)uVar20 >> 0x20);
              sVar273 = sVar81 + (char)((uint7)uVar20 >> 0x28);
              sVar274 = sVar81 + (char)((uint7)uVar20 >> 0x30);
              sVar275 = sVar81 + cVar199;
              *puVar80 = auVar312[8];
              puVar80[1] = auVar312[9];
              puVar80[2] = auVar312[10];
              puVar80[3] = auVar312[0xb];
              puVar80[4] = auVar312[0xc];
              puVar80[5] = auVar312[0xd];
              puVar80[6] = auVar312[0xe];
              puVar80[7] = auVar312[0xf];
              puVar80 = puVar80 + lVar75;
              sVar216 = sVar81 + (char)uVar55;
              sVar219 = sVar81 + (char)((uint7)uVar55 >> 8);
              sVar221 = sVar81 + (char)((uint7)uVar55 >> 0x10);
              sVar223 = sVar81 + (char)((uint7)uVar55 >> 0x18);
              sVar225 = sVar81 + (char)((uint7)uVar55 >> 0x20);
              sVar227 = sVar81 + (char)((uint7)uVar55 >> 0x28);
              sVar228 = sVar81 + (char)((uint7)uVar55 >> 0x30);
              puVar94 = (undefined7 *)((long)puVar94 + param_9 * 2);
              puVar96 = (undefined7 *)((long)puVar94 + param_10);
              puVar95 = (undefined7 *)((long)puVar96 + param_10);
              pcVar93 = (char *)((long)puVar95 + param_10);
              uVar20 = *puVar94;
              puVar85 = (undefined7 *)((long)puVar94 + param_9);
              uVar55 = *puVar85;
              cVar199 = *(char *)((long)puVar85 + 7);
              puVar85 = (undefined7 *)((long)puVar85 + param_9);
              uVar56 = *puVar85;
              cVar194 = *(char *)((long)puVar85 + 7);
              puVar85 = (undefined7 *)((long)puVar85 + param_9);
              uVar57 = *puVar96;
              cVar200 = *(char *)((long)puVar96 + 7);
              puVar96 = (undefined7 *)((long)puVar96 + param_9);
              uVar58 = *puVar96;
              cVar207 = *(char *)((long)puVar96 + 7);
              puVar96 = (undefined7 *)((long)puVar96 + param_9);
              uVar59 = *puVar96;
              cVar214 = *(char *)((long)puVar96 + 7);
              puVar96 = (undefined7 *)((long)puVar96 + param_9);
              auVar315._0_4_ =
                   *(int *)*param_5 + (int)(short)cVar97 * (int)(short)uVar185 +
                   (int)(short)cVar98 * (int)(short)uVar190 +
                   (int)(short)cVar99 * (int)(short)(sVar81 + (char)uVar19) +
                   (int)(short)cVar100 * (int)sVar202 + (int)(short)cVar101 * (int)sVar209 +
                   (int)(short)cVar102 * (int)sVar254 + (int)(short)cVar103 * (int)sVar229 +
                   (int)(short)cVar104 * (int)sVar241 + (int)sVar175 * (int)sVar216;
              auVar315._4_4_ =
                   *(int *)(*param_5 + 4) + (int)(short)cVar105 * (int)sVar186 +
                   (int)(short)cVar106 * (int)sVar191 +
                   (int)(short)cVar107 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 8)) +
                   (int)(short)cVar108 * (int)sVar204 + (int)(short)cVar109 * (int)sVar211 +
                   (int)(short)cVar110 * (int)sVar259 + (int)(short)cVar111 * (int)sVar230 +
                   (int)(short)cVar112 * (int)sVar242 + (int)sVar176 * (int)sVar219;
              auVar315._8_4_ =
                   *(int *)(*param_5 + 8) + (int)(short)cVar113 * (int)sVar187 +
                   (int)(short)cVar114 * (int)sVar192 +
                   (int)(short)cVar115 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x10)) +
                   (int)(short)cVar116 * (int)sVar205 + (int)(short)cVar117 * (int)sVar212 +
                   (int)(short)cVar118 * (int)sVar264 + (int)(short)cVar119 * (int)sVar232 +
                   (int)(short)cVar120 * (int)sVar243 + (int)sVar177 * (int)sVar221;
              auVar315._12_4_ =
                   *(int *)(*param_5 + 0xc) + (int)(short)cVar121 * (int)sVar188 +
                   (int)(short)cVar122 * (int)sVar193 +
                   (int)(short)cVar123 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x18)) +
                   (int)(short)cVar124 * (int)sVar206 + (int)(short)cVar125 * (int)sVar213 +
                   (int)(short)cVar126 * (int)sVar269 + (int)(short)cVar127 * (int)sVar235 +
                   (int)(short)cVar128 * (int)sVar246 + (int)sVar178 * (int)sVar223;
              auVar341._0_4_ =
                   iVar308 + (int)sVar143 * (int)(short)uVar189 + (int)sVar147 * (int)(short)uVar195
                   + (int)sVar151 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x20)) +
                   (int)sVar155 * (int)sVar129 + (int)sVar159 * (int)sVar130 +
                   (int)sVar163 * (int)sVar272 + (int)sVar167 * (int)sVar237 +
                   (int)sVar171 * (int)sVar248 + (int)sVar179 * (int)sVar225;
              auVar341._4_4_ =
                   iVar335 + (int)sVar144 * (int)sVar131 + (int)sVar148 * (int)sVar133 +
                   (int)sVar152 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x28)) +
                   (int)sVar156 * (int)sVar132 + (int)sVar160 * (int)sVar134 +
                   (int)sVar164 * (int)sVar273 + (int)sVar168 * (int)sVar238 +
                   (int)sVar172 * (int)sVar249 + (int)sVar180 * (int)sVar227;
              auVar341._8_4_ =
                   iVar336 + (int)sVar145 * (int)sVar135 + (int)sVar149 * (int)sVar137 +
                   (int)sVar153 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x30)) +
                   (int)sVar157 * (int)sVar136 + (int)sVar161 * (int)sVar138 +
                   (int)sVar165 * (int)sVar274 + (int)sVar169 * (int)sVar239 +
                   (int)sVar173 * (int)sVar250 + (int)sVar181 * (int)sVar228;
              auVar341._12_4_ =
                   iVar337 + (int)sVar146 * (int)sVar139 + (int)sVar150 * (int)sVar141 +
                   (int)sVar154 * (int)(short)(sVar81 + cVar183) + (int)sVar158 * (int)sVar140 +
                   (int)sVar162 * (int)sVar142 + (int)sVar166 * (int)sVar275 +
                   (int)sVar170 * (int)sVar240 + (int)sVar174 * (int)sVar251 +
                   (int)sVar182 * (int)(short)(sVar81 + cVar224);
              uVar19 = *puVar95;
              cVar183 = *(char *)((long)puVar95 + 7);
              pcVar90 = (char *)((long)puVar95 + param_9);
              auVar356._0_4_ =
                   *(int *)*param_5 + (int)(short)cVar97 * (int)sVar202 +
                   (int)(short)cVar98 * (int)sVar209 + (int)(short)cVar99 * (int)sVar254 +
                   (int)(short)cVar100 * (int)sVar229 + (int)(short)cVar101 * (int)sVar241 +
                   (int)(short)cVar102 * (int)sVar216 + (int)(short)cVar103 * (int)sVar277 +
                   (int)(short)cVar104 * (int)sVar293 +
                   (int)sVar175 * (int)(short)(sVar81 + cVar252);
              auVar356._4_4_ =
                   *(int *)(*param_5 + 4) + (int)(short)cVar105 * (int)sVar204 +
                   (int)(short)cVar106 * (int)sVar211 + (int)(short)cVar107 * (int)sVar259 +
                   (int)(short)cVar108 * (int)sVar230 + (int)(short)cVar109 * (int)sVar242 +
                   (int)(short)cVar110 * (int)sVar219 + (int)(short)cVar111 * (int)sVar280 +
                   (int)(short)cVar112 * (int)sVar296 +
                   (int)sVar176 * (int)(short)(sVar81 + cVar255);
              auVar356._8_4_ =
                   *(int *)(*param_5 + 8) + (int)(short)cVar113 * (int)sVar205 +
                   (int)(short)cVar114 * (int)sVar212 + (int)(short)cVar115 * (int)sVar264 +
                   (int)(short)cVar116 * (int)sVar232 + (int)(short)cVar117 * (int)sVar243 +
                   (int)(short)cVar118 * (int)sVar221 + (int)(short)cVar119 * (int)sVar283 +
                   (int)(short)cVar120 * (int)sVar299 +
                   (int)sVar177 * (int)(short)(sVar81 + cVar257);
              auVar356._12_4_ =
                   *(int *)(*param_5 + 0xc) + (int)(short)cVar121 * (int)sVar206 +
                   (int)(short)cVar122 * (int)sVar213 + (int)(short)cVar123 * (int)sVar269 +
                   (int)(short)cVar124 * (int)sVar235 + (int)(short)cVar125 * (int)sVar246 +
                   (int)(short)cVar126 * (int)sVar223 + (int)(short)cVar127 * (int)sVar286 +
                   (int)(short)cVar128 * (int)sVar302 +
                   (int)sVar178 * (int)(short)(sVar81 + cVar260);
              cVar252 = *pcVar90;
              cVar255 = pcVar90[1];
              cVar257 = pcVar90[2];
              cVar260 = pcVar90[3];
              cVar231 = pcVar90[4];
              cVar233 = pcVar90[5];
              cVar234 = pcVar90[6];
              cVar236 = pcVar90[7];
              pcVar90 = pcVar90 + param_9;
              auVar375._0_4_ =
                   iVar338 + (int)sVar143 * (int)sVar129 + (int)sVar147 * (int)sVar130 +
                   (int)sVar151 * (int)sVar272 + (int)sVar155 * (int)sVar237 +
                   (int)sVar159 * (int)sVar248 + (int)sVar163 * (int)sVar225 +
                   (int)sVar167 * (int)sVar288 + (int)sVar171 * (int)sVar304 +
                   (int)sVar179 * (int)(short)(sVar81 + cVar262);
              auVar375._4_4_ =
                   iVar349 + (int)sVar144 * (int)sVar132 + (int)sVar148 * (int)sVar134 +
                   (int)sVar152 * (int)sVar273 + (int)sVar156 * (int)sVar238 +
                   (int)sVar160 * (int)sVar249 + (int)sVar164 * (int)sVar227 +
                   (int)sVar168 * (int)sVar289 + (int)sVar172 * (int)sVar305 +
                   (int)sVar180 * (int)(short)(sVar81 + cVar265);
              auVar375._8_4_ =
                   iVar350 + (int)sVar145 * (int)sVar136 + (int)sVar149 * (int)sVar138 +
                   (int)sVar153 * (int)sVar274 + (int)sVar157 * (int)sVar239 +
                   (int)sVar161 * (int)sVar250 + (int)sVar165 * (int)sVar228 +
                   (int)sVar169 * (int)sVar290 + (int)sVar173 * (int)sVar306 +
                   (int)sVar181 * (int)(short)(sVar81 + cVar267);
              auVar375._12_4_ =
                   iVar351 + (int)sVar146 * (int)sVar140 + (int)sVar150 * (int)sVar142 +
                   (int)sVar154 * (int)sVar275 + (int)sVar158 * (int)sVar240 +
                   (int)sVar162 * (int)sVar251 + (int)sVar166 * (int)(short)(sVar81 + cVar224) +
                   (int)sVar170 * (int)sVar291 + (int)sVar174 * (int)sVar307 +
                   (int)sVar182 * (int)(short)(sVar81 + cVar270);
              cVar224 = *pcVar90;
              cVar262 = pcVar90[1];
              cVar265 = pcVar90[2];
              cVar267 = pcVar90[3];
              cVar270 = pcVar90[4];
              cVar244 = pcVar90[5];
              cVar245 = pcVar90[6];
              cVar247 = pcVar90[7];
              pcVar90 = pcVar90 + param_9;
              auVar312 = NEON_sqrdmulh(auVar315,auVar366,4);
              cVar253 = *pcVar93;
              cVar256 = pcVar93[1];
              cVar258 = pcVar93[2];
              cVar261 = pcVar93[3];
              cVar263 = pcVar93[4];
              cVar266 = pcVar93[5];
              cVar268 = pcVar93[6];
              cVar271 = pcVar93[7];
              pcVar93 = pcVar93 + param_9;
              auVar340 = NEON_sqrdmulh(auVar341,auVar383,4);
              cVar276 = *pcVar93;
              cVar278 = pcVar93[1];
              cVar279 = pcVar93[2];
              cVar281 = pcVar93[3];
              cVar282 = pcVar93[4];
              cVar284 = pcVar93[5];
              cVar285 = pcVar93[6];
              cVar287 = pcVar93[7];
              pcVar93 = pcVar93 + param_9;
              auVar354 = NEON_sqrdmulh(auVar356,auVar385,4);
              cVar292 = *pcVar93;
              cVar294 = pcVar93[1];
              cVar295 = pcVar93[2];
              cVar297 = pcVar93[3];
              cVar298 = pcVar93[4];
              cVar300 = pcVar93[5];
              cVar301 = pcVar93[6];
              cVar303 = pcVar93[7];
              pcVar93 = pcVar93 + param_9;
              auVar373 = NEON_sqrdmulh(auVar375,auVar6,4);
              auVar312 = NEON_sqrshl(auVar312,auVar14,4);
              auVar340 = NEON_sqrshl(auVar340,auVar15,4);
              auVar354 = NEON_sqrshl(auVar354,auVar330,4);
              auVar373 = NEON_sqrshl(auVar373,auVar331,4);
              auVar316._8_8_ = auVar312._8_8_;
              auVar316._0_8_ = NEON_sqxtn(auVar312._0_8_,auVar312,4);
              auVar312 = NEON_sqxtn2(auVar316,auVar340,4);
              auVar357._8_8_ = auVar354._8_8_;
              auVar357._0_8_ = NEON_sqxtn(auVar354._0_8_,auVar354,4);
              auVar340 = NEON_sqxtn2(auVar357,auVar373,4);
              auVar8._2_2_ = uVar74;
              auVar8._0_2_ = uVar74;
              auVar8._4_2_ = uVar74;
              auVar8._6_2_ = uVar74;
              auVar8._8_2_ = uVar74;
              auVar8._10_2_ = uVar74;
              auVar8._12_2_ = uVar74;
              auVar8._14_2_ = uVar74;
              auVar312 = NEON_sqadd(auVar312,auVar8,2);
              auVar9._2_2_ = uVar74;
              auVar9._0_2_ = uVar74;
              auVar9._4_2_ = uVar74;
              auVar9._6_2_ = uVar74;
              auVar9._8_2_ = uVar74;
              auVar9._10_2_ = uVar74;
              auVar9._12_2_ = uVar74;
              auVar9._14_2_ = uVar74;
              auVar340 = NEON_sqadd(auVar340,auVar9,2);
              auVar317._8_8_ = auVar312._8_8_;
              auVar317._0_8_ = NEON_sqxtn(auVar312._0_8_,auVar312,2);
              auVar312 = NEON_sqxtn2(auVar317,auVar340,2);
              auVar376[1] = uVar72;
              auVar376[0] = uVar72;
              auVar376[2] = uVar72;
              auVar376[3] = uVar72;
              auVar376[4] = uVar72;
              auVar376[5] = uVar72;
              auVar376[6] = uVar72;
              auVar376[7] = uVar72;
              auVar376[8] = uVar72;
              auVar376[9] = uVar72;
              auVar376[10] = uVar72;
              auVar376[0xb] = uVar72;
              auVar376[0xc] = uVar72;
              auVar376[0xd] = uVar72;
              auVar376[0xe] = uVar72;
              auVar376[0xf] = uVar72;
              iVar338 = *(int *)*pauVar3;
              iVar349 = *(int *)(param_5[1] + 4);
              iVar350 = *(int *)(param_5[1] + 8);
              iVar351 = *(int *)(param_5[1] + 0xc);
              auVar340[1] = uVar76;
              auVar340[0] = uVar76;
              auVar340[2] = uVar76;
              auVar340[3] = uVar76;
              auVar340[4] = uVar76;
              auVar340[5] = uVar76;
              auVar340[6] = uVar76;
              auVar340[7] = uVar76;
              auVar340[8] = uVar76;
              auVar340[9] = uVar76;
              auVar340[10] = uVar76;
              auVar340[0xb] = uVar76;
              auVar340[0xc] = uVar76;
              auVar340[0xd] = uVar76;
              auVar340[0xe] = uVar76;
              auVar340[0xf] = uVar76;
              auVar312 = NEON_smax(auVar312,auVar340,1);
              auVar312 = NEON_smin(auVar312,auVar376,1);
              iVar371 = *(int *)*pauVar3;
              iVar388 = *(int *)(param_5[1] + 4);
              iVar389 = *(int *)(param_5[1] + 8);
              iVar390 = *(int *)(param_5[1] + 0xc);
              uVar310 = CONCAT26(sVar81 + (char)((uint7)uVar20 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar20 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar20 >> 8),
                                                   sVar81 + (char)uVar20)));
              uVar184 = CONCAT26(sVar81 + *(char *)((long)puVar94 + 7),
                                 CONCAT24(sVar81 + (char)((uint7)uVar20 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar20 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar20 >> 0x20))));
              *puVar79 = auVar312[0];
              puVar79[1] = auVar312[1];
              puVar79[2] = auVar312[2];
              puVar79[3] = auVar312[3];
              puVar79[4] = auVar312[4];
              puVar79[5] = auVar312[5];
              puVar79[6] = auVar312[6];
              puVar79[7] = auVar312[7];
              puVar79 = puVar79 + lVar75;
              uVar185 = CONCAT26(sVar81 + (char)((uint7)uVar55 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar55 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar55 >> 8),
                                                   sVar81 + (char)uVar55)));
              uVar189 = CONCAT26(sVar81 + cVar199,
                                 CONCAT24(sVar81 + (char)((uint7)uVar55 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar55 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar55 >> 0x20))));
              *puVar80 = auVar312[8];
              puVar80[1] = auVar312[9];
              puVar80[2] = auVar312[10];
              puVar80[3] = auVar312[0xb];
              puVar80[4] = auVar312[0xc];
              puVar80[5] = auVar312[0xd];
              puVar80[6] = auVar312[0xe];
              puVar80[7] = auVar312[0xf];
              puVar80 = puVar80 + lVar75;
              uVar190 = CONCAT26(sVar81 + (char)((uint7)uVar56 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar56 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar56 >> 8),
                                                   sVar81 + (char)uVar56)));
              uVar195 = CONCAT26(sVar81 + cVar194,
                                 CONCAT24(sVar81 + (char)((uint7)uVar56 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar56 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar56 >> 0x20))));
              uVar196 = CONCAT26(sVar81 + (char)((uint7)uVar57 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar57 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar57 >> 8),
                                                   sVar81 + (char)uVar57)));
              uVar201 = CONCAT26(sVar81 + cVar200,
                                 CONCAT24(sVar81 + (char)((uint7)uVar57 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar57 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar57 >> 0x20))));
              uVar203 = CONCAT26(sVar81 + (char)((uint7)uVar58 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar58 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar58 >> 8),
                                                   sVar81 + (char)uVar58)));
              uVar208 = CONCAT26(sVar81 + cVar207,
                                 CONCAT24(sVar81 + (char)((uint7)uVar58 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar58 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar58 >> 0x20))));
              uVar210 = CONCAT26(sVar81 + (char)((uint7)uVar59 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar59 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar59 >> 8),
                                                   sVar81 + (char)uVar59)));
              uVar215 = CONCAT26(sVar81 + cVar214,
                                 CONCAT24(sVar81 + (char)((uint7)uVar59 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar59 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar59 >> 0x20))));
              uVar217 = CONCAT26(sVar81 + (char)((uint7)uVar19 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar19 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar19 >> 8),
                                                   sVar81 + (char)uVar19)));
              uVar226 = CONCAT26(sVar81 + cVar183,
                                 CONCAT24(sVar81 + (char)((uint7)uVar19 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar19 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar19 >> 0x20))));
              iVar308 = *(int *)*param_5;
              iVar335 = *(int *)(*param_5 + 4);
              iVar336 = *(int *)(*param_5 + 8);
              iVar337 = *(int *)(*param_5 + 0xc);
              sVar229 = sVar81 + cVar252;
              sVar230 = sVar81 + cVar255;
              sVar232 = sVar81 + cVar257;
              sVar235 = sVar81 + cVar260;
              sVar237 = sVar81 + cVar231;
              sVar238 = sVar81 + cVar233;
              sVar239 = sVar81 + cVar234;
              sVar240 = sVar81 + cVar236;
              iVar352 = *(int *)*param_5;
              iVar369 = *(int *)(*param_5 + 4);
              iVar370 = *(int *)(*param_5 + 8);
              iVar78 = *(int *)(*param_5 + 0xc);
              sVar241 = sVar81 + cVar224;
              sVar242 = sVar81 + cVar262;
              sVar243 = sVar81 + cVar265;
              sVar246 = sVar81 + cVar267;
              sVar248 = sVar81 + cVar270;
              sVar249 = sVar81 + cVar244;
              sVar250 = sVar81 + cVar245;
              sVar251 = sVar81 + cVar247;
              sVar254 = sVar81 + cVar253;
              sVar259 = sVar81 + cVar256;
              sVar264 = sVar81 + cVar258;
              sVar269 = sVar81 + cVar261;
              sVar272 = sVar81 + cVar263;
              sVar273 = sVar81 + cVar266;
              sVar274 = sVar81 + cVar268;
              sVar275 = sVar81 + cVar271;
              sVar277 = sVar81 + cVar276;
              sVar280 = sVar81 + cVar278;
              sVar283 = sVar81 + cVar279;
              sVar286 = sVar81 + cVar281;
              sVar288 = sVar81 + cVar282;
              sVar289 = sVar81 + cVar284;
              sVar290 = sVar81 + cVar285;
              sVar291 = sVar81 + cVar287;
              sVar293 = sVar81 + cVar292;
              sVar296 = sVar81 + cVar294;
              sVar299 = sVar81 + cVar295;
              sVar302 = sVar81 + cVar297;
              sVar304 = sVar81 + cVar298;
              sVar305 = sVar81 + cVar300;
              sVar306 = sVar81 + cVar301;
              sVar307 = sVar81 + cVar303;
            } while (2 < iVar77);
            if (1 < iVar77) goto LAB_002e5ea8;
          }
          sVar138 = (short)((ulong)uVar196 >> 0x10);
          sVar223 = (short)((ulong)uVar196 >> 0x20);
          sVar225 = (short)((ulong)uVar196 >> 0x30);
          sVar129 = (short)((ulong)uVar201 >> 0x10);
          sVar132 = (short)((ulong)uVar201 >> 0x20);
          sVar221 = (short)((ulong)uVar201 >> 0x30);
          sVar139 = (short)((ulong)uVar203 >> 0x10);
          sVar140 = (short)((ulong)uVar203 >> 0x20);
          sVar141 = (short)((ulong)uVar203 >> 0x30);
          sVar130 = (short)((ulong)uVar208 >> 0x10);
          sVar133 = (short)((ulong)uVar208 >> 0x20);
          sVar135 = (short)((ulong)uVar208 >> 0x30);
          sVar142 = (short)((ulong)uVar210 >> 0x10);
          sVar227 = (short)((ulong)uVar210 >> 0x20);
          sVar186 = (short)((ulong)uVar210 >> 0x30);
          sVar216 = (short)((ulong)uVar215 >> 0x10);
          sVar134 = (short)((ulong)uVar215 >> 0x20);
          sVar136 = (short)((ulong)uVar215 >> 0x30);
          sVar187 = (short)((ulong)uVar217 >> 0x10);
          sVar188 = (short)((ulong)uVar217 >> 0x20);
          sVar191 = (short)((ulong)uVar217 >> 0x30);
          sVar131 = (short)((ulong)uVar226 >> 0x10);
          sVar219 = (short)((ulong)uVar226 >> 0x20);
          sVar137 = (short)((ulong)uVar226 >> 0x30);
          auVar324._0_4_ =
               iVar308 + (int)(short)cVar97 * (int)(short)uVar310 +
               (int)(short)cVar98 * (int)(short)uVar185 + (int)(short)cVar99 * (int)(short)uVar190 +
               (int)(short)cVar100 * (int)(short)uVar196 + (int)(short)cVar101 * (int)(short)uVar203
               + (int)(short)cVar102 * (int)(short)uVar210 +
               (int)(short)cVar103 * (int)(short)uVar217 + (int)(short)cVar104 * (int)sVar229 +
               (int)sVar175 * (int)sVar241;
          auVar324._4_4_ =
               iVar335 + (int)(short)cVar105 * (int)(short)((ulong)uVar310 >> 0x10) +
               (int)(short)cVar106 * (int)(short)((ulong)uVar185 >> 0x10) +
               (int)(short)cVar107 * (int)(short)((ulong)uVar190 >> 0x10) +
               (int)(short)cVar108 * (int)sVar138 + (int)(short)cVar109 * (int)sVar139 +
               (int)(short)cVar110 * (int)sVar142 + (int)(short)cVar111 * (int)sVar187 +
               (int)(short)cVar112 * (int)sVar230 + (int)sVar176 * (int)sVar242;
          auVar324._8_4_ =
               iVar336 + (int)(short)cVar113 * (int)(short)((ulong)uVar310 >> 0x20) +
               (int)(short)cVar114 * (int)(short)((ulong)uVar185 >> 0x20) +
               (int)(short)cVar115 * (int)(short)((ulong)uVar190 >> 0x20) +
               (int)(short)cVar116 * (int)sVar223 + (int)(short)cVar117 * (int)sVar140 +
               (int)(short)cVar118 * (int)sVar227 + (int)(short)cVar119 * (int)sVar188 +
               (int)(short)cVar120 * (int)sVar232 + (int)sVar177 * (int)sVar243;
          auVar324._12_4_ =
               iVar337 + (int)(short)cVar121 * (int)(short)((ulong)uVar310 >> 0x30) +
               (int)(short)cVar122 * (int)(short)((ulong)uVar185 >> 0x30) +
               (int)(short)cVar123 * (int)(short)((ulong)uVar190 >> 0x30) +
               (int)(short)cVar124 * (int)sVar225 + (int)(short)cVar125 * (int)sVar141 +
               (int)(short)cVar126 * (int)sVar186 + (int)(short)cVar127 * (int)sVar191 +
               (int)(short)cVar128 * (int)sVar235 + (int)sVar178 * (int)sVar246;
          auVar344._0_4_ =
               iVar338 + (int)sVar143 * (int)(short)uVar184 + (int)sVar147 * (int)(short)uVar189 +
               (int)sVar151 * (int)(short)uVar195 + (int)sVar155 * (int)(short)uVar201 +
               (int)sVar159 * (int)(short)uVar208 + (int)sVar163 * (int)(short)uVar215 +
               (int)sVar167 * (int)(short)uVar226 + (int)sVar171 * (int)sVar237 +
               (int)sVar179 * (int)sVar248;
          auVar344._4_4_ =
               iVar349 + (int)sVar144 * (int)(short)((ulong)uVar184 >> 0x10) +
               (int)sVar148 * (int)(short)((ulong)uVar189 >> 0x10) +
               (int)sVar152 * (int)(short)((ulong)uVar195 >> 0x10) + (int)sVar156 * (int)sVar129 +
               (int)sVar160 * (int)sVar130 + (int)sVar164 * (int)sVar216 +
               (int)sVar168 * (int)sVar131 + (int)sVar172 * (int)sVar238 +
               (int)sVar180 * (int)sVar249;
          auVar344._8_4_ =
               iVar350 + (int)sVar145 * (int)(short)((ulong)uVar184 >> 0x20) +
               (int)sVar149 * (int)(short)((ulong)uVar189 >> 0x20) +
               (int)sVar153 * (int)(short)((ulong)uVar195 >> 0x20) + (int)sVar157 * (int)sVar132 +
               (int)sVar161 * (int)sVar133 + (int)sVar165 * (int)sVar134 +
               (int)sVar169 * (int)sVar219 + (int)sVar173 * (int)sVar239 +
               (int)sVar181 * (int)sVar250;
          auVar344._12_4_ =
               iVar351 + (int)sVar146 * (int)(short)((ulong)uVar184 >> 0x30) +
               (int)sVar150 * (int)(short)((ulong)uVar189 >> 0x30) +
               (int)sVar154 * (int)(short)((ulong)uVar195 >> 0x30) + (int)sVar158 * (int)sVar221 +
               (int)sVar162 * (int)sVar135 + (int)sVar166 * (int)sVar136 +
               (int)sVar170 * (int)sVar137 + (int)sVar174 * (int)sVar240 +
               (int)sVar182 * (int)sVar251;
          auVar362._0_4_ =
               iVar352 + (int)(short)cVar97 * (int)(short)uVar196 +
               (int)(short)cVar98 * (int)(short)uVar203 + (int)(short)cVar99 * (int)(short)uVar210 +
               (int)(short)cVar100 * (int)(short)uVar217 + (int)(short)cVar101 * (int)sVar229 +
               (int)(short)cVar102 * (int)sVar241 + (int)(short)cVar103 * (int)sVar254 +
               (int)(short)cVar104 * (int)sVar277 + (int)sVar175 * (int)sVar293;
          auVar362._4_4_ =
               iVar369 + (int)(short)cVar105 * (int)sVar138 + (int)(short)cVar106 * (int)sVar139 +
               (int)(short)cVar107 * (int)sVar142 + (int)(short)cVar108 * (int)sVar187 +
               (int)(short)cVar109 * (int)sVar230 + (int)(short)cVar110 * (int)sVar242 +
               (int)(short)cVar111 * (int)sVar259 + (int)(short)cVar112 * (int)sVar280 +
               (int)sVar176 * (int)sVar296;
          auVar362._8_4_ =
               iVar370 + (int)(short)cVar113 * (int)sVar223 + (int)(short)cVar114 * (int)sVar140 +
               (int)(short)cVar115 * (int)sVar227 + (int)(short)cVar116 * (int)sVar188 +
               (int)(short)cVar117 * (int)sVar232 + (int)(short)cVar118 * (int)sVar243 +
               (int)(short)cVar119 * (int)sVar264 + (int)(short)cVar120 * (int)sVar283 +
               (int)sVar177 * (int)sVar299;
          auVar362._12_4_ =
               iVar78 + (int)(short)cVar121 * (int)sVar225 + (int)(short)cVar122 * (int)sVar141 +
               (int)(short)cVar123 * (int)sVar186 + (int)(short)cVar124 * (int)sVar191 +
               (int)(short)cVar125 * (int)sVar235 + (int)(short)cVar126 * (int)sVar246 +
               (int)(short)cVar127 * (int)sVar269 + (int)(short)cVar128 * (int)sVar286 +
               (int)sVar178 * (int)sVar302;
          auVar381._0_4_ =
               iVar371 + (int)sVar143 * (int)(short)uVar201 + (int)sVar147 * (int)(short)uVar208 +
               (int)sVar151 * (int)(short)uVar215 + (int)sVar155 * (int)(short)uVar226 +
               (int)sVar159 * (int)sVar237 + (int)sVar163 * (int)sVar248 +
               (int)sVar167 * (int)sVar272 + (int)sVar171 * (int)sVar288 +
               (int)sVar179 * (int)sVar304;
          auVar381._4_4_ =
               iVar388 + (int)sVar144 * (int)sVar129 + (int)sVar148 * (int)sVar130 +
               (int)sVar152 * (int)sVar216 + (int)sVar156 * (int)sVar131 +
               (int)sVar160 * (int)sVar238 + (int)sVar164 * (int)sVar249 +
               (int)sVar168 * (int)sVar273 + (int)sVar172 * (int)sVar289 +
               (int)sVar180 * (int)sVar305;
          auVar381._8_4_ =
               iVar389 + (int)sVar145 * (int)sVar132 + (int)sVar149 * (int)sVar133 +
               (int)sVar153 * (int)sVar134 + (int)sVar157 * (int)sVar219 +
               (int)sVar161 * (int)sVar239 + (int)sVar165 * (int)sVar250 +
               (int)sVar169 * (int)sVar274 + (int)sVar173 * (int)sVar290 +
               (int)sVar181 * (int)sVar306;
          auVar381._12_4_ =
               iVar390 + (int)sVar146 * (int)sVar221 + (int)sVar150 * (int)sVar135 +
               (int)sVar154 * (int)sVar136 + (int)sVar158 * (int)sVar137 +
               (int)sVar162 * (int)sVar240 + (int)sVar166 * (int)sVar251 +
               (int)sVar170 * (int)sVar275 + (int)sVar174 * (int)sVar291 +
               (int)sVar182 * (int)sVar307;
          auVar312 = NEON_sqrdmulh(auVar324,auVar27,4);
          auVar340 = NEON_sqrdmulh(auVar344,auVar28,4);
          auVar354 = NEON_sqrdmulh(auVar362,auVar29,4);
          auVar373 = NEON_sqrdmulh(auVar381,auVar30,4);
          auVar312 = NEON_sqrshl(auVar312,auVar31,4);
          auVar340 = NEON_sqrshl(auVar340,auVar32,4);
          auVar354 = NEON_sqrshl(auVar354,auVar33,4);
          auVar373 = NEON_sqrshl(auVar373,auVar34,4);
          auVar325._8_8_ = auVar312._8_8_;
          auVar325._0_8_ = NEON_sqxtn(auVar312._0_8_,auVar312,4);
          auVar312 = NEON_sqxtn2(auVar325,auVar340,4);
          auVar363._8_8_ = auVar354._8_8_;
          auVar363._0_8_ = NEON_sqxtn(auVar354._0_8_,auVar354,4);
          auVar340 = NEON_sqxtn2(auVar363,auVar373,4);
          auVar17._2_2_ = uVar74;
          auVar17._0_2_ = uVar74;
          auVar17._4_2_ = uVar74;
          auVar17._6_2_ = uVar74;
          auVar17._8_2_ = uVar74;
          auVar17._10_2_ = uVar74;
          auVar17._12_2_ = uVar74;
          auVar17._14_2_ = uVar74;
          auVar312 = NEON_sqadd(auVar312,auVar17,2);
          auVar18._2_2_ = uVar74;
          auVar18._0_2_ = uVar74;
          auVar18._4_2_ = uVar74;
          auVar18._6_2_ = uVar74;
          auVar18._8_2_ = uVar74;
          auVar18._10_2_ = uVar74;
          auVar18._12_2_ = uVar74;
          auVar18._14_2_ = uVar74;
          auVar340 = NEON_sqadd(auVar340,auVar18,2);
          auVar326._8_8_ = auVar312._8_8_;
          auVar326._0_8_ = NEON_sqxtn(auVar312._0_8_,auVar312,2);
          auVar312 = NEON_sqxtn2(auVar326,auVar340,2);
          auVar382[1] = uVar72;
          auVar382[0] = uVar72;
          auVar382[2] = uVar72;
          auVar382[3] = uVar72;
          auVar382[4] = uVar72;
          auVar382[5] = uVar72;
          auVar382[6] = uVar72;
          auVar382[7] = uVar72;
          auVar382[8] = uVar72;
          auVar382[9] = uVar72;
          auVar382[10] = uVar72;
          auVar382[0xb] = uVar72;
          auVar382[0xc] = uVar72;
          auVar382[0xd] = uVar72;
          auVar382[0xe] = uVar72;
          auVar382[0xf] = uVar72;
          auVar7[1] = uVar76;
          auVar7[0] = uVar76;
          auVar7[2] = uVar76;
          auVar7[3] = uVar76;
          auVar7[4] = uVar76;
          auVar7[5] = uVar76;
          auVar7[6] = uVar76;
          auVar7[7] = uVar76;
          auVar7[8] = uVar76;
          auVar7[9] = uVar76;
          auVar7[10] = uVar76;
          auVar7[0xb] = uVar76;
          auVar7[0xc] = uVar76;
          auVar7[0xd] = uVar76;
          auVar7[0xe] = uVar76;
          auVar7[0xf] = uVar76;
          auVar312 = NEON_smax(auVar312,auVar7,1);
          auVar312 = NEON_smin(auVar312,auVar382,1);
          *puVar79 = auVar312[0];
          puVar79[1] = auVar312[1];
          puVar79[2] = auVar312[2];
          puVar79[3] = auVar312[3];
          puVar79[4] = auVar312[4];
          puVar79[5] = auVar312[5];
          puVar79[6] = auVar312[6];
          puVar79[7] = auVar312[7];
          *puVar80 = auVar312[8];
          puVar80[1] = auVar312[9];
          puVar80[2] = auVar312[10];
          puVar80[3] = auVar312[0xb];
          puVar80[4] = auVar312[0xc];
          puVar80[5] = auVar312[0xd];
          puVar80[6] = auVar312[0xe];
          puVar80[7] = auVar312[0xf];
        }
        param_3 = (undefined7 *)((long)param_3 + param_10 * 2);
        param_6 = param_6 + lVar82 * 2;
      }
      if (0 < iVar309) {
        uVar19 = *param_3;
        puVar95 = (undefined7 *)((long)param_3 + param_9);
        puVar94 = (undefined7 *)((long)param_3 + param_10);
        uVar20 = *puVar95;
        puVar96 = (undefined7 *)((long)puVar95 + param_9);
        pcVar61 = (char *)((long)puVar94 + param_10);
        uVar55 = *puVar96;
        puVar83 = (undefined7 *)((long)puVar96 + param_9);
        uVar56 = *puVar94;
        puVar84 = (undefined7 *)((long)puVar94 + param_9);
        uVar57 = *puVar84;
        puVar85 = (undefined7 *)((long)puVar84 + param_9);
        uVar58 = *puVar85;
        pcVar88 = (char *)((long)puVar85 + param_9);
        pcVar89 = pcVar61 + param_9;
        pcVar90 = pcVar89 + param_9;
        pcVar93 = pcVar90 + param_9;
        iVar309 = *(int *)*param_5;
        iVar308 = *(int *)(*param_5 + 4);
        iVar335 = *(int *)(*param_5 + 8);
        iVar336 = *(int *)(*param_5 + 0xc);
        iVar337 = *(int *)*pauVar3;
        iVar338 = *(int *)(param_5[1] + 4);
        iVar349 = *(int *)(param_5[1] + 8);
        iVar350 = *(int *)(param_5[1] + 0xc);
        auVar327 = *param_5;
        iVar351 = *(int *)*pauVar3;
        iVar352 = *(int *)(param_5[1] + 4);
        iVar369 = *(int *)(param_5[1] + 8);
        iVar370 = *(int *)(param_5[1] + 0xc);
        uVar310 = CONCAT26(sVar81 + (char)((uint7)uVar19 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar19 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar19 >> 8),
                                             sVar81 + (char)uVar19)));
        uVar184 = CONCAT26(sVar81 + *(char *)((long)param_3 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar19 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar19 >> 0x28),
                                             sVar81 + (char)((uint7)uVar19 >> 0x20))));
        uVar185 = CONCAT26(sVar81 + (char)((uint7)uVar20 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar20 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar20 >> 8),
                                             sVar81 + (char)uVar20)));
        uVar189 = CONCAT26(sVar81 + *(char *)((long)puVar95 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar20 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar20 >> 0x28),
                                             sVar81 + (char)((uint7)uVar20 >> 0x20))));
        uVar190 = CONCAT26(sVar81 + (char)((uint7)uVar55 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar55 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar55 >> 8),
                                             sVar81 + (char)uVar55)));
        uVar195 = CONCAT26(sVar81 + *(char *)((long)puVar96 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar55 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar55 >> 0x28),
                                             sVar81 + (char)((uint7)uVar55 >> 0x20))));
        uVar196 = CONCAT26(sVar81 + (char)((uint7)uVar56 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar56 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar56 >> 8),
                                             sVar81 + (char)uVar56)));
        uVar201 = CONCAT26(sVar81 + *(char *)((long)puVar94 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar56 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar56 >> 0x28),
                                             sVar81 + (char)((uint7)uVar56 >> 0x20))));
        uVar203 = CONCAT26(sVar81 + (char)((uint7)uVar57 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar57 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar57 >> 8),
                                             sVar81 + (char)uVar57)));
        uVar208 = CONCAT26(sVar81 + *(char *)((long)puVar84 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar57 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar57 >> 0x28),
                                             sVar81 + (char)((uint7)uVar57 >> 0x20))));
        uVar210 = CONCAT26(sVar81 + (char)((uint7)uVar58 >> 0x18),
                           CONCAT24(sVar81 + (char)((uint7)uVar58 >> 0x10),
                                    CONCAT22(sVar81 + (char)((uint7)uVar58 >> 8),
                                             sVar81 + (char)uVar58)));
        uVar215 = CONCAT26(sVar81 + *(char *)((long)puVar85 + 7),
                           CONCAT24(sVar81 + (char)((uint7)uVar58 >> 0x30),
                                    CONCAT22(sVar81 + (char)((uint7)uVar58 >> 0x28),
                                             sVar81 + (char)((uint7)uVar58 >> 0x20))));
        sVar229 = sVar81 + *pcVar61;
        sVar230 = sVar81 + pcVar61[1];
        sVar232 = sVar81 + pcVar61[2];
        sVar235 = sVar81 + pcVar61[3];
        sVar237 = sVar81 + pcVar61[4];
        sVar238 = sVar81 + pcVar61[5];
        sVar239 = sVar81 + pcVar61[6];
        sVar240 = sVar81 + pcVar61[7];
        sVar241 = sVar81 + *pcVar89;
        sVar242 = sVar81 + pcVar89[1];
        sVar243 = sVar81 + pcVar89[2];
        sVar246 = sVar81 + pcVar89[3];
        sVar248 = sVar81 + pcVar89[4];
        sVar249 = sVar81 + pcVar89[5];
        sVar250 = sVar81 + pcVar89[6];
        sVar251 = sVar81 + pcVar89[7];
        sVar254 = sVar81 + *pcVar90;
        sVar259 = sVar81 + pcVar90[1];
        sVar264 = sVar81 + pcVar90[2];
        sVar269 = sVar81 + pcVar90[3];
        sVar272 = sVar81 + pcVar90[4];
        sVar273 = sVar81 + pcVar90[5];
        sVar274 = sVar81 + pcVar90[6];
        sVar275 = sVar81 + pcVar90[7];
        if (param_12 == 2) {
LAB_002e63c0:
          uVar19 = *puVar83;
          sVar304 = (short)((ulong)uVar185 >> 0x10);
          sVar305 = (short)((ulong)uVar185 >> 0x20);
          sVar306 = (short)((ulong)uVar185 >> 0x30);
          sVar277 = (short)((ulong)uVar189 >> 0x10);
          sVar288 = (short)((ulong)uVar189 >> 0x20);
          sVar293 = (short)((ulong)uVar189 >> 0x30);
          sVar307 = (short)((ulong)uVar190 >> 0x10);
          sVar129 = (short)((ulong)uVar190 >> 0x20);
          sVar130 = (short)((ulong)uVar190 >> 0x30);
          sVar280 = (short)((ulong)uVar195 >> 0x10);
          sVar289 = (short)((ulong)uVar195 >> 0x20);
          sVar296 = (short)((ulong)uVar195 >> 0x30);
          sVar216 = (short)((ulong)uVar203 >> 0x10);
          sVar131 = (short)((ulong)uVar203 >> 0x20);
          sVar132 = (short)((ulong)uVar203 >> 0x30);
          sVar283 = (short)((ulong)uVar208 >> 0x10);
          sVar290 = (short)((ulong)uVar208 >> 0x20);
          sVar299 = (short)((ulong)uVar208 >> 0x30);
          sVar133 = (short)((ulong)uVar210 >> 0x10);
          sVar134 = (short)((ulong)uVar210 >> 0x20);
          sVar219 = (short)((ulong)uVar210 >> 0x30);
          sVar286 = (short)((ulong)uVar215 >> 0x10);
          sVar291 = (short)((ulong)uVar215 >> 0x20);
          sVar302 = (short)((ulong)uVar215 >> 0x30);
          auVar330._0_4_ =
               iVar309 + (int)(short)cVar97 * (int)(short)uVar310 +
               (int)(short)cVar98 * (int)(short)uVar185 + (int)(short)cVar99 * (int)(short)uVar190 +
               (int)(short)cVar100 * (int)(short)uVar196 + (int)(short)cVar101 * (int)(short)uVar203
               + (int)(short)cVar102 * (int)(short)uVar210 + (int)(short)cVar103 * (int)sVar229 +
               (int)(short)cVar104 * (int)sVar241 + (int)sVar175 * (int)sVar254;
          auVar330._4_4_ =
               iVar308 + (int)(short)cVar105 * (int)(short)((ulong)uVar310 >> 0x10) +
               (int)(short)cVar106 * (int)sVar304 + (int)(short)cVar107 * (int)sVar307 +
               (int)(short)cVar108 * (int)(short)((ulong)uVar196 >> 0x10) +
               (int)(short)cVar109 * (int)sVar216 + (int)(short)cVar110 * (int)sVar133 +
               (int)(short)cVar111 * (int)sVar230 + (int)(short)cVar112 * (int)sVar242 +
               (int)sVar176 * (int)sVar259;
          auVar330._8_4_ =
               iVar335 + (int)(short)cVar113 * (int)(short)((ulong)uVar310 >> 0x20) +
               (int)(short)cVar114 * (int)sVar305 + (int)(short)cVar115 * (int)sVar129 +
               (int)(short)cVar116 * (int)(short)((ulong)uVar196 >> 0x20) +
               (int)(short)cVar117 * (int)sVar131 + (int)(short)cVar118 * (int)sVar134 +
               (int)(short)cVar119 * (int)sVar232 + (int)(short)cVar120 * (int)sVar243 +
               (int)sVar177 * (int)sVar264;
          auVar330._12_4_ =
               iVar336 + (int)(short)cVar121 * (int)(short)((ulong)uVar310 >> 0x30) +
               (int)(short)cVar122 * (int)sVar306 + (int)(short)cVar123 * (int)sVar130 +
               (int)(short)cVar124 * (int)(short)((ulong)uVar196 >> 0x30) +
               (int)(short)cVar125 * (int)sVar132 + (int)(short)cVar126 * (int)sVar219 +
               (int)(short)cVar127 * (int)sVar235 + (int)(short)cVar128 * (int)sVar246 +
               (int)sVar178 * (int)sVar269;
          auVar347._0_4_ =
               iVar337 + (int)sVar143 * (int)(short)uVar184 + (int)sVar147 * (int)(short)uVar189 +
               (int)sVar151 * (int)(short)uVar195 + (int)sVar155 * (int)(short)uVar201 +
               (int)sVar159 * (int)(short)uVar208 + (int)sVar163 * (int)(short)uVar215 +
               (int)sVar167 * (int)sVar237 + (int)sVar171 * (int)sVar248 +
               (int)sVar179 * (int)sVar272;
          auVar347._4_4_ =
               iVar338 + (int)sVar144 * (int)(short)((ulong)uVar184 >> 0x10) +
               (int)sVar148 * (int)sVar277 + (int)sVar152 * (int)sVar280 +
               (int)sVar156 * (int)(short)((ulong)uVar201 >> 0x10) + (int)sVar160 * (int)sVar283 +
               (int)sVar164 * (int)sVar286 + (int)sVar168 * (int)sVar238 +
               (int)sVar172 * (int)sVar249 + (int)sVar180 * (int)sVar273;
          auVar347._8_4_ =
               iVar349 + (int)sVar145 * (int)(short)((ulong)uVar184 >> 0x20) +
               (int)sVar149 * (int)sVar288 + (int)sVar153 * (int)sVar289 +
               (int)sVar157 * (int)(short)((ulong)uVar201 >> 0x20) + (int)sVar161 * (int)sVar290 +
               (int)sVar165 * (int)sVar291 + (int)sVar169 * (int)sVar239 +
               (int)sVar173 * (int)sVar250 + (int)sVar181 * (int)sVar274;
          auVar347._12_4_ =
               iVar350 + (int)sVar146 * (int)(short)((ulong)uVar184 >> 0x30) +
               (int)sVar150 * (int)sVar293 + (int)sVar154 * (int)sVar296 +
               (int)sVar158 * (int)(short)((ulong)uVar201 >> 0x30) + (int)sVar162 * (int)sVar299 +
               (int)sVar166 * (int)sVar302 + (int)sVar170 * (int)sVar240 +
               (int)sVar174 * (int)sVar251 + (int)sVar182 * (int)sVar275;
          auVar367._0_4_ =
               auVar327._0_4_ + (int)(short)cVar97 * (int)(short)uVar185 +
               (int)(short)cVar98 * (int)(short)uVar190 +
               (int)(short)cVar99 * (int)(short)(sVar81 + (char)uVar19) +
               (int)(short)cVar100 * (int)(short)uVar203 + (int)(short)cVar101 * (int)(short)uVar210
               + (int)(short)cVar102 * (int)(short)(sVar81 + *pcVar88) +
               (int)(short)cVar103 * (int)sVar241 + (int)(short)cVar104 * (int)sVar254 +
               (int)sVar175 * (int)(short)(sVar81 + *pcVar93);
          auVar367._4_4_ =
               auVar327._4_4_ + (int)(short)cVar105 * (int)sVar304 +
               (int)(short)cVar106 * (int)sVar307 +
               (int)(short)cVar107 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 8)) +
               (int)(short)cVar108 * (int)sVar216 + (int)(short)cVar109 * (int)sVar133 +
               (int)(short)cVar110 * (int)(short)(sVar81 + pcVar88[1]) +
               (int)(short)cVar111 * (int)sVar242 + (int)(short)cVar112 * (int)sVar259 +
               (int)sVar176 * (int)(short)(sVar81 + pcVar93[1]);
          auVar367._8_4_ =
               auVar327._8_4_ + (int)(short)cVar113 * (int)sVar305 +
               (int)(short)cVar114 * (int)sVar129 +
               (int)(short)cVar115 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x10)) +
               (int)(short)cVar116 * (int)sVar131 + (int)(short)cVar117 * (int)sVar134 +
               (int)(short)cVar118 * (int)(short)(sVar81 + pcVar88[2]) +
               (int)(short)cVar119 * (int)sVar243 + (int)(short)cVar120 * (int)sVar264 +
               (int)sVar177 * (int)(short)(sVar81 + pcVar93[2]);
          auVar367._12_4_ =
               auVar327._12_4_ + (int)(short)cVar121 * (int)sVar306 +
               (int)(short)cVar122 * (int)sVar130 +
               (int)(short)cVar123 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x18)) +
               (int)(short)cVar124 * (int)sVar132 + (int)(short)cVar125 * (int)sVar219 +
               (int)(short)cVar126 * (int)(short)(sVar81 + pcVar88[3]) +
               (int)(short)cVar127 * (int)sVar246 + (int)(short)cVar128 * (int)sVar269 +
               (int)sVar178 * (int)(short)(sVar81 + pcVar93[3]);
          auVar386._0_4_ =
               iVar351 + (int)sVar143 * (int)(short)uVar189 + (int)sVar147 * (int)(short)uVar195 +
               (int)sVar151 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x20)) +
               (int)sVar155 * (int)(short)uVar208 + (int)sVar159 * (int)(short)uVar215 +
               (int)sVar163 * (int)(short)(sVar81 + pcVar88[4]) + (int)sVar167 * (int)sVar248 +
               (int)sVar171 * (int)sVar272 + (int)sVar179 * (int)(short)(sVar81 + pcVar93[4]);
          auVar386._4_4_ =
               iVar352 + (int)sVar144 * (int)sVar277 + (int)sVar148 * (int)sVar280 +
               (int)sVar152 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x28)) +
               (int)sVar156 * (int)sVar283 + (int)sVar160 * (int)sVar286 +
               (int)sVar164 * (int)(short)(sVar81 + pcVar88[5]) + (int)sVar168 * (int)sVar249 +
               (int)sVar172 * (int)sVar273 + (int)sVar180 * (int)(short)(sVar81 + pcVar93[5]);
          auVar386._8_4_ =
               iVar369 + (int)sVar145 * (int)sVar288 + (int)sVar149 * (int)sVar289 +
               (int)sVar153 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x30)) +
               (int)sVar157 * (int)sVar290 + (int)sVar161 * (int)sVar291 +
               (int)sVar165 * (int)(short)(sVar81 + pcVar88[6]) + (int)sVar169 * (int)sVar250 +
               (int)sVar173 * (int)sVar274 + (int)sVar181 * (int)(short)(sVar81 + pcVar93[6]);
          auVar386._12_4_ =
               iVar370 + (int)sVar146 * (int)sVar293 + (int)sVar150 * (int)sVar296 +
               (int)sVar154 * (int)(short)(sVar81 + *(char *)((long)puVar83 + 7)) +
               (int)sVar158 * (int)sVar299 + (int)sVar162 * (int)sVar302 +
               (int)sVar166 * (int)(short)(sVar81 + pcVar88[7]) + (int)sVar170 * (int)sVar251 +
               (int)sVar174 * (int)sVar275 + (int)sVar182 * (int)(short)(sVar81 + pcVar93[7]);
          auVar327 = NEON_sqrdmulh(auVar330,auVar43,4);
          auVar346 = NEON_sqrdmulh(auVar347,auVar44,4);
          auVar365 = NEON_sqrdmulh(auVar367,auVar45,4);
          auVar384 = NEON_sqrdmulh(auVar386,auVar46,4);
          auVar327 = NEON_sqrshl(auVar327,auVar47,4);
          auVar346 = NEON_sqrshl(auVar346,auVar48,4);
          auVar365 = NEON_sqrshl(auVar365,auVar49,4);
          auVar384 = NEON_sqrshl(auVar384,auVar50,4);
          auVar331._8_8_ = auVar327._8_8_;
          auVar331._0_8_ = NEON_sqxtn(auVar327._0_8_,auVar327,4);
          auVar327 = NEON_sqxtn2(auVar331,auVar346,4);
          auVar368._8_8_ = auVar365._8_8_;
          auVar368._0_8_ = NEON_sqxtn(auVar365._0_8_,auVar365,4);
          auVar346 = NEON_sqxtn2(auVar368,auVar384,4);
          auVar14._2_2_ = uVar74;
          auVar14._0_2_ = uVar74;
          auVar14._4_2_ = uVar74;
          auVar14._6_2_ = uVar74;
          auVar14._8_2_ = uVar74;
          auVar14._10_2_ = uVar74;
          auVar14._12_2_ = uVar74;
          auVar14._14_2_ = uVar74;
          auVar327 = NEON_sqadd(auVar327,auVar14,2);
          auVar15._2_2_ = uVar74;
          auVar15._0_2_ = uVar74;
          auVar15._4_2_ = uVar74;
          auVar15._6_2_ = uVar74;
          auVar15._8_2_ = uVar74;
          auVar15._10_2_ = uVar74;
          auVar15._12_2_ = uVar74;
          auVar15._14_2_ = uVar74;
          auVar346 = NEON_sqadd(auVar346,auVar15,2);
          auVar332._8_8_ = auVar327._8_8_;
          auVar332._0_8_ = NEON_sqxtn(auVar327._0_8_,auVar327,2);
          auVar327 = NEON_sqxtn2(auVar332,auVar346,2);
          auVar387[1] = uVar72;
          auVar387[0] = uVar72;
          auVar387[2] = uVar72;
          auVar387[3] = uVar72;
          auVar387[4] = uVar72;
          auVar387[5] = uVar72;
          auVar387[6] = uVar72;
          auVar387[7] = uVar72;
          auVar387[8] = uVar72;
          auVar387[9] = uVar72;
          auVar387[10] = uVar72;
          auVar387[0xb] = uVar72;
          auVar387[0xc] = uVar72;
          auVar387[0xd] = uVar72;
          auVar387[0xe] = uVar72;
          auVar387[0xf] = uVar72;
          auVar6[1] = uVar76;
          auVar6[0] = uVar76;
          auVar6[2] = uVar76;
          auVar6[3] = uVar76;
          auVar6[4] = uVar76;
          auVar6[5] = uVar76;
          auVar6[6] = uVar76;
          auVar6[7] = uVar76;
          auVar6[8] = uVar76;
          auVar6[9] = uVar76;
          auVar6[10] = uVar76;
          auVar6[0xb] = uVar76;
          auVar6[0xc] = uVar76;
          auVar6[0xd] = uVar76;
          auVar6[0xe] = uVar76;
          auVar6[0xf] = uVar76;
          auVar327 = NEON_smax(auVar327,auVar6,1);
          auVar327 = NEON_smin(auVar327,auVar387,1);
          *param_6 = auVar327[0];
          param_6[1] = auVar327[1];
          param_6[2] = auVar327[2];
          param_6[3] = auVar327[3];
          param_6[4] = auVar327[4];
          param_6[5] = auVar327[5];
          param_6[6] = auVar327[6];
          param_6[7] = auVar327[7];
          param_6 = param_6 + lVar75;
          *param_6 = auVar327[8];
          param_6[1] = auVar327[9];
          param_6[2] = auVar327[10];
          param_6[3] = auVar327[0xb];
          param_6[4] = auVar327[0xc];
          param_6[5] = auVar327[0xd];
          param_6[6] = auVar327[0xe];
          param_6[7] = auVar327[0xf];
        }
        else {
          iVar78 = param_12;
          if (param_12 != 1) {
            do {
              uVar19 = *puVar83;
              pcVar61 = (char *)((long)puVar83 + 7);
              cVar214 = *pcVar88;
              pcVar90 = pcVar88 + 1;
              pcVar91 = pcVar88 + 2;
              pcVar62 = pcVar88 + 3;
              pcVar89 = pcVar88 + 4;
              pcVar63 = pcVar88 + 5;
              pcVar64 = pcVar88 + 6;
              pcVar92 = pcVar88 + 7;
              sVar304 = (short)((ulong)uVar185 >> 0x10);
              sVar305 = (short)((ulong)uVar185 >> 0x20);
              sVar306 = (short)((ulong)uVar185 >> 0x30);
              cVar276 = *pcVar93;
              pcVar65 = pcVar93 + 1;
              pcVar66 = pcVar93 + 2;
              pcVar67 = pcVar93 + 3;
              pcVar68 = pcVar93 + 4;
              pcVar69 = pcVar93 + 5;
              pcVar70 = pcVar93 + 6;
              pcVar71 = pcVar93 + 7;
              sVar277 = (short)((ulong)uVar189 >> 0x10);
              sVar288 = (short)((ulong)uVar189 >> 0x20);
              sVar293 = (short)((ulong)uVar189 >> 0x30);
              iVar78 = iVar78 + -2;
              param_3 = (undefined7 *)((long)param_3 + param_9 * 2);
              sVar307 = (short)((ulong)uVar190 >> 0x10);
              sVar129 = (short)((ulong)uVar190 >> 0x20);
              sVar130 = (short)((ulong)uVar190 >> 0x30);
              sVar280 = (short)((ulong)uVar195 >> 0x10);
              sVar289 = (short)((ulong)uVar195 >> 0x20);
              sVar296 = (short)((ulong)uVar195 >> 0x30);
              uVar20 = *param_3;
              puVar83 = (undefined7 *)((long)param_3 + param_9);
              uVar55 = *puVar83;
              cVar183 = *(char *)((long)puVar83 + 7);
              puVar83 = (undefined7 *)((long)puVar83 + param_9);
              uVar56 = *puVar83;
              cVar199 = *(char *)((long)puVar83 + 7);
              puVar83 = (undefined7 *)((long)puVar83 + param_9);
              puVar94 = (undefined7 *)((long)param_3 + param_10);
              pcVar93 = (char *)((long)puVar94 + param_10);
              uVar57 = *puVar94;
              cVar194 = *(char *)((long)puVar94 + 7);
              puVar94 = (undefined7 *)((long)puVar94 + param_9);
              sVar216 = (short)((ulong)uVar203 >> 0x10);
              sVar131 = (short)((ulong)uVar203 >> 0x20);
              sVar132 = (short)((ulong)uVar203 >> 0x30);
              sVar283 = (short)((ulong)uVar208 >> 0x10);
              sVar290 = (short)((ulong)uVar208 >> 0x20);
              sVar299 = (short)((ulong)uVar208 >> 0x30);
              uVar58 = *puVar94;
              cVar200 = *(char *)((long)puVar94 + 7);
              puVar94 = (undefined7 *)((long)puVar94 + param_9);
              sVar133 = (short)((ulong)uVar210 >> 0x10);
              sVar134 = (short)((ulong)uVar210 >> 0x20);
              sVar219 = (short)((ulong)uVar210 >> 0x30);
              sVar286 = (short)((ulong)uVar215 >> 0x10);
              sVar291 = (short)((ulong)uVar215 >> 0x20);
              sVar302 = (short)((ulong)uVar215 >> 0x30);
              uVar59 = *puVar94;
              cVar207 = *(char *)((long)puVar94 + 7);
              pcVar88 = (char *)((long)puVar94 + param_9);
              cVar224 = *pcVar93;
              cVar252 = pcVar93[1];
              cVar255 = pcVar93[2];
              cVar257 = pcVar93[3];
              cVar260 = pcVar93[4];
              cVar231 = pcVar93[5];
              cVar233 = pcVar93[6];
              cVar234 = pcVar93[7];
              pcVar93 = pcVar93 + param_9;
              cVar236 = *pcVar93;
              cVar262 = pcVar93[1];
              cVar265 = pcVar93[2];
              cVar267 = pcVar93[3];
              cVar270 = pcVar93[4];
              cVar244 = pcVar93[5];
              cVar245 = pcVar93[6];
              cVar247 = pcVar93[7];
              pcVar93 = pcVar93 + param_9;
              auVar384._0_4_ =
                   iVar309 + (int)(short)cVar97 * (int)(short)uVar310 +
                   (int)(short)cVar98 * (int)(short)uVar185 +
                   (int)(short)cVar99 * (int)(short)uVar190 +
                   (int)(short)cVar100 * (int)(short)uVar196 +
                   (int)(short)cVar101 * (int)(short)uVar203 +
                   (int)(short)cVar102 * (int)(short)uVar210 + (int)(short)cVar103 * (int)sVar229 +
                   (int)(short)cVar104 * (int)sVar241 + (int)sVar175 * (int)sVar254;
              auVar384._4_4_ =
                   iVar308 + (int)(short)cVar105 * (int)(short)((ulong)uVar310 >> 0x10) +
                   (int)(short)cVar106 * (int)sVar304 + (int)(short)cVar107 * (int)sVar307 +
                   (int)(short)cVar108 * (int)(short)((ulong)uVar196 >> 0x10) +
                   (int)(short)cVar109 * (int)sVar216 + (int)(short)cVar110 * (int)sVar133 +
                   (int)(short)cVar111 * (int)sVar230 + (int)(short)cVar112 * (int)sVar242 +
                   (int)sVar176 * (int)sVar259;
              auVar384._8_4_ =
                   iVar335 + (int)(short)cVar113 * (int)(short)((ulong)uVar310 >> 0x20) +
                   (int)(short)cVar114 * (int)sVar305 + (int)(short)cVar115 * (int)sVar129 +
                   (int)(short)cVar116 * (int)(short)((ulong)uVar196 >> 0x20) +
                   (int)(short)cVar117 * (int)sVar131 + (int)(short)cVar118 * (int)sVar134 +
                   (int)(short)cVar119 * (int)sVar232 + (int)(short)cVar120 * (int)sVar243 +
                   (int)sVar177 * (int)sVar264;
              auVar384._12_4_ =
                   iVar336 + (int)(short)cVar121 * (int)(short)((ulong)uVar310 >> 0x30) +
                   (int)(short)cVar122 * (int)sVar306 + (int)(short)cVar123 * (int)sVar130 +
                   (int)(short)cVar124 * (int)(short)((ulong)uVar196 >> 0x30) +
                   (int)(short)cVar125 * (int)sVar132 + (int)(short)cVar126 * (int)sVar219 +
                   (int)(short)cVar127 * (int)sVar235 + (int)(short)cVar128 * (int)sVar246 +
                   (int)sVar178 * (int)sVar269;
              auVar345._0_4_ =
                   iVar337 + (int)sVar143 * (int)(short)uVar184 + (int)sVar147 * (int)(short)uVar189
                   + (int)sVar151 * (int)(short)uVar195 + (int)sVar155 * (int)(short)uVar201 +
                   (int)sVar159 * (int)(short)uVar208 + (int)sVar163 * (int)(short)uVar215 +
                   (int)sVar167 * (int)sVar237 + (int)sVar171 * (int)sVar248 +
                   (int)sVar179 * (int)sVar272;
              auVar345._4_4_ =
                   iVar338 + (int)sVar144 * (int)(short)((ulong)uVar184 >> 0x10) +
                   (int)sVar148 * (int)sVar277 + (int)sVar152 * (int)sVar280 +
                   (int)sVar156 * (int)(short)((ulong)uVar201 >> 0x10) + (int)sVar160 * (int)sVar283
                   + (int)sVar164 * (int)sVar286 + (int)sVar168 * (int)sVar238 +
                   (int)sVar172 * (int)sVar249 + (int)sVar180 * (int)sVar273;
              auVar345._8_4_ =
                   iVar349 + (int)sVar145 * (int)(short)((ulong)uVar184 >> 0x20) +
                   (int)sVar149 * (int)sVar288 + (int)sVar153 * (int)sVar289 +
                   (int)sVar157 * (int)(short)((ulong)uVar201 >> 0x20) + (int)sVar161 * (int)sVar290
                   + (int)sVar165 * (int)sVar291 + (int)sVar169 * (int)sVar239 +
                   (int)sVar173 * (int)sVar250 + (int)sVar181 * (int)sVar274;
              auVar345._12_4_ =
                   iVar350 + (int)sVar146 * (int)(short)((ulong)uVar184 >> 0x30) +
                   (int)sVar150 * (int)sVar293 + (int)sVar154 * (int)sVar296 +
                   (int)sVar158 * (int)(short)((ulong)uVar201 >> 0x30) + (int)sVar162 * (int)sVar299
                   + (int)sVar166 * (int)sVar302 + (int)sVar170 * (int)sVar240 +
                   (int)sVar174 * (int)sVar251 + (int)sVar182 * (int)sVar275;
              cVar253 = *pcVar93;
              cVar256 = pcVar93[1];
              cVar258 = pcVar93[2];
              cVar261 = pcVar93[3];
              cVar263 = pcVar93[4];
              cVar266 = pcVar93[5];
              cVar268 = pcVar93[6];
              cVar271 = pcVar93[7];
              pcVar93 = pcVar93 + param_9;
              auVar364._0_4_ =
                   auVar327._0_4_ + (int)(short)cVar97 * (int)(short)uVar185 +
                   (int)(short)cVar98 * (int)(short)uVar190 +
                   (int)(short)cVar99 * (int)(short)(sVar81 + (char)uVar19) +
                   (int)(short)cVar100 * (int)(short)uVar203 +
                   (int)(short)cVar101 * (int)(short)uVar210 +
                   (int)(short)cVar102 * (int)(short)(sVar81 + cVar214) +
                   (int)(short)cVar103 * (int)sVar241 + (int)(short)cVar104 * (int)sVar254 +
                   (int)sVar175 * (int)(short)(sVar81 + cVar276);
              auVar364._4_4_ =
                   auVar327._4_4_ + (int)(short)cVar105 * (int)sVar304 +
                   (int)(short)cVar106 * (int)sVar307 +
                   (int)(short)cVar107 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 8)) +
                   (int)(short)cVar108 * (int)sVar216 + (int)(short)cVar109 * (int)sVar133 +
                   (int)(short)cVar110 * (int)(short)(sVar81 + *pcVar90) +
                   (int)(short)cVar111 * (int)sVar242 + (int)(short)cVar112 * (int)sVar259 +
                   (int)sVar176 * (int)(short)(sVar81 + *pcVar65);
              auVar364._8_4_ =
                   auVar327._8_4_ + (int)(short)cVar113 * (int)sVar305 +
                   (int)(short)cVar114 * (int)sVar129 +
                   (int)(short)cVar115 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x10)) +
                   (int)(short)cVar116 * (int)sVar131 + (int)(short)cVar117 * (int)sVar134 +
                   (int)(short)cVar118 * (int)(short)(sVar81 + *pcVar91) +
                   (int)(short)cVar119 * (int)sVar243 + (int)(short)cVar120 * (int)sVar264 +
                   (int)sVar177 * (int)(short)(sVar81 + *pcVar66);
              auVar364._12_4_ =
                   auVar327._12_4_ + (int)(short)cVar121 * (int)sVar306 +
                   (int)(short)cVar122 * (int)sVar130 +
                   (int)(short)cVar123 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x18)) +
                   (int)(short)cVar124 * (int)sVar132 + (int)(short)cVar125 * (int)sVar219 +
                   (int)(short)cVar126 * (int)(short)(sVar81 + *pcVar62) +
                   (int)(short)cVar127 * (int)sVar246 + (int)(short)cVar128 * (int)sVar269 +
                   (int)sVar178 * (int)(short)(sVar81 + *pcVar67);
              auVar383._0_4_ =
                   iVar351 + (int)sVar143 * (int)(short)uVar189 + (int)sVar147 * (int)(short)uVar195
                   + (int)sVar151 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x20)) +
                   (int)sVar155 * (int)(short)uVar208 + (int)sVar159 * (int)(short)uVar215 +
                   (int)sVar163 * (int)(short)(sVar81 + *pcVar89) + (int)sVar167 * (int)sVar248 +
                   (int)sVar171 * (int)sVar272 + (int)sVar179 * (int)(short)(sVar81 + *pcVar68);
              auVar383._4_4_ =
                   iVar352 + (int)sVar144 * (int)sVar277 + (int)sVar148 * (int)sVar280 +
                   (int)sVar152 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x28)) +
                   (int)sVar156 * (int)sVar283 + (int)sVar160 * (int)sVar286 +
                   (int)sVar164 * (int)(short)(sVar81 + *pcVar63) + (int)sVar168 * (int)sVar249 +
                   (int)sVar172 * (int)sVar273 + (int)sVar180 * (int)(short)(sVar81 + *pcVar69);
              auVar383._8_4_ =
                   iVar369 + (int)sVar145 * (int)sVar288 + (int)sVar149 * (int)sVar289 +
                   (int)sVar153 * (int)(short)(sVar81 + (char)((uint7)uVar19 >> 0x30)) +
                   (int)sVar157 * (int)sVar290 + (int)sVar161 * (int)sVar291 +
                   (int)sVar165 * (int)(short)(sVar81 + *pcVar64) + (int)sVar169 * (int)sVar250 +
                   (int)sVar173 * (int)sVar274 + (int)sVar181 * (int)(short)(sVar81 + *pcVar70);
              auVar383._12_4_ =
                   iVar370 + (int)sVar146 * (int)sVar293 + (int)sVar150 * (int)sVar296 +
                   (int)sVar154 * (int)(short)(sVar81 + *pcVar61) + (int)sVar158 * (int)sVar299 +
                   (int)sVar162 * (int)sVar302 + (int)sVar166 * (int)(short)(sVar81 + *pcVar92) +
                   (int)sVar170 * (int)sVar251 + (int)sVar174 * (int)sVar275 +
                   (int)sVar182 * (int)(short)(sVar81 + *pcVar71);
              auVar327 = NEON_sqrdmulh(auVar384,auVar35,4);
              auVar346 = NEON_sqrdmulh(auVar345,auVar36,4);
              auVar365 = NEON_sqrdmulh(auVar364,auVar37,4);
              auVar384 = NEON_sqrdmulh(auVar383,auVar38,4);
              auVar327 = NEON_sqrshl(auVar327,auVar39,4);
              auVar346 = NEON_sqrshl(auVar346,auVar40,4);
              auVar365 = NEON_sqrshl(auVar365,auVar41,4);
              auVar384 = NEON_sqrshl(auVar384,auVar42,4);
              auVar328._8_8_ = auVar327._8_8_;
              auVar328._0_8_ = NEON_sqxtn(auVar327._0_8_,auVar327,4);
              auVar327 = NEON_sqxtn2(auVar328,auVar346,4);
              auVar366._8_8_ = auVar365._8_8_;
              auVar366._0_8_ = NEON_sqxtn(auVar365._0_8_,auVar365,4);
              auVar384 = NEON_sqxtn2(auVar366,auVar384,4);
              auVar346._2_2_ = uVar74;
              auVar346._0_2_ = uVar74;
              auVar346._4_2_ = uVar74;
              auVar346._6_2_ = uVar74;
              auVar346._8_2_ = uVar74;
              auVar346._10_2_ = uVar74;
              auVar346._12_2_ = uVar74;
              auVar346._14_2_ = uVar74;
              auVar327 = NEON_sqadd(auVar327,auVar346,2);
              auVar365._2_2_ = uVar74;
              auVar365._0_2_ = uVar74;
              auVar365._4_2_ = uVar74;
              auVar365._6_2_ = uVar74;
              auVar365._8_2_ = uVar74;
              auVar365._10_2_ = uVar74;
              auVar365._12_2_ = uVar74;
              auVar365._14_2_ = uVar74;
              auVar346 = NEON_sqadd(auVar384,auVar365,2);
              auVar329._8_8_ = auVar327._8_8_;
              auVar329._0_8_ = NEON_sqxtn(auVar327._0_8_,auVar327,2);
              auVar346 = NEON_sqxtn2(auVar329,auVar346,2);
              auVar385[1] = uVar72;
              auVar385[0] = uVar72;
              auVar385[2] = uVar72;
              auVar385[3] = uVar72;
              auVar385[4] = uVar72;
              auVar385[5] = uVar72;
              auVar385[6] = uVar72;
              auVar385[7] = uVar72;
              auVar385[8] = uVar72;
              auVar385[9] = uVar72;
              auVar385[10] = uVar72;
              auVar385[0xb] = uVar72;
              auVar385[0xc] = uVar72;
              auVar385[0xd] = uVar72;
              auVar385[0xe] = uVar72;
              auVar385[0xf] = uVar72;
              iVar337 = *(int *)*pauVar3;
              iVar338 = *(int *)(param_5[1] + 4);
              iVar349 = *(int *)(param_5[1] + 8);
              iVar350 = *(int *)(param_5[1] + 0xc);
              auVar327[1] = uVar76;
              auVar327[0] = uVar76;
              auVar327[2] = uVar76;
              auVar327[3] = uVar76;
              auVar327[4] = uVar76;
              auVar327[5] = uVar76;
              auVar327[6] = uVar76;
              auVar327[7] = uVar76;
              auVar327[8] = uVar76;
              auVar327[9] = uVar76;
              auVar327[10] = uVar76;
              auVar327[0xb] = uVar76;
              auVar327[0xc] = uVar76;
              auVar327[0xd] = uVar76;
              auVar327[0xe] = uVar76;
              auVar327[0xf] = uVar76;
              auVar327 = NEON_smax(auVar346,auVar327,1);
              auVar327 = NEON_smin(auVar327,auVar385,1);
              iVar351 = *(int *)*pauVar3;
              iVar352 = *(int *)(param_5[1] + 4);
              iVar369 = *(int *)(param_5[1] + 8);
              iVar370 = *(int *)(param_5[1] + 0xc);
              uVar310 = CONCAT26(sVar81 + (char)((uint7)uVar20 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar20 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar20 >> 8),
                                                   sVar81 + (char)uVar20)));
              uVar184 = CONCAT26(sVar81 + *(char *)((long)param_3 + 7),
                                 CONCAT24(sVar81 + (char)((uint7)uVar20 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar20 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar20 >> 0x20))));
              *param_6 = auVar327[0];
              param_6[1] = auVar327[1];
              param_6[2] = auVar327[2];
              param_6[3] = auVar327[3];
              param_6[4] = auVar327[4];
              param_6[5] = auVar327[5];
              param_6[6] = auVar327[6];
              param_6[7] = auVar327[7];
              param_6 = param_6 + lVar75;
              uVar185 = CONCAT26(sVar81 + (char)((uint7)uVar55 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar55 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar55 >> 8),
                                                   sVar81 + (char)uVar55)));
              uVar189 = CONCAT26(sVar81 + cVar183,
                                 CONCAT24(sVar81 + (char)((uint7)uVar55 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar55 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar55 >> 0x20))));
              *param_6 = auVar327[8];
              param_6[1] = auVar327[9];
              param_6[2] = auVar327[10];
              param_6[3] = auVar327[0xb];
              param_6[4] = auVar327[0xc];
              param_6[5] = auVar327[0xd];
              param_6[6] = auVar327[0xe];
              param_6[7] = auVar327[0xf];
              param_6 = param_6 + lVar75;
              uVar190 = CONCAT26(sVar81 + (char)((uint7)uVar56 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar56 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar56 >> 8),
                                                   sVar81 + (char)uVar56)));
              uVar195 = CONCAT26(sVar81 + cVar199,
                                 CONCAT24(sVar81 + (char)((uint7)uVar56 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar56 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar56 >> 0x20))));
              uVar196 = CONCAT26(sVar81 + (char)((uint7)uVar57 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar57 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar57 >> 8),
                                                   sVar81 + (char)uVar57)));
              uVar201 = CONCAT26(sVar81 + cVar194,
                                 CONCAT24(sVar81 + (char)((uint7)uVar57 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar57 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar57 >> 0x20))));
              uVar203 = CONCAT26(sVar81 + (char)((uint7)uVar58 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar58 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar58 >> 8),
                                                   sVar81 + (char)uVar58)));
              uVar208 = CONCAT26(sVar81 + cVar200,
                                 CONCAT24(sVar81 + (char)((uint7)uVar58 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar58 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar58 >> 0x20))));
              uVar210 = CONCAT26(sVar81 + (char)((uint7)uVar59 >> 0x18),
                                 CONCAT24(sVar81 + (char)((uint7)uVar59 >> 0x10),
                                          CONCAT22(sVar81 + (char)((uint7)uVar59 >> 8),
                                                   sVar81 + (char)uVar59)));
              uVar215 = CONCAT26(sVar81 + cVar207,
                                 CONCAT24(sVar81 + (char)((uint7)uVar59 >> 0x30),
                                          CONCAT22(sVar81 + (char)((uint7)uVar59 >> 0x28),
                                                   sVar81 + (char)((uint7)uVar59 >> 0x20))));
              iVar309 = *(int *)*param_5;
              iVar308 = *(int *)(*param_5 + 4);
              iVar335 = *(int *)(*param_5 + 8);
              iVar336 = *(int *)(*param_5 + 0xc);
              auVar327 = *param_5;
              sVar229 = sVar81 + cVar224;
              sVar230 = sVar81 + cVar252;
              sVar232 = sVar81 + cVar255;
              sVar235 = sVar81 + cVar257;
              sVar237 = sVar81 + cVar260;
              sVar238 = sVar81 + cVar231;
              sVar239 = sVar81 + cVar233;
              sVar240 = sVar81 + cVar234;
              sVar241 = sVar81 + cVar236;
              sVar242 = sVar81 + cVar262;
              sVar243 = sVar81 + cVar265;
              sVar246 = sVar81 + cVar267;
              sVar248 = sVar81 + cVar270;
              sVar249 = sVar81 + cVar244;
              sVar250 = sVar81 + cVar245;
              sVar251 = sVar81 + cVar247;
              sVar254 = sVar81 + cVar253;
              sVar259 = sVar81 + cVar256;
              sVar264 = sVar81 + cVar258;
              sVar269 = sVar81 + cVar261;
              sVar272 = sVar81 + cVar263;
              sVar273 = sVar81 + cVar266;
              sVar274 = sVar81 + cVar268;
              sVar275 = sVar81 + cVar271;
            } while (2 < iVar78);
            if (1 < iVar78) goto LAB_002e63c0;
          }
          auVar333._0_4_ =
               iVar309 + (int)(short)cVar97 * (int)(short)uVar310 +
               (int)(short)cVar98 * (int)(short)uVar185 + (int)(short)cVar99 * (int)(short)uVar190 +
               (int)(short)cVar100 * (int)(short)uVar196 + (int)(short)cVar101 * (int)(short)uVar203
               + (int)(short)cVar102 * (int)(short)uVar210 + (int)(short)cVar103 * (int)sVar229 +
               (int)(short)cVar104 * (int)sVar241 + (int)sVar175 * (int)sVar254;
          auVar333._4_4_ =
               iVar308 + (int)(short)cVar105 * (int)(short)((ulong)uVar310 >> 0x10) +
               (int)(short)cVar106 * (int)(short)((ulong)uVar185 >> 0x10) +
               (int)(short)cVar107 * (int)(short)((ulong)uVar190 >> 0x10) +
               (int)(short)cVar108 * (int)(short)((ulong)uVar196 >> 0x10) +
               (int)(short)cVar109 * (int)(short)((ulong)uVar203 >> 0x10) +
               (int)(short)cVar110 * (int)(short)((ulong)uVar210 >> 0x10) +
               (int)(short)cVar111 * (int)sVar230 + (int)(short)cVar112 * (int)sVar242 +
               (int)sVar176 * (int)sVar259;
          auVar333._8_4_ =
               iVar335 + (int)(short)cVar113 * (int)(short)((ulong)uVar310 >> 0x20) +
               (int)(short)cVar114 * (int)(short)((ulong)uVar185 >> 0x20) +
               (int)(short)cVar115 * (int)(short)((ulong)uVar190 >> 0x20) +
               (int)(short)cVar116 * (int)(short)((ulong)uVar196 >> 0x20) +
               (int)(short)cVar117 * (int)(short)((ulong)uVar203 >> 0x20) +
               (int)(short)cVar118 * (int)(short)((ulong)uVar210 >> 0x20) +
               (int)(short)cVar119 * (int)sVar232 + (int)(short)cVar120 * (int)sVar243 +
               (int)sVar177 * (int)sVar264;
          auVar333._12_4_ =
               iVar336 + (int)(short)cVar121 * (int)(short)((ulong)uVar310 >> 0x30) +
               (int)(short)cVar122 * (int)(short)((ulong)uVar185 >> 0x30) +
               (int)(short)cVar123 * (int)(short)((ulong)uVar190 >> 0x30) +
               (int)(short)cVar124 * (int)(short)((ulong)uVar196 >> 0x30) +
               (int)(short)cVar125 * (int)(short)((ulong)uVar203 >> 0x30) +
               (int)(short)cVar126 * (int)(short)((ulong)uVar210 >> 0x30) +
               (int)(short)cVar127 * (int)sVar235 + (int)(short)cVar128 * (int)sVar246 +
               (int)sVar178 * (int)sVar269;
          auVar348._0_4_ =
               iVar337 + (int)sVar143 * (int)(short)uVar184 + (int)sVar147 * (int)(short)uVar189 +
               (int)sVar151 * (int)(short)uVar195 + (int)sVar155 * (int)(short)uVar201 +
               (int)sVar159 * (int)(short)uVar208 + (int)sVar163 * (int)(short)uVar215 +
               (int)sVar167 * (int)sVar237 + (int)sVar171 * (int)sVar248 +
               (int)sVar179 * (int)sVar272;
          auVar348._4_4_ =
               iVar338 + (int)sVar144 * (int)(short)((ulong)uVar184 >> 0x10) +
               (int)sVar148 * (int)(short)((ulong)uVar189 >> 0x10) +
               (int)sVar152 * (int)(short)((ulong)uVar195 >> 0x10) +
               (int)sVar156 * (int)(short)((ulong)uVar201 >> 0x10) +
               (int)sVar160 * (int)(short)((ulong)uVar208 >> 0x10) +
               (int)sVar164 * (int)(short)((ulong)uVar215 >> 0x10) + (int)sVar168 * (int)sVar238 +
               (int)sVar172 * (int)sVar249 + (int)sVar180 * (int)sVar273;
          auVar348._8_4_ =
               iVar349 + (int)sVar145 * (int)(short)((ulong)uVar184 >> 0x20) +
               (int)sVar149 * (int)(short)((ulong)uVar189 >> 0x20) +
               (int)sVar153 * (int)(short)((ulong)uVar195 >> 0x20) +
               (int)sVar157 * (int)(short)((ulong)uVar201 >> 0x20) +
               (int)sVar161 * (int)(short)((ulong)uVar208 >> 0x20) +
               (int)sVar165 * (int)(short)((ulong)uVar215 >> 0x20) + (int)sVar169 * (int)sVar239 +
               (int)sVar173 * (int)sVar250 + (int)sVar181 * (int)sVar274;
          auVar348._12_4_ =
               iVar350 + (int)sVar146 * (int)(short)((ulong)uVar184 >> 0x30) +
               (int)sVar150 * (int)(short)((ulong)uVar189 >> 0x30) +
               (int)sVar154 * (int)(short)((ulong)uVar195 >> 0x30) +
               (int)sVar158 * (int)(short)((ulong)uVar201 >> 0x30) +
               (int)sVar162 * (int)(short)((ulong)uVar208 >> 0x30) +
               (int)sVar166 * (int)(short)((ulong)uVar215 >> 0x30) + (int)sVar170 * (int)sVar240 +
               (int)sVar174 * (int)sVar251 + (int)sVar182 * (int)sVar275;
          auVar327 = NEON_sqrdmulh(auVar333,auVar51,4);
          auVar346 = NEON_sqrdmulh(auVar348,auVar52,4);
          auVar327 = NEON_sqrshl(auVar327,auVar53,4);
          auVar346 = NEON_sqrshl(auVar346,auVar54,4);
          auVar334._8_8_ = auVar327._8_8_;
          auVar334._0_8_ = NEON_sqxtn(auVar327._0_8_,auVar327,4);
          auVar327 = NEON_sqxtn2(auVar334,auVar346,4);
          auVar16._2_2_ = uVar74;
          auVar16._0_2_ = uVar74;
          auVar16._4_2_ = uVar74;
          auVar16._6_2_ = uVar74;
          auVar16._8_2_ = uVar74;
          auVar16._10_2_ = uVar74;
          auVar16._12_2_ = uVar74;
          auVar16._14_2_ = uVar74;
          auVar327 = NEON_sqadd(auVar327,auVar16,2);
          uVar310 = NEON_sqxtn(auVar327._0_8_,auVar327,2);
          uVar310 = NEON_smax(uVar310,CONCAT17(uVar76,CONCAT16(uVar76,CONCAT15(uVar76,CONCAT14(
                                                  uVar76,CONCAT13(uVar76,CONCAT12(uVar76,CONCAT11(
                                                  uVar76,uVar76))))))),1);
          uVar310 = NEON_smin(uVar310,CONCAT17(uVar72,CONCAT16(uVar72,CONCAT15(uVar72,CONCAT14(
                                                  uVar72,CONCAT13(uVar72,CONCAT12(uVar72,CONCAT11(
                                                  uVar72,uVar72))))))),1);
          *param_6 = (char)uVar310;
          param_6[1] = (char)((ulong)uVar310 >> 8);
          param_6[2] = (char)((ulong)uVar310 >> 0x10);
          param_6[3] = (char)((ulong)uVar310 >> 0x18);
          param_6[4] = (char)((ulong)uVar310 >> 0x20);
          param_6[5] = (char)((ulong)uVar310 >> 0x28);
          param_6[6] = (char)((ulong)uVar310 >> 0x30);
          param_6[7] = (char)((ulong)uVar310 >> 0x38);
        }
      }
      param_7 = param_7 + 8;
      param_5 = param_5 + 2;
      param_1 = param_1 + 2;
      param_2 = param_2 + 2;
      param_3 = puVar1;
      param_4 = param_4 + 1;
      param_6 = puVar2;
    } while (param_7 <= param_8 + -8);
  }
  return;
}

