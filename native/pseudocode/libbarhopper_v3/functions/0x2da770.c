// rea decompile_all
// name: FUN_002da770
// address: 0x2da770
// body: available
// range: 0x2da770-0x2db40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002da770(undefined7 *param_1,byte *param_2,undefined1 (*param_3) [16],undefined1 *param_4,
                 long param_5,long param_6,long param_7,long param_8,int param_9,int param_10,
                 long param_11)

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [16];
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
  uint3 uVar56;
  uint3 uVar57;
  uint3 uVar58;
  uint3 uVar59;
  uint3 uVar60;
  uint3 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined7 uVar67;
  undefined7 uVar68;
  undefined7 uVar69;
  undefined7 uVar70;
  undefined7 uVar71;
  undefined6 uVar72;
  undefined7 uVar73;
  undefined6 uVar74;
  undefined7 uVar75;
  undefined7 uVar76;
  undefined7 uVar77;
  undefined6 uVar78;
  undefined6 uVar79;
  undefined6 uVar80;
  undefined6 uVar81;
  undefined7 uVar82;
  undefined7 uVar83;
  byte *pbVar88;
  byte *pbVar87;
  byte *pbVar86;
  byte *pbVar85;
  byte *pbVar84;
  short sVar89;
  undefined2 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  long lVar93;
  undefined1 *puVar94;
  undefined1 *puVar95;
  long lVar96;
  undefined7 *puVar97;
  undefined7 *puVar98;
  undefined7 *puVar99;
  undefined7 *puVar100;
  undefined7 *puVar101;
  undefined7 *puVar102;
  undefined7 *puVar103;
  undefined8 *puVar104;
  int iVar105;
  int iVar106;
  undefined7 *puVar107;
  undefined7 *puVar108;
  undefined7 *puVar109;
  byte *pbVar110;
  long lVar111;
  byte *pbVar112;
  byte *pbVar113;
  byte *pbVar114;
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
  byte bVar191;
  short sVar192;
  short sVar194;
  short sVar195;
  undefined8 uVar193;
  short sVar196;
  short sVar197;
  short sVar199;
  short sVar200;
  undefined8 uVar198;
  short sVar201;
  byte bVar202;
  short sVar203;
  short sVar205;
  short sVar206;
  undefined8 uVar204;
  short sVar207;
  short sVar208;
  short sVar210;
  short sVar211;
  short sVar212;
  short sVar213;
  undefined8 uVar209;
  short sVar214;
  short sVar215;
  byte bVar216;
  byte bVar217;
  short sVar218;
  short sVar220;
  short sVar221;
  undefined8 uVar219;
  short sVar222;
  short sVar223;
  short sVar225;
  short sVar226;
  short sVar227;
  byte bVar228;
  undefined8 uVar224;
  short sVar229;
  short sVar231;
  short sVar232;
  short sVar233;
  undefined8 uVar230;
  short sVar234;
  short sVar236;
  short sVar237;
  short sVar238;
  byte bVar239;
  undefined8 uVar235;
  short sVar240;
  short sVar242;
  short sVar243;
  short sVar244;
  undefined8 uVar241;
  byte bVar246;
  byte bVar247;
  undefined8 uVar245;
  undefined8 uVar248;
  byte bVar250;
  byte bVar251;
  undefined8 uVar249;
  undefined8 uVar252;
  byte bVar253;
  short sVar254;
  byte bVar255;
  byte bVar256;
  short sVar257;
  byte bVar258;
  byte bVar259;
  byte bVar260;
  short sVar261;
  byte bVar262;
  byte bVar263;
  byte bVar264;
  byte bVar265;
  short sVar266;
  byte bVar267;
  byte bVar268;
  short sVar269;
  short sVar270;
  short sVar271;
  short sVar272;
  byte bVar273;
  byte bVar275;
  short sVar274;
  byte bVar276;
  byte bVar278;
  short sVar277;
  byte bVar279;
  byte bVar281;
  short sVar280;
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
  undefined1 auVar292 [16];
  undefined1 auVar293 [16];
  undefined1 auVar294 [16];
  undefined1 auVar295 [16];
  undefined1 auVar296 [16];
  undefined1 auVar297 [16];
  undefined1 auVar298 [16];
  undefined1 auVar299 [16];
  undefined1 auVar300 [16];
  undefined1 auVar301 [16];
  undefined1 auVar302 [16];
  int iVar303;
  int iVar314;
  int iVar315;
  int iVar316;
  undefined1 auVar304 [16];
  undefined1 auVar305 [16];
  undefined1 auVar306 [16];
  undefined1 auVar307 [16];
  undefined1 auVar308 [16];
  undefined1 auVar309 [16];
  undefined1 auVar310 [16];
  undefined1 auVar311 [16];
  undefined1 auVar312 [16];
  undefined1 auVar313 [16];
  int iVar317;
  int iVar322;
  int iVar323;
  int iVar324;
  undefined1 auVar318 [16];
  undefined1 auVar319 [16];
  undefined1 auVar320 [16];
  undefined1 auVar321 [16];
  int iVar325;
  int iVar333;
  int iVar334;
  int iVar335;
  undefined1 auVar326 [16];
  undefined1 auVar327 [16];
  undefined1 auVar328 [16];
  undefined1 auVar329 [16];
  undefined1 auVar330 [16];
  undefined1 auVar331 [16];
  undefined1 auVar332 [16];
  int iVar336;
  int iVar337;
  undefined8 uVar338;
  int iVar352;
  int iVar353;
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
  undefined1 auVar354 [16];
  undefined1 auVar355 [16];
  undefined1 auVar356 [16];
  undefined1 auVar357 [16];
  undefined1 auVar358 [16];
  undefined1 auVar359 [16];
  undefined1 auVar360 [16];
  int iVar361;
  int iVar370;
  int iVar371;
  int iVar372;
  undefined1 auVar362 [16];
  undefined1 auVar363 [16];
  undefined1 auVar364 [16];
  undefined1 auVar365 [16];
  undefined1 auVar366 [16];
  undefined1 auVar367 [16];
  undefined1 auVar368 [16];
  undefined1 auVar369 [16];
  undefined1 auVar373 [16];
  undefined1 auVar374 [16];
  undefined1 auVar375 [16];
  undefined2 uVar376;
  undefined2 uVar377;
  undefined2 uVar378;
  undefined2 uVar379;
  
  if (param_5 <= param_6 + -8) {
    do {
      puVar1 = param_4 + 8;
      lVar96 = *(long *)(param_11 + 0x18);
      uVar3 = *(undefined4 *)(param_11 + 0x40);
      sVar89 = (short)*(undefined4 *)(param_11 + 0x28);
      uVar4 = *(undefined4 *)(param_11 + 0x34);
      auVar344._4_4_ = uVar4;
      auVar344._0_4_ = uVar4;
      auVar344._8_4_ = uVar4;
      auVar344._12_4_ = uVar4;
      uVar90 = (undefined2)*(undefined4 *)(param_11 + 0x2c);
      uVar91 = (undefined1)*(undefined4 *)(param_11 + 0x38);
      lVar93 = *(long *)(param_11 + 0x10);
      uVar92 = (undefined1)*(undefined4 *)(param_11 + 0x3c);
      lVar111 = *(long *)(param_11 + 0x18);
      pauVar2 = param_3 + 1;
      pbVar112 = param_2 + lVar93;
      sVar186 = (short)*(undefined4 *)(param_11 + 0x30);
      pbVar113 = pbVar112 + lVar93;
      sVar115 = sVar186 + (ushort)*param_2;
      sVar116 = sVar186 + (ushort)param_2[1];
      sVar117 = sVar186 + (ushort)param_2[2];
      sVar118 = sVar186 + (ushort)param_2[3];
      sVar119 = sVar186 + (ushort)param_2[4];
      sVar120 = sVar186 + (ushort)param_2[5];
      sVar121 = sVar186 + (ushort)param_2[6];
      sVar122 = sVar186 + (ushort)param_2[7];
      pbVar114 = pbVar113 + lVar93;
      sVar123 = sVar186 + (ushort)*pbVar112;
      sVar124 = sVar186 + (ushort)pbVar112[1];
      sVar125 = sVar186 + (ushort)pbVar112[2];
      sVar126 = sVar186 + (ushort)pbVar112[3];
      sVar127 = sVar186 + (ushort)pbVar112[4];
      sVar128 = sVar186 + (ushort)pbVar112[5];
      sVar129 = sVar186 + (ushort)pbVar112[6];
      sVar130 = sVar186 + (ushort)pbVar112[7];
      pbVar112 = pbVar114 + lVar93;
      sVar131 = sVar186 + (ushort)*pbVar113;
      sVar132 = sVar186 + (ushort)pbVar113[1];
      sVar133 = sVar186 + (ushort)pbVar113[2];
      sVar134 = sVar186 + (ushort)pbVar113[3];
      sVar135 = sVar186 + (ushort)pbVar113[4];
      sVar136 = sVar186 + (ushort)pbVar113[5];
      sVar137 = sVar186 + (ushort)pbVar113[6];
      sVar138 = sVar186 + (ushort)pbVar113[7];
      pbVar113 = pbVar112 + lVar93;
      sVar139 = sVar186 + (ushort)*pbVar114;
      sVar140 = sVar186 + (ushort)pbVar114[1];
      sVar141 = sVar186 + (ushort)pbVar114[2];
      sVar142 = sVar186 + (ushort)pbVar114[3];
      sVar143 = sVar186 + (ushort)pbVar114[4];
      sVar144 = sVar186 + (ushort)pbVar114[5];
      sVar145 = sVar186 + (ushort)pbVar114[6];
      sVar146 = sVar186 + (ushort)pbVar114[7];
      pbVar114 = pbVar113 + lVar93;
      sVar147 = sVar186 + (ushort)*pbVar112;
      sVar148 = sVar186 + (ushort)pbVar112[1];
      sVar149 = sVar186 + (ushort)pbVar112[2];
      sVar150 = sVar186 + (ushort)pbVar112[3];
      sVar151 = sVar186 + (ushort)pbVar112[4];
      sVar152 = sVar186 + (ushort)pbVar112[5];
      sVar153 = sVar186 + (ushort)pbVar112[6];
      sVar154 = sVar186 + (ushort)pbVar112[7];
      pbVar112 = pbVar114 + lVar93;
      sVar155 = sVar186 + (ushort)*pbVar113;
      sVar156 = sVar186 + (ushort)pbVar113[1];
      sVar157 = sVar186 + (ushort)pbVar113[2];
      sVar158 = sVar186 + (ushort)pbVar113[3];
      sVar159 = sVar186 + (ushort)pbVar113[4];
      sVar160 = sVar186 + (ushort)pbVar113[5];
      sVar161 = sVar186 + (ushort)pbVar113[6];
      sVar162 = sVar186 + (ushort)pbVar113[7];
      pbVar113 = pbVar112 + lVar93;
      sVar163 = sVar186 + (ushort)*pbVar114;
      sVar164 = sVar186 + (ushort)pbVar114[1];
      sVar165 = sVar186 + (ushort)pbVar114[2];
      sVar166 = sVar186 + (ushort)pbVar114[3];
      sVar167 = sVar186 + (ushort)pbVar114[4];
      sVar168 = sVar186 + (ushort)pbVar114[5];
      sVar169 = sVar186 + (ushort)pbVar114[6];
      sVar170 = sVar186 + (ushort)pbVar114[7];
      uVar67 = *(undefined7 *)pbVar113;
      sVar171 = sVar186 + (ushort)*pbVar112;
      sVar172 = sVar186 + (ushort)pbVar112[1];
      sVar173 = sVar186 + (ushort)pbVar112[2];
      sVar174 = sVar186 + (ushort)pbVar112[3];
      sVar175 = sVar186 + (ushort)pbVar112[4];
      sVar176 = sVar186 + (ushort)pbVar112[5];
      sVar177 = sVar186 + (ushort)pbVar112[6];
      sVar178 = sVar186 + (ushort)pbVar112[7];
      uVar56 = CONCAT12((char)((uint7)uVar67 >> 8),(short)*(undefined6 *)pbVar113) & 0xff00ff;
      sVar179 = sVar186 + (short)uVar56;
      sVar180 = sVar186 + (ushort)(byte)(uVar56 >> 0x10);
      sVar181 = sVar186 + (ushort)(byte)((uint7)uVar67 >> 0x10);
      sVar182 = sVar186 + (ushort)(byte)((uint7)uVar67 >> 0x18);
      sVar183 = sVar186 + (ushort)(byte)((uint7)uVar67 >> 0x20);
      sVar184 = sVar186 + (ushort)(byte)((uint7)uVar67 >> 0x28);
      sVar185 = sVar186 + (ushort)(byte)((uint7)uVar67 >> 0x30);
      sVar186 = sVar186 + (ushort)pbVar113[7];
      uVar376 = (undefined2)uVar3;
      uVar378 = (undefined2)((uint)uVar3 >> 0x10);
      puVar97 = param_1;
      for (iVar337 = param_9; 1 < iVar337; iVar337 = iVar337 + -2) {
        puVar101 = (undefined7 *)((long)puVar97 + param_8);
        uVar67 = *puVar97;
        puVar98 = (undefined7 *)((long)puVar97 + param_7);
        uVar68 = *puVar98;
        puVar99 = (undefined7 *)((long)puVar98 + param_7);
        uVar69 = *puVar99;
        puVar100 = (undefined7 *)((long)puVar99 + param_7);
        puVar103 = (undefined7 *)((long)puVar101 + param_8);
        uVar70 = *puVar101;
        puVar102 = (undefined7 *)((long)puVar101 + param_7);
        uVar71 = *puVar102;
        pbVar112 = (byte *)((long)puVar102 + param_7);
        puVar95 = param_4 + lVar111;
        pbVar113 = pbVar112 + param_7;
        iVar303 = *(int *)*param_3;
        iVar314 = *(int *)(*param_3 + 4);
        iVar315 = *(int *)(*param_3 + 8);
        iVar316 = *(int *)(*param_3 + 0xc);
        iVar317 = *(int *)*pauVar2;
        iVar322 = *(int *)(param_3[1] + 4);
        iVar323 = *(int *)(param_3[1] + 8);
        iVar324 = *(int *)(param_3[1] + 0xc);
        iVar325 = *(int *)*param_3;
        iVar333 = *(int *)(*param_3 + 4);
        iVar334 = *(int *)(*param_3 + 8);
        iVar335 = *(int *)(*param_3 + 0xc);
        uVar56 = CONCAT12((char)((uint7)uVar67 >> 8),(short)*(undefined6 *)puVar97) & 0xff00ff;
        uVar338 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x18),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x10),
                                    CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                             sVar89 + (short)uVar56)));
        uVar193 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar97 + 7),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x30),
                                    CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x28),
                                             sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x20))));
        iVar336 = *(int *)*pauVar2;
        iVar352 = *(int *)(param_3[1] + 4);
        iVar353 = *(int *)(param_3[1] + 8);
        iVar106 = *(int *)(param_3[1] + 0xc);
        uVar56 = CONCAT12((char)((uint7)uVar68 >> 8),(short)*(undefined6 *)puVar98) & 0xff00ff;
        uVar198 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x18),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x10),
                                    CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                             sVar89 + (short)uVar56)));
        uVar204 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar98 + 7),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x30),
                                    CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x28),
                                             sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x20))));
        auVar294 = *param_3;
        uVar56 = CONCAT12((char)((uint7)uVar69 >> 8),(short)*(undefined6 *)puVar99) & 0xff00ff;
        uVar209 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x18),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x10),
                                    CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                             sVar89 + (short)uVar56)));
        uVar219 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar99 + 7),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x30),
                                    CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x28),
                                             sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x20))));
        auVar293 = *pauVar2;
        uVar56 = CONCAT12((char)((uint7)uVar70 >> 8),(short)*(undefined6 *)puVar101) & 0xff00ff;
        uVar224 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x18),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x10),
                                    CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                             sVar89 + (short)uVar56)));
        uVar230 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar101 + 7),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x30),
                                    CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x28),
                                             sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x20))));
        auVar301 = *param_3;
        uVar56 = CONCAT12((char)((uint7)uVar71 >> 8),(short)*(undefined6 *)puVar102) & 0xff00ff;
        uVar235 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x18),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x10),
                                    CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                             sVar89 + (short)uVar56)));
        uVar241 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar102 + 7),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x30),
                                    CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x28),
                                             sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x20))));
        iVar361 = *(int *)*pauVar2;
        iVar370 = *(int *)(param_3[1] + 4);
        iVar371 = *(int *)(param_3[1] + 8);
        iVar372 = *(int *)(param_3[1] + 0xc);
        sVar254 = sVar89 + (ushort)*pbVar112;
        sVar257 = sVar89 + (ushort)pbVar112[1];
        sVar261 = sVar89 + (ushort)pbVar112[2];
        sVar266 = sVar89 + (ushort)pbVar112[3];
        sVar269 = sVar89 + (ushort)pbVar112[4];
        sVar270 = sVar89 + (ushort)pbVar112[5];
        sVar271 = sVar89 + (ushort)pbVar112[6];
        sVar272 = sVar89 + (ushort)pbVar112[7];
        puVar94 = param_4;
        if (param_10 == 2) {
LAB_002dac18:
          uVar67 = *puVar100;
          puVar99 = (undefined7 *)((long)puVar100 + param_7);
          uVar68 = *puVar99;
          puVar101 = (undefined7 *)((long)puVar103 + param_8);
          sVar210 = (short)((ulong)uVar209 >> 0x10);
          sVar212 = (short)((ulong)uVar209 >> 0x20);
          sVar214 = (short)((ulong)uVar209 >> 0x30);
          pbVar114 = pbVar113 + param_7;
          sVar274 = (short)((ulong)uVar219 >> 0x10);
          sVar277 = (short)((ulong)uVar219 >> 0x20);
          sVar280 = (short)((ulong)uVar219 >> 0x30);
          puVar98 = (undefined7 *)((long)puVar101 + param_8);
          uVar69 = *puVar103;
          puVar102 = (undefined7 *)((long)puVar103 + param_7);
          uVar70 = *puVar102;
          puVar107 = (undefined7 *)((long)puVar102 + param_7);
          uVar71 = *puVar107;
          puVar108 = (undefined7 *)((long)puVar107 + param_7);
          uVar72 = *(undefined6 *)puVar101;
          uVar73 = *puVar101;
          bVar239 = *(byte *)((long)puVar101 + 7);
          puVar101 = (undefined7 *)((long)puVar101 + param_7);
          uVar56 = CONCAT12((char)((uint7)uVar67 >> 8),(short)*(undefined6 *)puVar100) & 0xff00ff;
          uVar74 = *(undefined6 *)puVar101;
          uVar75 = *puVar101;
          bVar246 = *(byte *)((long)puVar101 + 7);
          pbVar112 = (byte *)((long)puVar101 + param_7);
          uVar57 = CONCAT12((char)((uint7)uVar68 >> 8),(short)*(undefined6 *)puVar99) & 0xff00ff;
          bVar247 = *pbVar112;
          bVar250 = pbVar112[1];
          bVar251 = pbVar112[2];
          bVar253 = pbVar112[3];
          bVar255 = pbVar112[4];
          bVar256 = pbVar112[5];
          bVar258 = pbVar112[6];
          bVar259 = pbVar112[7];
          pbVar112 = pbVar112 + param_7;
          uVar76 = *puVar108;
          puVar109 = (undefined7 *)((long)puVar108 + param_7);
          uVar77 = *puVar109;
          uVar58 = CONCAT12((char)((uint7)uVar69 >> 8),(short)*(undefined6 *)puVar103) & 0xff00ff;
          sVar187 = sVar89 + (short)uVar58;
          sVar188 = sVar89 + (ushort)(byte)(uVar58 >> 0x10);
          sVar189 = sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x10);
          sVar190 = sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x18);
          sVar192 = sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x20);
          sVar194 = sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x28);
          sVar195 = sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x30);
          sVar196 = sVar89 + (ushort)*(byte *)((long)puVar103 + 7);
          bVar260 = *pbVar112;
          bVar262 = pbVar112[1];
          bVar263 = pbVar112[2];
          bVar264 = pbVar112[3];
          bVar265 = pbVar112[4];
          bVar267 = pbVar112[5];
          bVar268 = pbVar112[6];
          bVar273 = pbVar112[7];
          pbVar112 = pbVar112 + param_7;
          uVar58 = CONCAT12((char)((uint7)uVar70 >> 8),(short)*(undefined6 *)puVar102) & 0xff00ff;
          sVar197 = sVar89 + (short)uVar58;
          sVar199 = sVar89 + (ushort)(byte)(uVar58 >> 0x10);
          sVar200 = sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x10);
          sVar201 = sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x18);
          sVar203 = sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x20);
          sVar205 = sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x28);
          sVar206 = sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x30);
          sVar207 = sVar89 + (ushort)*(byte *)((long)puVar102 + 7);
          bVar275 = *pbVar112;
          bVar276 = pbVar112[1];
          bVar278 = pbVar112[2];
          bVar279 = pbVar112[3];
          bVar281 = pbVar112[4];
          bVar282 = pbVar112[5];
          bVar283 = pbVar112[6];
          bVar284 = pbVar112[7];
          uVar58 = CONCAT12((char)((uint7)uVar71 >> 8),(short)*(undefined6 *)puVar107) & 0xff00ff;
          sVar208 = sVar89 + (short)uVar58;
          sVar211 = sVar89 + (ushort)(byte)(uVar58 >> 0x10);
          sVar213 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x10);
          sVar215 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x18);
          sVar218 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x20);
          sVar220 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x28);
          sVar221 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x30);
          sVar222 = sVar89 + (ushort)*(byte *)((long)puVar107 + 7);
          uVar69 = *puVar98;
          bVar191 = *(byte *)((long)puVar98 + 7);
          puVar101 = (undefined7 *)((long)puVar98 + param_7);
          uVar58 = CONCAT12((char)((uint7)uVar76 >> 8),(short)*(undefined6 *)puVar108) & 0xff00ff;
          sVar223 = sVar89 + (short)uVar58;
          sVar225 = sVar89 + (ushort)(byte)(uVar58 >> 0x10);
          sVar226 = sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x10);
          sVar227 = sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x18);
          sVar229 = sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x20);
          sVar231 = sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x28);
          sVar232 = sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x30);
          sVar233 = sVar89 + (ushort)*(byte *)((long)puVar108 + 7);
          uVar78 = *(undefined6 *)puVar101;
          uVar70 = *puVar101;
          bVar202 = *(byte *)((long)puVar101 + 7);
          puVar101 = (undefined7 *)((long)puVar101 + param_7);
          auVar309._0_4_ =
               iVar303 + (int)sVar115 * (int)(short)uVar338 + (int)sVar123 * (int)(short)uVar198 +
               (int)sVar131 * (int)(short)uVar209 + (int)sVar139 * (int)(short)uVar224 +
               (int)sVar147 * (int)(short)uVar235 + (int)sVar155 * (int)sVar254 +
               (int)sVar163 * (int)sVar187 + (int)sVar171 * (int)sVar197 +
               (int)sVar179 * (int)sVar208;
          auVar309._4_4_ =
               iVar314 + (int)sVar116 * (int)(short)((ulong)uVar338 >> 0x10) +
               (int)sVar124 * (int)(short)((ulong)uVar198 >> 0x10) + (int)sVar132 * (int)sVar210 +
               (int)sVar140 * (int)(short)((ulong)uVar224 >> 0x10) +
               (int)sVar148 * (int)(short)((ulong)uVar235 >> 0x10) + (int)sVar156 * (int)sVar257 +
               (int)sVar164 * (int)sVar188 + (int)sVar172 * (int)sVar199 +
               (int)sVar180 * (int)sVar211;
          auVar309._8_4_ =
               iVar315 + (int)sVar117 * (int)(short)((ulong)uVar338 >> 0x20) +
               (int)sVar125 * (int)(short)((ulong)uVar198 >> 0x20) + (int)sVar133 * (int)sVar212 +
               (int)sVar141 * (int)(short)((ulong)uVar224 >> 0x20) +
               (int)sVar149 * (int)(short)((ulong)uVar235 >> 0x20) + (int)sVar157 * (int)sVar261 +
               (int)sVar165 * (int)sVar189 + (int)sVar173 * (int)sVar200 +
               (int)sVar181 * (int)sVar213;
          auVar309._12_4_ =
               iVar316 + (int)sVar118 * (int)(short)((ulong)uVar338 >> 0x30) +
               (int)sVar126 * (int)(short)((ulong)uVar198 >> 0x30) + (int)sVar134 * (int)sVar214 +
               (int)sVar142 * (int)(short)((ulong)uVar224 >> 0x30) +
               (int)sVar150 * (int)(short)((ulong)uVar235 >> 0x30) + (int)sVar158 * (int)sVar266 +
               (int)sVar166 * (int)sVar190 + (int)sVar174 * (int)sVar201 +
               (int)sVar182 * (int)sVar215;
          auVar320._0_4_ =
               iVar317 + (int)sVar119 * (int)(short)uVar193 + (int)sVar127 * (int)(short)uVar204 +
               (int)sVar135 * (int)(short)uVar219 + (int)sVar143 * (int)(short)uVar230 +
               (int)sVar151 * (int)(short)uVar241 + (int)sVar159 * (int)sVar269 +
               (int)sVar167 * (int)sVar192 + (int)sVar175 * (int)sVar203 +
               (int)sVar183 * (int)sVar218;
          auVar320._4_4_ =
               iVar322 + (int)sVar120 * (int)(short)((ulong)uVar193 >> 0x10) +
               (int)sVar128 * (int)(short)((ulong)uVar204 >> 0x10) + (int)sVar136 * (int)sVar274 +
               (int)sVar144 * (int)(short)((ulong)uVar230 >> 0x10) +
               (int)sVar152 * (int)(short)((ulong)uVar241 >> 0x10) + (int)sVar160 * (int)sVar270 +
               (int)sVar168 * (int)sVar194 + (int)sVar176 * (int)sVar205 +
               (int)sVar184 * (int)sVar220;
          auVar320._8_4_ =
               iVar323 + (int)sVar121 * (int)(short)((ulong)uVar193 >> 0x20) +
               (int)sVar129 * (int)(short)((ulong)uVar204 >> 0x20) + (int)sVar137 * (int)sVar277 +
               (int)sVar145 * (int)(short)((ulong)uVar230 >> 0x20) +
               (int)sVar153 * (int)(short)((ulong)uVar241 >> 0x20) + (int)sVar161 * (int)sVar271 +
               (int)sVar169 * (int)sVar195 + (int)sVar177 * (int)sVar206 +
               (int)sVar185 * (int)sVar221;
          auVar320._12_4_ =
               iVar324 + (int)sVar122 * (int)(short)((ulong)uVar193 >> 0x30) +
               (int)sVar130 * (int)(short)((ulong)uVar204 >> 0x30) + (int)sVar138 * (int)sVar280 +
               (int)sVar146 * (int)(short)((ulong)uVar230 >> 0x30) +
               (int)sVar154 * (int)(short)((ulong)uVar241 >> 0x30) + (int)sVar162 * (int)sVar272 +
               (int)sVar170 * (int)sVar196 + (int)sVar178 * (int)sVar207 +
               (int)sVar186 * (int)sVar222;
          uVar58 = CONCAT12((char)((uint7)uVar77 >> 8),(short)*(undefined6 *)puVar109) & 0xff00ff;
          sVar234 = sVar89 + (short)uVar58;
          sVar236 = sVar89 + (ushort)(byte)(uVar58 >> 0x10);
          sVar237 = sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x10);
          sVar238 = sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x18);
          sVar240 = sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x20);
          sVar242 = sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x28);
          sVar243 = sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x30);
          sVar244 = sVar89 + (ushort)*(byte *)((long)puVar109 + 7);
          uVar79 = *(undefined6 *)puVar101;
          uVar71 = *puVar101;
          bVar216 = *(byte *)((long)puVar101 + 7);
          puVar101 = (undefined7 *)((long)puVar101 + param_7);
          auVar329._0_4_ =
               iVar325 + (int)sVar115 * (int)(short)uVar209 + (int)sVar139 * (int)sVar254 +
               (int)sVar123 * (int)(short)(sVar89 + (short)uVar56) +
               (int)sVar131 * (int)(short)(sVar89 + (short)uVar57) +
               (int)sVar147 * (int)(short)(sVar89 + (ushort)*pbVar113) +
               (int)sVar155 * (int)(short)(sVar89 + (ushort)*pbVar114) + (int)sVar163 * (int)sVar208
               + (int)sVar171 * (int)sVar223 + (int)sVar179 * (int)sVar234;
          auVar329._4_4_ =
               iVar333 + (int)sVar116 * (int)sVar210 + (int)sVar140 * (int)sVar257 +
               (int)sVar124 * (int)(short)(sVar89 + (ushort)(byte)(uVar56 >> 0x10)) +
               (int)sVar132 * (int)(short)(sVar89 + (ushort)(byte)(uVar57 >> 0x10)) +
               (int)sVar148 * (int)(short)(sVar89 + (ushort)pbVar113[1]) +
               (int)sVar156 * (int)(short)(sVar89 + (ushort)pbVar114[1]) +
               (int)sVar164 * (int)sVar211 + (int)sVar172 * (int)sVar225 +
               (int)sVar180 * (int)sVar236;
          auVar329._8_4_ =
               iVar334 + (int)sVar117 * (int)sVar212 + (int)sVar141 * (int)sVar261 +
               (int)sVar125 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x10)) +
               (int)sVar133 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x10)) +
               (int)sVar149 * (int)(short)(sVar89 + (ushort)pbVar113[2]) +
               (int)sVar157 * (int)(short)(sVar89 + (ushort)pbVar114[2]) +
               (int)sVar165 * (int)sVar213 + (int)sVar173 * (int)sVar226 +
               (int)sVar181 * (int)sVar237;
          auVar329._12_4_ =
               iVar335 + (int)sVar118 * (int)sVar214 + (int)sVar142 * (int)sVar266 +
               (int)sVar126 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x18)) +
               (int)sVar134 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x18)) +
               (int)sVar150 * (int)(short)(sVar89 + (ushort)pbVar113[3]) +
               (int)sVar158 * (int)(short)(sVar89 + (ushort)pbVar114[3]) +
               (int)sVar166 * (int)sVar215 + (int)sVar174 * (int)sVar227 +
               (int)sVar182 * (int)sVar238;
          uVar80 = *(undefined6 *)puVar101;
          uVar76 = *puVar101;
          bVar217 = *(byte *)((long)puVar101 + 7);
          puVar101 = (undefined7 *)((long)puVar101 + param_7);
          auVar341._0_4_ =
               iVar336 + (int)sVar119 * (int)(short)uVar219 + (int)sVar143 * (int)sVar269 +
               (int)sVar127 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x20)) +
               (int)sVar135 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x20)) +
               (int)sVar151 * (int)(short)(sVar89 + (ushort)pbVar113[4]) +
               (int)sVar159 * (int)(short)(sVar89 + (ushort)pbVar114[4]) +
               (int)sVar167 * (int)sVar218 + (int)sVar175 * (int)sVar229 +
               (int)sVar183 * (int)sVar240;
          auVar341._4_4_ =
               iVar352 + (int)sVar120 * (int)sVar274 + (int)sVar144 * (int)sVar270 +
               (int)sVar128 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x28)) +
               (int)sVar136 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x28)) +
               (int)sVar152 * (int)(short)(sVar89 + (ushort)pbVar113[5]) +
               (int)sVar160 * (int)(short)(sVar89 + (ushort)pbVar114[5]) +
               (int)sVar168 * (int)sVar220 + (int)sVar176 * (int)sVar231 +
               (int)sVar184 * (int)sVar242;
          auVar341._8_4_ =
               iVar353 + (int)sVar121 * (int)sVar277 + (int)sVar145 * (int)sVar271 +
               (int)sVar129 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x30)) +
               (int)sVar137 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x30)) +
               (int)sVar153 * (int)(short)(sVar89 + (ushort)pbVar113[6]) +
               (int)sVar161 * (int)(short)(sVar89 + (ushort)pbVar114[6]) +
               (int)sVar169 * (int)sVar221 + (int)sVar177 * (int)sVar232 +
               (int)sVar185 * (int)sVar243;
          auVar341._12_4_ =
               iVar106 + (int)sVar122 * (int)sVar280 + (int)sVar146 * (int)sVar272 +
               (int)sVar130 * (int)(short)(sVar89 + (ushort)*(byte *)((long)puVar100 + 7)) +
               (int)sVar138 * (int)(short)(sVar89 + (ushort)*(byte *)((long)puVar99 + 7)) +
               (int)sVar154 * (int)(short)(sVar89 + (ushort)pbVar113[7]) +
               (int)sVar162 * (int)(short)(sVar89 + (ushort)pbVar114[7]) +
               (int)sVar170 * (int)sVar222 + (int)sVar178 * (int)sVar233 +
               (int)sVar186 * (int)sVar244;
          uVar81 = *(undefined6 *)puVar101;
          uVar67 = *puVar101;
          bVar228 = *(byte *)((long)puVar101 + 7);
          auVar306 = NEON_sqrdmulh(auVar309,auVar344,4);
          auVar305 = NEON_sqrdmulh(auVar320,auVar344,4);
          auVar319 = NEON_sqrdmulh(auVar329,auVar344,4);
          auVar327 = NEON_sqrdmulh(auVar341,auVar344,4);
          auVar5._4_2_ = uVar376;
          auVar5._0_4_ = uVar3;
          auVar5._6_2_ = uVar378;
          auVar5._8_2_ = uVar376;
          auVar5._10_2_ = uVar378;
          auVar5._12_2_ = uVar376;
          auVar5._14_2_ = uVar378;
          auVar306 = NEON_sqrshl(auVar306,auVar5,4);
          auVar6._4_2_ = uVar376;
          auVar6._0_4_ = uVar3;
          auVar6._6_2_ = uVar378;
          auVar6._8_2_ = uVar376;
          auVar6._10_2_ = uVar378;
          auVar6._12_2_ = uVar376;
          auVar6._14_2_ = uVar378;
          auVar305 = NEON_sqrshl(auVar305,auVar6,4);
          auVar7._4_2_ = uVar376;
          auVar7._0_4_ = uVar3;
          auVar7._6_2_ = uVar378;
          auVar7._8_2_ = uVar376;
          auVar7._10_2_ = uVar378;
          auVar7._12_2_ = uVar376;
          auVar7._14_2_ = uVar378;
          auVar319 = NEON_sqrshl(auVar319,auVar7,4);
          auVar8._4_2_ = uVar376;
          auVar8._0_4_ = uVar3;
          auVar8._6_2_ = uVar378;
          auVar8._8_2_ = uVar376;
          auVar8._10_2_ = uVar378;
          auVar8._12_2_ = uVar376;
          auVar8._14_2_ = uVar378;
          auVar327 = NEON_sqrshl(auVar327,auVar8,4);
          auVar310._8_8_ = auVar306._8_8_;
          auVar310._0_8_ = NEON_sqxtn(auVar306._0_8_,auVar306,4);
          auVar306 = NEON_sqxtn2(auVar310,auVar305,4);
          auVar330._8_8_ = auVar319._8_8_;
          auVar330._0_8_ = NEON_sqxtn(auVar319._0_8_,auVar319,4);
          auVar305 = NEON_sqxtn2(auVar330,auVar327,4);
          auVar29._2_2_ = uVar90;
          auVar29._0_2_ = uVar90;
          auVar29._4_2_ = uVar90;
          auVar29._6_2_ = uVar90;
          auVar29._8_2_ = uVar90;
          auVar29._10_2_ = uVar90;
          auVar29._12_2_ = uVar90;
          auVar29._14_2_ = uVar90;
          auVar306 = NEON_sqadd(auVar306,auVar29,2);
          auVar30._2_2_ = uVar90;
          auVar30._0_2_ = uVar90;
          auVar30._4_2_ = uVar90;
          auVar30._6_2_ = uVar90;
          auVar30._8_2_ = uVar90;
          auVar30._10_2_ = uVar90;
          auVar30._12_2_ = uVar90;
          auVar30._14_2_ = uVar90;
          auVar305 = NEON_sqadd(auVar305,auVar30,2);
          auVar311._8_8_ = auVar306._8_8_;
          auVar311._0_8_ = NEON_sqxtun(auVar306._0_8_,auVar306,2);
          auVar306 = NEON_sqxtun2(auVar311,auVar305,2);
          auVar46[1] = uVar91;
          auVar46[0] = uVar91;
          auVar46[2] = uVar91;
          auVar46[3] = uVar91;
          auVar46[4] = uVar91;
          auVar46[5] = uVar91;
          auVar46[6] = uVar91;
          auVar46[7] = uVar91;
          auVar46[8] = uVar91;
          auVar46[9] = uVar91;
          auVar46[10] = uVar91;
          auVar46[0xb] = uVar91;
          auVar46[0xc] = uVar91;
          auVar46[0xd] = uVar91;
          auVar46[0xe] = uVar91;
          auVar46[0xf] = uVar91;
          auVar306 = NEON_umax(auVar306,auVar46,1);
          auVar52[1] = uVar92;
          auVar52[0] = uVar92;
          auVar52[2] = uVar92;
          auVar52[3] = uVar92;
          auVar52[4] = uVar92;
          auVar52[5] = uVar92;
          auVar52[6] = uVar92;
          auVar52[7] = uVar92;
          auVar52[8] = uVar92;
          auVar52[9] = uVar92;
          auVar52[10] = uVar92;
          auVar52[0xb] = uVar92;
          auVar52[0xc] = uVar92;
          auVar52[0xd] = uVar92;
          auVar52[0xe] = uVar92;
          auVar52[0xf] = uVar92;
          auVar306 = NEON_umin(auVar306,auVar52,1);
          uVar56 = CONCAT12((char)((uint7)uVar69 >> 8),(short)*(undefined6 *)puVar98) & 0xff00ff;
          *puVar94 = auVar306[0];
          puVar94[1] = auVar306[1];
          puVar94[2] = auVar306[2];
          puVar94[3] = auVar306[3];
          puVar94[4] = auVar306[4];
          puVar94[5] = auVar306[5];
          puVar94[6] = auVar306[6];
          puVar94[7] = auVar306[7];
          puVar94 = puVar94 + lVar93;
          uVar57 = CONCAT12((char)((uint7)uVar70 >> 8),(short)uVar78) & 0xff00ff;
          *puVar94 = auVar306[8];
          puVar94[1] = auVar306[9];
          puVar94[2] = auVar306[10];
          puVar94[3] = auVar306[0xb];
          puVar94[4] = auVar306[0xc];
          puVar94[5] = auVar306[0xd];
          puVar94[6] = auVar306[0xe];
          puVar94[7] = auVar306[0xf];
          uVar58 = CONCAT12((char)((uint7)uVar71 >> 8),(short)uVar79) & 0xff00ff;
          sVar254 = sVar89 + (short)uVar58;
          sVar257 = sVar89 + (ushort)(byte)(uVar58 >> 0x10);
          sVar261 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x10);
          sVar266 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x18);
          sVar269 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x20);
          sVar270 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x28);
          sVar271 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x30);
          sVar272 = sVar89 + (ushort)bVar216;
          uVar58 = CONCAT12((char)((uint7)uVar76 >> 8),(short)uVar80) & 0xff00ff;
          uVar59 = CONCAT12((char)((uint7)uVar67 >> 8),(short)uVar81) & 0xff00ff;
          uVar60 = CONCAT12((char)((uint7)uVar73 >> 8),(short)uVar72) & 0xff00ff;
          uVar61 = CONCAT12((char)((uint7)uVar75 >> 8),(short)uVar74) & 0xff00ff;
          auVar297._0_4_ =
               auVar294._0_4_ + (int)sVar115 * (int)sVar187 + (int)sVar123 * (int)sVar197 +
               (int)sVar131 * (int)sVar208 + (int)sVar163 * (int)(short)(sVar89 + (short)uVar56) +
               (int)sVar171 * (int)(short)(sVar89 + (short)uVar57) + (int)sVar179 * (int)sVar254 +
               (int)sVar139 * (int)(short)(sVar89 + (short)uVar60) +
               (int)sVar147 * (int)(short)(sVar89 + (short)uVar61) +
               (int)sVar155 * (int)(short)(sVar89 + (ushort)bVar247);
          auVar297._4_4_ =
               auVar294._4_4_ + (int)sVar116 * (int)sVar188 + (int)sVar124 * (int)sVar199 +
               (int)sVar132 * (int)sVar211 +
               (int)sVar164 * (int)(short)(sVar89 + (ushort)(byte)(uVar56 >> 0x10)) +
               (int)sVar172 * (int)(short)(sVar89 + (ushort)(byte)(uVar57 >> 0x10)) +
               (int)sVar180 * (int)sVar257 +
               (int)sVar140 * (int)(short)(sVar89 + (ushort)(byte)(uVar60 >> 0x10)) +
               (int)sVar148 * (int)(short)(sVar89 + (ushort)(byte)(uVar61 >> 0x10)) +
               (int)sVar156 * (int)(short)(sVar89 + (ushort)bVar250);
          auVar297._8_4_ =
               auVar294._8_4_ + (int)sVar117 * (int)sVar189 + (int)sVar125 * (int)sVar200 +
               (int)sVar133 * (int)sVar213 +
               (int)sVar165 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x10)) +
               (int)sVar173 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x10)) +
               (int)sVar181 * (int)sVar261 +
               (int)sVar141 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x10)) +
               (int)sVar149 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x10)) +
               (int)sVar157 * (int)(short)(sVar89 + (ushort)bVar251);
          auVar297._12_4_ =
               auVar294._12_4_ + (int)sVar118 * (int)sVar190 + (int)sVar126 * (int)sVar201 +
               (int)sVar134 * (int)sVar215 +
               (int)sVar166 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x18)) +
               (int)sVar174 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x18)) +
               (int)sVar182 * (int)sVar266 +
               (int)sVar142 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x18)) +
               (int)sVar150 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x18)) +
               (int)sVar158 * (int)(short)(sVar89 + (ushort)bVar253);
          auVar302._0_4_ =
               auVar293._0_4_ + (int)sVar119 * (int)sVar192 + (int)sVar127 * (int)sVar203 +
               (int)sVar135 * (int)sVar218 +
               (int)sVar167 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x20)) +
               (int)sVar175 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x20)) +
               (int)sVar183 * (int)sVar269 +
               (int)sVar143 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x20)) +
               (int)sVar151 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x20)) +
               (int)sVar159 * (int)(short)(sVar89 + (ushort)bVar255);
          auVar302._4_4_ =
               auVar293._4_4_ + (int)sVar120 * (int)sVar194 + (int)sVar128 * (int)sVar205 +
               (int)sVar136 * (int)sVar220 +
               (int)sVar168 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x28)) +
               (int)sVar176 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x28)) +
               (int)sVar184 * (int)sVar270 +
               (int)sVar144 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x28)) +
               (int)sVar152 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x28)) +
               (int)sVar160 * (int)(short)(sVar89 + (ushort)bVar256);
          auVar302._8_4_ =
               auVar293._8_4_ + (int)sVar121 * (int)sVar195 + (int)sVar129 * (int)sVar206 +
               (int)sVar137 * (int)sVar221 +
               (int)sVar169 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x30)) +
               (int)sVar177 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x30)) +
               (int)sVar185 * (int)sVar271 +
               (int)sVar145 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x30)) +
               (int)sVar153 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x30)) +
               (int)sVar161 * (int)(short)(sVar89 + (ushort)bVar258);
          auVar302._12_4_ =
               auVar293._12_4_ + (int)sVar122 * (int)sVar196 + (int)sVar130 * (int)sVar207 +
               (int)sVar138 * (int)sVar222 + (int)sVar170 * (int)(short)(sVar89 + (ushort)bVar191) +
               (int)sVar178 * (int)(short)(sVar89 + (ushort)bVar202) + (int)sVar186 * (int)sVar272 +
               (int)sVar146 * (int)(short)(sVar89 + (ushort)bVar239) +
               (int)sVar154 * (int)(short)(sVar89 + (ushort)bVar246) +
               (int)sVar162 * (int)(short)(sVar89 + (ushort)bVar259);
          auVar356._0_4_ =
               auVar301._0_4_ + (int)sVar123 * (int)sVar223 + (int)sVar115 * (int)sVar208 +
               (int)sVar131 * (int)sVar234 + (int)sVar163 * (int)sVar254 +
               (int)sVar171 * (int)(short)(sVar89 + (short)uVar58) +
               (int)sVar179 * (int)(short)(sVar89 + (short)uVar59) +
               (int)sVar139 * (int)(short)(sVar89 + (ushort)bVar247) +
               (int)sVar147 * (int)(short)(sVar89 + (ushort)bVar260) +
               (int)sVar155 * (int)(short)(sVar89 + (ushort)bVar275);
          auVar356._4_4_ =
               auVar301._4_4_ + (int)sVar124 * (int)sVar225 + (int)sVar116 * (int)sVar211 +
               (int)sVar132 * (int)sVar236 + (int)sVar164 * (int)sVar257 +
               (int)sVar172 * (int)(short)(sVar89 + (ushort)(byte)(uVar58 >> 0x10)) +
               (int)sVar180 * (int)(short)(sVar89 + (ushort)(byte)(uVar59 >> 0x10)) +
               (int)sVar140 * (int)(short)(sVar89 + (ushort)bVar250) +
               (int)sVar148 * (int)(short)(sVar89 + (ushort)bVar262) +
               (int)sVar156 * (int)(short)(sVar89 + (ushort)bVar276);
          auVar356._8_4_ =
               auVar301._8_4_ + (int)sVar125 * (int)sVar226 + (int)sVar117 * (int)sVar213 +
               (int)sVar133 * (int)sVar237 + (int)sVar165 * (int)sVar261 +
               (int)sVar173 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x10)) +
               (int)sVar181 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x10)) +
               (int)sVar141 * (int)(short)(sVar89 + (ushort)bVar251) +
               (int)sVar149 * (int)(short)(sVar89 + (ushort)bVar263) +
               (int)sVar157 * (int)(short)(sVar89 + (ushort)bVar278);
          auVar356._12_4_ =
               auVar301._12_4_ + (int)sVar126 * (int)sVar227 + (int)sVar118 * (int)sVar215 +
               (int)sVar134 * (int)sVar238 + (int)sVar166 * (int)sVar266 +
               (int)sVar174 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x18)) +
               (int)sVar182 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x18)) +
               (int)sVar142 * (int)(short)(sVar89 + (ushort)bVar253) +
               (int)sVar150 * (int)(short)(sVar89 + (ushort)bVar264) +
               (int)sVar158 * (int)(short)(sVar89 + (ushort)bVar279);
          auVar363._0_4_ =
               iVar361 + (int)sVar127 * (int)sVar229 + (int)sVar119 * (int)sVar218 +
               (int)sVar135 * (int)sVar240 + (int)sVar167 * (int)sVar269 +
               (int)sVar175 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x20)) +
               (int)sVar183 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x20)) +
               (int)sVar143 * (int)(short)(sVar89 + (ushort)bVar255) +
               (int)sVar151 * (int)(short)(sVar89 + (ushort)bVar265) +
               (int)sVar159 * (int)(short)(sVar89 + (ushort)bVar281);
          auVar363._4_4_ =
               iVar370 + (int)sVar128 * (int)sVar231 + (int)sVar120 * (int)sVar220 +
               (int)sVar136 * (int)sVar242 + (int)sVar168 * (int)sVar270 +
               (int)sVar176 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x28)) +
               (int)sVar184 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x28)) +
               (int)sVar144 * (int)(short)(sVar89 + (ushort)bVar256) +
               (int)sVar152 * (int)(short)(sVar89 + (ushort)bVar267) +
               (int)sVar160 * (int)(short)(sVar89 + (ushort)bVar282);
          auVar363._8_4_ =
               iVar371 + (int)sVar129 * (int)sVar232 + (int)sVar121 * (int)sVar221 +
               (int)sVar137 * (int)sVar243 + (int)sVar169 * (int)sVar271 +
               (int)sVar177 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x30)) +
               (int)sVar185 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x30)) +
               (int)sVar145 * (int)(short)(sVar89 + (ushort)bVar258) +
               (int)sVar153 * (int)(short)(sVar89 + (ushort)bVar268) +
               (int)sVar161 * (int)(short)(sVar89 + (ushort)bVar283);
          auVar363._12_4_ =
               iVar372 + (int)sVar130 * (int)sVar233 + (int)sVar122 * (int)sVar222 +
               (int)sVar138 * (int)sVar244 + (int)sVar170 * (int)sVar272 +
               (int)sVar178 * (int)(short)(sVar89 + (ushort)bVar217) +
               (int)sVar186 * (int)(short)(sVar89 + (ushort)bVar228) +
               (int)sVar146 * (int)(short)(sVar89 + (ushort)bVar259) +
               (int)sVar154 * (int)(short)(sVar89 + (ushort)bVar273) +
               (int)sVar162 * (int)(short)(sVar89 + (ushort)bVar284);
          auVar294 = NEON_sqrdmulh(auVar297,auVar344,4);
          auVar293 = NEON_sqrdmulh(auVar302,auVar344,4);
          auVar301 = NEON_sqrdmulh(auVar356,auVar344,4);
          auVar306 = NEON_sqrdmulh(auVar363,auVar344,4);
          auVar9._4_2_ = uVar376;
          auVar9._0_4_ = uVar3;
          auVar9._6_2_ = uVar378;
          auVar9._8_2_ = uVar376;
          auVar9._10_2_ = uVar378;
          auVar9._12_2_ = uVar376;
          auVar9._14_2_ = uVar378;
          auVar294 = NEON_sqrshl(auVar294,auVar9,4);
          auVar10._4_2_ = uVar376;
          auVar10._0_4_ = uVar3;
          auVar10._6_2_ = uVar378;
          auVar10._8_2_ = uVar376;
          auVar10._10_2_ = uVar378;
          auVar10._12_2_ = uVar376;
          auVar10._14_2_ = uVar378;
          auVar293 = NEON_sqrshl(auVar293,auVar10,4);
          auVar11._4_2_ = uVar376;
          auVar11._0_4_ = uVar3;
          auVar11._6_2_ = uVar378;
          auVar11._8_2_ = uVar376;
          auVar11._10_2_ = uVar378;
          auVar11._12_2_ = uVar376;
          auVar11._14_2_ = uVar378;
          auVar301 = NEON_sqrshl(auVar301,auVar11,4);
          auVar12._4_2_ = uVar376;
          auVar12._0_4_ = uVar3;
          auVar12._6_2_ = uVar378;
          auVar12._8_2_ = uVar376;
          auVar12._10_2_ = uVar378;
          auVar12._12_2_ = uVar376;
          auVar12._14_2_ = uVar378;
          auVar306 = NEON_sqrshl(auVar306,auVar12,4);
          auVar298._8_8_ = auVar294._8_8_;
          auVar298._0_8_ = NEON_sqxtn(auVar294._0_8_,auVar294,4);
          auVar294 = NEON_sqxtn2(auVar298,auVar293,4);
          auVar357._8_8_ = auVar301._8_8_;
          auVar357._0_8_ = NEON_sqxtn(auVar301._0_8_,auVar301,4);
          auVar293 = NEON_sqxtn2(auVar357,auVar306,4);
          auVar31._2_2_ = uVar90;
          auVar31._0_2_ = uVar90;
          auVar31._4_2_ = uVar90;
          auVar31._6_2_ = uVar90;
          auVar31._8_2_ = uVar90;
          auVar31._10_2_ = uVar90;
          auVar31._12_2_ = uVar90;
          auVar31._14_2_ = uVar90;
          auVar294 = NEON_sqadd(auVar294,auVar31,2);
          auVar32._2_2_ = uVar90;
          auVar32._0_2_ = uVar90;
          auVar32._4_2_ = uVar90;
          auVar32._6_2_ = uVar90;
          auVar32._8_2_ = uVar90;
          auVar32._10_2_ = uVar90;
          auVar32._12_2_ = uVar90;
          auVar32._14_2_ = uVar90;
          auVar293 = NEON_sqadd(auVar293,auVar32,2);
          auVar299._8_8_ = auVar294._8_8_;
          auVar299._0_8_ = NEON_sqxtun(auVar294._0_8_,auVar294,2);
          auVar294 = NEON_sqxtun2(auVar299,auVar293,2);
          auVar47[1] = uVar91;
          auVar47[0] = uVar91;
          auVar47[2] = uVar91;
          auVar47[3] = uVar91;
          auVar47[4] = uVar91;
          auVar47[5] = uVar91;
          auVar47[6] = uVar91;
          auVar47[7] = uVar91;
          auVar47[8] = uVar91;
          auVar47[9] = uVar91;
          auVar47[10] = uVar91;
          auVar47[0xb] = uVar91;
          auVar47[0xc] = uVar91;
          auVar47[0xd] = uVar91;
          auVar47[0xe] = uVar91;
          auVar47[0xf] = uVar91;
          auVar294 = NEON_umax(auVar294,auVar47,1);
          auVar53[1] = uVar92;
          auVar53[0] = uVar92;
          auVar53[2] = uVar92;
          auVar53[3] = uVar92;
          auVar53[4] = uVar92;
          auVar53[5] = uVar92;
          auVar53[6] = uVar92;
          auVar53[7] = uVar92;
          auVar53[8] = uVar92;
          auVar53[9] = uVar92;
          auVar53[10] = uVar92;
          auVar53[0xb] = uVar92;
          auVar53[0xc] = uVar92;
          auVar53[0xd] = uVar92;
          auVar53[0xe] = uVar92;
          auVar53[0xf] = uVar92;
          auVar294 = NEON_umin(auVar294,auVar53,1);
          *puVar95 = auVar294[0];
          puVar95[1] = auVar294[1];
          puVar95[2] = auVar294[2];
          puVar95[3] = auVar294[3];
          puVar95[4] = auVar294[4];
          puVar95[5] = auVar294[5];
          puVar95[6] = auVar294[6];
          puVar95[7] = auVar294[7];
          puVar95 = puVar95 + lVar93;
          *puVar95 = auVar294[8];
          puVar95[1] = auVar294[9];
          puVar95[2] = auVar294[10];
          puVar95[3] = auVar294[0xb];
          puVar95[4] = auVar294[0xc];
          puVar95[5] = auVar294[0xd];
          puVar95[6] = auVar294[0xe];
          puVar95[7] = auVar294[0xf];
        }
        else {
          puVar101 = puVar97;
          iVar105 = param_10;
          if (param_10 != 1) {
            do {
              uVar67 = *puVar100;
              puVar102 = (undefined7 *)((long)puVar100 + param_7);
              uVar68 = *puVar102;
              puVar98 = (undefined7 *)((long)puVar103 + param_8);
              sVar210 = (short)((ulong)uVar209 >> 0x10);
              sVar212 = (short)((ulong)uVar209 >> 0x20);
              sVar214 = (short)((ulong)uVar209 >> 0x30);
              pbVar114 = pbVar113 + param_7;
              sVar274 = (short)((ulong)uVar219 >> 0x10);
              sVar277 = (short)((ulong)uVar219 >> 0x20);
              sVar280 = (short)((ulong)uVar219 >> 0x30);
              puVar99 = (undefined7 *)((long)puVar98 + param_8);
              uVar69 = *puVar103;
              puVar107 = (undefined7 *)((long)puVar103 + param_7);
              uVar70 = *puVar107;
              puVar108 = (undefined7 *)((long)puVar107 + param_7);
              uVar71 = *puVar108;
              puVar109 = (undefined7 *)((long)puVar108 + param_7);
              uVar72 = *(undefined6 *)puVar98;
              uVar73 = *puVar98;
              bVar246 = *(byte *)((long)puVar98 + 7);
              puVar98 = (undefined7 *)((long)puVar98 + param_7);
              iVar105 = iVar105 + -2;
              uVar56 = CONCAT12((char)((uint7)uVar67 >> 8),(short)*(undefined6 *)puVar100) &
                       0xff00ff;
              uVar74 = *(undefined6 *)puVar98;
              uVar75 = *puVar98;
              bVar250 = *(byte *)((long)puVar98 + 7);
              pbVar112 = (byte *)((long)puVar98 + param_7);
              uVar57 = CONCAT12((char)((uint7)uVar68 >> 8),(short)*(undefined6 *)puVar102) &
                       0xff00ff;
              bVar253 = *pbVar112;
              bVar255 = pbVar112[1];
              bVar256 = pbVar112[2];
              bVar258 = pbVar112[3];
              bVar259 = pbVar112[4];
              bVar262 = pbVar112[5];
              bVar264 = pbVar112[6];
              bVar267 = pbVar112[7];
              pbVar112 = pbVar112 + param_7;
              uVar76 = *puVar109;
              puVar98 = (undefined7 *)((long)puVar109 + param_7);
              uVar77 = *puVar98;
              uVar58 = CONCAT12((char)((uint7)uVar69 >> 8),(short)*(undefined6 *)puVar103) &
                       0xff00ff;
              sVar187 = sVar89 + (short)uVar58;
              sVar188 = sVar89 + (ushort)(byte)(uVar58 >> 0x10);
              sVar189 = sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x10);
              sVar190 = sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x18);
              sVar192 = sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x20);
              sVar194 = sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x28);
              sVar195 = sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x30);
              sVar196 = sVar89 + (ushort)*(byte *)((long)puVar103 + 7);
              bVar273 = *pbVar112;
              bVar275 = pbVar112[1];
              bVar276 = pbVar112[2];
              bVar278 = pbVar112[3];
              bVar279 = pbVar112[4];
              bVar281 = pbVar112[5];
              bVar282 = pbVar112[6];
              bVar283 = pbVar112[7];
              pbVar112 = pbVar112 + param_7;
              uVar58 = CONCAT12((char)((uint7)uVar70 >> 8),(short)*(undefined6 *)puVar107) &
                       0xff00ff;
              sVar197 = sVar89 + (short)uVar58;
              sVar199 = sVar89 + (ushort)(byte)(uVar58 >> 0x10);
              sVar200 = sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x10);
              sVar201 = sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x18);
              sVar203 = sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x20);
              sVar205 = sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x28);
              sVar206 = sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x30);
              sVar207 = sVar89 + (ushort)*(byte *)((long)puVar107 + 7);
              bVar284 = *pbVar112;
              bVar285 = pbVar112[1];
              bVar286 = pbVar112[2];
              bVar287 = pbVar112[3];
              bVar288 = pbVar112[4];
              bVar289 = pbVar112[5];
              bVar290 = pbVar112[6];
              bVar291 = pbVar112[7];
              uVar58 = CONCAT12((char)((uint7)uVar71 >> 8),(short)*(undefined6 *)puVar108) &
                       0xff00ff;
              sVar208 = sVar89 + (short)uVar58;
              sVar211 = sVar89 + (ushort)(byte)(uVar58 >> 0x10);
              sVar213 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x10);
              sVar215 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x18);
              sVar218 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x20);
              sVar220 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x28);
              sVar221 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x30);
              sVar222 = sVar89 + (ushort)*(byte *)((long)puVar108 + 7);
              uVar69 = *puVar99;
              bVar191 = *(byte *)((long)puVar99 + 7);
              puVar103 = (undefined7 *)((long)puVar99 + param_7);
              uVar58 = CONCAT12((char)((uint7)uVar76 >> 8),(short)*(undefined6 *)puVar109) &
                       0xff00ff;
              sVar223 = sVar89 + (short)uVar58;
              sVar225 = sVar89 + (ushort)(byte)(uVar58 >> 0x10);
              sVar226 = sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x10);
              sVar227 = sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x18);
              sVar229 = sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x20);
              sVar231 = sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x28);
              sVar232 = sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x30);
              sVar233 = sVar89 + (ushort)*(byte *)((long)puVar109 + 7);
              uVar78 = *(undefined6 *)puVar103;
              uVar70 = *puVar103;
              bVar202 = *(byte *)((long)puVar103 + 7);
              puVar103 = (undefined7 *)((long)puVar103 + param_7);
              auVar304._0_4_ =
                   iVar303 + (int)sVar115 * (int)(short)uVar338 + (int)sVar123 * (int)(short)uVar198
                   + (int)sVar131 * (int)(short)uVar209 + (int)sVar139 * (int)(short)uVar224 +
                   (int)sVar147 * (int)(short)uVar235 + (int)sVar155 * (int)sVar254 +
                   (int)sVar163 * (int)sVar187 + (int)sVar171 * (int)sVar197 +
                   (int)sVar179 * (int)sVar208;
              auVar304._4_4_ =
                   iVar314 + (int)sVar116 * (int)(short)((ulong)uVar338 >> 0x10) +
                   (int)sVar124 * (int)(short)((ulong)uVar198 >> 0x10) + (int)sVar132 * (int)sVar210
                   + (int)sVar140 * (int)(short)((ulong)uVar224 >> 0x10) +
                   (int)sVar148 * (int)(short)((ulong)uVar235 >> 0x10) + (int)sVar156 * (int)sVar257
                   + (int)sVar164 * (int)sVar188 + (int)sVar172 * (int)sVar199 +
                   (int)sVar180 * (int)sVar211;
              auVar304._8_4_ =
                   iVar315 + (int)sVar117 * (int)(short)((ulong)uVar338 >> 0x20) +
                   (int)sVar125 * (int)(short)((ulong)uVar198 >> 0x20) + (int)sVar133 * (int)sVar212
                   + (int)sVar141 * (int)(short)((ulong)uVar224 >> 0x20) +
                   (int)sVar149 * (int)(short)((ulong)uVar235 >> 0x20) + (int)sVar157 * (int)sVar261
                   + (int)sVar165 * (int)sVar189 + (int)sVar173 * (int)sVar200 +
                   (int)sVar181 * (int)sVar213;
              auVar304._12_4_ =
                   iVar316 + (int)sVar118 * (int)(short)((ulong)uVar338 >> 0x30) +
                   (int)sVar126 * (int)(short)((ulong)uVar198 >> 0x30) + (int)sVar134 * (int)sVar214
                   + (int)sVar142 * (int)(short)((ulong)uVar224 >> 0x30) +
                   (int)sVar150 * (int)(short)((ulong)uVar235 >> 0x30) + (int)sVar158 * (int)sVar266
                   + (int)sVar166 * (int)sVar190 + (int)sVar174 * (int)sVar201 +
                   (int)sVar182 * (int)sVar215;
              auVar318._0_4_ =
                   iVar317 + (int)sVar119 * (int)(short)uVar193 + (int)sVar127 * (int)(short)uVar204
                   + (int)sVar135 * (int)(short)uVar219 + (int)sVar143 * (int)(short)uVar230 +
                   (int)sVar151 * (int)(short)uVar241 + (int)sVar159 * (int)sVar269 +
                   (int)sVar167 * (int)sVar192 + (int)sVar175 * (int)sVar203 +
                   (int)sVar183 * (int)sVar218;
              auVar318._4_4_ =
                   iVar322 + (int)sVar120 * (int)(short)((ulong)uVar193 >> 0x10) +
                   (int)sVar128 * (int)(short)((ulong)uVar204 >> 0x10) + (int)sVar136 * (int)sVar274
                   + (int)sVar144 * (int)(short)((ulong)uVar230 >> 0x10) +
                   (int)sVar152 * (int)(short)((ulong)uVar241 >> 0x10) + (int)sVar160 * (int)sVar270
                   + (int)sVar168 * (int)sVar194 + (int)sVar176 * (int)sVar205 +
                   (int)sVar184 * (int)sVar220;
              auVar318._8_4_ =
                   iVar323 + (int)sVar121 * (int)(short)((ulong)uVar193 >> 0x20) +
                   (int)sVar129 * (int)(short)((ulong)uVar204 >> 0x20) + (int)sVar137 * (int)sVar277
                   + (int)sVar145 * (int)(short)((ulong)uVar230 >> 0x20) +
                   (int)sVar153 * (int)(short)((ulong)uVar241 >> 0x20) + (int)sVar161 * (int)sVar271
                   + (int)sVar169 * (int)sVar195 + (int)sVar177 * (int)sVar206 +
                   (int)sVar185 * (int)sVar221;
              auVar318._12_4_ =
                   iVar324 + (int)sVar122 * (int)(short)((ulong)uVar193 >> 0x30) +
                   (int)sVar130 * (int)(short)((ulong)uVar204 >> 0x30) + (int)sVar138 * (int)sVar280
                   + (int)sVar146 * (int)(short)((ulong)uVar230 >> 0x30) +
                   (int)sVar154 * (int)(short)((ulong)uVar241 >> 0x30) + (int)sVar162 * (int)sVar272
                   + (int)sVar170 * (int)sVar196 + (int)sVar178 * (int)sVar207 +
                   (int)sVar186 * (int)sVar222;
              puVar101 = (undefined7 *)((long)puVar101 + param_7 * 4);
              uVar58 = CONCAT12((char)((uint7)uVar77 >> 8),(short)*(undefined6 *)puVar98) & 0xff00ff
              ;
              sVar234 = sVar89 + (short)uVar58;
              sVar236 = sVar89 + (ushort)(byte)(uVar58 >> 0x10);
              sVar237 = sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x10);
              sVar238 = sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x18);
              sVar240 = sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x20);
              sVar242 = sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x28);
              sVar243 = sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x30);
              sVar244 = sVar89 + (ushort)*(byte *)((long)puVar98 + 7);
              uVar79 = *(undefined6 *)puVar103;
              uVar71 = *puVar103;
              bVar216 = *(byte *)((long)puVar103 + 7);
              puVar103 = (undefined7 *)((long)puVar103 + param_7);
              auVar326._0_4_ =
                   iVar325 + (int)sVar115 * (int)(short)uVar209 + (int)sVar139 * (int)sVar254 +
                   (int)sVar123 * (int)(short)(sVar89 + (short)uVar56) +
                   (int)sVar131 * (int)(short)(sVar89 + (short)uVar57) +
                   (int)sVar147 * (int)(short)(sVar89 + (ushort)*pbVar113) +
                   (int)sVar155 * (int)(short)(sVar89 + (ushort)*pbVar114) +
                   (int)sVar163 * (int)sVar208 + (int)sVar171 * (int)sVar223 +
                   (int)sVar179 * (int)sVar234;
              auVar326._4_4_ =
                   iVar333 + (int)sVar116 * (int)sVar210 + (int)sVar140 * (int)sVar257 +
                   (int)sVar124 * (int)(short)(sVar89 + (ushort)(byte)(uVar56 >> 0x10)) +
                   (int)sVar132 * (int)(short)(sVar89 + (ushort)(byte)(uVar57 >> 0x10)) +
                   (int)sVar148 * (int)(short)(sVar89 + (ushort)pbVar113[1]) +
                   (int)sVar156 * (int)(short)(sVar89 + (ushort)pbVar114[1]) +
                   (int)sVar164 * (int)sVar211 + (int)sVar172 * (int)sVar225 +
                   (int)sVar180 * (int)sVar236;
              auVar326._8_4_ =
                   iVar334 + (int)sVar117 * (int)sVar212 + (int)sVar141 * (int)sVar261 +
                   (int)sVar125 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x10)) +
                   (int)sVar133 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x10)) +
                   (int)sVar149 * (int)(short)(sVar89 + (ushort)pbVar113[2]) +
                   (int)sVar157 * (int)(short)(sVar89 + (ushort)pbVar114[2]) +
                   (int)sVar165 * (int)sVar213 + (int)sVar173 * (int)sVar226 +
                   (int)sVar181 * (int)sVar237;
              auVar326._12_4_ =
                   iVar335 + (int)sVar118 * (int)sVar214 + (int)sVar142 * (int)sVar266 +
                   (int)sVar126 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x18)) +
                   (int)sVar134 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x18)) +
                   (int)sVar150 * (int)(short)(sVar89 + (ushort)pbVar113[3]) +
                   (int)sVar158 * (int)(short)(sVar89 + (ushort)pbVar114[3]) +
                   (int)sVar166 * (int)sVar215 + (int)sVar174 * (int)sVar227 +
                   (int)sVar182 * (int)sVar238;
              uVar80 = *(undefined6 *)puVar103;
              uVar76 = *puVar103;
              bVar228 = *(byte *)((long)puVar103 + 7);
              puVar103 = (undefined7 *)((long)puVar103 + param_7);
              auVar339._0_4_ =
                   iVar336 + (int)sVar119 * (int)(short)uVar219 + (int)sVar143 * (int)sVar269 +
                   (int)sVar127 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x20)) +
                   (int)sVar135 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x20)) +
                   (int)sVar151 * (int)(short)(sVar89 + (ushort)pbVar113[4]) +
                   (int)sVar159 * (int)(short)(sVar89 + (ushort)pbVar114[4]) +
                   (int)sVar167 * (int)sVar218 + (int)sVar175 * (int)sVar229 +
                   (int)sVar183 * (int)sVar240;
              auVar339._4_4_ =
                   iVar352 + (int)sVar120 * (int)sVar274 + (int)sVar144 * (int)sVar270 +
                   (int)sVar128 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x28)) +
                   (int)sVar136 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x28)) +
                   (int)sVar152 * (int)(short)(sVar89 + (ushort)pbVar113[5]) +
                   (int)sVar160 * (int)(short)(sVar89 + (ushort)pbVar114[5]) +
                   (int)sVar168 * (int)sVar220 + (int)sVar176 * (int)sVar231 +
                   (int)sVar184 * (int)sVar242;
              auVar339._8_4_ =
                   iVar353 + (int)sVar121 * (int)sVar277 + (int)sVar145 * (int)sVar271 +
                   (int)sVar129 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x30)) +
                   (int)sVar137 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x30)) +
                   (int)sVar153 * (int)(short)(sVar89 + (ushort)pbVar113[6]) +
                   (int)sVar161 * (int)(short)(sVar89 + (ushort)pbVar114[6]) +
                   (int)sVar169 * (int)sVar221 + (int)sVar177 * (int)sVar232 +
                   (int)sVar185 * (int)sVar243;
              auVar339._12_4_ =
                   iVar106 + (int)sVar122 * (int)sVar280 + (int)sVar146 * (int)sVar272 +
                   (int)sVar130 * (int)(short)(sVar89 + (ushort)*(byte *)((long)puVar100 + 7)) +
                   (int)sVar138 * (int)(short)(sVar89 + (ushort)*(byte *)((long)puVar102 + 7)) +
                   (int)sVar154 * (int)(short)(sVar89 + (ushort)pbVar113[7]) +
                   (int)sVar162 * (int)(short)(sVar89 + (ushort)pbVar114[7]) +
                   (int)sVar170 * (int)sVar222 + (int)sVar178 * (int)sVar233 +
                   (int)sVar186 * (int)sVar244;
              uVar81 = *(undefined6 *)puVar103;
              uVar67 = *puVar103;
              bVar239 = *(byte *)((long)puVar103 + 7);
              puVar98 = (undefined7 *)((long)puVar101 + param_8);
              puVar103 = (undefined7 *)((long)puVar98 + param_8);
              auVar305 = NEON_sqrdmulh(auVar304,auVar344,4);
              auVar319 = NEON_sqrdmulh(auVar318,auVar344,4);
              auVar327 = NEON_sqrdmulh(auVar326,auVar344,4);
              auVar340 = NEON_sqrdmulh(auVar339,auVar344,4);
              auVar306._4_2_ = uVar376;
              auVar306._0_4_ = uVar3;
              auVar306._6_2_ = uVar378;
              auVar306._8_2_ = uVar376;
              auVar306._10_2_ = uVar378;
              auVar306._12_2_ = uVar376;
              auVar306._14_2_ = uVar378;
              auVar306 = NEON_sqrshl(auVar305,auVar306,4);
              auVar305._4_2_ = uVar376;
              auVar305._0_4_ = uVar3;
              auVar305._6_2_ = uVar378;
              auVar305._8_2_ = uVar376;
              auVar305._10_2_ = uVar378;
              auVar305._12_2_ = uVar376;
              auVar305._14_2_ = uVar378;
              auVar305 = NEON_sqrshl(auVar319,auVar305,4);
              auVar319._4_2_ = uVar376;
              auVar319._0_4_ = uVar3;
              auVar319._6_2_ = uVar378;
              auVar319._8_2_ = uVar376;
              auVar319._10_2_ = uVar378;
              auVar319._12_2_ = uVar376;
              auVar319._14_2_ = uVar378;
              auVar319 = NEON_sqrshl(auVar327,auVar319,4);
              auVar327._4_2_ = uVar376;
              auVar327._0_4_ = uVar3;
              auVar327._6_2_ = uVar378;
              auVar327._8_2_ = uVar376;
              auVar327._10_2_ = uVar378;
              auVar327._12_2_ = uVar376;
              auVar327._14_2_ = uVar378;
              auVar327 = NEON_sqrshl(auVar340,auVar327,4);
              auVar307._8_8_ = auVar306._8_8_;
              auVar307._0_8_ = NEON_sqxtn(auVar306._0_8_,auVar306,4);
              auVar306 = NEON_sqxtn2(auVar307,auVar305,4);
              auVar328._8_8_ = auVar319._8_8_;
              auVar328._0_8_ = NEON_sqxtn(auVar319._0_8_,auVar319,4);
              auVar305 = NEON_sqxtn2(auVar328,auVar327,4);
              auVar25._2_2_ = uVar90;
              auVar25._0_2_ = uVar90;
              auVar25._4_2_ = uVar90;
              auVar25._6_2_ = uVar90;
              auVar25._8_2_ = uVar90;
              auVar25._10_2_ = uVar90;
              auVar25._12_2_ = uVar90;
              auVar25._14_2_ = uVar90;
              auVar306 = NEON_sqadd(auVar306,auVar25,2);
              auVar26._2_2_ = uVar90;
              auVar26._0_2_ = uVar90;
              auVar26._4_2_ = uVar90;
              auVar26._6_2_ = uVar90;
              auVar26._8_2_ = uVar90;
              auVar26._10_2_ = uVar90;
              auVar26._12_2_ = uVar90;
              auVar26._14_2_ = uVar90;
              auVar305 = NEON_sqadd(auVar305,auVar26,2);
              auVar308._8_8_ = auVar306._8_8_;
              auVar308._0_8_ = NEON_sqxtun(auVar306._0_8_,auVar306,2);
              auVar306 = NEON_sqxtun2(auVar308,auVar305,2);
              iVar317 = *(int *)*pauVar2;
              iVar322 = *(int *)(param_3[1] + 4);
              iVar323 = *(int *)(param_3[1] + 8);
              iVar324 = *(int *)(param_3[1] + 0xc);
              auVar44[1] = uVar91;
              auVar44[0] = uVar91;
              auVar44[2] = uVar91;
              auVar44[3] = uVar91;
              auVar44[4] = uVar91;
              auVar44[5] = uVar91;
              auVar44[6] = uVar91;
              auVar44[7] = uVar91;
              auVar44[8] = uVar91;
              auVar44[9] = uVar91;
              auVar44[10] = uVar91;
              auVar44[0xb] = uVar91;
              auVar44[0xc] = uVar91;
              auVar44[0xd] = uVar91;
              auVar44[0xe] = uVar91;
              auVar44[0xf] = uVar91;
              auVar306 = NEON_umax(auVar306,auVar44,1);
              auVar50[1] = uVar92;
              auVar50[0] = uVar92;
              auVar50[2] = uVar92;
              auVar50[3] = uVar92;
              auVar50[4] = uVar92;
              auVar50[5] = uVar92;
              auVar50[6] = uVar92;
              auVar50[7] = uVar92;
              auVar50[8] = uVar92;
              auVar50[9] = uVar92;
              auVar50[10] = uVar92;
              auVar50[0xb] = uVar92;
              auVar50[0xc] = uVar92;
              auVar50[0xd] = uVar92;
              auVar50[0xe] = uVar92;
              auVar50[0xf] = uVar92;
              auVar306 = NEON_umin(auVar306,auVar50,1);
              iVar336 = *(int *)*pauVar2;
              iVar352 = *(int *)(param_3[1] + 4);
              iVar353 = *(int *)(param_3[1] + 8);
              iVar106 = *(int *)(param_3[1] + 0xc);
              uVar56 = CONCAT12((char)((uint7)uVar69 >> 8),(short)*(undefined6 *)puVar99) & 0xff00ff
              ;
              *puVar94 = auVar306[0];
              puVar94[1] = auVar306[1];
              puVar94[2] = auVar306[2];
              puVar94[3] = auVar306[3];
              puVar94[4] = auVar306[4];
              puVar94[5] = auVar306[5];
              puVar94[6] = auVar306[6];
              puVar94[7] = auVar306[7];
              puVar94 = puVar94 + lVar93;
              uVar57 = CONCAT12((char)((uint7)uVar70 >> 8),(short)uVar78) & 0xff00ff;
              *puVar94 = auVar306[8];
              puVar94[1] = auVar306[9];
              puVar94[2] = auVar306[10];
              puVar94[3] = auVar306[0xb];
              puVar94[4] = auVar306[0xc];
              puVar94[5] = auVar306[0xd];
              puVar94[6] = auVar306[0xe];
              puVar94[7] = auVar306[0xf];
              puVar94 = puVar94 + lVar93;
              uVar58 = CONCAT12((char)((uint7)uVar71 >> 8),(short)uVar79) & 0xff00ff;
              sVar254 = sVar89 + (short)uVar58;
              sVar257 = sVar89 + (ushort)(byte)(uVar58 >> 0x10);
              sVar261 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x10);
              sVar266 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x18);
              sVar269 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x20);
              sVar270 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x28);
              sVar271 = sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x30);
              sVar272 = sVar89 + (ushort)bVar216;
              uVar68 = *puVar101;
              puVar100 = (undefined7 *)((long)puVar101 + param_7);
              uVar58 = CONCAT12((char)((uint7)uVar76 >> 8),(short)uVar80) & 0xff00ff;
              uVar78 = *(undefined6 *)puVar100;
              uVar71 = *puVar100;
              bVar216 = *(byte *)((long)puVar100 + 7);
              puVar100 = (undefined7 *)((long)puVar100 + param_7);
              uVar59 = CONCAT12((char)((uint7)uVar67 >> 8),(short)uVar81) & 0xff00ff;
              uVar79 = *(undefined6 *)puVar100;
              uVar77 = *puVar100;
              bVar217 = *(byte *)((long)puVar100 + 7);
              puVar100 = (undefined7 *)((long)puVar100 + param_7);
              uVar60 = CONCAT12((char)((uint7)uVar73 >> 8),(short)uVar72) & 0xff00ff;
              uVar61 = CONCAT12((char)((uint7)uVar75 >> 8),(short)uVar74) & 0xff00ff;
              uVar72 = *(undefined6 *)puVar98;
              uVar82 = *puVar98;
              bVar247 = *(byte *)((long)puVar98 + 7);
              puVar98 = (undefined7 *)((long)puVar98 + param_7);
              iVar303 = *(int *)*param_3;
              iVar314 = *(int *)(*param_3 + 4);
              iVar315 = *(int *)(*param_3 + 8);
              iVar316 = *(int *)(*param_3 + 0xc);
              iVar325 = *(int *)*param_3;
              iVar333 = *(int *)(*param_3 + 4);
              iVar334 = *(int *)(*param_3 + 8);
              iVar335 = *(int *)(*param_3 + 0xc);
              uVar74 = *(undefined6 *)puVar98;
              uVar83 = *puVar98;
              bVar251 = *(byte *)((long)puVar98 + 7);
              pbVar113 = (byte *)((long)puVar98 + param_7);
              auVar292._0_4_ =
                   auVar294._0_4_ + (int)sVar115 * (int)sVar187 + (int)sVar123 * (int)sVar197 +
                   (int)sVar131 * (int)sVar208 + (int)sVar163 * (int)(short)(sVar89 + (short)uVar56)
                   + (int)sVar171 * (int)(short)(sVar89 + (short)uVar57) +
                   (int)sVar179 * (int)sVar254 + (int)sVar139 * (int)(short)(sVar89 + (short)uVar60)
                   + (int)sVar147 * (int)(short)(sVar89 + (short)uVar61) +
                   (int)sVar155 * (int)(short)(sVar89 + (ushort)bVar253);
              auVar292._4_4_ =
                   auVar294._4_4_ + (int)sVar116 * (int)sVar188 + (int)sVar124 * (int)sVar199 +
                   (int)sVar132 * (int)sVar211 +
                   (int)sVar164 * (int)(short)(sVar89 + (ushort)(byte)(uVar56 >> 0x10)) +
                   (int)sVar172 * (int)(short)(sVar89 + (ushort)(byte)(uVar57 >> 0x10)) +
                   (int)sVar180 * (int)sVar257 +
                   (int)sVar140 * (int)(short)(sVar89 + (ushort)(byte)(uVar60 >> 0x10)) +
                   (int)sVar148 * (int)(short)(sVar89 + (ushort)(byte)(uVar61 >> 0x10)) +
                   (int)sVar156 * (int)(short)(sVar89 + (ushort)bVar255);
              auVar292._8_4_ =
                   auVar294._8_4_ + (int)sVar117 * (int)sVar189 + (int)sVar125 * (int)sVar200 +
                   (int)sVar133 * (int)sVar213 +
                   (int)sVar165 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x10)) +
                   (int)sVar173 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x10)) +
                   (int)sVar181 * (int)sVar261 +
                   (int)sVar141 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x10)) +
                   (int)sVar149 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x10)) +
                   (int)sVar157 * (int)(short)(sVar89 + (ushort)bVar256);
              auVar292._12_4_ =
                   auVar294._12_4_ + (int)sVar118 * (int)sVar190 + (int)sVar126 * (int)sVar201 +
                   (int)sVar134 * (int)sVar215 +
                   (int)sVar166 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x18)) +
                   (int)sVar174 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x18)) +
                   (int)sVar182 * (int)sVar266 +
                   (int)sVar142 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x18)) +
                   (int)sVar150 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x18)) +
                   (int)sVar158 * (int)(short)(sVar89 + (ushort)bVar258);
              auVar300._0_4_ =
                   auVar293._0_4_ + (int)sVar119 * (int)sVar192 + (int)sVar127 * (int)sVar203 +
                   (int)sVar135 * (int)sVar218 +
                   (int)sVar167 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x20)) +
                   (int)sVar175 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x20)) +
                   (int)sVar183 * (int)sVar269 +
                   (int)sVar143 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x20)) +
                   (int)sVar151 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x20)) +
                   (int)sVar159 * (int)(short)(sVar89 + (ushort)bVar259);
              auVar300._4_4_ =
                   auVar293._4_4_ + (int)sVar120 * (int)sVar194 + (int)sVar128 * (int)sVar205 +
                   (int)sVar136 * (int)sVar220 +
                   (int)sVar168 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x28)) +
                   (int)sVar176 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x28)) +
                   (int)sVar184 * (int)sVar270 +
                   (int)sVar144 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x28)) +
                   (int)sVar152 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x28)) +
                   (int)sVar160 * (int)(short)(sVar89 + (ushort)bVar262);
              auVar300._8_4_ =
                   auVar293._8_4_ + (int)sVar121 * (int)sVar195 + (int)sVar129 * (int)sVar206 +
                   (int)sVar137 * (int)sVar221 +
                   (int)sVar169 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x30)) +
                   (int)sVar177 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x30)) +
                   (int)sVar185 * (int)sVar271 +
                   (int)sVar145 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x30)) +
                   (int)sVar153 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x30)) +
                   (int)sVar161 * (int)(short)(sVar89 + (ushort)bVar264);
              auVar300._12_4_ =
                   auVar293._12_4_ + (int)sVar122 * (int)sVar196 + (int)sVar130 * (int)sVar207 +
                   (int)sVar138 * (int)sVar222 +
                   (int)sVar170 * (int)(short)(sVar89 + (ushort)bVar191) +
                   (int)sVar178 * (int)(short)(sVar89 + (ushort)bVar202) +
                   (int)sVar186 * (int)sVar272 +
                   (int)sVar146 * (int)(short)(sVar89 + (ushort)bVar246) +
                   (int)sVar154 * (int)(short)(sVar89 + (ushort)bVar250) +
                   (int)sVar162 * (int)(short)(sVar89 + (ushort)bVar267);
              bVar191 = *pbVar113;
              bVar202 = pbVar113[1];
              bVar246 = pbVar113[2];
              bVar250 = pbVar113[3];
              bVar260 = pbVar113[4];
              bVar263 = pbVar113[5];
              bVar265 = pbVar113[6];
              bVar268 = pbVar113[7];
              pbVar113 = pbVar113 + param_7;
              auVar354._0_4_ =
                   auVar301._0_4_ + (int)sVar123 * (int)sVar223 + (int)sVar115 * (int)sVar208 +
                   (int)sVar131 * (int)sVar234 + (int)sVar163 * (int)sVar254 +
                   (int)sVar171 * (int)(short)(sVar89 + (short)uVar58) +
                   (int)sVar179 * (int)(short)(sVar89 + (short)uVar59) +
                   (int)sVar139 * (int)(short)(sVar89 + (ushort)bVar253) +
                   (int)sVar147 * (int)(short)(sVar89 + (ushort)bVar273) +
                   (int)sVar155 * (int)(short)(sVar89 + (ushort)bVar284);
              auVar354._4_4_ =
                   auVar301._4_4_ + (int)sVar124 * (int)sVar225 + (int)sVar116 * (int)sVar211 +
                   (int)sVar132 * (int)sVar236 + (int)sVar164 * (int)sVar257 +
                   (int)sVar172 * (int)(short)(sVar89 + (ushort)(byte)(uVar58 >> 0x10)) +
                   (int)sVar180 * (int)(short)(sVar89 + (ushort)(byte)(uVar59 >> 0x10)) +
                   (int)sVar140 * (int)(short)(sVar89 + (ushort)bVar255) +
                   (int)sVar148 * (int)(short)(sVar89 + (ushort)bVar275) +
                   (int)sVar156 * (int)(short)(sVar89 + (ushort)bVar285);
              auVar354._8_4_ =
                   auVar301._8_4_ + (int)sVar125 * (int)sVar226 + (int)sVar117 * (int)sVar213 +
                   (int)sVar133 * (int)sVar237 + (int)sVar165 * (int)sVar261 +
                   (int)sVar173 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x10)) +
                   (int)sVar181 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x10)) +
                   (int)sVar141 * (int)(short)(sVar89 + (ushort)bVar256) +
                   (int)sVar149 * (int)(short)(sVar89 + (ushort)bVar276) +
                   (int)sVar157 * (int)(short)(sVar89 + (ushort)bVar286);
              auVar354._12_4_ =
                   auVar301._12_4_ + (int)sVar126 * (int)sVar227 + (int)sVar118 * (int)sVar215 +
                   (int)sVar134 * (int)sVar238 + (int)sVar166 * (int)sVar266 +
                   (int)sVar174 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x18)) +
                   (int)sVar182 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x18)) +
                   (int)sVar142 * (int)(short)(sVar89 + (ushort)bVar258) +
                   (int)sVar150 * (int)(short)(sVar89 + (ushort)bVar278) +
                   (int)sVar158 * (int)(short)(sVar89 + (ushort)bVar287);
              auVar362._0_4_ =
                   iVar361 + (int)sVar127 * (int)sVar229 + (int)sVar119 * (int)sVar218 +
                   (int)sVar135 * (int)sVar240 + (int)sVar167 * (int)sVar269 +
                   (int)sVar175 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x20)) +
                   (int)sVar183 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x20)) +
                   (int)sVar143 * (int)(short)(sVar89 + (ushort)bVar259) +
                   (int)sVar151 * (int)(short)(sVar89 + (ushort)bVar279) +
                   (int)sVar159 * (int)(short)(sVar89 + (ushort)bVar288);
              auVar362._4_4_ =
                   iVar370 + (int)sVar128 * (int)sVar231 + (int)sVar120 * (int)sVar220 +
                   (int)sVar136 * (int)sVar242 + (int)sVar168 * (int)sVar270 +
                   (int)sVar176 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x28)) +
                   (int)sVar184 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x28)) +
                   (int)sVar144 * (int)(short)(sVar89 + (ushort)bVar262) +
                   (int)sVar152 * (int)(short)(sVar89 + (ushort)bVar281) +
                   (int)sVar160 * (int)(short)(sVar89 + (ushort)bVar289);
              auVar362._8_4_ =
                   iVar371 + (int)sVar129 * (int)sVar232 + (int)sVar121 * (int)sVar221 +
                   (int)sVar137 * (int)sVar243 + (int)sVar169 * (int)sVar271 +
                   (int)sVar177 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar76 >> 0x30)) +
                   (int)sVar185 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x30)) +
                   (int)sVar145 * (int)(short)(sVar89 + (ushort)bVar264) +
                   (int)sVar153 * (int)(short)(sVar89 + (ushort)bVar282) +
                   (int)sVar161 * (int)(short)(sVar89 + (ushort)bVar290);
              auVar362._12_4_ =
                   iVar372 + (int)sVar130 * (int)sVar233 + (int)sVar122 * (int)sVar222 +
                   (int)sVar138 * (int)sVar244 + (int)sVar170 * (int)sVar272 +
                   (int)sVar178 * (int)(short)(sVar89 + (ushort)bVar228) +
                   (int)sVar186 * (int)(short)(sVar89 + (ushort)bVar239) +
                   (int)sVar146 * (int)(short)(sVar89 + (ushort)bVar267) +
                   (int)sVar154 * (int)(short)(sVar89 + (ushort)bVar283) +
                   (int)sVar162 * (int)(short)(sVar89 + (ushort)bVar291);
              auVar293 = NEON_sqrdmulh(auVar292,auVar344,4);
              auVar301 = NEON_sqrdmulh(auVar300,auVar344,4);
              auVar306 = NEON_sqrdmulh(auVar354,auVar344,4);
              auVar305 = NEON_sqrdmulh(auVar362,auVar344,4);
              auVar294._4_2_ = uVar376;
              auVar294._0_4_ = uVar3;
              auVar294._6_2_ = uVar378;
              auVar294._8_2_ = uVar376;
              auVar294._10_2_ = uVar378;
              auVar294._12_2_ = uVar376;
              auVar294._14_2_ = uVar378;
              auVar294 = NEON_sqrshl(auVar293,auVar294,4);
              auVar293._4_2_ = uVar376;
              auVar293._0_4_ = uVar3;
              auVar293._6_2_ = uVar378;
              auVar293._8_2_ = uVar376;
              auVar293._10_2_ = uVar378;
              auVar293._12_2_ = uVar376;
              auVar293._14_2_ = uVar378;
              auVar293 = NEON_sqrshl(auVar301,auVar293,4);
              auVar301._4_2_ = uVar376;
              auVar301._0_4_ = uVar3;
              auVar301._6_2_ = uVar378;
              auVar301._8_2_ = uVar376;
              auVar301._10_2_ = uVar378;
              auVar301._12_2_ = uVar376;
              auVar301._14_2_ = uVar378;
              auVar301 = NEON_sqrshl(auVar306,auVar301,4);
              auVar340._4_2_ = uVar376;
              auVar340._0_4_ = uVar3;
              auVar340._6_2_ = uVar378;
              auVar340._8_2_ = uVar376;
              auVar340._10_2_ = uVar378;
              auVar340._12_2_ = uVar376;
              auVar340._14_2_ = uVar378;
              auVar306 = NEON_sqrshl(auVar305,auVar340,4);
              auVar295._8_8_ = auVar294._8_8_;
              auVar295._0_8_ = NEON_sqxtn(auVar294._0_8_,auVar294,4);
              auVar294 = NEON_sqxtn2(auVar295,auVar293,4);
              auVar355._8_8_ = auVar301._8_8_;
              auVar355._0_8_ = NEON_sqxtn(auVar301._0_8_,auVar301,4);
              auVar293 = NEON_sqxtn2(auVar355,auVar306,4);
              auVar27._2_2_ = uVar90;
              auVar27._0_2_ = uVar90;
              auVar27._4_2_ = uVar90;
              auVar27._6_2_ = uVar90;
              auVar27._8_2_ = uVar90;
              auVar27._10_2_ = uVar90;
              auVar27._12_2_ = uVar90;
              auVar27._14_2_ = uVar90;
              auVar294 = NEON_sqadd(auVar294,auVar27,2);
              auVar28._2_2_ = uVar90;
              auVar28._0_2_ = uVar90;
              auVar28._4_2_ = uVar90;
              auVar28._6_2_ = uVar90;
              auVar28._8_2_ = uVar90;
              auVar28._10_2_ = uVar90;
              auVar28._12_2_ = uVar90;
              auVar28._14_2_ = uVar90;
              auVar293 = NEON_sqadd(auVar293,auVar28,2);
              auVar296._8_8_ = auVar294._8_8_;
              auVar296._0_8_ = NEON_sqxtun(auVar294._0_8_,auVar294,2);
              auVar294 = NEON_sqxtun2(auVar296,auVar293,2);
              auVar293 = *pauVar2;
              auVar45[1] = uVar91;
              auVar45[0] = uVar91;
              auVar45[2] = uVar91;
              auVar45[3] = uVar91;
              auVar45[4] = uVar91;
              auVar45[5] = uVar91;
              auVar45[6] = uVar91;
              auVar45[7] = uVar91;
              auVar45[8] = uVar91;
              auVar45[9] = uVar91;
              auVar45[10] = uVar91;
              auVar45[0xb] = uVar91;
              auVar45[0xc] = uVar91;
              auVar45[0xd] = uVar91;
              auVar45[0xe] = uVar91;
              auVar45[0xf] = uVar91;
              auVar294 = NEON_umax(auVar294,auVar45,1);
              auVar51[1] = uVar92;
              auVar51[0] = uVar92;
              auVar51[2] = uVar92;
              auVar51[3] = uVar92;
              auVar51[4] = uVar92;
              auVar51[5] = uVar92;
              auVar51[6] = uVar92;
              auVar51[7] = uVar92;
              auVar51[8] = uVar92;
              auVar51[9] = uVar92;
              auVar51[10] = uVar92;
              auVar51[0xb] = uVar92;
              auVar51[0xc] = uVar92;
              auVar51[0xd] = uVar92;
              auVar51[0xe] = uVar92;
              auVar51[0xf] = uVar92;
              auVar294 = NEON_umin(auVar294,auVar51,1);
              iVar361 = *(int *)*pauVar2;
              iVar370 = *(int *)(param_3[1] + 4);
              iVar371 = *(int *)(param_3[1] + 8);
              iVar372 = *(int *)(param_3[1] + 0xc);
              uVar56 = CONCAT12((char)((uint7)uVar68 >> 8),(short)*(undefined6 *)puVar101) &
                       0xff00ff;
              uVar338 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x18),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x10),
                                          CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                                   sVar89 + (short)uVar56)));
              uVar193 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar101 + 7),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x30),
                                          CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x28),
                                                   sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x20))))
              ;
              *puVar95 = auVar294[0];
              puVar95[1] = auVar294[1];
              puVar95[2] = auVar294[2];
              puVar95[3] = auVar294[3];
              puVar95[4] = auVar294[4];
              puVar95[5] = auVar294[5];
              puVar95[6] = auVar294[6];
              puVar95[7] = auVar294[7];
              puVar95 = puVar95 + lVar93;
              uVar56 = CONCAT12((char)((uint7)uVar71 >> 8),(short)uVar78) & 0xff00ff;
              uVar198 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x18),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x10),
                                          CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                                   sVar89 + (short)uVar56)));
              uVar204 = CONCAT26(sVar89 + (ushort)bVar216,
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x30),
                                          CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x28),
                                                   sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x20))))
              ;
              *puVar95 = auVar294[8];
              puVar95[1] = auVar294[9];
              puVar95[2] = auVar294[10];
              puVar95[3] = auVar294[0xb];
              puVar95[4] = auVar294[0xc];
              puVar95[5] = auVar294[0xd];
              puVar95[6] = auVar294[0xe];
              puVar95[7] = auVar294[0xf];
              puVar95 = puVar95 + lVar93;
              uVar56 = CONCAT12((char)((uint7)uVar77 >> 8),(short)uVar79) & 0xff00ff;
              uVar209 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x18),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x10),
                                          CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                                   sVar89 + (short)uVar56)));
              uVar219 = CONCAT26(sVar89 + (ushort)bVar217,
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x30),
                                          CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x28),
                                                   sVar89 + (ushort)(byte)((uint7)uVar77 >> 0x20))))
              ;
              auVar294 = *param_3;
              uVar56 = CONCAT12((char)((uint7)uVar82 >> 8),(short)uVar72) & 0xff00ff;
              uVar224 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar82 >> 0x18),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar82 >> 0x10),
                                          CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                                   sVar89 + (short)uVar56)));
              uVar230 = CONCAT26(sVar89 + (ushort)bVar247,
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar82 >> 0x30),
                                          CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar82 >> 0x28),
                                                   sVar89 + (ushort)(byte)((uint7)uVar82 >> 0x20))))
              ;
              auVar301 = *param_3;
              uVar56 = CONCAT12((char)((uint7)uVar83 >> 8),(short)uVar74) & 0xff00ff;
              uVar235 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar83 >> 0x18),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar83 >> 0x10),
                                          CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                                   sVar89 + (short)uVar56)));
              uVar241 = CONCAT26(sVar89 + (ushort)bVar251,
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar83 >> 0x30),
                                          CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar83 >> 0x28),
                                                   sVar89 + (ushort)(byte)((uint7)uVar83 >> 0x20))))
              ;
              sVar254 = sVar89 + (ushort)bVar191;
              sVar257 = sVar89 + (ushort)bVar202;
              sVar261 = sVar89 + (ushort)bVar246;
              sVar266 = sVar89 + (ushort)bVar250;
              sVar269 = sVar89 + (ushort)bVar260;
              sVar270 = sVar89 + (ushort)bVar263;
              sVar271 = sVar89 + (ushort)bVar265;
              sVar272 = sVar89 + (ushort)bVar268;
            } while (2 < iVar105);
            if (1 < iVar105) goto LAB_002dac18;
          }
          puVar101 = (undefined7 *)((long)puVar103 + param_8);
          puVar98 = (undefined7 *)((long)puVar101 + param_8);
          uVar67 = *puVar103;
          puVar100 = (undefined7 *)((long)puVar103 + param_7);
          uVar68 = *puVar100;
          pbVar112 = (byte *)((long)puVar100 + param_7);
          bVar258 = *pbVar112;
          bVar259 = pbVar112[1];
          bVar260 = pbVar112[2];
          bVar262 = pbVar112[3];
          bVar263 = pbVar112[4];
          bVar264 = pbVar112[5];
          bVar265 = pbVar112[6];
          bVar267 = pbVar112[7];
          uVar69 = *puVar101;
          bVar191 = *(byte *)((long)puVar101 + 7);
          puVar99 = (undefined7 *)((long)puVar101 + param_7);
          uVar72 = *(undefined6 *)puVar99;
          uVar70 = *puVar99;
          bVar202 = *(byte *)((long)puVar99 + 7);
          puVar99 = (undefined7 *)((long)puVar99 + param_7);
          uVar74 = *(undefined6 *)puVar99;
          uVar71 = *puVar99;
          bVar216 = *(byte *)((long)puVar99 + 7);
          uVar78 = *(undefined6 *)puVar98;
          uVar73 = *puVar98;
          bVar217 = *(byte *)((long)puVar98 + 7);
          puVar98 = (undefined7 *)((long)puVar98 + param_7);
          uVar79 = *(undefined6 *)puVar98;
          uVar75 = *puVar98;
          bVar228 = *(byte *)((long)puVar98 + 7);
          pbVar112 = (byte *)((long)puVar98 + param_7);
          uVar56 = CONCAT12((char)((uint7)uVar67 >> 8),(short)*(undefined6 *)puVar103) & 0xff00ff;
          sVar274 = sVar89 + (short)uVar56;
          sVar277 = sVar89 + (ushort)(byte)(uVar56 >> 0x10);
          sVar280 = sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x10);
          sVar187 = sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x18);
          sVar188 = sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x20);
          sVar189 = sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x28);
          sVar190 = sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x30);
          sVar192 = sVar89 + (ushort)*(byte *)((long)puVar103 + 7);
          uVar56 = CONCAT12((char)((uint7)uVar68 >> 8),(short)*(undefined6 *)puVar100) & 0xff00ff;
          sVar194 = sVar89 + (short)uVar56;
          sVar195 = sVar89 + (ushort)(byte)(uVar56 >> 0x10);
          sVar196 = sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x10);
          sVar197 = sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x18);
          sVar199 = sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x20);
          sVar200 = sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x28);
          sVar201 = sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x30);
          sVar203 = sVar89 + (ushort)*(byte *)((long)puVar100 + 7);
          bVar239 = *pbVar112;
          bVar246 = pbVar112[1];
          bVar247 = pbVar112[2];
          bVar250 = pbVar112[3];
          bVar251 = pbVar112[4];
          bVar253 = pbVar112[5];
          bVar255 = pbVar112[6];
          bVar256 = pbVar112[7];
          auVar312._0_4_ =
               iVar303 + (int)sVar115 * (int)(short)uVar338 + (int)sVar123 * (int)(short)uVar198 +
               (int)sVar131 * (int)(short)uVar209 + (int)sVar139 * (int)(short)uVar224 +
               (int)sVar147 * (int)(short)uVar235 + (int)sVar155 * (int)sVar254 +
               (int)sVar163 * (int)sVar274 + (int)sVar171 * (int)sVar194 +
               (int)sVar179 * (int)(short)(sVar89 + (ushort)bVar258);
          auVar312._4_4_ =
               iVar314 + (int)sVar116 * (int)(short)((ulong)uVar338 >> 0x10) +
               (int)sVar124 * (int)(short)((ulong)uVar198 >> 0x10) +
               (int)sVar132 * (int)(short)((ulong)uVar209 >> 0x10) +
               (int)sVar140 * (int)(short)((ulong)uVar224 >> 0x10) +
               (int)sVar148 * (int)(short)((ulong)uVar235 >> 0x10) + (int)sVar156 * (int)sVar257 +
               (int)sVar164 * (int)sVar277 + (int)sVar172 * (int)sVar195 +
               (int)sVar180 * (int)(short)(sVar89 + (ushort)bVar259);
          auVar312._8_4_ =
               iVar315 + (int)sVar117 * (int)(short)((ulong)uVar338 >> 0x20) +
               (int)sVar125 * (int)(short)((ulong)uVar198 >> 0x20) +
               (int)sVar133 * (int)(short)((ulong)uVar209 >> 0x20) +
               (int)sVar141 * (int)(short)((ulong)uVar224 >> 0x20) +
               (int)sVar149 * (int)(short)((ulong)uVar235 >> 0x20) + (int)sVar157 * (int)sVar261 +
               (int)sVar165 * (int)sVar280 + (int)sVar173 * (int)sVar196 +
               (int)sVar181 * (int)(short)(sVar89 + (ushort)bVar260);
          auVar312._12_4_ =
               iVar316 + (int)sVar118 * (int)(short)((ulong)uVar338 >> 0x30) +
               (int)sVar126 * (int)(short)((ulong)uVar198 >> 0x30) +
               (int)sVar134 * (int)(short)((ulong)uVar209 >> 0x30) +
               (int)sVar142 * (int)(short)((ulong)uVar224 >> 0x30) +
               (int)sVar150 * (int)(short)((ulong)uVar235 >> 0x30) + (int)sVar158 * (int)sVar266 +
               (int)sVar166 * (int)sVar187 + (int)sVar174 * (int)sVar197 +
               (int)sVar182 * (int)(short)(sVar89 + (ushort)bVar262);
          auVar321._0_4_ =
               iVar317 + (int)sVar119 * (int)(short)uVar193 + (int)sVar127 * (int)(short)uVar204 +
               (int)sVar135 * (int)(short)uVar219 + (int)sVar143 * (int)(short)uVar230 +
               (int)sVar151 * (int)(short)uVar241 + (int)sVar159 * (int)sVar269 +
               (int)sVar167 * (int)sVar188 + (int)sVar175 * (int)sVar199 +
               (int)sVar183 * (int)(short)(sVar89 + (ushort)bVar263);
          auVar321._4_4_ =
               iVar322 + (int)sVar120 * (int)(short)((ulong)uVar193 >> 0x10) +
               (int)sVar128 * (int)(short)((ulong)uVar204 >> 0x10) +
               (int)sVar136 * (int)(short)((ulong)uVar219 >> 0x10) +
               (int)sVar144 * (int)(short)((ulong)uVar230 >> 0x10) +
               (int)sVar152 * (int)(short)((ulong)uVar241 >> 0x10) + (int)sVar160 * (int)sVar270 +
               (int)sVar168 * (int)sVar189 + (int)sVar176 * (int)sVar200 +
               (int)sVar184 * (int)(short)(sVar89 + (ushort)bVar264);
          auVar321._8_4_ =
               iVar323 + (int)sVar121 * (int)(short)((ulong)uVar193 >> 0x20) +
               (int)sVar129 * (int)(short)((ulong)uVar204 >> 0x20) +
               (int)sVar137 * (int)(short)((ulong)uVar219 >> 0x20) +
               (int)sVar145 * (int)(short)((ulong)uVar230 >> 0x20) +
               (int)sVar153 * (int)(short)((ulong)uVar241 >> 0x20) + (int)sVar161 * (int)sVar271 +
               (int)sVar169 * (int)sVar190 + (int)sVar177 * (int)sVar201 +
               (int)sVar185 * (int)(short)(sVar89 + (ushort)bVar265);
          auVar321._12_4_ =
               iVar324 + (int)sVar122 * (int)(short)((ulong)uVar193 >> 0x30) +
               (int)sVar130 * (int)(short)((ulong)uVar204 >> 0x30) +
               (int)sVar138 * (int)(short)((ulong)uVar219 >> 0x30) +
               (int)sVar146 * (int)(short)((ulong)uVar230 >> 0x30) +
               (int)sVar154 * (int)(short)((ulong)uVar241 >> 0x30) + (int)sVar162 * (int)sVar272 +
               (int)sVar170 * (int)sVar192 + (int)sVar178 * (int)sVar203 +
               (int)sVar186 * (int)(short)(sVar89 + (ushort)bVar267);
          auVar364._4_4_ = uVar3;
          auVar364._0_4_ = uVar3;
          auVar364._8_4_ = uVar3;
          auVar364._12_4_ = uVar3;
          auVar294 = NEON_sqrdmulh(auVar312,auVar344,4);
          auVar293 = NEON_sqrdmulh(auVar321,auVar344,4);
          auVar294 = NEON_sqrshl(auVar294,auVar364,4);
          auVar293 = NEON_sqrshl(auVar293,auVar364,4);
          auVar313._8_8_ = auVar294._8_8_;
          auVar313._0_8_ = NEON_sqxtn(auVar294._0_8_,auVar294,4);
          auVar294 = NEON_sqxtn2(auVar313,auVar293,4);
          auVar42._2_2_ = uVar90;
          auVar42._0_2_ = uVar90;
          auVar42._4_2_ = uVar90;
          auVar42._6_2_ = uVar90;
          auVar42._8_2_ = uVar90;
          auVar42._10_2_ = uVar90;
          auVar42._12_2_ = uVar90;
          auVar42._14_2_ = uVar90;
          auVar294 = NEON_sqadd(auVar294,auVar42,2);
          uVar338 = NEON_sqxtun(auVar294._0_8_,auVar294,2);
          uVar338 = NEON_umax(uVar338,CONCAT17(uVar91,CONCAT16(uVar91,CONCAT15(uVar91,CONCAT14(
                                                  uVar91,CONCAT13(uVar91,CONCAT12(uVar91,CONCAT11(
                                                  uVar91,uVar91))))))),1);
          uVar338 = NEON_umin(uVar338,CONCAT17(uVar92,CONCAT16(uVar92,CONCAT15(uVar92,CONCAT14(
                                                  uVar92,CONCAT13(uVar92,CONCAT12(uVar92,CONCAT11(
                                                  uVar92,uVar92))))))),1);
          uVar56 = CONCAT12((char)((uint7)uVar69 >> 8),(short)*(undefined6 *)puVar101) & 0xff00ff;
          *puVar94 = (char)uVar338;
          puVar94[1] = (char)((ulong)uVar338 >> 8);
          puVar94[2] = (char)((ulong)uVar338 >> 0x10);
          puVar94[3] = (char)((ulong)uVar338 >> 0x18);
          puVar94[4] = (char)((ulong)uVar338 >> 0x20);
          puVar94[5] = (char)((ulong)uVar338 >> 0x28);
          puVar94[6] = (char)((ulong)uVar338 >> 0x30);
          puVar94[7] = (char)((ulong)uVar338 >> 0x38);
          uVar57 = CONCAT12((char)((uint7)uVar70 >> 8),(short)uVar72) & 0xff00ff;
          uVar58 = CONCAT12((char)((uint7)uVar71 >> 8),(short)uVar74) & 0xff00ff;
          uVar59 = CONCAT12((char)((uint7)uVar73 >> 8),(short)uVar78) & 0xff00ff;
          uVar60 = CONCAT12((char)((uint7)uVar75 >> 8),(short)uVar79) & 0xff00ff;
          auVar331._0_4_ =
               iVar325 + (int)sVar115 * (int)sVar274 + (int)sVar123 * (int)sVar194 +
               (int)sVar131 * (int)(short)(sVar89 + (ushort)bVar258) +
               (int)sVar139 * (int)(short)(sVar89 + (short)uVar56) +
               (int)sVar147 * (int)(short)(sVar89 + (short)uVar57) +
               (int)sVar155 * (int)(short)(sVar89 + (short)uVar58) +
               (int)sVar163 * (int)(short)(sVar89 + (short)uVar59) +
               (int)sVar171 * (int)(short)(sVar89 + (short)uVar60) +
               (int)sVar179 * (int)(short)(sVar89 + (ushort)bVar239);
          auVar331._4_4_ =
               iVar333 + (int)sVar116 * (int)sVar277 + (int)sVar124 * (int)sVar195 +
               (int)sVar132 * (int)(short)(sVar89 + (ushort)bVar259) +
               (int)sVar140 * (int)(short)(sVar89 + (ushort)(byte)(uVar56 >> 0x10)) +
               (int)sVar148 * (int)(short)(sVar89 + (ushort)(byte)(uVar57 >> 0x10)) +
               (int)sVar156 * (int)(short)(sVar89 + (ushort)(byte)(uVar58 >> 0x10)) +
               (int)sVar164 * (int)(short)(sVar89 + (ushort)(byte)(uVar59 >> 0x10)) +
               (int)sVar172 * (int)(short)(sVar89 + (ushort)(byte)(uVar60 >> 0x10)) +
               (int)sVar180 * (int)(short)(sVar89 + (ushort)bVar246);
          auVar331._8_4_ =
               iVar334 + (int)sVar117 * (int)sVar280 + (int)sVar125 * (int)sVar196 +
               (int)sVar133 * (int)(short)(sVar89 + (ushort)bVar260) +
               (int)sVar141 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x10)) +
               (int)sVar149 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x10)) +
               (int)sVar157 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x10)) +
               (int)sVar165 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x10)) +
               (int)sVar173 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x10)) +
               (int)sVar181 * (int)(short)(sVar89 + (ushort)bVar247);
          auVar331._12_4_ =
               iVar335 + (int)sVar118 * (int)sVar187 + (int)sVar126 * (int)sVar197 +
               (int)sVar134 * (int)(short)(sVar89 + (ushort)bVar262) +
               (int)sVar142 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x18)) +
               (int)sVar150 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x18)) +
               (int)sVar158 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x18)) +
               (int)sVar166 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x18)) +
               (int)sVar174 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x18)) +
               (int)sVar182 * (int)(short)(sVar89 + (ushort)bVar250);
          auVar342._0_4_ =
               iVar336 + (int)sVar119 * (int)sVar188 + (int)sVar127 * (int)sVar199 +
               (int)sVar135 * (int)(short)(sVar89 + (ushort)bVar263) +
               (int)sVar143 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x20)) +
               (int)sVar151 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x20)) +
               (int)sVar159 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x20)) +
               (int)sVar167 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x20)) +
               (int)sVar175 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x20)) +
               (int)sVar183 * (int)(short)(sVar89 + (ushort)bVar251);
          auVar342._4_4_ =
               iVar352 + (int)sVar120 * (int)sVar189 + (int)sVar128 * (int)sVar200 +
               (int)sVar136 * (int)(short)(sVar89 + (ushort)bVar264) +
               (int)sVar144 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x28)) +
               (int)sVar152 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x28)) +
               (int)sVar160 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x28)) +
               (int)sVar168 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x28)) +
               (int)sVar176 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x28)) +
               (int)sVar184 * (int)(short)(sVar89 + (ushort)bVar253);
          auVar342._8_4_ =
               iVar353 + (int)sVar121 * (int)sVar190 + (int)sVar129 * (int)sVar201 +
               (int)sVar137 * (int)(short)(sVar89 + (ushort)bVar265) +
               (int)sVar145 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x30)) +
               (int)sVar153 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x30)) +
               (int)sVar161 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x30)) +
               (int)sVar169 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x30)) +
               (int)sVar177 * (int)(short)(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x30)) +
               (int)sVar185 * (int)(short)(sVar89 + (ushort)bVar255);
          auVar342._12_4_ =
               iVar106 + (int)sVar122 * (int)sVar192 + (int)sVar130 * (int)sVar203 +
               (int)sVar138 * (int)(short)(sVar89 + (ushort)bVar267) +
               (int)sVar146 * (int)(short)(sVar89 + (ushort)bVar191) +
               (int)sVar154 * (int)(short)(sVar89 + (ushort)bVar202) +
               (int)sVar162 * (int)(short)(sVar89 + (ushort)bVar216) +
               (int)sVar170 * (int)(short)(sVar89 + (ushort)bVar217) +
               (int)sVar178 * (int)(short)(sVar89 + (ushort)bVar228) +
               (int)sVar186 * (int)(short)(sVar89 + (ushort)bVar256);
          auVar294 = NEON_sqrdmulh(auVar331,auVar344,4);
          auVar293 = NEON_sqrdmulh(auVar342,auVar344,4);
          auVar294 = NEON_sqrshl(auVar294,auVar364,4);
          auVar293 = NEON_sqrshl(auVar293,auVar364,4);
          auVar332._8_8_ = auVar294._8_8_;
          auVar332._0_8_ = NEON_sqxtn(auVar294._0_8_,auVar294,4);
          auVar294 = NEON_sqxtn2(auVar332,auVar293,4);
          auVar43._2_2_ = uVar90;
          auVar43._0_2_ = uVar90;
          auVar43._4_2_ = uVar90;
          auVar43._6_2_ = uVar90;
          auVar43._8_2_ = uVar90;
          auVar43._10_2_ = uVar90;
          auVar43._12_2_ = uVar90;
          auVar43._14_2_ = uVar90;
          auVar294 = NEON_sqadd(auVar294,auVar43,2);
          uVar338 = NEON_sqxtun(auVar294._0_8_,auVar294,2);
          uVar338 = NEON_umax(uVar338,CONCAT17(uVar91,CONCAT16(uVar91,CONCAT15(uVar91,CONCAT14(
                                                  uVar91,CONCAT13(uVar91,CONCAT12(uVar91,CONCAT11(
                                                  uVar91,uVar91))))))),1);
          uVar338 = NEON_umin(uVar338,CONCAT17(uVar92,CONCAT16(uVar92,CONCAT15(uVar92,CONCAT14(
                                                  uVar92,CONCAT13(uVar92,CONCAT12(uVar92,CONCAT11(
                                                  uVar92,uVar92))))))),1);
          *puVar95 = (char)uVar338;
          puVar95[1] = (char)((ulong)uVar338 >> 8);
          puVar95[2] = (char)((ulong)uVar338 >> 0x10);
          puVar95[3] = (char)((ulong)uVar338 >> 0x18);
          puVar95[4] = (char)((ulong)uVar338 >> 0x20);
          puVar95[5] = (char)((ulong)uVar338 >> 0x28);
          puVar95[6] = (char)((ulong)uVar338 >> 0x30);
          puVar95[7] = (char)((ulong)uVar338 >> 0x38);
        }
        puVar97 = (undefined7 *)((long)puVar97 + param_8 * 4);
        param_4 = param_4 + lVar96 * 2;
      }
      if (0 < iVar337) {
        puVar101 = (undefined7 *)((long)puVar97 + param_8);
        uVar67 = *puVar97;
        puVar98 = (undefined7 *)((long)puVar97 + param_7);
        puVar103 = (undefined7 *)((long)puVar101 + param_8);
        uVar68 = *puVar98;
        puVar99 = (undefined7 *)((long)puVar98 + param_7);
        uVar69 = *puVar99;
        pbVar112 = (byte *)((long)puVar99 + param_7);
        uVar70 = *puVar101;
        puVar100 = (undefined7 *)((long)puVar101 + param_7);
        uVar71 = *puVar100;
        puVar102 = (undefined7 *)((long)puVar100 + param_7);
        uVar73 = *puVar102;
        puVar104 = (undefined8 *)((long)puVar102 + param_7);
        uVar75 = *puVar103;
        pbVar113 = (byte *)((long)puVar103 + param_7);
        pbVar114 = pbVar113 + param_7;
        pbVar110 = pbVar114 + param_7;
        uVar56 = CONCAT12((char)((uint7)uVar67 >> 8),(short)*(undefined6 *)puVar97) & 0xff00ff;
        uVar338 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x18),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x10),
                                    CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                             sVar89 + (short)uVar56)));
        uVar193 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar97 + 7),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x30),
                                    CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x28),
                                             sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x20))));
        iVar337 = *(int *)*param_3;
        iVar303 = *(int *)(*param_3 + 4);
        iVar314 = *(int *)(*param_3 + 8);
        iVar315 = *(int *)(*param_3 + 0xc);
        uVar56 = CONCAT12((char)((uint7)uVar68 >> 8),(short)*(undefined6 *)puVar98) & 0xff00ff;
        uVar198 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x18),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x10),
                                    CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                             sVar89 + (short)uVar56)));
        uVar204 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar98 + 7),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x30),
                                    CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x28),
                                             sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x20))));
        iVar316 = *(int *)*pauVar2;
        iVar317 = *(int *)(param_3[1] + 4);
        iVar322 = *(int *)(param_3[1] + 8);
        iVar323 = *(int *)(param_3[1] + 0xc);
        uVar56 = CONCAT12((char)((uint7)uVar69 >> 8),(short)*(undefined6 *)puVar99) & 0xff00ff;
        uVar209 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x18),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x10),
                                    CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                             sVar89 + (short)uVar56)));
        uVar219 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar99 + 7),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x30),
                                    CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x28),
                                             sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x20))));
        iVar324 = *(int *)*param_3;
        iVar325 = *(int *)(*param_3 + 4);
        iVar333 = *(int *)(*param_3 + 8);
        iVar334 = *(int *)(*param_3 + 0xc);
        iVar335 = *(int *)*pauVar2;
        iVar336 = *(int *)(param_3[1] + 4);
        iVar352 = *(int *)(param_3[1] + 8);
        iVar353 = *(int *)(param_3[1] + 0xc);
        uVar56 = CONCAT12((char)((uint7)uVar70 >> 8),(short)*(undefined6 *)puVar101) & 0xff00ff;
        uVar224 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x18),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x10),
                                    CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                             sVar89 + (short)uVar56)));
        uVar230 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar101 + 7),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x30),
                                    CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x28),
                                             sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x20))));
        uVar56 = CONCAT12((char)((uint7)uVar71 >> 8),(short)*(undefined6 *)puVar100) & 0xff00ff;
        uVar235 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x18),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x10),
                                    CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                             sVar89 + (short)uVar56)));
        uVar241 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar100 + 7),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x30),
                                    CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x28),
                                             sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x20))));
        uVar56 = CONCAT12((char)((uint7)uVar73 >> 8),(short)*(undefined6 *)puVar102) & 0xff00ff;
        uVar245 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x18),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x10),
                                    CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                             sVar89 + (short)uVar56)));
        uVar248 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar102 + 7),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x30),
                                    CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x28),
                                             sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x20))));
        uVar56 = CONCAT12((char)((uint7)uVar75 >> 8),(short)*(undefined6 *)puVar103) & 0xff00ff;
        uVar249 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x18),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x10),
                                    CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                             sVar89 + (short)uVar56)));
        uVar252 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar103 + 7),
                           CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x30),
                                    CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x28),
                                             sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x20))));
        sVar254 = sVar89 + (ushort)*pbVar113;
        sVar257 = sVar89 + (ushort)pbVar113[1];
        sVar261 = sVar89 + (ushort)pbVar113[2];
        sVar266 = sVar89 + (ushort)pbVar113[3];
        sVar269 = sVar89 + (ushort)pbVar113[4];
        sVar270 = sVar89 + (ushort)pbVar113[5];
        sVar271 = sVar89 + (ushort)pbVar113[6];
        sVar272 = sVar89 + (ushort)pbVar113[7];
        sVar274 = sVar89 + (ushort)*pbVar114;
        sVar277 = sVar89 + (ushort)pbVar114[1];
        sVar280 = sVar89 + (ushort)pbVar114[2];
        sVar187 = sVar89 + (ushort)pbVar114[3];
        sVar188 = sVar89 + (ushort)pbVar114[4];
        sVar189 = sVar89 + (ushort)pbVar114[5];
        sVar190 = sVar89 + (ushort)pbVar114[6];
        sVar192 = sVar89 + (ushort)pbVar114[7];
        uVar377 = (undefined2)uVar4;
        uVar379 = (undefined2)((uint)uVar4 >> 0x10);
        if (param_10 == 2) {
LAB_002db214:
          uVar62 = *(undefined8 *)(pbVar112 + param_7);
          sVar201 = (short)((ulong)uVar209 >> 0x10);
          sVar203 = (short)((ulong)uVar209 >> 0x20);
          sVar205 = (short)((ulong)uVar209 >> 0x30);
          uVar63 = *puVar104;
          sVar194 = (short)((ulong)uVar219 >> 0x10);
          sVar196 = (short)((ulong)uVar219 >> 0x20);
          sVar199 = (short)((ulong)uVar219 >> 0x30);
          uVar64 = *(undefined8 *)((long)puVar104 + param_7);
          uVar65 = *(undefined8 *)pbVar110;
          uVar66 = *(undefined8 *)(pbVar110 + param_7);
          sVar206 = (short)((ulong)uVar245 >> 0x10);
          sVar207 = (short)((ulong)uVar245 >> 0x20);
          sVar208 = (short)((ulong)uVar245 >> 0x30);
          sVar195 = (short)((ulong)uVar248 >> 0x10);
          sVar197 = (short)((ulong)uVar248 >> 0x20);
          sVar200 = (short)((ulong)uVar248 >> 0x30);
          auVar347._0_4_ =
               iVar337 + (int)sVar115 * (int)(short)uVar338 + (int)sVar123 * (int)(short)uVar198 +
               (int)sVar131 * (int)(short)uVar209 + (int)sVar139 * (int)(short)uVar224 +
               (int)sVar147 * (int)(short)uVar235 + (int)sVar155 * (int)(short)uVar245 +
               (int)sVar163 * (int)(short)uVar249 + (int)sVar171 * (int)sVar254 +
               (int)sVar179 * (int)sVar274;
          auVar347._4_4_ =
               iVar303 + (int)sVar116 * (int)(short)((ulong)uVar338 >> 0x10) +
               (int)sVar124 * (int)(short)((ulong)uVar198 >> 0x10) + (int)sVar132 * (int)sVar201 +
               (int)sVar140 * (int)(short)((ulong)uVar224 >> 0x10) +
               (int)sVar148 * (int)(short)((ulong)uVar235 >> 0x10) + (int)sVar156 * (int)sVar206 +
               (int)sVar164 * (int)(short)((ulong)uVar249 >> 0x10) + (int)sVar172 * (int)sVar257 +
               (int)sVar180 * (int)sVar277;
          auVar347._8_4_ =
               iVar314 + (int)sVar117 * (int)(short)((ulong)uVar338 >> 0x20) +
               (int)sVar125 * (int)(short)((ulong)uVar198 >> 0x20) + (int)sVar133 * (int)sVar203 +
               (int)sVar141 * (int)(short)((ulong)uVar224 >> 0x20) +
               (int)sVar149 * (int)(short)((ulong)uVar235 >> 0x20) + (int)sVar157 * (int)sVar207 +
               (int)sVar165 * (int)(short)((ulong)uVar249 >> 0x20) + (int)sVar173 * (int)sVar261 +
               (int)sVar181 * (int)sVar280;
          auVar347._12_4_ =
               iVar315 + (int)sVar118 * (int)(short)((ulong)uVar338 >> 0x30) +
               (int)sVar126 * (int)(short)((ulong)uVar198 >> 0x30) + (int)sVar134 * (int)sVar205 +
               (int)sVar142 * (int)(short)((ulong)uVar224 >> 0x30) +
               (int)sVar150 * (int)(short)((ulong)uVar235 >> 0x30) + (int)sVar158 * (int)sVar208 +
               (int)sVar166 * (int)(short)((ulong)uVar249 >> 0x30) + (int)sVar174 * (int)sVar266 +
               (int)sVar182 * (int)sVar187;
          auVar359._0_4_ =
               iVar316 + (int)sVar119 * (int)(short)uVar193 + (int)sVar127 * (int)(short)uVar204 +
               (int)sVar135 * (int)(short)uVar219 + (int)sVar143 * (int)(short)uVar230 +
               (int)sVar151 * (int)(short)uVar241 + (int)sVar159 * (int)(short)uVar248 +
               (int)sVar167 * (int)(short)uVar252 + (int)sVar175 * (int)sVar269 +
               (int)sVar183 * (int)sVar188;
          auVar359._4_4_ =
               iVar317 + (int)sVar120 * (int)(short)((ulong)uVar193 >> 0x10) +
               (int)sVar128 * (int)(short)((ulong)uVar204 >> 0x10) + (int)sVar136 * (int)sVar194 +
               (int)sVar144 * (int)(short)((ulong)uVar230 >> 0x10) +
               (int)sVar152 * (int)(short)((ulong)uVar241 >> 0x10) + (int)sVar160 * (int)sVar195 +
               (int)sVar168 * (int)(short)((ulong)uVar252 >> 0x10) + (int)sVar176 * (int)sVar270 +
               (int)sVar184 * (int)sVar189;
          auVar359._8_4_ =
               iVar322 + (int)sVar121 * (int)(short)((ulong)uVar193 >> 0x20) +
               (int)sVar129 * (int)(short)((ulong)uVar204 >> 0x20) + (int)sVar137 * (int)sVar196 +
               (int)sVar145 * (int)(short)((ulong)uVar230 >> 0x20) +
               (int)sVar153 * (int)(short)((ulong)uVar241 >> 0x20) + (int)sVar161 * (int)sVar197 +
               (int)sVar169 * (int)(short)((ulong)uVar252 >> 0x20) + (int)sVar177 * (int)sVar271 +
               (int)sVar185 * (int)sVar190;
          auVar359._12_4_ =
               iVar323 + (int)sVar122 * (int)(short)((ulong)uVar193 >> 0x30) +
               (int)sVar130 * (int)(short)((ulong)uVar204 >> 0x30) + (int)sVar138 * (int)sVar199 +
               (int)sVar146 * (int)(short)((ulong)uVar230 >> 0x30) +
               (int)sVar154 * (int)(short)((ulong)uVar241 >> 0x30) + (int)sVar162 * (int)sVar200 +
               (int)sVar170 * (int)(short)((ulong)uVar252 >> 0x30) + (int)sVar178 * (int)sVar272 +
               (int)sVar186 * (int)sVar192;
          auVar367._0_4_ =
               iVar324 + (int)sVar115 * (int)(short)uVar209 + (int)sVar139 * (int)(short)uVar245 +
               (int)sVar163 * (int)sVar274 + (int)sVar123 * (int)(short)(sVar89 + (ushort)*pbVar112)
               + (int)sVar131 * (int)(short)(sVar89 + (ushort)(byte)uVar62) +
               (int)sVar147 * (int)(short)(sVar89 + (ushort)(byte)uVar63) +
               (int)sVar155 * (int)(short)(sVar89 + (ushort)(byte)uVar64) +
               (int)sVar171 * (int)(short)(sVar89 + (ushort)(byte)uVar65) +
               (int)sVar179 * (int)(short)(sVar89 + (ushort)(byte)uVar66);
          auVar367._4_4_ =
               iVar325 + (int)sVar116 * (int)sVar201 + (int)sVar140 * (int)sVar206 +
               (int)sVar164 * (int)sVar277 +
               (int)sVar124 * (int)(short)(sVar89 + (ushort)pbVar112[1]) +
               (int)sVar132 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 8)) +
               (int)sVar148 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 8)) +
               (int)sVar156 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 8)) +
               (int)sVar172 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 8)) +
               (int)sVar180 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 8));
          auVar367._8_4_ =
               iVar333 + (int)sVar117 * (int)sVar203 + (int)sVar141 * (int)sVar207 +
               (int)sVar165 * (int)sVar280 +
               (int)sVar125 * (int)(short)(sVar89 + (ushort)pbVar112[2]) +
               (int)sVar133 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 0x10)) +
               (int)sVar149 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 0x10)) +
               (int)sVar157 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 0x10)) +
               (int)sVar173 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 0x10)) +
               (int)sVar181 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 0x10));
          auVar367._12_4_ =
               iVar334 + (int)sVar118 * (int)sVar205 + (int)sVar142 * (int)sVar208 +
               (int)sVar166 * (int)sVar187 +
               (int)sVar126 * (int)(short)(sVar89 + (ushort)pbVar112[3]) +
               (int)sVar134 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 0x18)) +
               (int)sVar150 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 0x18)) +
               (int)sVar158 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 0x18)) +
               (int)sVar174 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 0x18)) +
               (int)sVar182 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 0x18));
          auVar374._0_4_ =
               iVar335 + (int)sVar119 * (int)(short)uVar219 + (int)sVar143 * (int)(short)uVar248 +
               (int)sVar167 * (int)sVar188 +
               (int)sVar127 * (int)(short)(sVar89 + (ushort)pbVar112[4]) +
               (int)sVar135 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 0x20)) +
               (int)sVar151 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 0x20)) +
               (int)sVar159 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 0x20)) +
               (int)sVar175 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 0x20)) +
               (int)sVar183 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 0x20));
          auVar374._4_4_ =
               iVar336 + (int)sVar120 * (int)sVar194 + (int)sVar144 * (int)sVar195 +
               (int)sVar168 * (int)sVar189 +
               (int)sVar128 * (int)(short)(sVar89 + (ushort)pbVar112[5]) +
               (int)sVar136 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 0x28)) +
               (int)sVar152 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 0x28)) +
               (int)sVar160 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 0x28)) +
               (int)sVar176 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 0x28)) +
               (int)sVar184 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 0x28));
          auVar374._8_4_ =
               iVar352 + (int)sVar121 * (int)sVar196 + (int)sVar145 * (int)sVar197 +
               (int)sVar169 * (int)sVar190 +
               (int)sVar129 * (int)(short)(sVar89 + (ushort)pbVar112[6]) +
               (int)sVar137 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 0x30)) +
               (int)sVar153 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 0x30)) +
               (int)sVar161 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 0x30)) +
               (int)sVar177 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 0x30)) +
               (int)sVar185 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 0x30));
          auVar374._12_4_ =
               iVar353 + (int)sVar122 * (int)sVar199 + (int)sVar146 * (int)sVar200 +
               (int)sVar170 * (int)sVar192 +
               (int)sVar130 * (int)(short)(sVar89 + (ushort)pbVar112[7]) +
               (int)sVar138 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 0x38)) +
               (int)sVar154 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 0x38)) +
               (int)sVar162 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 0x38)) +
               (int)sVar178 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 0x38)) +
               (int)sVar186 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 0x38));
          auVar19._4_2_ = uVar377;
          auVar19._0_4_ = uVar4;
          auVar19._6_2_ = uVar379;
          auVar19._8_2_ = uVar377;
          auVar19._10_2_ = uVar379;
          auVar19._12_2_ = uVar377;
          auVar19._14_2_ = uVar379;
          auVar344 = NEON_sqrdmulh(auVar347,auVar19,4);
          auVar20._4_2_ = uVar377;
          auVar20._0_4_ = uVar4;
          auVar20._6_2_ = uVar379;
          auVar20._8_2_ = uVar377;
          auVar20._10_2_ = uVar379;
          auVar20._12_2_ = uVar377;
          auVar20._14_2_ = uVar379;
          auVar294 = NEON_sqrdmulh(auVar359,auVar20,4);
          auVar21._4_2_ = uVar377;
          auVar21._0_4_ = uVar4;
          auVar21._6_2_ = uVar379;
          auVar21._8_2_ = uVar377;
          auVar21._10_2_ = uVar379;
          auVar21._12_2_ = uVar377;
          auVar21._14_2_ = uVar379;
          auVar293 = NEON_sqrdmulh(auVar367,auVar21,4);
          auVar22._4_2_ = uVar377;
          auVar22._0_4_ = uVar4;
          auVar22._6_2_ = uVar379;
          auVar22._8_2_ = uVar377;
          auVar22._10_2_ = uVar379;
          auVar22._12_2_ = uVar377;
          auVar22._14_2_ = uVar379;
          auVar301 = NEON_sqrdmulh(auVar374,auVar22,4);
          auVar37._4_2_ = uVar376;
          auVar37._0_4_ = uVar3;
          auVar37._6_2_ = uVar378;
          auVar37._8_2_ = uVar376;
          auVar37._10_2_ = uVar378;
          auVar37._12_2_ = uVar376;
          auVar37._14_2_ = uVar378;
          auVar344 = NEON_sqrshl(auVar344,auVar37,4);
          auVar38._4_2_ = uVar376;
          auVar38._0_4_ = uVar3;
          auVar38._6_2_ = uVar378;
          auVar38._8_2_ = uVar376;
          auVar38._10_2_ = uVar378;
          auVar38._12_2_ = uVar376;
          auVar38._14_2_ = uVar378;
          auVar294 = NEON_sqrshl(auVar294,auVar38,4);
          auVar39._4_2_ = uVar376;
          auVar39._0_4_ = uVar3;
          auVar39._6_2_ = uVar378;
          auVar39._8_2_ = uVar376;
          auVar39._10_2_ = uVar378;
          auVar39._12_2_ = uVar376;
          auVar39._14_2_ = uVar378;
          auVar293 = NEON_sqrshl(auVar293,auVar39,4);
          auVar40._4_2_ = uVar376;
          auVar40._0_4_ = uVar3;
          auVar40._6_2_ = uVar378;
          auVar40._8_2_ = uVar376;
          auVar40._10_2_ = uVar378;
          auVar40._12_2_ = uVar376;
          auVar40._14_2_ = uVar378;
          auVar301 = NEON_sqrshl(auVar301,auVar40,4);
          auVar348._8_8_ = auVar344._8_8_;
          auVar348._0_8_ = NEON_sqxtn(auVar344._0_8_,auVar344,4);
          auVar344 = NEON_sqxtn2(auVar348,auVar294,4);
          auVar368._8_8_ = auVar293._8_8_;
          auVar368._0_8_ = NEON_sqxtn(auVar293._0_8_,auVar293,4);
          auVar294 = NEON_sqxtn2(auVar368,auVar301,4);
          auVar23._2_2_ = uVar90;
          auVar23._0_2_ = uVar90;
          auVar23._4_2_ = uVar90;
          auVar23._6_2_ = uVar90;
          auVar23._8_2_ = uVar90;
          auVar23._10_2_ = uVar90;
          auVar23._12_2_ = uVar90;
          auVar23._14_2_ = uVar90;
          auVar344 = NEON_sqadd(auVar344,auVar23,2);
          auVar24._2_2_ = uVar90;
          auVar24._0_2_ = uVar90;
          auVar24._4_2_ = uVar90;
          auVar24._6_2_ = uVar90;
          auVar24._8_2_ = uVar90;
          auVar24._10_2_ = uVar90;
          auVar24._12_2_ = uVar90;
          auVar24._14_2_ = uVar90;
          auVar294 = NEON_sqadd(auVar294,auVar24,2);
          auVar349._8_8_ = auVar344._8_8_;
          auVar349._0_8_ = NEON_sqxtun(auVar344._0_8_,auVar344,2);
          auVar344 = NEON_sqxtun2(auVar349,auVar294,2);
          auVar49[1] = uVar91;
          auVar49[0] = uVar91;
          auVar49[2] = uVar91;
          auVar49[3] = uVar91;
          auVar49[4] = uVar91;
          auVar49[5] = uVar91;
          auVar49[6] = uVar91;
          auVar49[7] = uVar91;
          auVar49[8] = uVar91;
          auVar49[9] = uVar91;
          auVar49[10] = uVar91;
          auVar49[0xb] = uVar91;
          auVar49[0xc] = uVar91;
          auVar49[0xd] = uVar91;
          auVar49[0xe] = uVar91;
          auVar49[0xf] = uVar91;
          auVar344 = NEON_umax(auVar344,auVar49,1);
          auVar55[1] = uVar92;
          auVar55[0] = uVar92;
          auVar55[2] = uVar92;
          auVar55[3] = uVar92;
          auVar55[4] = uVar92;
          auVar55[5] = uVar92;
          auVar55[6] = uVar92;
          auVar55[7] = uVar92;
          auVar55[8] = uVar92;
          auVar55[9] = uVar92;
          auVar55[10] = uVar92;
          auVar55[0xb] = uVar92;
          auVar55[0xc] = uVar92;
          auVar55[0xd] = uVar92;
          auVar55[0xe] = uVar92;
          auVar55[0xf] = uVar92;
          auVar344 = NEON_umin(auVar344,auVar55,1);
          *param_4 = auVar344[0];
          param_4[1] = auVar344[1];
          param_4[2] = auVar344[2];
          param_4[3] = auVar344[3];
          param_4[4] = auVar344[4];
          param_4[5] = auVar344[5];
          param_4[6] = auVar344[6];
          param_4[7] = auVar344[7];
          param_4 = param_4 + lVar93;
          *param_4 = auVar344[8];
          param_4[1] = auVar344[9];
          param_4[2] = auVar344[10];
          param_4[3] = auVar344[0xb];
          param_4[4] = auVar344[0xc];
          param_4[5] = auVar344[0xd];
          param_4[6] = auVar344[0xe];
          param_4[7] = auVar344[0xf];
        }
        else {
          iVar106 = param_10;
          if (param_10 != 1) {
            do {
              bVar273 = *pbVar112;
              pbVar84 = pbVar112 + 1;
              pbVar85 = pbVar112 + 2;
              pbVar86 = pbVar112 + 3;
              pbVar87 = pbVar112 + 4;
              pbVar88 = pbVar112 + 5;
              pbVar114 = pbVar112 + 6;
              pbVar113 = pbVar112 + 7;
              uVar62 = *(undefined8 *)(pbVar112 + param_7);
              sVar201 = (short)((ulong)uVar209 >> 0x10);
              sVar203 = (short)((ulong)uVar209 >> 0x20);
              sVar205 = (short)((ulong)uVar209 >> 0x30);
              uVar63 = *puVar104;
              sVar194 = (short)((ulong)uVar219 >> 0x10);
              sVar196 = (short)((ulong)uVar219 >> 0x20);
              sVar199 = (short)((ulong)uVar219 >> 0x30);
              uVar64 = *(undefined8 *)((long)puVar104 + param_7);
              uVar65 = *(undefined8 *)pbVar110;
              uVar66 = *(undefined8 *)(pbVar110 + param_7);
              iVar106 = iVar106 + -2;
              puVar97 = (undefined7 *)((long)puVar97 + param_7 * 4);
              sVar206 = (short)((ulong)uVar245 >> 0x10);
              sVar207 = (short)((ulong)uVar245 >> 0x20);
              sVar208 = (short)((ulong)uVar245 >> 0x30);
              puVar101 = (undefined7 *)((long)puVar97 + param_8);
              sVar195 = (short)((ulong)uVar248 >> 0x10);
              sVar197 = (short)((ulong)uVar248 >> 0x20);
              sVar200 = (short)((ulong)uVar248 >> 0x30);
              puVar103 = (undefined7 *)((long)puVar101 + param_8);
              uVar67 = *puVar97;
              puVar98 = (undefined7 *)((long)puVar97 + param_7);
              uVar72 = *(undefined6 *)puVar98;
              uVar68 = *puVar98;
              bVar191 = *(byte *)((long)puVar98 + 7);
              puVar98 = (undefined7 *)((long)puVar98 + param_7);
              uVar74 = *(undefined6 *)puVar98;
              uVar69 = *puVar98;
              bVar202 = *(byte *)((long)puVar98 + 7);
              pbVar112 = (byte *)((long)puVar98 + param_7);
              uVar78 = *(undefined6 *)puVar101;
              uVar70 = *puVar101;
              bVar216 = *(byte *)((long)puVar101 + 7);
              puVar101 = (undefined7 *)((long)puVar101 + param_7);
              uVar79 = *(undefined6 *)puVar101;
              uVar71 = *puVar101;
              bVar217 = *(byte *)((long)puVar101 + 7);
              puVar101 = (undefined7 *)((long)puVar101 + param_7);
              uVar80 = *(undefined6 *)puVar101;
              uVar73 = *puVar101;
              bVar228 = *(byte *)((long)puVar101 + 7);
              puVar104 = (undefined8 *)((long)puVar101 + param_7);
              uVar81 = *(undefined6 *)puVar103;
              uVar75 = *puVar103;
              bVar239 = *(byte *)((long)puVar103 + 7);
              pbVar110 = (byte *)((long)puVar103 + param_7);
              bVar246 = *pbVar110;
              bVar247 = pbVar110[1];
              bVar250 = pbVar110[2];
              bVar251 = pbVar110[3];
              bVar253 = pbVar110[4];
              bVar255 = pbVar110[5];
              bVar256 = pbVar110[6];
              bVar258 = pbVar110[7];
              pbVar110 = pbVar110 + param_7;
              auVar343._0_4_ =
                   iVar337 + (int)sVar115 * (int)(short)uVar338 + (int)sVar123 * (int)(short)uVar198
                   + (int)sVar131 * (int)(short)uVar209 + (int)sVar139 * (int)(short)uVar224 +
                   (int)sVar147 * (int)(short)uVar235 + (int)sVar155 * (int)(short)uVar245 +
                   (int)sVar163 * (int)(short)uVar249 + (int)sVar171 * (int)sVar254 +
                   (int)sVar179 * (int)sVar274;
              auVar343._4_4_ =
                   iVar303 + (int)sVar116 * (int)(short)((ulong)uVar338 >> 0x10) +
                   (int)sVar124 * (int)(short)((ulong)uVar198 >> 0x10) + (int)sVar132 * (int)sVar201
                   + (int)sVar140 * (int)(short)((ulong)uVar224 >> 0x10) +
                   (int)sVar148 * (int)(short)((ulong)uVar235 >> 0x10) + (int)sVar156 * (int)sVar206
                   + (int)sVar164 * (int)(short)((ulong)uVar249 >> 0x10) +
                   (int)sVar172 * (int)sVar257 + (int)sVar180 * (int)sVar277;
              auVar343._8_4_ =
                   iVar314 + (int)sVar117 * (int)(short)((ulong)uVar338 >> 0x20) +
                   (int)sVar125 * (int)(short)((ulong)uVar198 >> 0x20) + (int)sVar133 * (int)sVar203
                   + (int)sVar141 * (int)(short)((ulong)uVar224 >> 0x20) +
                   (int)sVar149 * (int)(short)((ulong)uVar235 >> 0x20) + (int)sVar157 * (int)sVar207
                   + (int)sVar165 * (int)(short)((ulong)uVar249 >> 0x20) +
                   (int)sVar173 * (int)sVar261 + (int)sVar181 * (int)sVar280;
              auVar343._12_4_ =
                   iVar315 + (int)sVar118 * (int)(short)((ulong)uVar338 >> 0x30) +
                   (int)sVar126 * (int)(short)((ulong)uVar198 >> 0x30) + (int)sVar134 * (int)sVar205
                   + (int)sVar142 * (int)(short)((ulong)uVar224 >> 0x30) +
                   (int)sVar150 * (int)(short)((ulong)uVar235 >> 0x30) + (int)sVar158 * (int)sVar208
                   + (int)sVar166 * (int)(short)((ulong)uVar249 >> 0x30) +
                   (int)sVar174 * (int)sVar266 + (int)sVar182 * (int)sVar187;
              auVar358._0_4_ =
                   iVar316 + (int)sVar119 * (int)(short)uVar193 + (int)sVar127 * (int)(short)uVar204
                   + (int)sVar135 * (int)(short)uVar219 + (int)sVar143 * (int)(short)uVar230 +
                   (int)sVar151 * (int)(short)uVar241 + (int)sVar159 * (int)(short)uVar248 +
                   (int)sVar167 * (int)(short)uVar252 + (int)sVar175 * (int)sVar269 +
                   (int)sVar183 * (int)sVar188;
              auVar358._4_4_ =
                   iVar317 + (int)sVar120 * (int)(short)((ulong)uVar193 >> 0x10) +
                   (int)sVar128 * (int)(short)((ulong)uVar204 >> 0x10) + (int)sVar136 * (int)sVar194
                   + (int)sVar144 * (int)(short)((ulong)uVar230 >> 0x10) +
                   (int)sVar152 * (int)(short)((ulong)uVar241 >> 0x10) + (int)sVar160 * (int)sVar195
                   + (int)sVar168 * (int)(short)((ulong)uVar252 >> 0x10) +
                   (int)sVar176 * (int)sVar270 + (int)sVar184 * (int)sVar189;
              auVar358._8_4_ =
                   iVar322 + (int)sVar121 * (int)(short)((ulong)uVar193 >> 0x20) +
                   (int)sVar129 * (int)(short)((ulong)uVar204 >> 0x20) + (int)sVar137 * (int)sVar196
                   + (int)sVar145 * (int)(short)((ulong)uVar230 >> 0x20) +
                   (int)sVar153 * (int)(short)((ulong)uVar241 >> 0x20) + (int)sVar161 * (int)sVar197
                   + (int)sVar169 * (int)(short)((ulong)uVar252 >> 0x20) +
                   (int)sVar177 * (int)sVar271 + (int)sVar185 * (int)sVar190;
              auVar358._12_4_ =
                   iVar323 + (int)sVar122 * (int)(short)((ulong)uVar193 >> 0x30) +
                   (int)sVar130 * (int)(short)((ulong)uVar204 >> 0x30) + (int)sVar138 * (int)sVar199
                   + (int)sVar146 * (int)(short)((ulong)uVar230 >> 0x30) +
                   (int)sVar154 * (int)(short)((ulong)uVar241 >> 0x30) + (int)sVar162 * (int)sVar200
                   + (int)sVar170 * (int)(short)((ulong)uVar252 >> 0x30) +
                   (int)sVar178 * (int)sVar272 + (int)sVar186 * (int)sVar192;
              bVar259 = *pbVar110;
              bVar260 = pbVar110[1];
              bVar262 = pbVar110[2];
              bVar263 = pbVar110[3];
              bVar264 = pbVar110[4];
              bVar265 = pbVar110[5];
              bVar267 = pbVar110[6];
              bVar268 = pbVar110[7];
              pbVar110 = pbVar110 + param_7;
              auVar365._0_4_ =
                   iVar324 + (int)sVar115 * (int)(short)uVar209 + (int)sVar139 * (int)(short)uVar245
                   + (int)sVar163 * (int)sVar274 +
                   (int)sVar123 * (int)(short)(sVar89 + (ushort)bVar273) +
                   (int)sVar131 * (int)(short)(sVar89 + (ushort)(byte)uVar62) +
                   (int)sVar147 * (int)(short)(sVar89 + (ushort)(byte)uVar63) +
                   (int)sVar155 * (int)(short)(sVar89 + (ushort)(byte)uVar64) +
                   (int)sVar171 * (int)(short)(sVar89 + (ushort)(byte)uVar65) +
                   (int)sVar179 * (int)(short)(sVar89 + (ushort)(byte)uVar66);
              auVar365._4_4_ =
                   iVar325 + (int)sVar116 * (int)sVar201 + (int)sVar140 * (int)sVar206 +
                   (int)sVar164 * (int)sVar277 +
                   (int)sVar124 * (int)(short)(sVar89 + (ushort)*pbVar84) +
                   (int)sVar132 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 8)) +
                   (int)sVar148 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 8)) +
                   (int)sVar156 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 8)) +
                   (int)sVar172 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 8)) +
                   (int)sVar180 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 8));
              auVar365._8_4_ =
                   iVar333 + (int)sVar117 * (int)sVar203 + (int)sVar141 * (int)sVar207 +
                   (int)sVar165 * (int)sVar280 +
                   (int)sVar125 * (int)(short)(sVar89 + (ushort)*pbVar85) +
                   (int)sVar133 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 0x10)) +
                   (int)sVar149 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 0x10)) +
                   (int)sVar157 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 0x10)) +
                   (int)sVar173 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 0x10)) +
                   (int)sVar181 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 0x10));
              auVar365._12_4_ =
                   iVar334 + (int)sVar118 * (int)sVar205 + (int)sVar142 * (int)sVar208 +
                   (int)sVar166 * (int)sVar187 +
                   (int)sVar126 * (int)(short)(sVar89 + (ushort)*pbVar86) +
                   (int)sVar134 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 0x18)) +
                   (int)sVar150 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 0x18)) +
                   (int)sVar158 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 0x18)) +
                   (int)sVar174 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 0x18)) +
                   (int)sVar182 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 0x18));
              auVar373._0_4_ =
                   iVar335 + (int)sVar119 * (int)(short)uVar219 + (int)sVar143 * (int)(short)uVar248
                   + (int)sVar167 * (int)sVar188 +
                   (int)sVar127 * (int)(short)(sVar89 + (ushort)*pbVar87) +
                   (int)sVar135 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 0x20)) +
                   (int)sVar151 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 0x20)) +
                   (int)sVar159 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 0x20)) +
                   (int)sVar175 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 0x20)) +
                   (int)sVar183 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 0x20));
              auVar373._4_4_ =
                   iVar336 + (int)sVar120 * (int)sVar194 + (int)sVar144 * (int)sVar195 +
                   (int)sVar168 * (int)sVar189 +
                   (int)sVar128 * (int)(short)(sVar89 + (ushort)*pbVar88) +
                   (int)sVar136 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 0x28)) +
                   (int)sVar152 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 0x28)) +
                   (int)sVar160 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 0x28)) +
                   (int)sVar176 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 0x28)) +
                   (int)sVar184 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 0x28));
              auVar373._8_4_ =
                   iVar352 + (int)sVar121 * (int)sVar196 + (int)sVar145 * (int)sVar197 +
                   (int)sVar169 * (int)sVar190 +
                   (int)sVar129 * (int)(short)(sVar89 + (ushort)*pbVar114) +
                   (int)sVar137 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 0x30)) +
                   (int)sVar153 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 0x30)) +
                   (int)sVar161 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 0x30)) +
                   (int)sVar177 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 0x30)) +
                   (int)sVar185 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 0x30));
              auVar373._12_4_ =
                   iVar353 + (int)sVar122 * (int)sVar199 + (int)sVar146 * (int)sVar200 +
                   (int)sVar170 * (int)sVar192 +
                   (int)sVar130 * (int)(short)(sVar89 + (ushort)*pbVar113) +
                   (int)sVar138 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar62 >> 0x38)) +
                   (int)sVar154 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar63 >> 0x38)) +
                   (int)sVar162 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar64 >> 0x38)) +
                   (int)sVar178 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar65 >> 0x38)) +
                   (int)sVar186 * (int)(short)(sVar89 + (ushort)(byte)((ulong)uVar66 >> 0x38));
              auVar13._4_2_ = uVar377;
              auVar13._0_4_ = uVar4;
              auVar13._6_2_ = uVar379;
              auVar13._8_2_ = uVar377;
              auVar13._10_2_ = uVar379;
              auVar13._12_2_ = uVar377;
              auVar13._14_2_ = uVar379;
              auVar344 = NEON_sqrdmulh(auVar343,auVar13,4);
              auVar14._4_2_ = uVar377;
              auVar14._0_4_ = uVar4;
              auVar14._6_2_ = uVar379;
              auVar14._8_2_ = uVar377;
              auVar14._10_2_ = uVar379;
              auVar14._12_2_ = uVar377;
              auVar14._14_2_ = uVar379;
              auVar294 = NEON_sqrdmulh(auVar358,auVar14,4);
              auVar15._4_2_ = uVar377;
              auVar15._0_4_ = uVar4;
              auVar15._6_2_ = uVar379;
              auVar15._8_2_ = uVar377;
              auVar15._10_2_ = uVar379;
              auVar15._12_2_ = uVar377;
              auVar15._14_2_ = uVar379;
              auVar293 = NEON_sqrdmulh(auVar365,auVar15,4);
              auVar16._4_2_ = uVar377;
              auVar16._0_4_ = uVar4;
              auVar16._6_2_ = uVar379;
              auVar16._8_2_ = uVar377;
              auVar16._10_2_ = uVar379;
              auVar16._12_2_ = uVar377;
              auVar16._14_2_ = uVar379;
              auVar301 = NEON_sqrdmulh(auVar373,auVar16,4);
              auVar33._4_2_ = uVar376;
              auVar33._0_4_ = uVar3;
              auVar33._6_2_ = uVar378;
              auVar33._8_2_ = uVar376;
              auVar33._10_2_ = uVar378;
              auVar33._12_2_ = uVar376;
              auVar33._14_2_ = uVar378;
              auVar344 = NEON_sqrshl(auVar344,auVar33,4);
              auVar34._4_2_ = uVar376;
              auVar34._0_4_ = uVar3;
              auVar34._6_2_ = uVar378;
              auVar34._8_2_ = uVar376;
              auVar34._10_2_ = uVar378;
              auVar34._12_2_ = uVar376;
              auVar34._14_2_ = uVar378;
              auVar294 = NEON_sqrshl(auVar294,auVar34,4);
              auVar35._4_2_ = uVar376;
              auVar35._0_4_ = uVar3;
              auVar35._6_2_ = uVar378;
              auVar35._8_2_ = uVar376;
              auVar35._10_2_ = uVar378;
              auVar35._12_2_ = uVar376;
              auVar35._14_2_ = uVar378;
              auVar293 = NEON_sqrshl(auVar293,auVar35,4);
              auVar36._4_2_ = uVar376;
              auVar36._0_4_ = uVar3;
              auVar36._6_2_ = uVar378;
              auVar36._8_2_ = uVar376;
              auVar36._10_2_ = uVar378;
              auVar36._12_2_ = uVar376;
              auVar36._14_2_ = uVar378;
              auVar301 = NEON_sqrshl(auVar301,auVar36,4);
              auVar345._8_8_ = auVar344._8_8_;
              auVar345._0_8_ = NEON_sqxtn(auVar344._0_8_,auVar344,4);
              auVar344 = NEON_sqxtn2(auVar345,auVar294,4);
              auVar366._8_8_ = auVar293._8_8_;
              auVar366._0_8_ = NEON_sqxtn(auVar293._0_8_,auVar293,4);
              auVar294 = NEON_sqxtn2(auVar366,auVar301,4);
              auVar17._2_2_ = uVar90;
              auVar17._0_2_ = uVar90;
              auVar17._4_2_ = uVar90;
              auVar17._6_2_ = uVar90;
              auVar17._8_2_ = uVar90;
              auVar17._10_2_ = uVar90;
              auVar17._12_2_ = uVar90;
              auVar17._14_2_ = uVar90;
              auVar344 = NEON_sqadd(auVar344,auVar17,2);
              auVar18._2_2_ = uVar90;
              auVar18._0_2_ = uVar90;
              auVar18._4_2_ = uVar90;
              auVar18._6_2_ = uVar90;
              auVar18._8_2_ = uVar90;
              auVar18._10_2_ = uVar90;
              auVar18._12_2_ = uVar90;
              auVar18._14_2_ = uVar90;
              auVar294 = NEON_sqadd(auVar294,auVar18,2);
              auVar346._8_8_ = auVar344._8_8_;
              auVar346._0_8_ = NEON_sqxtun(auVar344._0_8_,auVar344,2);
              auVar344 = NEON_sqxtun2(auVar346,auVar294,2);
              iVar316 = *(int *)*pauVar2;
              iVar317 = *(int *)(param_3[1] + 4);
              iVar322 = *(int *)(param_3[1] + 8);
              iVar323 = *(int *)(param_3[1] + 0xc);
              auVar48[1] = uVar91;
              auVar48[0] = uVar91;
              auVar48[2] = uVar91;
              auVar48[3] = uVar91;
              auVar48[4] = uVar91;
              auVar48[5] = uVar91;
              auVar48[6] = uVar91;
              auVar48[7] = uVar91;
              auVar48[8] = uVar91;
              auVar48[9] = uVar91;
              auVar48[10] = uVar91;
              auVar48[0xb] = uVar91;
              auVar48[0xc] = uVar91;
              auVar48[0xd] = uVar91;
              auVar48[0xe] = uVar91;
              auVar48[0xf] = uVar91;
              auVar344 = NEON_umax(auVar344,auVar48,1);
              auVar54[1] = uVar92;
              auVar54[0] = uVar92;
              auVar54[2] = uVar92;
              auVar54[3] = uVar92;
              auVar54[4] = uVar92;
              auVar54[5] = uVar92;
              auVar54[6] = uVar92;
              auVar54[7] = uVar92;
              auVar54[8] = uVar92;
              auVar54[9] = uVar92;
              auVar54[10] = uVar92;
              auVar54[0xb] = uVar92;
              auVar54[0xc] = uVar92;
              auVar54[0xd] = uVar92;
              auVar54[0xe] = uVar92;
              auVar54[0xf] = uVar92;
              auVar344 = NEON_umin(auVar344,auVar54,1);
              iVar335 = *(int *)*pauVar2;
              iVar336 = *(int *)(param_3[1] + 4);
              iVar352 = *(int *)(param_3[1] + 8);
              iVar353 = *(int *)(param_3[1] + 0xc);
              uVar56 = CONCAT12((char)((uint7)uVar67 >> 8),(short)*(undefined6 *)puVar97) & 0xff00ff
              ;
              uVar338 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x18),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x10),
                                          CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                                   sVar89 + (short)uVar56)));
              uVar193 = CONCAT26(sVar89 + (ushort)*(byte *)((long)puVar97 + 7),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x30),
                                          CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x28),
                                                   sVar89 + (ushort)(byte)((uint7)uVar67 >> 0x20))))
              ;
              *param_4 = auVar344[0];
              param_4[1] = auVar344[1];
              param_4[2] = auVar344[2];
              param_4[3] = auVar344[3];
              param_4[4] = auVar344[4];
              param_4[5] = auVar344[5];
              param_4[6] = auVar344[6];
              param_4[7] = auVar344[7];
              param_4 = param_4 + lVar93;
              uVar56 = CONCAT12((char)((uint7)uVar68 >> 8),(short)uVar72) & 0xff00ff;
              uVar198 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x18),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x10),
                                          CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                                   sVar89 + (short)uVar56)));
              uVar204 = CONCAT26(sVar89 + (ushort)bVar191,
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x30),
                                          CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x28),
                                                   sVar89 + (ushort)(byte)((uint7)uVar68 >> 0x20))))
              ;
              *param_4 = auVar344[8];
              param_4[1] = auVar344[9];
              param_4[2] = auVar344[10];
              param_4[3] = auVar344[0xb];
              param_4[4] = auVar344[0xc];
              param_4[5] = auVar344[0xd];
              param_4[6] = auVar344[0xe];
              param_4[7] = auVar344[0xf];
              param_4 = param_4 + lVar93;
              uVar56 = CONCAT12((char)((uint7)uVar69 >> 8),(short)uVar74) & 0xff00ff;
              uVar209 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x18),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x10),
                                          CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                                   sVar89 + (short)uVar56)));
              uVar219 = CONCAT26(sVar89 + (ushort)bVar202,
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x30),
                                          CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x28),
                                                   sVar89 + (ushort)(byte)((uint7)uVar69 >> 0x20))))
              ;
              uVar56 = CONCAT12((char)((uint7)uVar70 >> 8),(short)uVar78) & 0xff00ff;
              uVar224 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x18),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x10),
                                          CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                                   sVar89 + (short)uVar56)));
              uVar230 = CONCAT26(sVar89 + (ushort)bVar216,
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x30),
                                          CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x28),
                                                   sVar89 + (ushort)(byte)((uint7)uVar70 >> 0x20))))
              ;
              uVar56 = CONCAT12((char)((uint7)uVar71 >> 8),(short)uVar79) & 0xff00ff;
              uVar235 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x18),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x10),
                                          CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                                   sVar89 + (short)uVar56)));
              uVar241 = CONCAT26(sVar89 + (ushort)bVar217,
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x30),
                                          CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x28),
                                                   sVar89 + (ushort)(byte)((uint7)uVar71 >> 0x20))))
              ;
              uVar56 = CONCAT12((char)((uint7)uVar73 >> 8),(short)uVar80) & 0xff00ff;
              uVar245 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x18),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x10),
                                          CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                                   sVar89 + (short)uVar56)));
              uVar248 = CONCAT26(sVar89 + (ushort)bVar228,
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x30),
                                          CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x28),
                                                   sVar89 + (ushort)(byte)((uint7)uVar73 >> 0x20))))
              ;
              iVar337 = *(int *)*param_3;
              iVar303 = *(int *)(*param_3 + 4);
              iVar314 = *(int *)(*param_3 + 8);
              iVar315 = *(int *)(*param_3 + 0xc);
              uVar56 = CONCAT12((char)((uint7)uVar75 >> 8),(short)uVar81) & 0xff00ff;
              uVar249 = CONCAT26(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x18),
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x10),
                                          CONCAT22(sVar89 + (ushort)(byte)(uVar56 >> 0x10),
                                                   sVar89 + (short)uVar56)));
              uVar252 = CONCAT26(sVar89 + (ushort)bVar239,
                                 CONCAT24(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x30),
                                          CONCAT22(sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x28),
                                                   sVar89 + (ushort)(byte)((uint7)uVar75 >> 0x20))))
              ;
              iVar324 = *(int *)*param_3;
              iVar325 = *(int *)(*param_3 + 4);
              iVar333 = *(int *)(*param_3 + 8);
              iVar334 = *(int *)(*param_3 + 0xc);
              sVar254 = sVar89 + (ushort)bVar246;
              sVar257 = sVar89 + (ushort)bVar247;
              sVar261 = sVar89 + (ushort)bVar250;
              sVar266 = sVar89 + (ushort)bVar251;
              sVar269 = sVar89 + (ushort)bVar253;
              sVar270 = sVar89 + (ushort)bVar255;
              sVar271 = sVar89 + (ushort)bVar256;
              sVar272 = sVar89 + (ushort)bVar258;
              sVar274 = sVar89 + (ushort)bVar259;
              sVar277 = sVar89 + (ushort)bVar260;
              sVar280 = sVar89 + (ushort)bVar262;
              sVar187 = sVar89 + (ushort)bVar263;
              sVar188 = sVar89 + (ushort)bVar264;
              sVar189 = sVar89 + (ushort)bVar265;
              sVar190 = sVar89 + (ushort)bVar267;
              sVar192 = sVar89 + (ushort)bVar268;
            } while (2 < iVar106);
            if (1 < iVar106) goto LAB_002db214;
          }
          auVar369._4_4_ = uVar3;
          auVar369._0_4_ = uVar3;
          auVar369._8_4_ = uVar3;
          auVar369._12_4_ = uVar3;
          auVar375._4_4_ = uVar4;
          auVar375._0_4_ = uVar4;
          auVar375._8_4_ = uVar4;
          auVar375._12_4_ = uVar4;
          auVar350._0_4_ =
               iVar337 + (int)sVar115 * (int)(short)uVar338 + (int)sVar123 * (int)(short)uVar198 +
               (int)sVar131 * (int)(short)uVar209 + (int)sVar139 * (int)(short)uVar224 +
               (int)sVar147 * (int)(short)uVar235 + (int)sVar155 * (int)(short)uVar245 +
               (int)sVar163 * (int)(short)uVar249 + (int)sVar171 * (int)sVar254 +
               (int)sVar179 * (int)sVar274;
          auVar350._4_4_ =
               iVar303 + (int)sVar116 * (int)(short)((ulong)uVar338 >> 0x10) +
               (int)sVar124 * (int)(short)((ulong)uVar198 >> 0x10) +
               (int)sVar132 * (int)(short)((ulong)uVar209 >> 0x10) +
               (int)sVar140 * (int)(short)((ulong)uVar224 >> 0x10) +
               (int)sVar148 * (int)(short)((ulong)uVar235 >> 0x10) +
               (int)sVar156 * (int)(short)((ulong)uVar245 >> 0x10) +
               (int)sVar164 * (int)(short)((ulong)uVar249 >> 0x10) + (int)sVar172 * (int)sVar257 +
               (int)sVar180 * (int)sVar277;
          auVar350._8_4_ =
               iVar314 + (int)sVar117 * (int)(short)((ulong)uVar338 >> 0x20) +
               (int)sVar125 * (int)(short)((ulong)uVar198 >> 0x20) +
               (int)sVar133 * (int)(short)((ulong)uVar209 >> 0x20) +
               (int)sVar141 * (int)(short)((ulong)uVar224 >> 0x20) +
               (int)sVar149 * (int)(short)((ulong)uVar235 >> 0x20) +
               (int)sVar157 * (int)(short)((ulong)uVar245 >> 0x20) +
               (int)sVar165 * (int)(short)((ulong)uVar249 >> 0x20) + (int)sVar173 * (int)sVar261 +
               (int)sVar181 * (int)sVar280;
          auVar350._12_4_ =
               iVar315 + (int)sVar118 * (int)(short)((ulong)uVar338 >> 0x30) +
               (int)sVar126 * (int)(short)((ulong)uVar198 >> 0x30) +
               (int)sVar134 * (int)(short)((ulong)uVar209 >> 0x30) +
               (int)sVar142 * (int)(short)((ulong)uVar224 >> 0x30) +
               (int)sVar150 * (int)(short)((ulong)uVar235 >> 0x30) +
               (int)sVar158 * (int)(short)((ulong)uVar245 >> 0x30) +
               (int)sVar166 * (int)(short)((ulong)uVar249 >> 0x30) + (int)sVar174 * (int)sVar266 +
               (int)sVar182 * (int)sVar187;
          auVar360._0_4_ =
               iVar316 + (int)sVar119 * (int)(short)uVar193 + (int)sVar127 * (int)(short)uVar204 +
               (int)sVar135 * (int)(short)uVar219 + (int)sVar143 * (int)(short)uVar230 +
               (int)sVar151 * (int)(short)uVar241 + (int)sVar159 * (int)(short)uVar248 +
               (int)sVar167 * (int)(short)uVar252 + (int)sVar175 * (int)sVar269 +
               (int)sVar183 * (int)sVar188;
          auVar360._4_4_ =
               iVar317 + (int)sVar120 * (int)(short)((ulong)uVar193 >> 0x10) +
               (int)sVar128 * (int)(short)((ulong)uVar204 >> 0x10) +
               (int)sVar136 * (int)(short)((ulong)uVar219 >> 0x10) +
               (int)sVar144 * (int)(short)((ulong)uVar230 >> 0x10) +
               (int)sVar152 * (int)(short)((ulong)uVar241 >> 0x10) +
               (int)sVar160 * (int)(short)((ulong)uVar248 >> 0x10) +
               (int)sVar168 * (int)(short)((ulong)uVar252 >> 0x10) + (int)sVar176 * (int)sVar270 +
               (int)sVar184 * (int)sVar189;
          auVar360._8_4_ =
               iVar322 + (int)sVar121 * (int)(short)((ulong)uVar193 >> 0x20) +
               (int)sVar129 * (int)(short)((ulong)uVar204 >> 0x20) +
               (int)sVar137 * (int)(short)((ulong)uVar219 >> 0x20) +
               (int)sVar145 * (int)(short)((ulong)uVar230 >> 0x20) +
               (int)sVar153 * (int)(short)((ulong)uVar241 >> 0x20) +
               (int)sVar161 * (int)(short)((ulong)uVar248 >> 0x20) +
               (int)sVar169 * (int)(short)((ulong)uVar252 >> 0x20) + (int)sVar177 * (int)sVar271 +
               (int)sVar185 * (int)sVar190;
          auVar360._12_4_ =
               iVar323 + (int)sVar122 * (int)(short)((ulong)uVar193 >> 0x30) +
               (int)sVar130 * (int)(short)((ulong)uVar204 >> 0x30) +
               (int)sVar138 * (int)(short)((ulong)uVar219 >> 0x30) +
               (int)sVar146 * (int)(short)((ulong)uVar230 >> 0x30) +
               (int)sVar154 * (int)(short)((ulong)uVar241 >> 0x30) +
               (int)sVar162 * (int)(short)((ulong)uVar248 >> 0x30) +
               (int)sVar170 * (int)(short)((ulong)uVar252 >> 0x30) + (int)sVar178 * (int)sVar272 +
               (int)sVar186 * (int)sVar192;
          auVar344 = NEON_sqrdmulh(auVar350,auVar375,4);
          auVar294 = NEON_sqrdmulh(auVar360,auVar375,4);
          auVar344 = NEON_sqrshl(auVar344,auVar369,4);
          auVar294 = NEON_sqrshl(auVar294,auVar369,4);
          auVar351._8_8_ = auVar344._8_8_;
          auVar351._0_8_ = NEON_sqxtn(auVar344._0_8_,auVar344,4);
          auVar344 = NEON_sqxtn2(auVar351,auVar294,4);
          auVar41._2_2_ = uVar90;
          auVar41._0_2_ = uVar90;
          auVar41._4_2_ = uVar90;
          auVar41._6_2_ = uVar90;
          auVar41._8_2_ = uVar90;
          auVar41._10_2_ = uVar90;
          auVar41._12_2_ = uVar90;
          auVar41._14_2_ = uVar90;
          auVar344 = NEON_sqadd(auVar344,auVar41,2);
          uVar338 = NEON_sqxtun(auVar344._0_8_,auVar344,2);
          uVar338 = NEON_umax(uVar338,CONCAT17(uVar91,CONCAT16(uVar91,CONCAT15(uVar91,CONCAT14(
                                                  uVar91,CONCAT13(uVar91,CONCAT12(uVar91,CONCAT11(
                                                  uVar91,uVar91))))))),1);
          uVar338 = NEON_umin(uVar338,CONCAT17(uVar92,CONCAT16(uVar92,CONCAT15(uVar92,CONCAT14(
                                                  uVar92,CONCAT13(uVar92,CONCAT12(uVar92,CONCAT11(
                                                  uVar92,uVar92))))))),1);
          *param_4 = (char)uVar338;
          param_4[1] = (char)((ulong)uVar338 >> 8);
          param_4[2] = (char)((ulong)uVar338 >> 0x10);
          param_4[3] = (char)((ulong)uVar338 >> 0x18);
          param_4[4] = (char)((ulong)uVar338 >> 0x20);
          param_4[5] = (char)((ulong)uVar338 >> 0x28);
          param_4[6] = (char)((ulong)uVar338 >> 0x30);
          param_4[7] = (char)((ulong)uVar338 >> 0x38);
        }
      }
      param_1 = param_1 + 1;
      param_5 = param_5 + 8;
      param_2 = param_2 + 8;
      param_3 = param_3 + 2;
      param_4 = puVar1;
    } while (param_5 <= param_6 + -8);
  }
  return;
}

