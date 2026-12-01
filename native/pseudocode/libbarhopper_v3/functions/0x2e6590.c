// rea decompile_all
// name: FUN_002e6590
// address: 0x2e6590
// body: available
// range: 0x2e6590-0x2e726f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e6590(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined7 *param_3,
                 undefined7 *param_4,undefined1 (*param_5) [16],undefined1 *param_6,long param_7,
                 long param_8,long param_9,long param_10,int param_11,int param_12,long param_13)

{
  undefined7 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  short sVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 uVar14;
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
  undefined2 uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 uVar32;
  undefined4 uVar33;
  undefined7 uVar34;
  undefined7 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined7 uVar41;
  undefined7 uVar42;
  undefined7 uVar43;
  undefined7 uVar44;
  undefined7 uVar45;
  undefined7 uVar46;
  undefined7 uVar47;
  undefined7 uVar48;
  undefined7 uVar49;
  undefined1 (*pauVar50) [16];
  char *pcVar55;
  char *pcVar54;
  char *pcVar53;
  char *pcVar52;
  char *pcVar51;
  undefined1 uVar56;
  undefined1 uVar57;
  long lVar58;
  undefined1 *puVar59;
  undefined1 *puVar60;
  long lVar61;
  undefined7 *puVar62;
  undefined7 *puVar63;
  undefined7 *puVar64;
  char *pcVar65;
  char *pcVar66;
  char *pcVar67;
  undefined8 *puVar68;
  int iVar69;
  int iVar70;
  undefined7 *puVar71;
  undefined7 *puVar72;
  char *pcVar73;
  undefined7 *puVar74;
  undefined7 *puVar75;
  undefined7 *puVar76;
  long lVar77;
  char cVar78;
  char cVar79;
  char cVar80;
  char cVar81;
  char cVar82;
  char cVar83;
  char cVar84;
  char cVar85;
  char cVar86;
  char cVar87;
  char cVar88;
  char cVar89;
  char cVar90;
  char cVar91;
  char cVar92;
  char cVar93;
  char cVar94;
  char cVar95;
  char cVar96;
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
  char cVar154;
  short sVar155;
  short sVar157;
  short sVar158;
  undefined8 uVar156;
  short sVar159;
  short sVar160;
  short sVar162;
  short sVar163;
  undefined8 uVar161;
  short sVar164;
  char cVar165;
  short sVar166;
  short sVar168;
  short sVar169;
  undefined8 uVar167;
  short sVar170;
  short sVar171;
  short sVar173;
  short sVar174;
  short sVar175;
  short sVar176;
  undefined8 uVar172;
  short sVar177;
  short sVar178;
  char cVar179;
  char cVar180;
  short sVar181;
  short sVar183;
  short sVar184;
  undefined8 uVar182;
  short sVar185;
  short sVar186;
  short sVar188;
  short sVar189;
  short sVar190;
  char cVar191;
  undefined8 uVar187;
  short sVar192;
  short sVar194;
  short sVar195;
  short sVar196;
  undefined8 uVar193;
  short sVar197;
  short sVar199;
  short sVar200;
  short sVar201;
  char cVar202;
  undefined8 uVar198;
  short sVar203;
  short sVar205;
  short sVar206;
  short sVar207;
  undefined8 uVar204;
  char cVar209;
  char cVar210;
  undefined8 uVar208;
  undefined8 uVar211;
  char cVar213;
  char cVar214;
  undefined8 uVar212;
  undefined8 uVar215;
  char cVar216;
  short sVar217;
  char cVar218;
  char cVar219;
  short sVar220;
  char cVar221;
  char cVar222;
  char cVar223;
  short sVar224;
  char cVar225;
  char cVar226;
  char cVar227;
  char cVar228;
  short sVar229;
  char cVar230;
  char cVar231;
  short sVar232;
  short sVar233;
  short sVar234;
  short sVar235;
  char cVar236;
  char cVar238;
  short sVar237;
  char cVar239;
  char cVar241;
  short sVar240;
  char cVar242;
  char cVar244;
  short sVar243;
  char cVar245;
  char cVar246;
  char cVar247;
  char cVar248;
  char cVar249;
  char cVar250;
  char cVar251;
  char cVar252;
  char cVar253;
  char cVar254;
  undefined1 auVar255 [16];
  undefined1 auVar256 [16];
  undefined1 auVar257 [16];
  undefined1 auVar258 [16];
  undefined1 auVar259 [16];
  undefined1 auVar260 [16];
  undefined1 auVar261 [16];
  undefined1 auVar262 [16];
  undefined1 auVar263 [16];
  undefined1 auVar264 [16];
  undefined1 auVar265 [16];
  int iVar266;
  int iVar277;
  int iVar278;
  int iVar279;
  undefined1 auVar267 [16];
  undefined1 auVar268 [16];
  undefined1 auVar269 [16];
  undefined1 auVar270 [16];
  undefined1 auVar271 [16];
  undefined1 auVar272 [16];
  undefined1 auVar273 [16];
  undefined1 auVar274 [16];
  undefined1 auVar275 [16];
  undefined1 auVar276 [16];
  int iVar280;
  int iVar285;
  int iVar286;
  int iVar287;
  undefined1 auVar281 [16];
  undefined1 auVar282 [16];
  undefined1 auVar283 [16];
  undefined1 auVar284 [16];
  int iVar288;
  int iVar296;
  int iVar297;
  int iVar298;
  undefined1 auVar289 [16];
  undefined1 auVar290 [16];
  undefined1 auVar291 [16];
  undefined1 auVar292 [16];
  undefined1 auVar293 [16];
  undefined1 auVar294 [16];
  undefined1 auVar295 [16];
  int iVar299;
  undefined8 uVar301;
  int iVar316;
  int iVar317;
  undefined1 auVar302 [16];
  undefined1 auVar303 [16];
  undefined1 auVar304 [16];
  undefined1 auVar305 [16];
  int iVar300;
  undefined1 auVar306 [16];
  undefined1 auVar307 [16];
  undefined1 auVar308 [16];
  undefined1 auVar309 [16];
  undefined1 auVar310 [16];
  undefined1 auVar311 [16];
  undefined1 auVar312 [16];
  undefined1 auVar313 [16];
  undefined1 auVar314 [16];
  undefined1 auVar315 [16];
  undefined1 auVar318 [16];
  undefined1 auVar319 [16];
  undefined1 auVar320 [16];
  undefined1 auVar321 [16];
  undefined1 auVar322 [16];
  undefined1 auVar323 [16];
  undefined1 auVar324 [16];
  undefined1 auVar325 [16];
  int iVar326;
  int iVar334;
  int iVar335;
  int iVar336;
  undefined1 auVar327 [16];
  undefined1 auVar328 [16];
  undefined1 auVar329 [16];
  undefined1 auVar330 [16];
  undefined1 auVar331 [16];
  undefined1 auVar332 [16];
  undefined1 auVar333 [16];
  undefined1 auVar337 [16];
  undefined1 auVar338 [16];
  undefined1 auVar339 [16];
  undefined1 auVar340 [16];
  undefined1 auVar341 [16];
  undefined1 auVar342 [16];
  undefined1 auVar343 [16];
  undefined1 auVar344 [16];
  undefined1 uVar345;
  undefined1 uVar346;
  undefined1 uVar347;
  undefined1 uVar348;
  undefined1 uVar349;
  undefined1 uVar350;
  undefined1 uVar351;
  undefined1 uVar352;
  undefined1 uVar353;
  undefined1 uVar354;
  undefined1 uVar355;
  undefined1 uVar356;
  undefined1 uVar357;
  undefined1 uVar358;
  undefined1 uVar359;
  undefined1 uVar360;
  undefined1 uVar361;
  undefined1 uVar362;
  undefined1 uVar363;
  undefined1 uVar364;
  
  if (param_7 <= param_8 + -8) {
    do {
      lVar61 = *(long *)(param_13 + 0x18);
      puVar1 = param_3 + 1;
      puVar2 = param_6 + 8;
      uVar3 = *(undefined4 *)(param_13 + 0x2c);
      uVar354 = (undefined1)uVar3;
      uVar355 = (undefined1)((uint)uVar3 >> 8);
      lVar58 = *(long *)(param_13 + 0x10);
      lVar77 = *(long *)(param_13 + 0x18);
      auVar324 = *param_1;
      auVar333 = *param_1;
      auVar312 = *param_1;
      auVar27 = *param_1;
      auVar25 = *param_1;
      auVar12 = *param_1;
      auVar10 = *param_1;
      auVar343 = *param_1;
      auVar331 = *param_1;
      auVar322 = *param_1;
      auVar309 = *param_1;
      auVar342 = *param_1;
      auVar23 = *param_1;
      auVar323 = *param_1;
      auVar308 = *param_1;
      pauVar50 = param_1 + 1;
      auVar332 = *pauVar50;
      auVar28 = *pauVar50;
      auVar313 = *pauVar50;
      auVar311 = *pauVar50;
      auVar26 = *pauVar50;
      auVar13 = *pauVar50;
      auVar11 = *pauVar50;
      auVar9 = *pauVar50;
      auVar341 = *pauVar50;
      auVar329 = *pauVar50;
      auVar310 = *pauVar50;
      auVar306 = *pauVar50;
      auVar24 = *pauVar50;
      auVar330 = *pauVar50;
      auVar307 = *pauVar50;
      pauVar50 = param_5 + 1;
      uVar34 = *param_4;
      puVar74 = (undefined7 *)((long)param_4 + lVar58);
      uVar35 = *puVar74;
      puVar75 = (undefined7 *)((long)puVar74 + lVar58);
      cVar78 = (char)uVar34;
      cVar86 = (char)((uint7)uVar34 >> 8);
      cVar94 = (char)((uint7)uVar34 >> 0x10);
      cVar102 = (char)((uint7)uVar34 >> 0x18);
      sVar110 = (short)(char)((uint7)uVar34 >> 0x20);
      sVar111 = (short)(char)((uint7)uVar34 >> 0x28);
      sVar112 = (short)(char)((uint7)uVar34 >> 0x30);
      sVar113 = (short)*(char *)((long)param_4 + 7);
      uVar34 = *puVar75;
      puVar76 = (undefined7 *)((long)puVar75 + lVar58);
      cVar79 = (char)uVar35;
      cVar87 = (char)((uint7)uVar35 >> 8);
      cVar95 = (char)((uint7)uVar35 >> 0x10);
      cVar103 = (char)((uint7)uVar35 >> 0x18);
      sVar114 = (short)(char)((uint7)uVar35 >> 0x20);
      sVar115 = (short)(char)((uint7)uVar35 >> 0x28);
      sVar116 = (short)(char)((uint7)uVar35 >> 0x30);
      sVar117 = (short)*(char *)((long)puVar74 + 7);
      uVar35 = *puVar76;
      puVar74 = (undefined7 *)((long)puVar76 + lVar58);
      cVar80 = (char)uVar34;
      cVar88 = (char)((uint7)uVar34 >> 8);
      cVar96 = (char)((uint7)uVar34 >> 0x10);
      cVar104 = (char)((uint7)uVar34 >> 0x18);
      sVar118 = (short)(char)((uint7)uVar34 >> 0x20);
      sVar119 = (short)(char)((uint7)uVar34 >> 0x28);
      sVar120 = (short)(char)((uint7)uVar34 >> 0x30);
      sVar121 = (short)*(char *)((long)puVar75 + 7);
      uVar34 = *puVar74;
      puVar75 = (undefined7 *)((long)puVar74 + lVar58);
      cVar81 = (char)uVar35;
      cVar89 = (char)((uint7)uVar35 >> 8);
      cVar97 = (char)((uint7)uVar35 >> 0x10);
      cVar105 = (char)((uint7)uVar35 >> 0x18);
      sVar122 = (short)(char)((uint7)uVar35 >> 0x20);
      sVar123 = (short)(char)((uint7)uVar35 >> 0x28);
      sVar124 = (short)(char)((uint7)uVar35 >> 0x30);
      sVar125 = (short)*(char *)((long)puVar76 + 7);
      uVar35 = *puVar75;
      puVar76 = (undefined7 *)((long)puVar75 + lVar58);
      cVar82 = (char)uVar34;
      cVar90 = (char)((uint7)uVar34 >> 8);
      cVar98 = (char)((uint7)uVar34 >> 0x10);
      cVar106 = (char)((uint7)uVar34 >> 0x18);
      sVar126 = (short)(char)((uint7)uVar34 >> 0x20);
      sVar127 = (short)(char)((uint7)uVar34 >> 0x28);
      sVar128 = (short)(char)((uint7)uVar34 >> 0x30);
      sVar129 = (short)*(char *)((long)puVar74 + 7);
      uVar34 = *puVar76;
      puVar74 = (undefined7 *)((long)puVar76 + lVar58);
      cVar83 = (char)uVar35;
      cVar91 = (char)((uint7)uVar35 >> 8);
      cVar99 = (char)((uint7)uVar35 >> 0x10);
      cVar107 = (char)((uint7)uVar35 >> 0x18);
      sVar130 = (short)(char)((uint7)uVar35 >> 0x20);
      sVar131 = (short)(char)((uint7)uVar35 >> 0x28);
      sVar132 = (short)(char)((uint7)uVar35 >> 0x30);
      sVar133 = (short)*(char *)((long)puVar75 + 7);
      uVar35 = *puVar74;
      cVar84 = (char)uVar34;
      cVar92 = (char)((uint7)uVar34 >> 8);
      cVar100 = (char)((uint7)uVar34 >> 0x10);
      cVar108 = (char)((uint7)uVar34 >> 0x18);
      sVar134 = (short)(char)((uint7)uVar34 >> 0x20);
      sVar135 = (short)(char)((uint7)uVar34 >> 0x28);
      sVar136 = (short)(char)((uint7)uVar34 >> 0x30);
      sVar137 = (short)*(char *)((long)puVar76 + 7);
      uVar34 = *(undefined7 *)((long)puVar74 + lVar58);
      cVar85 = (char)uVar35;
      cVar93 = (char)((uint7)uVar35 >> 8);
      cVar101 = (char)((uint7)uVar35 >> 0x10);
      cVar109 = (char)((uint7)uVar35 >> 0x18);
      sVar138 = (short)(char)((uint7)uVar35 >> 0x20);
      sVar139 = (short)(char)((uint7)uVar35 >> 0x28);
      sVar140 = (short)(char)((uint7)uVar35 >> 0x30);
      sVar141 = (short)*(char *)((long)puVar74 + 7);
      sVar142 = (short)(char)uVar34;
      sVar143 = (short)(char)((uint7)uVar34 >> 8);
      sVar144 = (short)(char)((uint7)uVar34 >> 0x10);
      sVar145 = (short)(char)((uint7)uVar34 >> 0x18);
      sVar146 = (short)(char)((uint7)uVar34 >> 0x20);
      sVar147 = (short)(char)((uint7)uVar34 >> 0x28);
      sVar148 = (short)(char)((uint7)uVar34 >> 0x30);
      sVar149 = (short)*(char *)((long)puVar74 + lVar58 + 7);
      uVar56 = (undefined1)*(undefined4 *)(param_13 + 0x38);
      uVar57 = (undefined1)*(undefined4 *)(param_13 + 0x3c);
      uVar29 = (undefined2)uVar3;
      sVar4 = (short)*(undefined4 *)(param_13 + 0x28);
      for (iVar300 = param_11; 1 < iVar300; iVar300 = iVar300 + -2) {
        puVar74 = (undefined7 *)((long)param_3 + param_10);
        uVar34 = *param_3;
        puVar76 = (undefined7 *)((long)param_3 + param_9);
        uVar35 = *puVar76;
        puVar62 = (undefined7 *)((long)puVar76 + param_9);
        uVar41 = *puVar62;
        puVar63 = (undefined7 *)((long)puVar62 + param_9);
        puVar75 = (undefined7 *)((long)puVar74 + param_10);
        uVar42 = *puVar74;
        puVar64 = (undefined7 *)((long)puVar74 + param_9);
        uVar43 = *puVar64;
        pcVar65 = (char *)((long)puVar64 + param_9);
        puVar60 = param_6 + lVar77;
        pcVar66 = pcVar65 + param_9;
        iVar266 = *(int *)*param_5;
        iVar277 = *(int *)(*param_5 + 4);
        iVar278 = *(int *)(*param_5 + 8);
        iVar279 = *(int *)(*param_5 + 0xc);
        iVar280 = *(int *)*pauVar50;
        iVar285 = *(int *)(param_5[1] + 4);
        iVar286 = *(int *)(param_5[1] + 8);
        iVar287 = *(int *)(param_5[1] + 0xc);
        iVar288 = *(int *)*param_5;
        iVar296 = *(int *)(*param_5 + 4);
        iVar297 = *(int *)(*param_5 + 8);
        iVar298 = *(int *)(*param_5 + 0xc);
        uVar301 = CONCAT26(sVar4 + (char)((uint7)uVar34 >> 0x18),
                           CONCAT24(sVar4 + (char)((uint7)uVar34 >> 0x10),
                                    CONCAT22(sVar4 + (char)((uint7)uVar34 >> 8),sVar4 + (char)uVar34
                                            )));
        uVar156 = CONCAT26(sVar4 + *(char *)((long)param_3 + 7),
                           CONCAT24(sVar4 + (char)((uint7)uVar34 >> 0x30),
                                    CONCAT22(sVar4 + (char)((uint7)uVar34 >> 0x28),
                                             sVar4 + (char)((uint7)uVar34 >> 0x20))));
        iVar299 = *(int *)*pauVar50;
        iVar316 = *(int *)(param_5[1] + 4);
        iVar317 = *(int *)(param_5[1] + 8);
        iVar70 = *(int *)(param_5[1] + 0xc);
        uVar161 = CONCAT26(sVar4 + (char)((uint7)uVar35 >> 0x18),
                           CONCAT24(sVar4 + (char)((uint7)uVar35 >> 0x10),
                                    CONCAT22(sVar4 + (char)((uint7)uVar35 >> 8),sVar4 + (char)uVar35
                                            )));
        uVar167 = CONCAT26(sVar4 + *(char *)((long)puVar76 + 7),
                           CONCAT24(sVar4 + (char)((uint7)uVar35 >> 0x30),
                                    CONCAT22(sVar4 + (char)((uint7)uVar35 >> 0x28),
                                             sVar4 + (char)((uint7)uVar35 >> 0x20))));
        auVar256 = *param_5;
        uVar172 = CONCAT26(sVar4 + (char)((uint7)uVar41 >> 0x18),
                           CONCAT24(sVar4 + (char)((uint7)uVar41 >> 0x10),
                                    CONCAT22(sVar4 + (char)((uint7)uVar41 >> 8),sVar4 + (char)uVar41
                                            )));
        uVar182 = CONCAT26(sVar4 + *(char *)((long)puVar62 + 7),
                           CONCAT24(sVar4 + (char)((uint7)uVar41 >> 0x30),
                                    CONCAT22(sVar4 + (char)((uint7)uVar41 >> 0x28),
                                             sVar4 + (char)((uint7)uVar41 >> 0x20))));
        auVar264 = *pauVar50;
        uVar187 = CONCAT26(sVar4 + (char)((uint7)uVar42 >> 0x18),
                           CONCAT24(sVar4 + (char)((uint7)uVar42 >> 0x10),
                                    CONCAT22(sVar4 + (char)((uint7)uVar42 >> 8),sVar4 + (char)uVar42
                                            )));
        uVar193 = CONCAT26(sVar4 + *(char *)((long)puVar74 + 7),
                           CONCAT24(sVar4 + (char)((uint7)uVar42 >> 0x30),
                                    CONCAT22(sVar4 + (char)((uint7)uVar42 >> 0x28),
                                             sVar4 + (char)((uint7)uVar42 >> 0x20))));
        auVar257 = *param_5;
        uVar198 = CONCAT26(sVar4 + (char)((uint7)uVar43 >> 0x18),
                           CONCAT24(sVar4 + (char)((uint7)uVar43 >> 0x10),
                                    CONCAT22(sVar4 + (char)((uint7)uVar43 >> 8),sVar4 + (char)uVar43
                                            )));
        uVar204 = CONCAT26(sVar4 + *(char *)((long)puVar64 + 7),
                           CONCAT24(sVar4 + (char)((uint7)uVar43 >> 0x30),
                                    CONCAT22(sVar4 + (char)((uint7)uVar43 >> 0x28),
                                             sVar4 + (char)((uint7)uVar43 >> 0x20))));
        iVar326 = *(int *)*pauVar50;
        iVar334 = *(int *)(param_5[1] + 4);
        iVar335 = *(int *)(param_5[1] + 8);
        iVar336 = *(int *)(param_5[1] + 0xc);
        sVar217 = sVar4 + *pcVar65;
        sVar220 = sVar4 + pcVar65[1];
        sVar224 = sVar4 + pcVar65[2];
        sVar229 = sVar4 + pcVar65[3];
        sVar232 = sVar4 + pcVar65[4];
        sVar233 = sVar4 + pcVar65[5];
        sVar234 = sVar4 + pcVar65[6];
        sVar235 = sVar4 + pcVar65[7];
        puVar59 = param_6;
        if (param_12 == 2) {
LAB_002e6a40:
          uVar34 = *puVar63;
          uVar35 = *(undefined7 *)((long)puVar63 + param_9);
          puVar74 = (undefined7 *)((long)puVar75 + param_10);
          sVar173 = (short)((ulong)uVar172 >> 0x10);
          sVar175 = (short)((ulong)uVar172 >> 0x20);
          sVar177 = (short)((ulong)uVar172 >> 0x30);
          pcVar67 = pcVar66 + param_9;
          sVar237 = (short)((ulong)uVar182 >> 0x10);
          sVar240 = (short)((ulong)uVar182 >> 0x20);
          sVar243 = (short)((ulong)uVar182 >> 0x30);
          puVar76 = (undefined7 *)((long)puVar74 + param_10);
          uVar41 = *puVar75;
          puVar62 = (undefined7 *)((long)puVar75 + param_9);
          uVar42 = *puVar62;
          puVar64 = (undefined7 *)((long)puVar62 + param_9);
          uVar43 = *puVar64;
          puVar71 = (undefined7 *)((long)puVar64 + param_9);
          uVar44 = *puVar74;
          cVar202 = *(char *)((long)puVar74 + 7);
          puVar74 = (undefined7 *)((long)puVar74 + param_9);
          uVar45 = *puVar74;
          cVar209 = *(char *)((long)puVar74 + 7);
          pcVar65 = (char *)((long)puVar74 + param_9);
          cVar210 = *pcVar65;
          cVar213 = pcVar65[1];
          cVar214 = pcVar65[2];
          cVar216 = pcVar65[3];
          cVar218 = pcVar65[4];
          cVar219 = pcVar65[5];
          cVar221 = pcVar65[6];
          cVar222 = pcVar65[7];
          pcVar65 = pcVar65 + param_9;
          uVar46 = *puVar71;
          uVar47 = *(undefined7 *)((long)puVar71 + param_9);
          sVar150 = sVar4 + (char)uVar41;
          sVar151 = sVar4 + (char)((uint7)uVar41 >> 8);
          sVar152 = sVar4 + (char)((uint7)uVar41 >> 0x10);
          sVar153 = sVar4 + (char)((uint7)uVar41 >> 0x18);
          sVar155 = sVar4 + (char)((uint7)uVar41 >> 0x20);
          sVar157 = sVar4 + (char)((uint7)uVar41 >> 0x28);
          sVar158 = sVar4 + (char)((uint7)uVar41 >> 0x30);
          sVar159 = sVar4 + *(char *)((long)puVar75 + 7);
          cVar223 = *pcVar65;
          cVar225 = pcVar65[1];
          cVar226 = pcVar65[2];
          cVar227 = pcVar65[3];
          cVar228 = pcVar65[4];
          cVar230 = pcVar65[5];
          cVar231 = pcVar65[6];
          cVar236 = pcVar65[7];
          pcVar65 = pcVar65 + param_9;
          sVar160 = sVar4 + (char)uVar42;
          sVar162 = sVar4 + (char)((uint7)uVar42 >> 8);
          sVar163 = sVar4 + (char)((uint7)uVar42 >> 0x10);
          sVar164 = sVar4 + (char)((uint7)uVar42 >> 0x18);
          sVar166 = sVar4 + (char)((uint7)uVar42 >> 0x20);
          sVar168 = sVar4 + (char)((uint7)uVar42 >> 0x28);
          sVar169 = sVar4 + (char)((uint7)uVar42 >> 0x30);
          sVar170 = sVar4 + *(char *)((long)puVar62 + 7);
          cVar238 = *pcVar65;
          cVar239 = pcVar65[1];
          cVar241 = pcVar65[2];
          cVar242 = pcVar65[3];
          cVar244 = pcVar65[4];
          cVar245 = pcVar65[5];
          cVar246 = pcVar65[6];
          cVar247 = pcVar65[7];
          sVar171 = sVar4 + (char)uVar43;
          sVar174 = sVar4 + (char)((uint7)uVar43 >> 8);
          sVar176 = sVar4 + (char)((uint7)uVar43 >> 0x10);
          sVar178 = sVar4 + (char)((uint7)uVar43 >> 0x18);
          sVar181 = sVar4 + (char)((uint7)uVar43 >> 0x20);
          sVar183 = sVar4 + (char)((uint7)uVar43 >> 0x28);
          sVar184 = sVar4 + (char)((uint7)uVar43 >> 0x30);
          sVar185 = sVar4 + *(char *)((long)puVar64 + 7);
          uVar41 = *puVar76;
          cVar154 = *(char *)((long)puVar76 + 7);
          puVar76 = (undefined7 *)((long)puVar76 + param_9);
          sVar186 = sVar4 + (char)uVar46;
          sVar188 = sVar4 + (char)((uint7)uVar46 >> 8);
          sVar189 = sVar4 + (char)((uint7)uVar46 >> 0x10);
          sVar190 = sVar4 + (char)((uint7)uVar46 >> 0x18);
          sVar192 = sVar4 + (char)((uint7)uVar46 >> 0x20);
          sVar194 = sVar4 + (char)((uint7)uVar46 >> 0x28);
          sVar195 = sVar4 + (char)((uint7)uVar46 >> 0x30);
          sVar196 = sVar4 + *(char *)((long)puVar71 + 7);
          uVar42 = *puVar76;
          cVar165 = *(char *)((long)puVar76 + 7);
          puVar76 = (undefined7 *)((long)puVar76 + param_9);
          auVar272._0_4_ =
               iVar266 + (int)(short)cVar78 * (int)(short)uVar301 +
               (int)(short)cVar79 * (int)(short)uVar161 + (int)(short)cVar80 * (int)(short)uVar172 +
               (int)(short)cVar81 * (int)(short)uVar187 + (int)(short)cVar82 * (int)(short)uVar198 +
               (int)(short)cVar83 * (int)sVar217 + (int)(short)cVar84 * (int)sVar150 +
               (int)(short)cVar85 * (int)sVar160 + (int)sVar142 * (int)sVar171;
          auVar272._4_4_ =
               iVar277 + (int)(short)cVar86 * (int)(short)((ulong)uVar301 >> 0x10) +
               (int)(short)cVar87 * (int)(short)((ulong)uVar161 >> 0x10) +
               (int)(short)cVar88 * (int)sVar173 +
               (int)(short)cVar89 * (int)(short)((ulong)uVar187 >> 0x10) +
               (int)(short)cVar90 * (int)(short)((ulong)uVar198 >> 0x10) +
               (int)(short)cVar91 * (int)sVar220 + (int)(short)cVar92 * (int)sVar151 +
               (int)(short)cVar93 * (int)sVar162 + (int)sVar143 * (int)sVar174;
          auVar272._8_4_ =
               iVar278 + (int)(short)cVar94 * (int)(short)((ulong)uVar301 >> 0x20) +
               (int)(short)cVar95 * (int)(short)((ulong)uVar161 >> 0x20) +
               (int)(short)cVar96 * (int)sVar175 +
               (int)(short)cVar97 * (int)(short)((ulong)uVar187 >> 0x20) +
               (int)(short)cVar98 * (int)(short)((ulong)uVar198 >> 0x20) +
               (int)(short)cVar99 * (int)sVar224 + (int)(short)cVar100 * (int)sVar152 +
               (int)(short)cVar101 * (int)sVar163 + (int)sVar144 * (int)sVar176;
          auVar272._12_4_ =
               iVar279 + (int)(short)cVar102 * (int)(short)((ulong)uVar301 >> 0x30) +
               (int)(short)cVar103 * (int)(short)((ulong)uVar161 >> 0x30) +
               (int)(short)cVar104 * (int)sVar177 +
               (int)(short)cVar105 * (int)(short)((ulong)uVar187 >> 0x30) +
               (int)(short)cVar106 * (int)(short)((ulong)uVar198 >> 0x30) +
               (int)(short)cVar107 * (int)sVar229 + (int)(short)cVar108 * (int)sVar153 +
               (int)(short)cVar109 * (int)sVar164 + (int)sVar145 * (int)sVar178;
          auVar283._0_4_ =
               iVar280 + (int)sVar110 * (int)(short)uVar156 + (int)sVar114 * (int)(short)uVar167 +
               (int)sVar118 * (int)(short)uVar182 + (int)sVar122 * (int)(short)uVar193 +
               (int)sVar126 * (int)(short)uVar204 + (int)sVar130 * (int)sVar232 +
               (int)sVar134 * (int)sVar155 + (int)sVar138 * (int)sVar166 +
               (int)sVar146 * (int)sVar181;
          auVar283._4_4_ =
               iVar285 + (int)sVar111 * (int)(short)((ulong)uVar156 >> 0x10) +
               (int)sVar115 * (int)(short)((ulong)uVar167 >> 0x10) + (int)sVar119 * (int)sVar237 +
               (int)sVar123 * (int)(short)((ulong)uVar193 >> 0x10) +
               (int)sVar127 * (int)(short)((ulong)uVar204 >> 0x10) + (int)sVar131 * (int)sVar233 +
               (int)sVar135 * (int)sVar157 + (int)sVar139 * (int)sVar168 +
               (int)sVar147 * (int)sVar183;
          auVar283._8_4_ =
               iVar286 + (int)sVar112 * (int)(short)((ulong)uVar156 >> 0x20) +
               (int)sVar116 * (int)(short)((ulong)uVar167 >> 0x20) + (int)sVar120 * (int)sVar240 +
               (int)sVar124 * (int)(short)((ulong)uVar193 >> 0x20) +
               (int)sVar128 * (int)(short)((ulong)uVar204 >> 0x20) + (int)sVar132 * (int)sVar234 +
               (int)sVar136 * (int)sVar158 + (int)sVar140 * (int)sVar169 +
               (int)sVar148 * (int)sVar184;
          auVar283._12_4_ =
               iVar287 + (int)sVar113 * (int)(short)((ulong)uVar156 >> 0x30) +
               (int)sVar117 * (int)(short)((ulong)uVar167 >> 0x30) + (int)sVar121 * (int)sVar243 +
               (int)sVar125 * (int)(short)((ulong)uVar193 >> 0x30) +
               (int)sVar129 * (int)(short)((ulong)uVar204 >> 0x30) + (int)sVar133 * (int)sVar235 +
               (int)sVar137 * (int)sVar159 + (int)sVar141 * (int)sVar170 +
               (int)sVar149 * (int)sVar185;
          sVar197 = sVar4 + (char)uVar47;
          sVar199 = sVar4 + (char)((uint7)uVar47 >> 8);
          sVar200 = sVar4 + (char)((uint7)uVar47 >> 0x10);
          sVar201 = sVar4 + (char)((uint7)uVar47 >> 0x18);
          sVar203 = sVar4 + (char)((uint7)uVar47 >> 0x20);
          sVar205 = sVar4 + (char)((uint7)uVar47 >> 0x28);
          sVar206 = sVar4 + (char)((uint7)uVar47 >> 0x30);
          sVar207 = sVar4 + *(char *)((long)puVar71 + param_9 + 7);
          uVar43 = *puVar76;
          cVar179 = *(char *)((long)puVar76 + 7);
          puVar76 = (undefined7 *)((long)puVar76 + param_9);
          auVar292._0_4_ =
               iVar288 + (int)(short)cVar78 * (int)(short)uVar172 +
               (int)(short)cVar81 * (int)sVar217 +
               (int)(short)cVar79 * (int)(short)(sVar4 + (char)uVar34) +
               (int)(short)cVar80 * (int)(short)(sVar4 + (char)uVar35) +
               (int)(short)cVar82 * (int)(short)(sVar4 + *pcVar66) +
               (int)(short)cVar83 * (int)(short)(sVar4 + *pcVar67) +
               (int)(short)cVar84 * (int)sVar171 + (int)(short)cVar85 * (int)sVar186 +
               (int)sVar142 * (int)sVar197;
          auVar292._4_4_ =
               iVar296 + (int)(short)cVar86 * (int)sVar173 + (int)(short)cVar89 * (int)sVar220 +
               (int)(short)cVar87 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 8)) +
               (int)(short)cVar88 * (int)(short)(sVar4 + (char)((uint7)uVar35 >> 8)) +
               (int)(short)cVar90 * (int)(short)(sVar4 + pcVar66[1]) +
               (int)(short)cVar91 * (int)(short)(sVar4 + pcVar67[1]) +
               (int)(short)cVar92 * (int)sVar174 + (int)(short)cVar93 * (int)sVar188 +
               (int)sVar143 * (int)sVar199;
          auVar292._8_4_ =
               iVar297 + (int)(short)cVar94 * (int)sVar175 + (int)(short)cVar97 * (int)sVar224 +
               (int)(short)cVar95 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x10)) +
               (int)(short)cVar96 * (int)(short)(sVar4 + (char)((uint7)uVar35 >> 0x10)) +
               (int)(short)cVar98 * (int)(short)(sVar4 + pcVar66[2]) +
               (int)(short)cVar99 * (int)(short)(sVar4 + pcVar67[2]) +
               (int)(short)cVar100 * (int)sVar176 + (int)(short)cVar101 * (int)sVar189 +
               (int)sVar144 * (int)sVar200;
          auVar292._12_4_ =
               iVar298 + (int)(short)cVar102 * (int)sVar177 + (int)(short)cVar105 * (int)sVar229 +
               (int)(short)cVar103 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x18)) +
               (int)(short)cVar104 * (int)(short)(sVar4 + (char)((uint7)uVar35 >> 0x18)) +
               (int)(short)cVar106 * (int)(short)(sVar4 + pcVar66[3]) +
               (int)(short)cVar107 * (int)(short)(sVar4 + pcVar67[3]) +
               (int)(short)cVar108 * (int)sVar178 + (int)(short)cVar109 * (int)sVar190 +
               (int)sVar145 * (int)sVar201;
          uVar46 = *puVar76;
          cVar180 = *(char *)((long)puVar76 + 7);
          auVar304._0_4_ =
               iVar299 + (int)sVar110 * (int)(short)uVar182 + (int)sVar122 * (int)sVar232 +
               (int)sVar114 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x20)) +
               (int)sVar118 * (int)(short)(sVar4 + (char)((uint7)uVar35 >> 0x20)) +
               (int)sVar126 * (int)(short)(sVar4 + pcVar66[4]) +
               (int)sVar130 * (int)(short)(sVar4 + pcVar67[4]) + (int)sVar134 * (int)sVar181 +
               (int)sVar138 * (int)sVar192 + (int)sVar146 * (int)sVar203;
          auVar304._4_4_ =
               iVar316 + (int)sVar111 * (int)sVar237 + (int)sVar123 * (int)sVar233 +
               (int)sVar115 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x28)) +
               (int)sVar119 * (int)(short)(sVar4 + (char)((uint7)uVar35 >> 0x28)) +
               (int)sVar127 * (int)(short)(sVar4 + pcVar66[5]) +
               (int)sVar131 * (int)(short)(sVar4 + pcVar67[5]) + (int)sVar135 * (int)sVar183 +
               (int)sVar139 * (int)sVar194 + (int)sVar147 * (int)sVar205;
          auVar304._8_4_ =
               iVar317 + (int)sVar112 * (int)sVar240 + (int)sVar124 * (int)sVar234 +
               (int)sVar116 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x30)) +
               (int)sVar120 * (int)(short)(sVar4 + (char)((uint7)uVar35 >> 0x30)) +
               (int)sVar128 * (int)(short)(sVar4 + pcVar66[6]) +
               (int)sVar132 * (int)(short)(sVar4 + pcVar67[6]) + (int)sVar136 * (int)sVar184 +
               (int)sVar140 * (int)sVar195 + (int)sVar148 * (int)sVar206;
          auVar304._12_4_ =
               iVar70 + (int)sVar113 * (int)sVar243 + (int)sVar125 * (int)sVar235 +
               (int)sVar117 * (int)(short)(sVar4 + *(char *)((long)puVar63 + 7)) +
               (int)sVar121 * (int)(short)(sVar4 + *(char *)((long)puVar63 + param_9 + 7)) +
               (int)sVar129 * (int)(short)(sVar4 + pcVar66[7]) +
               (int)sVar133 * (int)(short)(sVar4 + pcVar67[7]) + (int)sVar137 * (int)sVar185 +
               (int)sVar141 * (int)sVar196 + (int)sVar149 * (int)sVar207;
          uVar34 = *(undefined7 *)((long)puVar76 + param_9);
          cVar191 = *(char *)((long)puVar76 + param_9 + 7);
          uVar3 = *(undefined4 *)(param_2[1] + 4);
          uVar345 = (undefined1)((uint)uVar3 >> 8);
          uVar346 = (undefined1)((uint)uVar3 >> 0x10);
          uVar347 = (undefined1)((uint)uVar3 >> 0x18);
          uVar3 = *(undefined4 *)(param_2[1] + 8);
          uVar348 = (undefined1)((uint)uVar3 >> 8);
          uVar349 = (undefined1)((uint)uVar3 >> 0x10);
          uVar350 = (undefined1)((uint)uVar3 >> 0x18);
          uVar14 = *(undefined4 *)(param_2[1] + 0xc);
          uVar351 = (undefined1)((uint)uVar14 >> 8);
          uVar352 = (undefined1)((uint)uVar14 >> 0x10);
          uVar353 = (undefined1)((uint)uVar14 >> 0x18);
          auVar268 = NEON_sqrdmulh(auVar272,auVar309,4);
          auVar282 = NEON_sqrdmulh(auVar283,auVar310,4);
          auVar269 = NEON_sqrdmulh(auVar292,auVar322,4);
          auVar290 = NEON_sqrdmulh(auVar304,auVar329,4);
          auVar268 = NEON_sqrshl(auVar268,*param_2,4);
          auVar5[5] = uVar345;
          auVar5._0_5_ = *(undefined5 *)param_2[1];
          auVar5[6] = uVar346;
          auVar5[7] = uVar347;
          auVar5[8] = (char)uVar3;
          auVar5[9] = uVar348;
          auVar5[10] = uVar349;
          auVar5[0xb] = uVar350;
          auVar5[0xc] = (char)uVar14;
          auVar5[0xd] = uVar351;
          auVar5[0xe] = uVar352;
          auVar5[0xf] = uVar353;
          auVar282 = NEON_sqrshl(auVar282,auVar5,4);
          auVar269 = NEON_sqrshl(auVar269,*param_2,4);
          auVar6[5] = uVar345;
          auVar6._0_5_ = *(undefined5 *)param_2[1];
          auVar6[6] = uVar346;
          auVar6[7] = uVar347;
          auVar6[8] = (char)uVar3;
          auVar6[9] = uVar348;
          auVar6[10] = uVar349;
          auVar6[0xb] = uVar350;
          auVar6[0xc] = (char)uVar14;
          auVar6[0xd] = uVar351;
          auVar6[0xe] = uVar352;
          auVar6[0xf] = uVar353;
          auVar290 = NEON_sqrshl(auVar290,auVar6,4);
          auVar273._8_8_ = auVar268._8_8_;
          auVar273._0_8_ = NEON_sqxtn(auVar268._0_8_,auVar268,4);
          auVar268 = NEON_sqxtn2(auVar273,auVar282,4);
          auVar293._8_8_ = auVar269._8_8_;
          auVar293._0_8_ = NEON_sqxtn(auVar269._0_8_,auVar269,4);
          auVar282 = NEON_sqxtn2(auVar293,auVar290,4);
          auVar17[2] = uVar354;
          auVar17._0_2_ = uVar29;
          auVar17[3] = uVar355;
          auVar17[4] = uVar354;
          auVar17[5] = uVar355;
          auVar17[6] = uVar354;
          auVar17[7] = uVar355;
          auVar17[8] = uVar354;
          auVar17[9] = uVar355;
          auVar17[10] = uVar354;
          auVar17[0xb] = uVar355;
          auVar17[0xc] = uVar354;
          auVar17[0xd] = uVar355;
          auVar17[0xe] = uVar354;
          auVar17[0xf] = uVar355;
          auVar268 = NEON_sqadd(auVar268,auVar17,2);
          auVar18[2] = uVar354;
          auVar18._0_2_ = uVar29;
          auVar18[3] = uVar355;
          auVar18[4] = uVar354;
          auVar18[5] = uVar355;
          auVar18[6] = uVar354;
          auVar18[7] = uVar355;
          auVar18[8] = uVar354;
          auVar18[9] = uVar355;
          auVar18[10] = uVar354;
          auVar18[0xb] = uVar355;
          auVar18[0xc] = uVar354;
          auVar18[0xd] = uVar355;
          auVar18[0xe] = uVar354;
          auVar18[0xf] = uVar355;
          auVar282 = NEON_sqadd(auVar282,auVar18,2);
          auVar274._8_8_ = auVar268._8_8_;
          auVar274._0_8_ = NEON_sqxtn(auVar268._0_8_,auVar268,2);
          auVar268 = NEON_sqxtn2(auVar274,auVar282,2);
          auVar339[1] = uVar56;
          auVar339[0] = uVar56;
          auVar339[2] = uVar56;
          auVar339[3] = uVar56;
          auVar339[4] = uVar56;
          auVar339[5] = uVar56;
          auVar339[6] = uVar56;
          auVar339[7] = uVar56;
          auVar339[8] = uVar56;
          auVar339[9] = uVar56;
          auVar339[10] = uVar56;
          auVar339[0xb] = uVar56;
          auVar339[0xc] = uVar56;
          auVar339[0xd] = uVar56;
          auVar339[0xe] = uVar56;
          auVar339[0xf] = uVar56;
          auVar268 = NEON_smax(auVar268,auVar339,1);
          auVar19[1] = uVar57;
          auVar19[0] = uVar57;
          auVar19[2] = uVar57;
          auVar19[3] = uVar57;
          auVar19[4] = uVar57;
          auVar19[5] = uVar57;
          auVar19[6] = uVar57;
          auVar19[7] = uVar57;
          auVar19[8] = uVar57;
          auVar19[9] = uVar57;
          auVar19[10] = uVar57;
          auVar19[0xb] = uVar57;
          auVar19[0xc] = uVar57;
          auVar19[0xd] = uVar57;
          auVar19[0xe] = uVar57;
          auVar19[0xf] = uVar57;
          auVar268 = NEON_smin(auVar268,auVar19,1);
          *puVar59 = auVar268[0];
          puVar59[1] = auVar268[1];
          puVar59[2] = auVar268[2];
          puVar59[3] = auVar268[3];
          puVar59[4] = auVar268[4];
          puVar59[5] = auVar268[5];
          puVar59[6] = auVar268[6];
          puVar59[7] = auVar268[7];
          puVar59 = puVar59 + lVar58;
          *puVar59 = auVar268[8];
          puVar59[1] = auVar268[9];
          puVar59[2] = auVar268[10];
          puVar59[3] = auVar268[0xb];
          puVar59[4] = auVar268[0xc];
          puVar59[5] = auVar268[0xd];
          puVar59[6] = auVar268[0xe];
          puVar59[7] = auVar268[0xf];
          sVar217 = sVar4 + (char)uVar43;
          sVar220 = sVar4 + (char)((uint7)uVar43 >> 8);
          sVar224 = sVar4 + (char)((uint7)uVar43 >> 0x10);
          sVar229 = sVar4 + (char)((uint7)uVar43 >> 0x18);
          sVar232 = sVar4 + (char)((uint7)uVar43 >> 0x20);
          sVar233 = sVar4 + (char)((uint7)uVar43 >> 0x28);
          sVar234 = sVar4 + (char)((uint7)uVar43 >> 0x30);
          sVar235 = sVar4 + cVar179;
          auVar260._0_4_ =
               auVar256._0_4_ + (int)(short)cVar78 * (int)sVar150 +
               (int)(short)cVar79 * (int)sVar160 + (int)(short)cVar80 * (int)sVar171 +
               (int)(short)cVar84 * (int)(short)(sVar4 + (char)uVar41) +
               (int)(short)cVar85 * (int)(short)(sVar4 + (char)uVar42) + (int)sVar142 * (int)sVar217
               + (int)(short)cVar81 * (int)(short)(sVar4 + (char)uVar44) +
               (int)(short)cVar82 * (int)(short)(sVar4 + (char)uVar45) +
               (int)(short)cVar83 * (int)(short)(sVar4 + cVar210);
          auVar260._4_4_ =
               auVar256._4_4_ + (int)(short)cVar86 * (int)sVar151 +
               (int)(short)cVar87 * (int)sVar162 + (int)(short)cVar88 * (int)sVar174 +
               (int)(short)cVar92 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 8)) +
               (int)(short)cVar93 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 8)) +
               (int)sVar143 * (int)sVar220 +
               (int)(short)cVar89 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 8)) +
               (int)(short)cVar90 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 8)) +
               (int)(short)cVar91 * (int)(short)(sVar4 + cVar213);
          auVar260._8_4_ =
               auVar256._8_4_ + (int)(short)cVar94 * (int)sVar152 +
               (int)(short)cVar95 * (int)sVar163 + (int)(short)cVar96 * (int)sVar176 +
               (int)(short)cVar100 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x10)) +
               (int)(short)cVar101 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x10)) +
               (int)sVar144 * (int)sVar224 +
               (int)(short)cVar97 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x10)) +
               (int)(short)cVar98 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x10)) +
               (int)(short)cVar99 * (int)(short)(sVar4 + cVar214);
          auVar260._12_4_ =
               auVar256._12_4_ + (int)(short)cVar102 * (int)sVar153 +
               (int)(short)cVar103 * (int)sVar164 + (int)(short)cVar104 * (int)sVar178 +
               (int)(short)cVar108 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x18)) +
               (int)(short)cVar109 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x18)) +
               (int)sVar145 * (int)sVar229 +
               (int)(short)cVar105 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x18)) +
               (int)(short)cVar106 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x18)) +
               (int)(short)cVar107 * (int)(short)(sVar4 + cVar216);
          auVar265._0_4_ =
               auVar264._0_4_ + (int)sVar110 * (int)sVar155 + (int)sVar114 * (int)sVar166 +
               (int)sVar118 * (int)sVar181 +
               (int)sVar134 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x20)) +
               (int)sVar138 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x20)) +
               (int)sVar146 * (int)sVar232 +
               (int)sVar122 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x20)) +
               (int)sVar126 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x20)) +
               (int)sVar130 * (int)(short)(sVar4 + cVar218);
          auVar265._4_4_ =
               auVar264._4_4_ + (int)sVar111 * (int)sVar157 + (int)sVar115 * (int)sVar168 +
               (int)sVar119 * (int)sVar183 +
               (int)sVar135 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x28)) +
               (int)sVar139 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x28)) +
               (int)sVar147 * (int)sVar233 +
               (int)sVar123 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x28)) +
               (int)sVar127 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x28)) +
               (int)sVar131 * (int)(short)(sVar4 + cVar219);
          auVar265._8_4_ =
               auVar264._8_4_ + (int)sVar112 * (int)sVar158 + (int)sVar116 * (int)sVar169 +
               (int)sVar120 * (int)sVar184 +
               (int)sVar136 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x30)) +
               (int)sVar140 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x30)) +
               (int)sVar148 * (int)sVar234 +
               (int)sVar124 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x30)) +
               (int)sVar128 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x30)) +
               (int)sVar132 * (int)(short)(sVar4 + cVar221);
          auVar265._12_4_ =
               auVar264._12_4_ + (int)sVar113 * (int)sVar159 + (int)sVar117 * (int)sVar170 +
               (int)sVar121 * (int)sVar185 + (int)sVar137 * (int)(short)(sVar4 + cVar154) +
               (int)sVar141 * (int)(short)(sVar4 + cVar165) + (int)sVar149 * (int)sVar235 +
               (int)sVar125 * (int)(short)(sVar4 + cVar202) +
               (int)sVar129 * (int)(short)(sVar4 + cVar209) +
               (int)sVar133 * (int)(short)(sVar4 + cVar222);
          auVar320._0_4_ =
               auVar257._0_4_ + (int)(short)cVar79 * (int)sVar186 +
               (int)(short)cVar78 * (int)sVar171 + (int)(short)cVar80 * (int)sVar197 +
               (int)(short)cVar84 * (int)sVar217 +
               (int)(short)cVar85 * (int)(short)(sVar4 + (char)uVar46) +
               (int)sVar142 * (int)(short)(sVar4 + (char)uVar34) +
               (int)(short)cVar81 * (int)(short)(sVar4 + cVar210) +
               (int)(short)cVar82 * (int)(short)(sVar4 + cVar223) +
               (int)(short)cVar83 * (int)(short)(sVar4 + cVar238);
          auVar320._4_4_ =
               auVar257._4_4_ + (int)(short)cVar87 * (int)sVar188 +
               (int)(short)cVar86 * (int)sVar174 + (int)(short)cVar88 * (int)sVar199 +
               (int)(short)cVar92 * (int)sVar220 +
               (int)(short)cVar93 * (int)(short)(sVar4 + (char)((uint7)uVar46 >> 8)) +
               (int)sVar143 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 8)) +
               (int)(short)cVar89 * (int)(short)(sVar4 + cVar213) +
               (int)(short)cVar90 * (int)(short)(sVar4 + cVar225) +
               (int)(short)cVar91 * (int)(short)(sVar4 + cVar239);
          auVar320._8_4_ =
               auVar257._8_4_ + (int)(short)cVar95 * (int)sVar189 +
               (int)(short)cVar94 * (int)sVar176 + (int)(short)cVar96 * (int)sVar200 +
               (int)(short)cVar100 * (int)sVar224 +
               (int)(short)cVar101 * (int)(short)(sVar4 + (char)((uint7)uVar46 >> 0x10)) +
               (int)sVar144 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x10)) +
               (int)(short)cVar97 * (int)(short)(sVar4 + cVar214) +
               (int)(short)cVar98 * (int)(short)(sVar4 + cVar226) +
               (int)(short)cVar99 * (int)(short)(sVar4 + cVar241);
          auVar320._12_4_ =
               auVar257._12_4_ + (int)(short)cVar103 * (int)sVar190 +
               (int)(short)cVar102 * (int)sVar178 + (int)(short)cVar104 * (int)sVar201 +
               (int)(short)cVar108 * (int)sVar229 +
               (int)(short)cVar109 * (int)(short)(sVar4 + (char)((uint7)uVar46 >> 0x18)) +
               (int)sVar145 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x18)) +
               (int)(short)cVar105 * (int)(short)(sVar4 + cVar216) +
               (int)(short)cVar106 * (int)(short)(sVar4 + cVar227) +
               (int)(short)cVar107 * (int)(short)(sVar4 + cVar242);
          auVar328._0_4_ =
               iVar326 + (int)sVar114 * (int)sVar192 + (int)sVar110 * (int)sVar181 +
               (int)sVar118 * (int)sVar203 + (int)sVar134 * (int)sVar232 +
               (int)sVar138 * (int)(short)(sVar4 + (char)((uint7)uVar46 >> 0x20)) +
               (int)sVar146 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x20)) +
               (int)sVar122 * (int)(short)(sVar4 + cVar218) +
               (int)sVar126 * (int)(short)(sVar4 + cVar228) +
               (int)sVar130 * (int)(short)(sVar4 + cVar244);
          auVar328._4_4_ =
               iVar334 + (int)sVar115 * (int)sVar194 + (int)sVar111 * (int)sVar183 +
               (int)sVar119 * (int)sVar205 + (int)sVar135 * (int)sVar233 +
               (int)sVar139 * (int)(short)(sVar4 + (char)((uint7)uVar46 >> 0x28)) +
               (int)sVar147 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x28)) +
               (int)sVar123 * (int)(short)(sVar4 + cVar219) +
               (int)sVar127 * (int)(short)(sVar4 + cVar230) +
               (int)sVar131 * (int)(short)(sVar4 + cVar245);
          auVar328._8_4_ =
               iVar335 + (int)sVar116 * (int)sVar195 + (int)sVar112 * (int)sVar184 +
               (int)sVar120 * (int)sVar206 + (int)sVar136 * (int)sVar234 +
               (int)sVar140 * (int)(short)(sVar4 + (char)((uint7)uVar46 >> 0x30)) +
               (int)sVar148 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x30)) +
               (int)sVar124 * (int)(short)(sVar4 + cVar221) +
               (int)sVar128 * (int)(short)(sVar4 + cVar231) +
               (int)sVar132 * (int)(short)(sVar4 + cVar246);
          auVar328._12_4_ =
               iVar336 + (int)sVar117 * (int)sVar196 + (int)sVar113 * (int)sVar185 +
               (int)sVar121 * (int)sVar207 + (int)sVar137 * (int)sVar235 +
               (int)sVar141 * (int)(short)(sVar4 + cVar180) +
               (int)sVar149 * (int)(short)(sVar4 + cVar191) +
               (int)sVar125 * (int)(short)(sVar4 + cVar222) +
               (int)sVar129 * (int)(short)(sVar4 + cVar236) +
               (int)sVar133 * (int)(short)(sVar4 + cVar247);
          uVar3 = *(undefined4 *)(param_2[1] + 4);
          uVar345 = (undefined1)((uint)uVar3 >> 8);
          uVar346 = (undefined1)((uint)uVar3 >> 0x10);
          uVar347 = (undefined1)((uint)uVar3 >> 0x18);
          uVar3 = *(undefined4 *)(param_2[1] + 8);
          uVar348 = (undefined1)((uint)uVar3 >> 8);
          uVar349 = (undefined1)((uint)uVar3 >> 0x10);
          uVar350 = (undefined1)((uint)uVar3 >> 0x18);
          uVar14 = *(undefined4 *)(param_2[1] + 0xc);
          uVar351 = (undefined1)((uint)uVar14 >> 8);
          uVar352 = (undefined1)((uint)uVar14 >> 0x10);
          uVar353 = (undefined1)((uint)uVar14 >> 0x18);
          auVar256 = NEON_sqrdmulh(auVar260,auVar331,4);
          auVar264 = NEON_sqrdmulh(auVar265,auVar341,4);
          auVar257 = NEON_sqrdmulh(auVar320,auVar343,4);
          auVar268 = NEON_sqrdmulh(auVar328,auVar9,4);
          auVar256 = NEON_sqrshl(auVar256,*param_2,4);
          auVar7[5] = uVar345;
          auVar7._0_5_ = *(undefined5 *)param_2[1];
          auVar7[6] = uVar346;
          auVar7[7] = uVar347;
          auVar7[8] = (char)uVar3;
          auVar7[9] = uVar348;
          auVar7[10] = uVar349;
          auVar7[0xb] = uVar350;
          auVar7[0xc] = (char)uVar14;
          auVar7[0xd] = uVar351;
          auVar7[0xe] = uVar352;
          auVar7[0xf] = uVar353;
          auVar264 = NEON_sqrshl(auVar264,auVar7,4);
          auVar257 = NEON_sqrshl(auVar257,*param_2,4);
          auVar8[5] = uVar345;
          auVar8._0_5_ = *(undefined5 *)param_2[1];
          auVar8[6] = uVar346;
          auVar8[7] = uVar347;
          auVar8[8] = (char)uVar3;
          auVar8[9] = uVar348;
          auVar8[10] = uVar349;
          auVar8[0xb] = uVar350;
          auVar8[0xc] = (char)uVar14;
          auVar8[0xd] = uVar351;
          auVar8[0xe] = uVar352;
          auVar8[0xf] = uVar353;
          auVar268 = NEON_sqrshl(auVar268,auVar8,4);
          auVar261._8_8_ = auVar256._8_8_;
          auVar261._0_8_ = NEON_sqxtn(auVar256._0_8_,auVar256,4);
          auVar256 = NEON_sqxtn2(auVar261,auVar264,4);
          auVar321._8_8_ = auVar257._8_8_;
          auVar321._0_8_ = NEON_sqxtn(auVar257._0_8_,auVar257,4);
          auVar264 = NEON_sqxtn2(auVar321,auVar268,4);
          auVar20[2] = uVar354;
          auVar20._0_2_ = uVar29;
          auVar20[3] = uVar355;
          auVar20[4] = uVar354;
          auVar20[5] = uVar355;
          auVar20[6] = uVar354;
          auVar20[7] = uVar355;
          auVar20[8] = uVar354;
          auVar20[9] = uVar355;
          auVar20[10] = uVar354;
          auVar20[0xb] = uVar355;
          auVar20[0xc] = uVar354;
          auVar20[0xd] = uVar355;
          auVar20[0xe] = uVar354;
          auVar20[0xf] = uVar355;
          auVar256 = NEON_sqadd(auVar256,auVar20,2);
          auVar21[2] = uVar354;
          auVar21._0_2_ = uVar29;
          auVar21[3] = uVar355;
          auVar21[4] = uVar354;
          auVar21[5] = uVar355;
          auVar21[6] = uVar354;
          auVar21[7] = uVar355;
          auVar21[8] = uVar354;
          auVar21[9] = uVar355;
          auVar21[10] = uVar354;
          auVar21[0xb] = uVar355;
          auVar21[0xc] = uVar354;
          auVar21[0xd] = uVar355;
          auVar21[0xe] = uVar354;
          auVar21[0xf] = uVar355;
          auVar264 = NEON_sqadd(auVar264,auVar21,2);
          auVar340[1] = uVar56;
          auVar340[0] = uVar56;
          auVar340[2] = uVar56;
          auVar340[3] = uVar56;
          auVar340[4] = uVar56;
          auVar340[5] = uVar56;
          auVar340[6] = uVar56;
          auVar340[7] = uVar56;
          auVar340[8] = uVar56;
          auVar340[9] = uVar56;
          auVar340[10] = uVar56;
          auVar340[0xb] = uVar56;
          auVar340[0xc] = uVar56;
          auVar340[0xd] = uVar56;
          auVar340[0xe] = uVar56;
          auVar340[0xf] = uVar56;
          auVar262._8_8_ = auVar256._8_8_;
          auVar262._0_8_ = NEON_sqxtn(auVar256._0_8_,auVar256,2);
          auVar256 = NEON_sqxtn2(auVar262,auVar264,2);
          auVar256 = NEON_smax(auVar256,auVar340,1);
          auVar22[1] = uVar57;
          auVar22[0] = uVar57;
          auVar22[2] = uVar57;
          auVar22[3] = uVar57;
          auVar22[4] = uVar57;
          auVar22[5] = uVar57;
          auVar22[6] = uVar57;
          auVar22[7] = uVar57;
          auVar22[8] = uVar57;
          auVar22[9] = uVar57;
          auVar22[10] = uVar57;
          auVar22[0xb] = uVar57;
          auVar22[0xc] = uVar57;
          auVar22[0xd] = uVar57;
          auVar22[0xe] = uVar57;
          auVar22[0xf] = uVar57;
          auVar256 = NEON_smin(auVar256,auVar22,1);
          *puVar60 = auVar256[0];
          puVar60[1] = auVar256[1];
          puVar60[2] = auVar256[2];
          puVar60[3] = auVar256[3];
          puVar60[4] = auVar256[4];
          puVar60[5] = auVar256[5];
          puVar60[6] = auVar256[6];
          puVar60[7] = auVar256[7];
          puVar60 = puVar60 + lVar58;
          *puVar60 = auVar256[8];
          puVar60[1] = auVar256[9];
          puVar60[2] = auVar256[10];
          puVar60[3] = auVar256[0xb];
          puVar60[4] = auVar256[0xc];
          puVar60[5] = auVar256[0xd];
          puVar60[6] = auVar256[0xe];
          puVar60[7] = auVar256[0xf];
        }
        else {
          puVar74 = param_3;
          iVar69 = param_12;
          if (param_12 != 1) {
            do {
              uVar34 = *puVar63;
              uVar35 = *(undefined7 *)((long)puVar63 + param_9);
              puVar76 = (undefined7 *)((long)puVar75 + param_10);
              sVar173 = (short)((ulong)uVar172 >> 0x10);
              sVar175 = (short)((ulong)uVar172 >> 0x20);
              sVar177 = (short)((ulong)uVar172 >> 0x30);
              pcVar67 = pcVar66 + param_9;
              sVar237 = (short)((ulong)uVar182 >> 0x10);
              sVar240 = (short)((ulong)uVar182 >> 0x20);
              sVar243 = (short)((ulong)uVar182 >> 0x30);
              puVar62 = (undefined7 *)((long)puVar76 + param_10);
              uVar41 = *puVar75;
              puVar64 = (undefined7 *)((long)puVar75 + param_9);
              uVar42 = *puVar64;
              puVar71 = (undefined7 *)((long)puVar64 + param_9);
              uVar43 = *puVar71;
              puVar72 = (undefined7 *)((long)puVar71 + param_9);
              uVar44 = *puVar76;
              cVar209 = *(char *)((long)puVar76 + 7);
              puVar76 = (undefined7 *)((long)puVar76 + param_9);
              iVar69 = iVar69 + -2;
              uVar45 = *puVar76;
              cVar213 = *(char *)((long)puVar76 + 7);
              pcVar65 = (char *)((long)puVar76 + param_9);
              cVar216 = *pcVar65;
              cVar218 = pcVar65[1];
              cVar219 = pcVar65[2];
              cVar221 = pcVar65[3];
              cVar222 = pcVar65[4];
              cVar225 = pcVar65[5];
              cVar227 = pcVar65[6];
              cVar230 = pcVar65[7];
              pcVar65 = pcVar65 + param_9;
              uVar46 = *puVar72;
              uVar47 = *(undefined7 *)((long)puVar72 + param_9);
              sVar150 = sVar4 + (char)uVar41;
              sVar151 = sVar4 + (char)((uint7)uVar41 >> 8);
              sVar152 = sVar4 + (char)((uint7)uVar41 >> 0x10);
              sVar153 = sVar4 + (char)((uint7)uVar41 >> 0x18);
              sVar155 = sVar4 + (char)((uint7)uVar41 >> 0x20);
              sVar157 = sVar4 + (char)((uint7)uVar41 >> 0x28);
              sVar158 = sVar4 + (char)((uint7)uVar41 >> 0x30);
              sVar159 = sVar4 + *(char *)((long)puVar75 + 7);
              cVar236 = *pcVar65;
              cVar238 = pcVar65[1];
              cVar239 = pcVar65[2];
              cVar241 = pcVar65[3];
              cVar242 = pcVar65[4];
              cVar244 = pcVar65[5];
              cVar245 = pcVar65[6];
              cVar246 = pcVar65[7];
              pcVar65 = pcVar65 + param_9;
              sVar160 = sVar4 + (char)uVar42;
              sVar162 = sVar4 + (char)((uint7)uVar42 >> 8);
              sVar163 = sVar4 + (char)((uint7)uVar42 >> 0x10);
              sVar164 = sVar4 + (char)((uint7)uVar42 >> 0x18);
              sVar166 = sVar4 + (char)((uint7)uVar42 >> 0x20);
              sVar168 = sVar4 + (char)((uint7)uVar42 >> 0x28);
              sVar169 = sVar4 + (char)((uint7)uVar42 >> 0x30);
              sVar170 = sVar4 + *(char *)((long)puVar64 + 7);
              cVar247 = *pcVar65;
              cVar248 = pcVar65[1];
              cVar249 = pcVar65[2];
              cVar250 = pcVar65[3];
              cVar251 = pcVar65[4];
              cVar252 = pcVar65[5];
              cVar253 = pcVar65[6];
              cVar254 = pcVar65[7];
              sVar171 = sVar4 + (char)uVar43;
              sVar174 = sVar4 + (char)((uint7)uVar43 >> 8);
              sVar176 = sVar4 + (char)((uint7)uVar43 >> 0x10);
              sVar178 = sVar4 + (char)((uint7)uVar43 >> 0x18);
              sVar181 = sVar4 + (char)((uint7)uVar43 >> 0x20);
              sVar183 = sVar4 + (char)((uint7)uVar43 >> 0x28);
              sVar184 = sVar4 + (char)((uint7)uVar43 >> 0x30);
              sVar185 = sVar4 + *(char *)((long)puVar71 + 7);
              uVar41 = *puVar62;
              cVar154 = *(char *)((long)puVar62 + 7);
              puVar62 = (undefined7 *)((long)puVar62 + param_9);
              sVar186 = sVar4 + (char)uVar46;
              sVar188 = sVar4 + (char)((uint7)uVar46 >> 8);
              sVar189 = sVar4 + (char)((uint7)uVar46 >> 0x10);
              sVar190 = sVar4 + (char)((uint7)uVar46 >> 0x18);
              sVar192 = sVar4 + (char)((uint7)uVar46 >> 0x20);
              sVar194 = sVar4 + (char)((uint7)uVar46 >> 0x28);
              sVar195 = sVar4 + (char)((uint7)uVar46 >> 0x30);
              sVar196 = sVar4 + *(char *)((long)puVar72 + 7);
              uVar42 = *puVar62;
              cVar165 = *(char *)((long)puVar62 + 7);
              puVar62 = (undefined7 *)((long)puVar62 + param_9);
              auVar267._0_4_ =
                   iVar266 + (int)(short)cVar78 * (int)(short)uVar301 +
                   (int)(short)cVar79 * (int)(short)uVar161 +
                   (int)(short)cVar80 * (int)(short)uVar172 +
                   (int)(short)cVar81 * (int)(short)uVar187 +
                   (int)(short)cVar82 * (int)(short)uVar198 + (int)(short)cVar83 * (int)sVar217 +
                   (int)(short)cVar84 * (int)sVar150 + (int)(short)cVar85 * (int)sVar160 +
                   (int)sVar142 * (int)sVar171;
              auVar267._4_4_ =
                   iVar277 + (int)(short)cVar86 * (int)(short)((ulong)uVar301 >> 0x10) +
                   (int)(short)cVar87 * (int)(short)((ulong)uVar161 >> 0x10) +
                   (int)(short)cVar88 * (int)sVar173 +
                   (int)(short)cVar89 * (int)(short)((ulong)uVar187 >> 0x10) +
                   (int)(short)cVar90 * (int)(short)((ulong)uVar198 >> 0x10) +
                   (int)(short)cVar91 * (int)sVar220 + (int)(short)cVar92 * (int)sVar151 +
                   (int)(short)cVar93 * (int)sVar162 + (int)sVar143 * (int)sVar174;
              auVar267._8_4_ =
                   iVar278 + (int)(short)cVar94 * (int)(short)((ulong)uVar301 >> 0x20) +
                   (int)(short)cVar95 * (int)(short)((ulong)uVar161 >> 0x20) +
                   (int)(short)cVar96 * (int)sVar175 +
                   (int)(short)cVar97 * (int)(short)((ulong)uVar187 >> 0x20) +
                   (int)(short)cVar98 * (int)(short)((ulong)uVar198 >> 0x20) +
                   (int)(short)cVar99 * (int)sVar224 + (int)(short)cVar100 * (int)sVar152 +
                   (int)(short)cVar101 * (int)sVar163 + (int)sVar144 * (int)sVar176;
              auVar267._12_4_ =
                   iVar279 + (int)(short)cVar102 * (int)(short)((ulong)uVar301 >> 0x30) +
                   (int)(short)cVar103 * (int)(short)((ulong)uVar161 >> 0x30) +
                   (int)(short)cVar104 * (int)sVar177 +
                   (int)(short)cVar105 * (int)(short)((ulong)uVar187 >> 0x30) +
                   (int)(short)cVar106 * (int)(short)((ulong)uVar198 >> 0x30) +
                   (int)(short)cVar107 * (int)sVar229 + (int)(short)cVar108 * (int)sVar153 +
                   (int)(short)cVar109 * (int)sVar164 + (int)sVar145 * (int)sVar178;
              auVar281._0_4_ =
                   iVar280 + (int)sVar110 * (int)(short)uVar156 + (int)sVar114 * (int)(short)uVar167
                   + (int)sVar118 * (int)(short)uVar182 + (int)sVar122 * (int)(short)uVar193 +
                   (int)sVar126 * (int)(short)uVar204 + (int)sVar130 * (int)sVar232 +
                   (int)sVar134 * (int)sVar155 + (int)sVar138 * (int)sVar166 +
                   (int)sVar146 * (int)sVar181;
              auVar281._4_4_ =
                   iVar285 + (int)sVar111 * (int)(short)((ulong)uVar156 >> 0x10) +
                   (int)sVar115 * (int)(short)((ulong)uVar167 >> 0x10) + (int)sVar119 * (int)sVar237
                   + (int)sVar123 * (int)(short)((ulong)uVar193 >> 0x10) +
                   (int)sVar127 * (int)(short)((ulong)uVar204 >> 0x10) + (int)sVar131 * (int)sVar233
                   + (int)sVar135 * (int)sVar157 + (int)sVar139 * (int)sVar168 +
                   (int)sVar147 * (int)sVar183;
              auVar281._8_4_ =
                   iVar286 + (int)sVar112 * (int)(short)((ulong)uVar156 >> 0x20) +
                   (int)sVar116 * (int)(short)((ulong)uVar167 >> 0x20) + (int)sVar120 * (int)sVar240
                   + (int)sVar124 * (int)(short)((ulong)uVar193 >> 0x20) +
                   (int)sVar128 * (int)(short)((ulong)uVar204 >> 0x20) + (int)sVar132 * (int)sVar234
                   + (int)sVar136 * (int)sVar158 + (int)sVar140 * (int)sVar169 +
                   (int)sVar148 * (int)sVar184;
              auVar281._12_4_ =
                   iVar287 + (int)sVar113 * (int)(short)((ulong)uVar156 >> 0x30) +
                   (int)sVar117 * (int)(short)((ulong)uVar167 >> 0x30) + (int)sVar121 * (int)sVar243
                   + (int)sVar125 * (int)(short)((ulong)uVar193 >> 0x30) +
                   (int)sVar129 * (int)(short)((ulong)uVar204 >> 0x30) + (int)sVar133 * (int)sVar235
                   + (int)sVar137 * (int)sVar159 + (int)sVar141 * (int)sVar170 +
                   (int)sVar149 * (int)sVar185;
              puVar74 = (undefined7 *)((long)puVar74 + param_9 * 4);
              sVar197 = sVar4 + (char)uVar47;
              sVar199 = sVar4 + (char)((uint7)uVar47 >> 8);
              sVar200 = sVar4 + (char)((uint7)uVar47 >> 0x10);
              sVar201 = sVar4 + (char)((uint7)uVar47 >> 0x18);
              sVar203 = sVar4 + (char)((uint7)uVar47 >> 0x20);
              sVar205 = sVar4 + (char)((uint7)uVar47 >> 0x28);
              sVar206 = sVar4 + (char)((uint7)uVar47 >> 0x30);
              sVar207 = sVar4 + *(char *)((long)puVar72 + param_9 + 7);
              uVar43 = *puVar62;
              cVar179 = *(char *)((long)puVar62 + 7);
              puVar62 = (undefined7 *)((long)puVar62 + param_9);
              auVar289._0_4_ =
                   iVar288 + (int)(short)cVar78 * (int)(short)uVar172 +
                   (int)(short)cVar81 * (int)sVar217 +
                   (int)(short)cVar79 * (int)(short)(sVar4 + (char)uVar34) +
                   (int)(short)cVar80 * (int)(short)(sVar4 + (char)uVar35) +
                   (int)(short)cVar82 * (int)(short)(sVar4 + *pcVar66) +
                   (int)(short)cVar83 * (int)(short)(sVar4 + *pcVar67) +
                   (int)(short)cVar84 * (int)sVar171 + (int)(short)cVar85 * (int)sVar186 +
                   (int)sVar142 * (int)sVar197;
              auVar289._4_4_ =
                   iVar296 + (int)(short)cVar86 * (int)sVar173 + (int)(short)cVar89 * (int)sVar220 +
                   (int)(short)cVar87 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 8)) +
                   (int)(short)cVar88 * (int)(short)(sVar4 + (char)((uint7)uVar35 >> 8)) +
                   (int)(short)cVar90 * (int)(short)(sVar4 + pcVar66[1]) +
                   (int)(short)cVar91 * (int)(short)(sVar4 + pcVar67[1]) +
                   (int)(short)cVar92 * (int)sVar174 + (int)(short)cVar93 * (int)sVar188 +
                   (int)sVar143 * (int)sVar199;
              auVar289._8_4_ =
                   iVar297 + (int)(short)cVar94 * (int)sVar175 + (int)(short)cVar97 * (int)sVar224 +
                   (int)(short)cVar95 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x10)) +
                   (int)(short)cVar96 * (int)(short)(sVar4 + (char)((uint7)uVar35 >> 0x10)) +
                   (int)(short)cVar98 * (int)(short)(sVar4 + pcVar66[2]) +
                   (int)(short)cVar99 * (int)(short)(sVar4 + pcVar67[2]) +
                   (int)(short)cVar100 * (int)sVar176 + (int)(short)cVar101 * (int)sVar189 +
                   (int)sVar144 * (int)sVar200;
              auVar289._12_4_ =
                   iVar298 + (int)(short)cVar102 * (int)sVar177 + (int)(short)cVar105 * (int)sVar229
                   + (int)(short)cVar103 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x18)) +
                   (int)(short)cVar104 * (int)(short)(sVar4 + (char)((uint7)uVar35 >> 0x18)) +
                   (int)(short)cVar106 * (int)(short)(sVar4 + pcVar66[3]) +
                   (int)(short)cVar107 * (int)(short)(sVar4 + pcVar67[3]) +
                   (int)(short)cVar108 * (int)sVar178 + (int)(short)cVar109 * (int)sVar190 +
                   (int)sVar145 * (int)sVar201;
              uVar46 = *puVar62;
              cVar191 = *(char *)((long)puVar62 + 7);
              auVar302._0_4_ =
                   iVar299 + (int)sVar110 * (int)(short)uVar182 + (int)sVar122 * (int)sVar232 +
                   (int)sVar114 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x20)) +
                   (int)sVar118 * (int)(short)(sVar4 + (char)((uint7)uVar35 >> 0x20)) +
                   (int)sVar126 * (int)(short)(sVar4 + pcVar66[4]) +
                   (int)sVar130 * (int)(short)(sVar4 + pcVar67[4]) + (int)sVar134 * (int)sVar181 +
                   (int)sVar138 * (int)sVar192 + (int)sVar146 * (int)sVar203;
              auVar302._4_4_ =
                   iVar316 + (int)sVar111 * (int)sVar237 + (int)sVar123 * (int)sVar233 +
                   (int)sVar115 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x28)) +
                   (int)sVar119 * (int)(short)(sVar4 + (char)((uint7)uVar35 >> 0x28)) +
                   (int)sVar127 * (int)(short)(sVar4 + pcVar66[5]) +
                   (int)sVar131 * (int)(short)(sVar4 + pcVar67[5]) + (int)sVar135 * (int)sVar183 +
                   (int)sVar139 * (int)sVar194 + (int)sVar147 * (int)sVar205;
              auVar302._8_4_ =
                   iVar317 + (int)sVar112 * (int)sVar240 + (int)sVar124 * (int)sVar234 +
                   (int)sVar116 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x30)) +
                   (int)sVar120 * (int)(short)(sVar4 + (char)((uint7)uVar35 >> 0x30)) +
                   (int)sVar128 * (int)(short)(sVar4 + pcVar66[6]) +
                   (int)sVar132 * (int)(short)(sVar4 + pcVar67[6]) + (int)sVar136 * (int)sVar184 +
                   (int)sVar140 * (int)sVar195 + (int)sVar148 * (int)sVar206;
              auVar302._12_4_ =
                   iVar70 + (int)sVar113 * (int)sVar243 + (int)sVar125 * (int)sVar235 +
                   (int)sVar117 * (int)(short)(sVar4 + *(char *)((long)puVar63 + 7)) +
                   (int)sVar121 * (int)(short)(sVar4 + *(char *)((long)puVar63 + param_9 + 7)) +
                   (int)sVar129 * (int)(short)(sVar4 + pcVar66[7]) +
                   (int)sVar133 * (int)(short)(sVar4 + pcVar67[7]) + (int)sVar137 * (int)sVar185 +
                   (int)sVar141 * (int)sVar196 + (int)sVar149 * (int)sVar207;
              uVar34 = *(undefined7 *)((long)puVar62 + param_9);
              cVar202 = *(char *)((long)puVar62 + param_9 + 7);
              puVar76 = (undefined7 *)((long)puVar74 + param_10);
              puVar75 = (undefined7 *)((long)puVar76 + param_10);
              uVar3 = *(undefined4 *)(param_2[1] + 4);
              uVar345 = (undefined1)((uint)uVar3 >> 8);
              uVar346 = (undefined1)((uint)uVar3 >> 0x10);
              uVar347 = (undefined1)((uint)uVar3 >> 0x18);
              uVar3 = *(undefined4 *)(param_2[1] + 8);
              uVar348 = (undefined1)((uint)uVar3 >> 8);
              uVar349 = (undefined1)((uint)uVar3 >> 0x10);
              uVar350 = (undefined1)((uint)uVar3 >> 0x18);
              uVar14 = *(undefined4 *)(param_2[1] + 0xc);
              uVar351 = (undefined1)((uint)uVar14 >> 8);
              uVar352 = (undefined1)((uint)uVar14 >> 0x10);
              uVar353 = (undefined1)((uint)uVar14 >> 0x18);
              auVar268 = NEON_sqrdmulh(auVar267,auVar308,4);
              auVar282 = NEON_sqrdmulh(auVar281,auVar307,4);
              auVar290 = NEON_sqrdmulh(auVar289,auVar323,4);
              auVar303 = NEON_sqrdmulh(auVar302,auVar330,4);
              auVar269 = NEON_sqrshl(auVar268,*param_2,4);
              auVar268[5] = uVar345;
              auVar268._0_5_ = *(undefined5 *)param_2[1];
              auVar268[6] = uVar346;
              auVar268[7] = uVar347;
              auVar268[8] = (char)uVar3;
              auVar268[9] = uVar348;
              auVar268[10] = uVar349;
              auVar268[0xb] = uVar350;
              auVar268[0xc] = (char)uVar14;
              auVar268[0xd] = uVar351;
              auVar268[0xe] = uVar352;
              auVar268[0xf] = uVar353;
              auVar268 = NEON_sqrshl(auVar282,auVar268,4);
              auVar290 = NEON_sqrshl(auVar290,*param_2,4);
              auVar282[5] = uVar345;
              auVar282._0_5_ = *(undefined5 *)param_2[1];
              auVar282[6] = uVar346;
              auVar282[7] = uVar347;
              auVar282[8] = (char)uVar3;
              auVar282[9] = uVar348;
              auVar282[10] = uVar349;
              auVar282[0xb] = uVar350;
              auVar282[0xc] = (char)uVar14;
              auVar282[0xd] = uVar351;
              auVar282[0xe] = uVar352;
              auVar282[0xf] = uVar353;
              auVar282 = NEON_sqrshl(auVar303,auVar282,4);
              auVar270._8_8_ = auVar269._8_8_;
              auVar270._0_8_ = NEON_sqxtn(auVar269._0_8_,auVar269,4);
              auVar268 = NEON_sqxtn2(auVar270,auVar268,4);
              auVar291._8_8_ = auVar290._8_8_;
              auVar291._0_8_ = NEON_sqxtn(auVar290._0_8_,auVar290,4);
              auVar282 = NEON_sqxtn2(auVar291,auVar282,4);
              auVar269[2] = uVar354;
              auVar269._0_2_ = uVar29;
              auVar269[3] = uVar355;
              auVar269[4] = uVar354;
              auVar269[5] = uVar355;
              auVar269[6] = uVar354;
              auVar269[7] = uVar355;
              auVar269[8] = uVar354;
              auVar269[9] = uVar355;
              auVar269[10] = uVar354;
              auVar269[0xb] = uVar355;
              auVar269[0xc] = uVar354;
              auVar269[0xd] = uVar355;
              auVar269[0xe] = uVar354;
              auVar269[0xf] = uVar355;
              auVar268 = NEON_sqadd(auVar268,auVar269,2);
              auVar290[2] = uVar354;
              auVar290._0_2_ = uVar29;
              auVar290[3] = uVar355;
              auVar290[4] = uVar354;
              auVar290[5] = uVar355;
              auVar290[6] = uVar354;
              auVar290[7] = uVar355;
              auVar290[8] = uVar354;
              auVar290[9] = uVar355;
              auVar290[10] = uVar354;
              auVar290[0xb] = uVar355;
              auVar290[0xc] = uVar354;
              auVar290[0xd] = uVar355;
              auVar290[0xe] = uVar354;
              auVar290[0xf] = uVar355;
              auVar282 = NEON_sqadd(auVar282,auVar290,2);
              auVar271._8_8_ = auVar268._8_8_;
              auVar271._0_8_ = NEON_sqxtn(auVar268._0_8_,auVar268,2);
              auVar268 = NEON_sqxtn2(auVar271,auVar282,2);
              auVar337[1] = uVar56;
              auVar337[0] = uVar56;
              auVar337[2] = uVar56;
              auVar337[3] = uVar56;
              auVar337[4] = uVar56;
              auVar337[5] = uVar56;
              auVar337[6] = uVar56;
              auVar337[7] = uVar56;
              auVar337[8] = uVar56;
              auVar337[9] = uVar56;
              auVar337[10] = uVar56;
              auVar337[0xb] = uVar56;
              auVar337[0xc] = uVar56;
              auVar337[0xd] = uVar56;
              auVar337[0xe] = uVar56;
              auVar337[0xf] = uVar56;
              iVar280 = *(int *)*pauVar50;
              iVar285 = *(int *)(param_5[1] + 4);
              iVar286 = *(int *)(param_5[1] + 8);
              iVar287 = *(int *)(param_5[1] + 0xc);
              auVar268 = NEON_smax(auVar268,auVar337,1);
              auVar303[1] = uVar57;
              auVar303[0] = uVar57;
              auVar303[2] = uVar57;
              auVar303[3] = uVar57;
              auVar303[4] = uVar57;
              auVar303[5] = uVar57;
              auVar303[6] = uVar57;
              auVar303[7] = uVar57;
              auVar303[8] = uVar57;
              auVar303[9] = uVar57;
              auVar303[10] = uVar57;
              auVar303[0xb] = uVar57;
              auVar303[0xc] = uVar57;
              auVar303[0xd] = uVar57;
              auVar303[0xe] = uVar57;
              auVar303[0xf] = uVar57;
              auVar268 = NEON_smin(auVar268,auVar303,1);
              iVar299 = *(int *)*pauVar50;
              iVar316 = *(int *)(param_5[1] + 4);
              iVar317 = *(int *)(param_5[1] + 8);
              iVar70 = *(int *)(param_5[1] + 0xc);
              *puVar59 = auVar268[0];
              puVar59[1] = auVar268[1];
              puVar59[2] = auVar268[2];
              puVar59[3] = auVar268[3];
              puVar59[4] = auVar268[4];
              puVar59[5] = auVar268[5];
              puVar59[6] = auVar268[6];
              puVar59[7] = auVar268[7];
              puVar59 = puVar59 + lVar58;
              *puVar59 = auVar268[8];
              puVar59[1] = auVar268[9];
              puVar59[2] = auVar268[10];
              puVar59[3] = auVar268[0xb];
              puVar59[4] = auVar268[0xc];
              puVar59[5] = auVar268[0xd];
              puVar59[6] = auVar268[0xe];
              puVar59[7] = auVar268[0xf];
              puVar59 = puVar59 + lVar58;
              sVar217 = sVar4 + (char)uVar43;
              sVar220 = sVar4 + (char)((uint7)uVar43 >> 8);
              sVar224 = sVar4 + (char)((uint7)uVar43 >> 0x10);
              sVar229 = sVar4 + (char)((uint7)uVar43 >> 0x18);
              sVar232 = sVar4 + (char)((uint7)uVar43 >> 0x20);
              sVar233 = sVar4 + (char)((uint7)uVar43 >> 0x28);
              sVar234 = sVar4 + (char)((uint7)uVar43 >> 0x30);
              sVar235 = sVar4 + cVar179;
              uVar35 = *puVar74;
              puVar63 = (undefined7 *)((long)puVar74 + param_9);
              uVar43 = *puVar63;
              cVar179 = *(char *)((long)puVar63 + 7);
              puVar63 = (undefined7 *)((long)puVar63 + param_9);
              uVar47 = *puVar63;
              cVar180 = *(char *)((long)puVar63 + 7);
              puVar63 = (undefined7 *)((long)puVar63 + param_9);
              uVar48 = *puVar76;
              cVar210 = *(char *)((long)puVar76 + 7);
              puVar76 = (undefined7 *)((long)puVar76 + param_9);
              iVar266 = *(int *)*param_5;
              iVar277 = *(int *)(*param_5 + 4);
              iVar278 = *(int *)(*param_5 + 8);
              iVar279 = *(int *)(*param_5 + 0xc);
              iVar288 = *(int *)*param_5;
              iVar296 = *(int *)(*param_5 + 4);
              iVar297 = *(int *)(*param_5 + 8);
              iVar298 = *(int *)(*param_5 + 0xc);
              uVar49 = *puVar76;
              cVar214 = *(char *)((long)puVar76 + 7);
              pcVar66 = (char *)((long)puVar76 + param_9);
              auVar255._0_4_ =
                   auVar256._0_4_ + (int)(short)cVar78 * (int)sVar150 +
                   (int)(short)cVar79 * (int)sVar160 + (int)(short)cVar80 * (int)sVar171 +
                   (int)(short)cVar84 * (int)(short)(sVar4 + (char)uVar41) +
                   (int)(short)cVar85 * (int)(short)(sVar4 + (char)uVar42) +
                   (int)sVar142 * (int)sVar217 +
                   (int)(short)cVar81 * (int)(short)(sVar4 + (char)uVar44) +
                   (int)(short)cVar82 * (int)(short)(sVar4 + (char)uVar45) +
                   (int)(short)cVar83 * (int)(short)(sVar4 + cVar216);
              auVar255._4_4_ =
                   auVar256._4_4_ + (int)(short)cVar86 * (int)sVar151 +
                   (int)(short)cVar87 * (int)sVar162 + (int)(short)cVar88 * (int)sVar174 +
                   (int)(short)cVar92 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 8)) +
                   (int)(short)cVar93 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 8)) +
                   (int)sVar143 * (int)sVar220 +
                   (int)(short)cVar89 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 8)) +
                   (int)(short)cVar90 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 8)) +
                   (int)(short)cVar91 * (int)(short)(sVar4 + cVar218);
              auVar255._8_4_ =
                   auVar256._8_4_ + (int)(short)cVar94 * (int)sVar152 +
                   (int)(short)cVar95 * (int)sVar163 + (int)(short)cVar96 * (int)sVar176 +
                   (int)(short)cVar100 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x10)) +
                   (int)(short)cVar101 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x10)) +
                   (int)sVar144 * (int)sVar224 +
                   (int)(short)cVar97 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x10)) +
                   (int)(short)cVar98 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x10)) +
                   (int)(short)cVar99 * (int)(short)(sVar4 + cVar219);
              auVar255._12_4_ =
                   auVar256._12_4_ + (int)(short)cVar102 * (int)sVar153 +
                   (int)(short)cVar103 * (int)sVar164 + (int)(short)cVar104 * (int)sVar178 +
                   (int)(short)cVar108 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x18)) +
                   (int)(short)cVar109 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x18)) +
                   (int)sVar145 * (int)sVar229 +
                   (int)(short)cVar105 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x18)) +
                   (int)(short)cVar106 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x18)) +
                   (int)(short)cVar107 * (int)(short)(sVar4 + cVar221);
              auVar263._0_4_ =
                   auVar264._0_4_ + (int)sVar110 * (int)sVar155 + (int)sVar114 * (int)sVar166 +
                   (int)sVar118 * (int)sVar181 +
                   (int)sVar134 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x20)) +
                   (int)sVar138 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x20)) +
                   (int)sVar146 * (int)sVar232 +
                   (int)sVar122 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x20)) +
                   (int)sVar126 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x20)) +
                   (int)sVar130 * (int)(short)(sVar4 + cVar222);
              auVar263._4_4_ =
                   auVar264._4_4_ + (int)sVar111 * (int)sVar157 + (int)sVar115 * (int)sVar168 +
                   (int)sVar119 * (int)sVar183 +
                   (int)sVar135 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x28)) +
                   (int)sVar139 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x28)) +
                   (int)sVar147 * (int)sVar233 +
                   (int)sVar123 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x28)) +
                   (int)sVar127 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x28)) +
                   (int)sVar131 * (int)(short)(sVar4 + cVar225);
              auVar263._8_4_ =
                   auVar264._8_4_ + (int)sVar112 * (int)sVar158 + (int)sVar116 * (int)sVar169 +
                   (int)sVar120 * (int)sVar184 +
                   (int)sVar136 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x30)) +
                   (int)sVar140 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x30)) +
                   (int)sVar148 * (int)sVar234 +
                   (int)sVar124 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x30)) +
                   (int)sVar128 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x30)) +
                   (int)sVar132 * (int)(short)(sVar4 + cVar227);
              auVar263._12_4_ =
                   auVar264._12_4_ + (int)sVar113 * (int)sVar159 + (int)sVar117 * (int)sVar170 +
                   (int)sVar121 * (int)sVar185 + (int)sVar137 * (int)(short)(sVar4 + cVar154) +
                   (int)sVar141 * (int)(short)(sVar4 + cVar165) + (int)sVar149 * (int)sVar235 +
                   (int)sVar125 * (int)(short)(sVar4 + cVar209) +
                   (int)sVar129 * (int)(short)(sVar4 + cVar213) +
                   (int)sVar133 * (int)(short)(sVar4 + cVar230);
              cVar154 = *pcVar66;
              cVar165 = pcVar66[1];
              cVar209 = pcVar66[2];
              cVar213 = pcVar66[3];
              cVar223 = pcVar66[4];
              cVar226 = pcVar66[5];
              cVar228 = pcVar66[6];
              cVar231 = pcVar66[7];
              pcVar66 = pcVar66 + param_9;
              auVar318._0_4_ =
                   auVar257._0_4_ + (int)(short)cVar79 * (int)sVar186 +
                   (int)(short)cVar78 * (int)sVar171 + (int)(short)cVar80 * (int)sVar197 +
                   (int)(short)cVar84 * (int)sVar217 +
                   (int)(short)cVar85 * (int)(short)(sVar4 + (char)uVar46) +
                   (int)sVar142 * (int)(short)(sVar4 + (char)uVar34) +
                   (int)(short)cVar81 * (int)(short)(sVar4 + cVar216) +
                   (int)(short)cVar82 * (int)(short)(sVar4 + cVar236) +
                   (int)(short)cVar83 * (int)(short)(sVar4 + cVar247);
              auVar318._4_4_ =
                   auVar257._4_4_ + (int)(short)cVar87 * (int)sVar188 +
                   (int)(short)cVar86 * (int)sVar174 + (int)(short)cVar88 * (int)sVar199 +
                   (int)(short)cVar92 * (int)sVar220 +
                   (int)(short)cVar93 * (int)(short)(sVar4 + (char)((uint7)uVar46 >> 8)) +
                   (int)sVar143 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 8)) +
                   (int)(short)cVar89 * (int)(short)(sVar4 + cVar218) +
                   (int)(short)cVar90 * (int)(short)(sVar4 + cVar238) +
                   (int)(short)cVar91 * (int)(short)(sVar4 + cVar248);
              auVar318._8_4_ =
                   auVar257._8_4_ + (int)(short)cVar95 * (int)sVar189 +
                   (int)(short)cVar94 * (int)sVar176 + (int)(short)cVar96 * (int)sVar200 +
                   (int)(short)cVar100 * (int)sVar224 +
                   (int)(short)cVar101 * (int)(short)(sVar4 + (char)((uint7)uVar46 >> 0x10)) +
                   (int)sVar144 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x10)) +
                   (int)(short)cVar97 * (int)(short)(sVar4 + cVar219) +
                   (int)(short)cVar98 * (int)(short)(sVar4 + cVar239) +
                   (int)(short)cVar99 * (int)(short)(sVar4 + cVar249);
              auVar318._12_4_ =
                   auVar257._12_4_ + (int)(short)cVar103 * (int)sVar190 +
                   (int)(short)cVar102 * (int)sVar178 + (int)(short)cVar104 * (int)sVar201 +
                   (int)(short)cVar108 * (int)sVar229 +
                   (int)(short)cVar109 * (int)(short)(sVar4 + (char)((uint7)uVar46 >> 0x18)) +
                   (int)sVar145 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x18)) +
                   (int)(short)cVar105 * (int)(short)(sVar4 + cVar221) +
                   (int)(short)cVar106 * (int)(short)(sVar4 + cVar241) +
                   (int)(short)cVar107 * (int)(short)(sVar4 + cVar250);
              auVar327._0_4_ =
                   iVar326 + (int)sVar114 * (int)sVar192 + (int)sVar110 * (int)sVar181 +
                   (int)sVar118 * (int)sVar203 + (int)sVar134 * (int)sVar232 +
                   (int)sVar138 * (int)(short)(sVar4 + (char)((uint7)uVar46 >> 0x20)) +
                   (int)sVar146 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x20)) +
                   (int)sVar122 * (int)(short)(sVar4 + cVar222) +
                   (int)sVar126 * (int)(short)(sVar4 + cVar242) +
                   (int)sVar130 * (int)(short)(sVar4 + cVar251);
              auVar327._4_4_ =
                   iVar334 + (int)sVar115 * (int)sVar194 + (int)sVar111 * (int)sVar183 +
                   (int)sVar119 * (int)sVar205 + (int)sVar135 * (int)sVar233 +
                   (int)sVar139 * (int)(short)(sVar4 + (char)((uint7)uVar46 >> 0x28)) +
                   (int)sVar147 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x28)) +
                   (int)sVar123 * (int)(short)(sVar4 + cVar225) +
                   (int)sVar127 * (int)(short)(sVar4 + cVar244) +
                   (int)sVar131 * (int)(short)(sVar4 + cVar252);
              auVar327._8_4_ =
                   iVar335 + (int)sVar116 * (int)sVar195 + (int)sVar112 * (int)sVar184 +
                   (int)sVar120 * (int)sVar206 + (int)sVar136 * (int)sVar234 +
                   (int)sVar140 * (int)(short)(sVar4 + (char)((uint7)uVar46 >> 0x30)) +
                   (int)sVar148 * (int)(short)(sVar4 + (char)((uint7)uVar34 >> 0x30)) +
                   (int)sVar124 * (int)(short)(sVar4 + cVar227) +
                   (int)sVar128 * (int)(short)(sVar4 + cVar245) +
                   (int)sVar132 * (int)(short)(sVar4 + cVar253);
              auVar327._12_4_ =
                   iVar336 + (int)sVar117 * (int)sVar196 + (int)sVar113 * (int)sVar185 +
                   (int)sVar121 * (int)sVar207 + (int)sVar137 * (int)sVar235 +
                   (int)sVar141 * (int)(short)(sVar4 + cVar191) +
                   (int)sVar149 * (int)(short)(sVar4 + cVar202) +
                   (int)sVar125 * (int)(short)(sVar4 + cVar230) +
                   (int)sVar129 * (int)(short)(sVar4 + cVar246) +
                   (int)sVar133 * (int)(short)(sVar4 + cVar254);
              uVar3 = *(undefined4 *)(param_2[1] + 4);
              uVar345 = (undefined1)((uint)uVar3 >> 8);
              uVar346 = (undefined1)((uint)uVar3 >> 0x10);
              uVar347 = (undefined1)((uint)uVar3 >> 0x18);
              uVar3 = *(undefined4 *)(param_2[1] + 8);
              uVar348 = (undefined1)((uint)uVar3 >> 8);
              uVar349 = (undefined1)((uint)uVar3 >> 0x10);
              uVar350 = (undefined1)((uint)uVar3 >> 0x18);
              uVar14 = *(undefined4 *)(param_2[1] + 0xc);
              uVar351 = (undefined1)((uint)uVar14 >> 8);
              uVar352 = (undefined1)((uint)uVar14 >> 0x10);
              uVar353 = (undefined1)((uint)uVar14 >> 0x18);
              auVar256 = NEON_sqrdmulh(auVar255,auVar23,4);
              auVar264 = NEON_sqrdmulh(auVar263,auVar24,4);
              auVar268 = NEON_sqrdmulh(auVar318,auVar342,4);
              auVar282 = NEON_sqrdmulh(auVar327,auVar306,4);
              auVar257 = NEON_sqrshl(auVar256,*param_2,4);
              auVar256[5] = uVar345;
              auVar256._0_5_ = *(undefined5 *)param_2[1];
              auVar256[6] = uVar346;
              auVar256[7] = uVar347;
              auVar256[8] = (char)uVar3;
              auVar256[9] = uVar348;
              auVar256[10] = uVar349;
              auVar256[0xb] = uVar350;
              auVar256[0xc] = (char)uVar14;
              auVar256[0xd] = uVar351;
              auVar256[0xe] = uVar352;
              auVar256[0xf] = uVar353;
              auVar256 = NEON_sqrshl(auVar264,auVar256,4);
              auVar268 = NEON_sqrshl(auVar268,*param_2,4);
              auVar264[5] = uVar345;
              auVar264._0_5_ = *(undefined5 *)param_2[1];
              auVar264[6] = uVar346;
              auVar264[7] = uVar347;
              auVar264[8] = (char)uVar3;
              auVar264[9] = uVar348;
              auVar264[10] = uVar349;
              auVar264[0xb] = uVar350;
              auVar264[0xc] = (char)uVar14;
              auVar264[0xd] = uVar351;
              auVar264[0xe] = uVar352;
              auVar264[0xf] = uVar353;
              auVar264 = NEON_sqrshl(auVar282,auVar264,4);
              auVar258._8_8_ = auVar257._8_8_;
              auVar258._0_8_ = NEON_sqxtn(auVar257._0_8_,auVar257,4);
              auVar256 = NEON_sqxtn2(auVar258,auVar256,4);
              auVar319._8_8_ = auVar268._8_8_;
              auVar319._0_8_ = NEON_sqxtn(auVar268._0_8_,auVar268,4);
              auVar264 = NEON_sqxtn2(auVar319,auVar264,4);
              auVar257[2] = uVar354;
              auVar257._0_2_ = uVar29;
              auVar257[3] = uVar355;
              auVar257[4] = uVar354;
              auVar257[5] = uVar355;
              auVar257[6] = uVar354;
              auVar257[7] = uVar355;
              auVar257[8] = uVar354;
              auVar257[9] = uVar355;
              auVar257[10] = uVar354;
              auVar257[0xb] = uVar355;
              auVar257[0xc] = uVar354;
              auVar257[0xd] = uVar355;
              auVar257[0xe] = uVar354;
              auVar257[0xf] = uVar355;
              auVar256 = NEON_sqadd(auVar256,auVar257,2);
              auVar15[2] = uVar354;
              auVar15._0_2_ = uVar29;
              auVar15[3] = uVar355;
              auVar15[4] = uVar354;
              auVar15[5] = uVar355;
              auVar15[6] = uVar354;
              auVar15[7] = uVar355;
              auVar15[8] = uVar354;
              auVar15[9] = uVar355;
              auVar15[10] = uVar354;
              auVar15[0xb] = uVar355;
              auVar15[0xc] = uVar354;
              auVar15[0xd] = uVar355;
              auVar15[0xe] = uVar354;
              auVar15[0xf] = uVar355;
              auVar264 = NEON_sqadd(auVar264,auVar15,2);
              auVar259._8_8_ = auVar256._8_8_;
              auVar259._0_8_ = NEON_sqxtn(auVar256._0_8_,auVar256,2);
              auVar256 = NEON_sqxtn2(auVar259,auVar264,2);
              auVar338[1] = uVar56;
              auVar338[0] = uVar56;
              auVar338[2] = uVar56;
              auVar338[3] = uVar56;
              auVar338[4] = uVar56;
              auVar338[5] = uVar56;
              auVar338[6] = uVar56;
              auVar338[7] = uVar56;
              auVar338[8] = uVar56;
              auVar338[9] = uVar56;
              auVar338[10] = uVar56;
              auVar338[0xb] = uVar56;
              auVar338[0xc] = uVar56;
              auVar338[0xd] = uVar56;
              auVar338[0xe] = uVar56;
              auVar338[0xf] = uVar56;
              auVar264 = *pauVar50;
              auVar256 = NEON_smax(auVar256,auVar338,1);
              auVar16[1] = uVar57;
              auVar16[0] = uVar57;
              auVar16[2] = uVar57;
              auVar16[3] = uVar57;
              auVar16[4] = uVar57;
              auVar16[5] = uVar57;
              auVar16[6] = uVar57;
              auVar16[7] = uVar57;
              auVar16[8] = uVar57;
              auVar16[9] = uVar57;
              auVar16[10] = uVar57;
              auVar16[0xb] = uVar57;
              auVar16[0xc] = uVar57;
              auVar16[0xd] = uVar57;
              auVar16[0xe] = uVar57;
              auVar16[0xf] = uVar57;
              auVar256 = NEON_smin(auVar256,auVar16,1);
              iVar326 = *(int *)*pauVar50;
              iVar334 = *(int *)(param_5[1] + 4);
              iVar335 = *(int *)(param_5[1] + 8);
              iVar336 = *(int *)(param_5[1] + 0xc);
              uVar301 = CONCAT26(sVar4 + (char)((uint7)uVar35 >> 0x18),
                                 CONCAT24(sVar4 + (char)((uint7)uVar35 >> 0x10),
                                          CONCAT22(sVar4 + (char)((uint7)uVar35 >> 8),
                                                   sVar4 + (char)uVar35)));
              uVar156 = CONCAT26(sVar4 + *(char *)((long)puVar74 + 7),
                                 CONCAT24(sVar4 + (char)((uint7)uVar35 >> 0x30),
                                          CONCAT22(sVar4 + (char)((uint7)uVar35 >> 0x28),
                                                   sVar4 + (char)((uint7)uVar35 >> 0x20))));
              *puVar60 = auVar256[0];
              puVar60[1] = auVar256[1];
              puVar60[2] = auVar256[2];
              puVar60[3] = auVar256[3];
              puVar60[4] = auVar256[4];
              puVar60[5] = auVar256[5];
              puVar60[6] = auVar256[6];
              puVar60[7] = auVar256[7];
              puVar60 = puVar60 + lVar58;
              uVar161 = CONCAT26(sVar4 + (char)((uint7)uVar43 >> 0x18),
                                 CONCAT24(sVar4 + (char)((uint7)uVar43 >> 0x10),
                                          CONCAT22(sVar4 + (char)((uint7)uVar43 >> 8),
                                                   sVar4 + (char)uVar43)));
              uVar167 = CONCAT26(sVar4 + cVar179,
                                 CONCAT24(sVar4 + (char)((uint7)uVar43 >> 0x30),
                                          CONCAT22(sVar4 + (char)((uint7)uVar43 >> 0x28),
                                                   sVar4 + (char)((uint7)uVar43 >> 0x20))));
              *puVar60 = auVar256[8];
              puVar60[1] = auVar256[9];
              puVar60[2] = auVar256[10];
              puVar60[3] = auVar256[0xb];
              puVar60[4] = auVar256[0xc];
              puVar60[5] = auVar256[0xd];
              puVar60[6] = auVar256[0xe];
              puVar60[7] = auVar256[0xf];
              puVar60 = puVar60 + lVar58;
              uVar172 = CONCAT26(sVar4 + (char)((uint7)uVar47 >> 0x18),
                                 CONCAT24(sVar4 + (char)((uint7)uVar47 >> 0x10),
                                          CONCAT22(sVar4 + (char)((uint7)uVar47 >> 8),
                                                   sVar4 + (char)uVar47)));
              uVar182 = CONCAT26(sVar4 + cVar180,
                                 CONCAT24(sVar4 + (char)((uint7)uVar47 >> 0x30),
                                          CONCAT22(sVar4 + (char)((uint7)uVar47 >> 0x28),
                                                   sVar4 + (char)((uint7)uVar47 >> 0x20))));
              auVar256 = *param_5;
              uVar187 = CONCAT26(sVar4 + (char)((uint7)uVar48 >> 0x18),
                                 CONCAT24(sVar4 + (char)((uint7)uVar48 >> 0x10),
                                          CONCAT22(sVar4 + (char)((uint7)uVar48 >> 8),
                                                   sVar4 + (char)uVar48)));
              uVar193 = CONCAT26(sVar4 + cVar210,
                                 CONCAT24(sVar4 + (char)((uint7)uVar48 >> 0x30),
                                          CONCAT22(sVar4 + (char)((uint7)uVar48 >> 0x28),
                                                   sVar4 + (char)((uint7)uVar48 >> 0x20))));
              auVar257 = *param_5;
              uVar198 = CONCAT26(sVar4 + (char)((uint7)uVar49 >> 0x18),
                                 CONCAT24(sVar4 + (char)((uint7)uVar49 >> 0x10),
                                          CONCAT22(sVar4 + (char)((uint7)uVar49 >> 8),
                                                   sVar4 + (char)uVar49)));
              uVar204 = CONCAT26(sVar4 + cVar214,
                                 CONCAT24(sVar4 + (char)((uint7)uVar49 >> 0x30),
                                          CONCAT22(sVar4 + (char)((uint7)uVar49 >> 0x28),
                                                   sVar4 + (char)((uint7)uVar49 >> 0x20))));
              sVar217 = sVar4 + cVar154;
              sVar220 = sVar4 + cVar165;
              sVar224 = sVar4 + cVar209;
              sVar229 = sVar4 + cVar213;
              sVar232 = sVar4 + cVar223;
              sVar233 = sVar4 + cVar226;
              sVar234 = sVar4 + cVar228;
              sVar235 = sVar4 + cVar231;
            } while (2 < iVar69);
            if (1 < iVar69) goto LAB_002e6a40;
          }
          puVar74 = (undefined7 *)((long)puVar75 + param_10);
          puVar76 = (undefined7 *)((long)puVar74 + param_10);
          uVar34 = *puVar75;
          puVar62 = (undefined7 *)((long)puVar75 + param_9);
          uVar35 = *puVar62;
          pcVar65 = (char *)((long)puVar62 + param_9);
          cVar221 = *pcVar65;
          cVar222 = pcVar65[1];
          cVar223 = pcVar65[2];
          cVar225 = pcVar65[3];
          cVar226 = pcVar65[4];
          cVar227 = pcVar65[5];
          cVar228 = pcVar65[6];
          cVar230 = pcVar65[7];
          uVar41 = *puVar74;
          cVar154 = *(char *)((long)puVar74 + 7);
          puVar74 = (undefined7 *)((long)puVar74 + param_9);
          uVar42 = *puVar74;
          cVar165 = *(char *)((long)puVar74 + 7);
          uVar43 = *(undefined7 *)((long)puVar74 + param_9);
          cVar179 = *(char *)((long)puVar74 + param_9 + 7);
          uVar44 = *puVar76;
          cVar180 = *(char *)((long)puVar76 + 7);
          puVar76 = (undefined7 *)((long)puVar76 + param_9);
          uVar45 = *puVar76;
          cVar191 = *(char *)((long)puVar76 + 7);
          pcVar65 = (char *)((long)puVar76 + param_9);
          sVar237 = sVar4 + (char)uVar34;
          sVar240 = sVar4 + (char)((uint7)uVar34 >> 8);
          sVar243 = sVar4 + (char)((uint7)uVar34 >> 0x10);
          sVar150 = sVar4 + (char)((uint7)uVar34 >> 0x18);
          sVar151 = sVar4 + (char)((uint7)uVar34 >> 0x20);
          sVar152 = sVar4 + (char)((uint7)uVar34 >> 0x28);
          sVar153 = sVar4 + (char)((uint7)uVar34 >> 0x30);
          sVar155 = sVar4 + *(char *)((long)puVar75 + 7);
          sVar157 = sVar4 + (char)uVar35;
          sVar158 = sVar4 + (char)((uint7)uVar35 >> 8);
          sVar159 = sVar4 + (char)((uint7)uVar35 >> 0x10);
          sVar160 = sVar4 + (char)((uint7)uVar35 >> 0x18);
          sVar162 = sVar4 + (char)((uint7)uVar35 >> 0x20);
          sVar163 = sVar4 + (char)((uint7)uVar35 >> 0x28);
          sVar164 = sVar4 + (char)((uint7)uVar35 >> 0x30);
          sVar166 = sVar4 + *(char *)((long)puVar62 + 7);
          cVar202 = *pcVar65;
          cVar209 = pcVar65[1];
          cVar210 = pcVar65[2];
          cVar213 = pcVar65[3];
          cVar214 = pcVar65[4];
          cVar216 = pcVar65[5];
          cVar218 = pcVar65[6];
          cVar219 = pcVar65[7];
          auVar275._0_4_ =
               iVar266 + (int)(short)cVar78 * (int)(short)uVar301 +
               (int)(short)cVar79 * (int)(short)uVar161 + (int)(short)cVar80 * (int)(short)uVar172 +
               (int)(short)cVar81 * (int)(short)uVar187 + (int)(short)cVar82 * (int)(short)uVar198 +
               (int)(short)cVar83 * (int)sVar217 + (int)(short)cVar84 * (int)sVar237 +
               (int)(short)cVar85 * (int)sVar157 + (int)sVar142 * (int)(short)(sVar4 + cVar221);
          auVar275._4_4_ =
               iVar277 + (int)(short)cVar86 * (int)(short)((ulong)uVar301 >> 0x10) +
               (int)(short)cVar87 * (int)(short)((ulong)uVar161 >> 0x10) +
               (int)(short)cVar88 * (int)(short)((ulong)uVar172 >> 0x10) +
               (int)(short)cVar89 * (int)(short)((ulong)uVar187 >> 0x10) +
               (int)(short)cVar90 * (int)(short)((ulong)uVar198 >> 0x10) +
               (int)(short)cVar91 * (int)sVar220 + (int)(short)cVar92 * (int)sVar240 +
               (int)(short)cVar93 * (int)sVar158 + (int)sVar143 * (int)(short)(sVar4 + cVar222);
          auVar275._8_4_ =
               iVar278 + (int)(short)cVar94 * (int)(short)((ulong)uVar301 >> 0x20) +
               (int)(short)cVar95 * (int)(short)((ulong)uVar161 >> 0x20) +
               (int)(short)cVar96 * (int)(short)((ulong)uVar172 >> 0x20) +
               (int)(short)cVar97 * (int)(short)((ulong)uVar187 >> 0x20) +
               (int)(short)cVar98 * (int)(short)((ulong)uVar198 >> 0x20) +
               (int)(short)cVar99 * (int)sVar224 + (int)(short)cVar100 * (int)sVar243 +
               (int)(short)cVar101 * (int)sVar159 + (int)sVar144 * (int)(short)(sVar4 + cVar223);
          auVar275._12_4_ =
               iVar279 + (int)(short)cVar102 * (int)(short)((ulong)uVar301 >> 0x30) +
               (int)(short)cVar103 * (int)(short)((ulong)uVar161 >> 0x30) +
               (int)(short)cVar104 * (int)(short)((ulong)uVar172 >> 0x30) +
               (int)(short)cVar105 * (int)(short)((ulong)uVar187 >> 0x30) +
               (int)(short)cVar106 * (int)(short)((ulong)uVar198 >> 0x30) +
               (int)(short)cVar107 * (int)sVar229 + (int)(short)cVar108 * (int)sVar150 +
               (int)(short)cVar109 * (int)sVar160 + (int)sVar145 * (int)(short)(sVar4 + cVar225);
          auVar284._0_4_ =
               iVar280 + (int)sVar110 * (int)(short)uVar156 + (int)sVar114 * (int)(short)uVar167 +
               (int)sVar118 * (int)(short)uVar182 + (int)sVar122 * (int)(short)uVar193 +
               (int)sVar126 * (int)(short)uVar204 + (int)sVar130 * (int)sVar232 +
               (int)sVar134 * (int)sVar151 + (int)sVar138 * (int)sVar162 +
               (int)sVar146 * (int)(short)(sVar4 + cVar226);
          auVar284._4_4_ =
               iVar285 + (int)sVar111 * (int)(short)((ulong)uVar156 >> 0x10) +
               (int)sVar115 * (int)(short)((ulong)uVar167 >> 0x10) +
               (int)sVar119 * (int)(short)((ulong)uVar182 >> 0x10) +
               (int)sVar123 * (int)(short)((ulong)uVar193 >> 0x10) +
               (int)sVar127 * (int)(short)((ulong)uVar204 >> 0x10) + (int)sVar131 * (int)sVar233 +
               (int)sVar135 * (int)sVar152 + (int)sVar139 * (int)sVar163 +
               (int)sVar147 * (int)(short)(sVar4 + cVar227);
          auVar284._8_4_ =
               iVar286 + (int)sVar112 * (int)(short)((ulong)uVar156 >> 0x20) +
               (int)sVar116 * (int)(short)((ulong)uVar167 >> 0x20) +
               (int)sVar120 * (int)(short)((ulong)uVar182 >> 0x20) +
               (int)sVar124 * (int)(short)((ulong)uVar193 >> 0x20) +
               (int)sVar128 * (int)(short)((ulong)uVar204 >> 0x20) + (int)sVar132 * (int)sVar234 +
               (int)sVar136 * (int)sVar153 + (int)sVar140 * (int)sVar164 +
               (int)sVar148 * (int)(short)(sVar4 + cVar228);
          auVar284._12_4_ =
               iVar287 + (int)sVar113 * (int)(short)((ulong)uVar156 >> 0x30) +
               (int)sVar117 * (int)(short)((ulong)uVar167 >> 0x30) +
               (int)sVar121 * (int)(short)((ulong)uVar182 >> 0x30) +
               (int)sVar125 * (int)(short)((ulong)uVar193 >> 0x30) +
               (int)sVar129 * (int)(short)((ulong)uVar204 >> 0x30) + (int)sVar133 * (int)sVar235 +
               (int)sVar137 * (int)sVar155 + (int)sVar141 * (int)sVar166 +
               (int)sVar149 * (int)(short)(sVar4 + cVar230);
          auVar256 = NEON_sqrdmulh(auVar275,auVar10,4);
          auVar264 = NEON_sqrdmulh(auVar284,auVar11,4);
          auVar256 = NEON_sqrshl(auVar256,*param_2,4);
          auVar264 = NEON_sqrshl(auVar264,param_2[1],4);
          auVar276._8_8_ = auVar256._8_8_;
          auVar276._0_8_ = NEON_sqxtn(auVar256._0_8_,auVar256,4);
          auVar256 = NEON_sqxtn2(auVar276,auVar264,4);
          auVar30[2] = uVar354;
          auVar30._0_2_ = uVar29;
          auVar30[3] = uVar355;
          auVar30[4] = uVar354;
          auVar30[5] = uVar355;
          auVar30[6] = uVar354;
          auVar30[7] = uVar355;
          auVar30[8] = uVar354;
          auVar30[9] = uVar355;
          auVar30[10] = uVar354;
          auVar30[0xb] = uVar355;
          auVar30[0xc] = uVar354;
          auVar30[0xd] = uVar355;
          auVar30[0xe] = uVar354;
          auVar30[0xf] = uVar355;
          auVar256 = NEON_sqadd(auVar256,auVar30,2);
          uVar301 = NEON_sqxtn(auVar256._0_8_,auVar256,2);
          uVar301 = NEON_smax(uVar301,CONCAT17(uVar56,CONCAT16(uVar56,CONCAT15(uVar56,CONCAT14(
                                                  uVar56,CONCAT13(uVar56,CONCAT12(uVar56,CONCAT11(
                                                  uVar56,uVar56))))))),1);
          uVar301 = NEON_smin(uVar301,CONCAT17(uVar57,CONCAT16(uVar57,CONCAT15(uVar57,CONCAT14(
                                                  uVar57,CONCAT13(uVar57,CONCAT12(uVar57,CONCAT11(
                                                  uVar57,uVar57))))))),1);
          *puVar59 = (char)uVar301;
          puVar59[1] = (char)((ulong)uVar301 >> 8);
          puVar59[2] = (char)((ulong)uVar301 >> 0x10);
          puVar59[3] = (char)((ulong)uVar301 >> 0x18);
          puVar59[4] = (char)((ulong)uVar301 >> 0x20);
          puVar59[5] = (char)((ulong)uVar301 >> 0x28);
          puVar59[6] = (char)((ulong)uVar301 >> 0x30);
          puVar59[7] = (char)((ulong)uVar301 >> 0x38);
          auVar294._0_4_ =
               iVar288 + (int)(short)cVar78 * (int)sVar237 + (int)(short)cVar79 * (int)sVar157 +
               (int)(short)cVar80 * (int)(short)(sVar4 + cVar221) +
               (int)(short)cVar81 * (int)(short)(sVar4 + (char)uVar41) +
               (int)(short)cVar82 * (int)(short)(sVar4 + (char)uVar42) +
               (int)(short)cVar83 * (int)(short)(sVar4 + (char)uVar43) +
               (int)(short)cVar84 * (int)(short)(sVar4 + (char)uVar44) +
               (int)(short)cVar85 * (int)(short)(sVar4 + (char)uVar45) +
               (int)sVar142 * (int)(short)(sVar4 + cVar202);
          auVar294._4_4_ =
               iVar296 + (int)(short)cVar86 * (int)sVar240 + (int)(short)cVar87 * (int)sVar158 +
               (int)(short)cVar88 * (int)(short)(sVar4 + cVar222) +
               (int)(short)cVar89 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 8)) +
               (int)(short)cVar90 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 8)) +
               (int)(short)cVar91 * (int)(short)(sVar4 + (char)((uint7)uVar43 >> 8)) +
               (int)(short)cVar92 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 8)) +
               (int)(short)cVar93 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 8)) +
               (int)sVar143 * (int)(short)(sVar4 + cVar209);
          auVar294._8_4_ =
               iVar297 + (int)(short)cVar94 * (int)sVar243 + (int)(short)cVar95 * (int)sVar159 +
               (int)(short)cVar96 * (int)(short)(sVar4 + cVar223) +
               (int)(short)cVar97 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x10)) +
               (int)(short)cVar98 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x10)) +
               (int)(short)cVar99 * (int)(short)(sVar4 + (char)((uint7)uVar43 >> 0x10)) +
               (int)(short)cVar100 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x10)) +
               (int)(short)cVar101 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x10)) +
               (int)sVar144 * (int)(short)(sVar4 + cVar210);
          auVar294._12_4_ =
               iVar298 + (int)(short)cVar102 * (int)sVar150 + (int)(short)cVar103 * (int)sVar160 +
               (int)(short)cVar104 * (int)(short)(sVar4 + cVar225) +
               (int)(short)cVar105 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x18)) +
               (int)(short)cVar106 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x18)) +
               (int)(short)cVar107 * (int)(short)(sVar4 + (char)((uint7)uVar43 >> 0x18)) +
               (int)(short)cVar108 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x18)) +
               (int)(short)cVar109 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x18)) +
               (int)sVar145 * (int)(short)(sVar4 + cVar213);
          auVar305._0_4_ =
               iVar299 + (int)sVar110 * (int)sVar151 + (int)sVar114 * (int)sVar162 +
               (int)sVar118 * (int)(short)(sVar4 + cVar226) +
               (int)sVar122 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x20)) +
               (int)sVar126 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x20)) +
               (int)sVar130 * (int)(short)(sVar4 + (char)((uint7)uVar43 >> 0x20)) +
               (int)sVar134 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x20)) +
               (int)sVar138 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x20)) +
               (int)sVar146 * (int)(short)(sVar4 + cVar214);
          auVar305._4_4_ =
               iVar316 + (int)sVar111 * (int)sVar152 + (int)sVar115 * (int)sVar163 +
               (int)sVar119 * (int)(short)(sVar4 + cVar227) +
               (int)sVar123 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x28)) +
               (int)sVar127 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x28)) +
               (int)sVar131 * (int)(short)(sVar4 + (char)((uint7)uVar43 >> 0x28)) +
               (int)sVar135 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x28)) +
               (int)sVar139 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x28)) +
               (int)sVar147 * (int)(short)(sVar4 + cVar216);
          auVar305._8_4_ =
               iVar317 + (int)sVar112 * (int)sVar153 + (int)sVar116 * (int)sVar164 +
               (int)sVar120 * (int)(short)(sVar4 + cVar228) +
               (int)sVar124 * (int)(short)(sVar4 + (char)((uint7)uVar41 >> 0x30)) +
               (int)sVar128 * (int)(short)(sVar4 + (char)((uint7)uVar42 >> 0x30)) +
               (int)sVar132 * (int)(short)(sVar4 + (char)((uint7)uVar43 >> 0x30)) +
               (int)sVar136 * (int)(short)(sVar4 + (char)((uint7)uVar44 >> 0x30)) +
               (int)sVar140 * (int)(short)(sVar4 + (char)((uint7)uVar45 >> 0x30)) +
               (int)sVar148 * (int)(short)(sVar4 + cVar218);
          auVar305._12_4_ =
               iVar70 + (int)sVar113 * (int)sVar155 + (int)sVar117 * (int)sVar166 +
               (int)sVar121 * (int)(short)(sVar4 + cVar230) +
               (int)sVar125 * (int)(short)(sVar4 + cVar154) +
               (int)sVar129 * (int)(short)(sVar4 + cVar165) +
               (int)sVar133 * (int)(short)(sVar4 + cVar179) +
               (int)sVar137 * (int)(short)(sVar4 + cVar180) +
               (int)sVar141 * (int)(short)(sVar4 + cVar191) +
               (int)sVar149 * (int)(short)(sVar4 + cVar219);
          auVar256 = NEON_sqrdmulh(auVar294,auVar12,4);
          auVar264 = NEON_sqrdmulh(auVar305,auVar13,4);
          auVar256 = NEON_sqrshl(auVar256,*param_2,4);
          auVar264 = NEON_sqrshl(auVar264,param_2[1],4);
          auVar295._8_8_ = auVar256._8_8_;
          auVar295._0_8_ = NEON_sqxtn(auVar256._0_8_,auVar256,4);
          auVar256 = NEON_sqxtn2(auVar295,auVar264,4);
          auVar31[2] = uVar354;
          auVar31._0_2_ = uVar29;
          auVar31[3] = uVar355;
          auVar31[4] = uVar354;
          auVar31[5] = uVar355;
          auVar31[6] = uVar354;
          auVar31[7] = uVar355;
          auVar31[8] = uVar354;
          auVar31[9] = uVar355;
          auVar31[10] = uVar354;
          auVar31[0xb] = uVar355;
          auVar31[0xc] = uVar354;
          auVar31[0xd] = uVar355;
          auVar31[0xe] = uVar354;
          auVar31[0xf] = uVar355;
          auVar256 = NEON_sqadd(auVar256,auVar31,2);
          uVar301 = NEON_sqxtn(auVar256._0_8_,auVar256,2);
          uVar301 = NEON_smax(uVar301,CONCAT17(uVar56,CONCAT16(uVar56,CONCAT15(uVar56,CONCAT14(
                                                  uVar56,CONCAT13(uVar56,CONCAT12(uVar56,CONCAT11(
                                                  uVar56,uVar56))))))),1);
          uVar301 = NEON_smin(uVar301,CONCAT17(uVar57,CONCAT16(uVar57,CONCAT15(uVar57,CONCAT14(
                                                  uVar57,CONCAT13(uVar57,CONCAT12(uVar57,CONCAT11(
                                                  uVar57,uVar57))))))),1);
          *puVar60 = (char)uVar301;
          puVar60[1] = (char)((ulong)uVar301 >> 8);
          puVar60[2] = (char)((ulong)uVar301 >> 0x10);
          puVar60[3] = (char)((ulong)uVar301 >> 0x18);
          puVar60[4] = (char)((ulong)uVar301 >> 0x20);
          puVar60[5] = (char)((ulong)uVar301 >> 0x28);
          puVar60[6] = (char)((ulong)uVar301 >> 0x30);
          puVar60[7] = (char)((ulong)uVar301 >> 0x38);
        }
        param_3 = (undefined7 *)((long)param_3 + param_10 * 4);
        param_6 = param_6 + lVar61 * 2;
      }
      if (0 < iVar300) {
        puVar74 = (undefined7 *)((long)param_3 + param_10);
        uVar34 = *param_3;
        puVar76 = (undefined7 *)((long)param_3 + param_9);
        puVar75 = (undefined7 *)((long)puVar74 + param_10);
        uVar35 = *puVar76;
        puVar62 = (undefined7 *)((long)puVar76 + param_9);
        uVar41 = *puVar62;
        pcVar65 = (char *)((long)puVar62 + param_9);
        uVar42 = *puVar74;
        puVar63 = (undefined7 *)((long)puVar74 + param_9);
        uVar43 = *puVar63;
        puVar64 = (undefined7 *)((long)puVar63 + param_9);
        uVar44 = *puVar64;
        puVar68 = (undefined8 *)((long)puVar64 + param_9);
        uVar45 = *puVar75;
        pcVar66 = (char *)((long)puVar75 + param_9);
        pcVar67 = pcVar66 + param_9;
        pcVar73 = pcVar67 + param_9;
        uVar301 = CONCAT26(sVar4 + (char)((uint7)uVar34 >> 0x18),
                           CONCAT24(sVar4 + (char)((uint7)uVar34 >> 0x10),
                                    CONCAT22(sVar4 + (char)((uint7)uVar34 >> 8),sVar4 + (char)uVar34
                                            )));
        uVar156 = CONCAT26(sVar4 + *(char *)((long)param_3 + 7),
                           CONCAT24(sVar4 + (char)((uint7)uVar34 >> 0x30),
                                    CONCAT22(sVar4 + (char)((uint7)uVar34 >> 0x28),
                                             sVar4 + (char)((uint7)uVar34 >> 0x20))));
        iVar300 = *(int *)*param_5;
        iVar266 = *(int *)(*param_5 + 4);
        iVar277 = *(int *)(*param_5 + 8);
        iVar278 = *(int *)(*param_5 + 0xc);
        uVar161 = CONCAT26(sVar4 + (char)((uint7)uVar35 >> 0x18),
                           CONCAT24(sVar4 + (char)((uint7)uVar35 >> 0x10),
                                    CONCAT22(sVar4 + (char)((uint7)uVar35 >> 8),sVar4 + (char)uVar35
                                            )));
        uVar167 = CONCAT26(sVar4 + *(char *)((long)puVar76 + 7),
                           CONCAT24(sVar4 + (char)((uint7)uVar35 >> 0x30),
                                    CONCAT22(sVar4 + (char)((uint7)uVar35 >> 0x28),
                                             sVar4 + (char)((uint7)uVar35 >> 0x20))));
        iVar279 = *(int *)*pauVar50;
        iVar280 = *(int *)(param_5[1] + 4);
        iVar285 = *(int *)(param_5[1] + 8);
        iVar286 = *(int *)(param_5[1] + 0xc);
        uVar172 = CONCAT26(sVar4 + (char)((uint7)uVar41 >> 0x18),
                           CONCAT24(sVar4 + (char)((uint7)uVar41 >> 0x10),
                                    CONCAT22(sVar4 + (char)((uint7)uVar41 >> 8),sVar4 + (char)uVar41
                                            )));
        uVar182 = CONCAT26(sVar4 + *(char *)((long)puVar62 + 7),
                           CONCAT24(sVar4 + (char)((uint7)uVar41 >> 0x30),
                                    CONCAT22(sVar4 + (char)((uint7)uVar41 >> 0x28),
                                             sVar4 + (char)((uint7)uVar41 >> 0x20))));
        iVar287 = *(int *)*param_5;
        iVar288 = *(int *)(*param_5 + 4);
        iVar296 = *(int *)(*param_5 + 8);
        iVar297 = *(int *)(*param_5 + 0xc);
        iVar298 = *(int *)*pauVar50;
        iVar299 = *(int *)(param_5[1] + 4);
        iVar316 = *(int *)(param_5[1] + 8);
        iVar317 = *(int *)(param_5[1] + 0xc);
        uVar187 = CONCAT26(sVar4 + (char)((uint7)uVar42 >> 0x18),
                           CONCAT24(sVar4 + (char)((uint7)uVar42 >> 0x10),
                                    CONCAT22(sVar4 + (char)((uint7)uVar42 >> 8),sVar4 + (char)uVar42
                                            )));
        uVar193 = CONCAT26(sVar4 + *(char *)((long)puVar74 + 7),
                           CONCAT24(sVar4 + (char)((uint7)uVar42 >> 0x30),
                                    CONCAT22(sVar4 + (char)((uint7)uVar42 >> 0x28),
                                             sVar4 + (char)((uint7)uVar42 >> 0x20))));
        uVar198 = CONCAT26(sVar4 + (char)((uint7)uVar43 >> 0x18),
                           CONCAT24(sVar4 + (char)((uint7)uVar43 >> 0x10),
                                    CONCAT22(sVar4 + (char)((uint7)uVar43 >> 8),sVar4 + (char)uVar43
                                            )));
        uVar204 = CONCAT26(sVar4 + *(char *)((long)puVar63 + 7),
                           CONCAT24(sVar4 + (char)((uint7)uVar43 >> 0x30),
                                    CONCAT22(sVar4 + (char)((uint7)uVar43 >> 0x28),
                                             sVar4 + (char)((uint7)uVar43 >> 0x20))));
        uVar208 = CONCAT26(sVar4 + (char)((uint7)uVar44 >> 0x18),
                           CONCAT24(sVar4 + (char)((uint7)uVar44 >> 0x10),
                                    CONCAT22(sVar4 + (char)((uint7)uVar44 >> 8),sVar4 + (char)uVar44
                                            )));
        uVar211 = CONCAT26(sVar4 + *(char *)((long)puVar64 + 7),
                           CONCAT24(sVar4 + (char)((uint7)uVar44 >> 0x30),
                                    CONCAT22(sVar4 + (char)((uint7)uVar44 >> 0x28),
                                             sVar4 + (char)((uint7)uVar44 >> 0x20))));
        uVar212 = CONCAT26(sVar4 + (char)((uint7)uVar45 >> 0x18),
                           CONCAT24(sVar4 + (char)((uint7)uVar45 >> 0x10),
                                    CONCAT22(sVar4 + (char)((uint7)uVar45 >> 8),sVar4 + (char)uVar45
                                            )));
        uVar215 = CONCAT26(sVar4 + *(char *)((long)puVar75 + 7),
                           CONCAT24(sVar4 + (char)((uint7)uVar45 >> 0x30),
                                    CONCAT22(sVar4 + (char)((uint7)uVar45 >> 0x28),
                                             sVar4 + (char)((uint7)uVar45 >> 0x20))));
        sVar217 = sVar4 + *pcVar66;
        sVar220 = sVar4 + pcVar66[1];
        sVar224 = sVar4 + pcVar66[2];
        sVar229 = sVar4 + pcVar66[3];
        sVar232 = sVar4 + pcVar66[4];
        sVar233 = sVar4 + pcVar66[5];
        sVar234 = sVar4 + pcVar66[6];
        sVar235 = sVar4 + pcVar66[7];
        sVar237 = sVar4 + *pcVar67;
        sVar240 = sVar4 + pcVar67[1];
        sVar243 = sVar4 + pcVar67[2];
        sVar150 = sVar4 + pcVar67[3];
        sVar151 = sVar4 + pcVar67[4];
        sVar152 = sVar4 + pcVar67[5];
        sVar153 = sVar4 + pcVar67[6];
        sVar155 = sVar4 + pcVar67[7];
        if (param_12 == 2) {
LAB_002e706c:
          uVar36 = *(undefined8 *)(pcVar65 + param_9);
          sVar164 = (short)((ulong)uVar172 >> 0x10);
          sVar166 = (short)((ulong)uVar172 >> 0x20);
          sVar168 = (short)((ulong)uVar172 >> 0x30);
          uVar37 = *puVar68;
          sVar157 = (short)((ulong)uVar182 >> 0x10);
          sVar159 = (short)((ulong)uVar182 >> 0x20);
          sVar162 = (short)((ulong)uVar182 >> 0x30);
          uVar38 = *(undefined8 *)((long)puVar68 + param_9);
          uVar39 = *(undefined8 *)pcVar73;
          uVar40 = *(undefined8 *)(pcVar73 + param_9);
          sVar169 = (short)((ulong)uVar208 >> 0x10);
          sVar170 = (short)((ulong)uVar208 >> 0x20);
          sVar171 = (short)((ulong)uVar208 >> 0x30);
          sVar158 = (short)((ulong)uVar211 >> 0x10);
          sVar160 = (short)((ulong)uVar211 >> 0x20);
          sVar163 = (short)((ulong)uVar211 >> 0x30);
          auVar311._0_4_ =
               iVar300 + (int)(short)cVar78 * (int)(short)uVar301 +
               (int)(short)cVar79 * (int)(short)uVar161 + (int)(short)cVar80 * (int)(short)uVar172 +
               (int)(short)cVar81 * (int)(short)uVar187 + (int)(short)cVar82 * (int)(short)uVar198 +
               (int)(short)cVar83 * (int)(short)uVar208 + (int)(short)cVar84 * (int)(short)uVar212 +
               (int)(short)cVar85 * (int)sVar217 + (int)sVar142 * (int)sVar237;
          auVar311._4_4_ =
               iVar266 + (int)(short)cVar86 * (int)(short)((ulong)uVar301 >> 0x10) +
               (int)(short)cVar87 * (int)(short)((ulong)uVar161 >> 0x10) +
               (int)(short)cVar88 * (int)sVar164 +
               (int)(short)cVar89 * (int)(short)((ulong)uVar187 >> 0x10) +
               (int)(short)cVar90 * (int)(short)((ulong)uVar198 >> 0x10) +
               (int)(short)cVar91 * (int)sVar169 +
               (int)(short)cVar92 * (int)(short)((ulong)uVar212 >> 0x10) +
               (int)(short)cVar93 * (int)sVar220 + (int)sVar143 * (int)sVar240;
          auVar311._8_4_ =
               iVar277 + (int)(short)cVar94 * (int)(short)((ulong)uVar301 >> 0x20) +
               (int)(short)cVar95 * (int)(short)((ulong)uVar161 >> 0x20) +
               (int)(short)cVar96 * (int)sVar166 +
               (int)(short)cVar97 * (int)(short)((ulong)uVar187 >> 0x20) +
               (int)(short)cVar98 * (int)(short)((ulong)uVar198 >> 0x20) +
               (int)(short)cVar99 * (int)sVar170 +
               (int)(short)cVar100 * (int)(short)((ulong)uVar212 >> 0x20) +
               (int)(short)cVar101 * (int)sVar224 + (int)sVar144 * (int)sVar243;
          auVar311._12_4_ =
               iVar278 + (int)(short)cVar102 * (int)(short)((ulong)uVar301 >> 0x30) +
               (int)(short)cVar103 * (int)(short)((ulong)uVar161 >> 0x30) +
               (int)(short)cVar104 * (int)sVar168 +
               (int)(short)cVar105 * (int)(short)((ulong)uVar187 >> 0x30) +
               (int)(short)cVar106 * (int)(short)((ulong)uVar198 >> 0x30) +
               (int)(short)cVar107 * (int)sVar171 +
               (int)(short)cVar108 * (int)(short)((ulong)uVar212 >> 0x30) +
               (int)(short)cVar109 * (int)sVar229 + (int)sVar145 * (int)sVar150;
          auVar324._0_4_ =
               iVar279 + (int)sVar110 * (int)(short)uVar156 + (int)sVar114 * (int)(short)uVar167 +
               (int)sVar118 * (int)(short)uVar182 + (int)sVar122 * (int)(short)uVar193 +
               (int)sVar126 * (int)(short)uVar204 + (int)sVar130 * (int)(short)uVar211 +
               (int)sVar134 * (int)(short)uVar215 + (int)sVar138 * (int)sVar232 +
               (int)sVar146 * (int)sVar151;
          auVar324._4_4_ =
               iVar280 + (int)sVar111 * (int)(short)((ulong)uVar156 >> 0x10) +
               (int)sVar115 * (int)(short)((ulong)uVar167 >> 0x10) + (int)sVar119 * (int)sVar157 +
               (int)sVar123 * (int)(short)((ulong)uVar193 >> 0x10) +
               (int)sVar127 * (int)(short)((ulong)uVar204 >> 0x10) + (int)sVar131 * (int)sVar158 +
               (int)sVar135 * (int)(short)((ulong)uVar215 >> 0x10) + (int)sVar139 * (int)sVar233 +
               (int)sVar147 * (int)sVar152;
          auVar324._8_4_ =
               iVar285 + (int)sVar112 * (int)(short)((ulong)uVar156 >> 0x20) +
               (int)sVar116 * (int)(short)((ulong)uVar167 >> 0x20) + (int)sVar120 * (int)sVar159 +
               (int)sVar124 * (int)(short)((ulong)uVar193 >> 0x20) +
               (int)sVar128 * (int)(short)((ulong)uVar204 >> 0x20) + (int)sVar132 * (int)sVar160 +
               (int)sVar136 * (int)(short)((ulong)uVar215 >> 0x20) + (int)sVar140 * (int)sVar234 +
               (int)sVar148 * (int)sVar153;
          auVar324._12_4_ =
               iVar286 + (int)sVar113 * (int)(short)((ulong)uVar156 >> 0x30) +
               (int)sVar117 * (int)(short)((ulong)uVar167 >> 0x30) + (int)sVar121 * (int)sVar162 +
               (int)sVar125 * (int)(short)((ulong)uVar193 >> 0x30) +
               (int)sVar129 * (int)(short)((ulong)uVar204 >> 0x30) + (int)sVar133 * (int)sVar163 +
               (int)sVar137 * (int)(short)((ulong)uVar215 >> 0x30) + (int)sVar141 * (int)sVar235 +
               (int)sVar149 * (int)sVar155;
          auVar332._0_4_ =
               iVar287 + (int)(short)cVar78 * (int)(short)uVar172 +
               (int)(short)cVar81 * (int)(short)uVar208 + (int)(short)cVar84 * (int)sVar237 +
               (int)(short)cVar79 * (int)(short)(sVar4 + *pcVar65) +
               (int)(short)cVar80 * (int)(short)(sVar4 + (char)uVar36) +
               (int)(short)cVar82 * (int)(short)(sVar4 + (char)uVar37) +
               (int)(short)cVar83 * (int)(short)(sVar4 + (char)uVar38) +
               (int)(short)cVar85 * (int)(short)(sVar4 + (char)uVar39) +
               (int)sVar142 * (int)(short)(sVar4 + (char)uVar40);
          auVar332._4_4_ =
               iVar288 + (int)(short)cVar86 * (int)sVar164 + (int)(short)cVar89 * (int)sVar169 +
               (int)(short)cVar92 * (int)sVar240 +
               (int)(short)cVar87 * (int)(short)(sVar4 + pcVar65[1]) +
               (int)(short)cVar88 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 8)) +
               (int)(short)cVar90 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 8)) +
               (int)(short)cVar91 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 8)) +
               (int)(short)cVar93 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 8)) +
               (int)sVar143 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 8));
          auVar332._8_4_ =
               iVar296 + (int)(short)cVar94 * (int)sVar166 + (int)(short)cVar97 * (int)sVar170 +
               (int)(short)cVar100 * (int)sVar243 +
               (int)(short)cVar95 * (int)(short)(sVar4 + pcVar65[2]) +
               (int)(short)cVar96 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 0x10)) +
               (int)(short)cVar98 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 0x10)) +
               (int)(short)cVar99 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 0x10)) +
               (int)(short)cVar101 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 0x10)) +
               (int)sVar144 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 0x10));
          auVar332._12_4_ =
               iVar297 + (int)(short)cVar102 * (int)sVar168 + (int)(short)cVar105 * (int)sVar171 +
               (int)(short)cVar108 * (int)sVar150 +
               (int)(short)cVar103 * (int)(short)(sVar4 + pcVar65[3]) +
               (int)(short)cVar104 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 0x18)) +
               (int)(short)cVar106 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 0x18)) +
               (int)(short)cVar107 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 0x18)) +
               (int)(short)cVar109 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 0x18)) +
               (int)sVar145 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 0x18));
          auVar344._0_4_ =
               iVar298 + (int)sVar110 * (int)(short)uVar182 + (int)sVar122 * (int)(short)uVar211 +
               (int)sVar134 * (int)sVar151 + (int)sVar114 * (int)(short)(sVar4 + pcVar65[4]) +
               (int)sVar118 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 0x20)) +
               (int)sVar126 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 0x20)) +
               (int)sVar130 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 0x20)) +
               (int)sVar138 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 0x20)) +
               (int)sVar146 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 0x20));
          auVar344._4_4_ =
               iVar299 + (int)sVar111 * (int)sVar157 + (int)sVar123 * (int)sVar158 +
               (int)sVar135 * (int)sVar152 + (int)sVar115 * (int)(short)(sVar4 + pcVar65[5]) +
               (int)sVar119 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 0x28)) +
               (int)sVar127 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 0x28)) +
               (int)sVar131 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 0x28)) +
               (int)sVar139 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 0x28)) +
               (int)sVar147 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 0x28));
          auVar344._8_4_ =
               iVar316 + (int)sVar112 * (int)sVar159 + (int)sVar124 * (int)sVar160 +
               (int)sVar136 * (int)sVar153 + (int)sVar116 * (int)(short)(sVar4 + pcVar65[6]) +
               (int)sVar120 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 0x30)) +
               (int)sVar128 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 0x30)) +
               (int)sVar132 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 0x30)) +
               (int)sVar140 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 0x30)) +
               (int)sVar148 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 0x30));
          auVar344._12_4_ =
               iVar317 + (int)sVar113 * (int)sVar162 + (int)sVar125 * (int)sVar163 +
               (int)sVar137 * (int)sVar155 + (int)sVar117 * (int)(short)(sVar4 + pcVar65[7]) +
               (int)sVar121 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 0x38)) +
               (int)sVar129 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 0x38)) +
               (int)sVar133 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 0x38)) +
               (int)sVar141 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 0x38)) +
               (int)sVar149 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 0x38));
          uVar3 = *(undefined4 *)(*param_2 + 4);
          uVar345 = (undefined1)((uint)uVar3 >> 8);
          uVar346 = (undefined1)((uint)uVar3 >> 0x10);
          uVar347 = (undefined1)((uint)uVar3 >> 0x18);
          uVar3 = *(undefined4 *)(*param_2 + 8);
          uVar348 = (undefined1)((uint)uVar3 >> 8);
          uVar349 = (undefined1)((uint)uVar3 >> 0x10);
          uVar350 = (undefined1)((uint)uVar3 >> 0x18);
          uVar14 = *(undefined4 *)(*param_2 + 0xc);
          uVar351 = (undefined1)((uint)uVar14 >> 8);
          uVar352 = (undefined1)((uint)uVar14 >> 0x10);
          uVar353 = (undefined1)((uint)uVar14 >> 0x18);
          uVar32 = *(undefined4 *)(param_2[1] + 4);
          uVar356 = (undefined1)((uint)uVar32 >> 8);
          uVar357 = (undefined1)((uint)uVar32 >> 0x10);
          uVar358 = (undefined1)((uint)uVar32 >> 0x18);
          uVar32 = *(undefined4 *)(param_2[1] + 8);
          uVar359 = (undefined1)((uint)uVar32 >> 8);
          uVar360 = (undefined1)((uint)uVar32 >> 0x10);
          uVar361 = (undefined1)((uint)uVar32 >> 0x18);
          uVar33 = *(undefined4 *)(param_2[1] + 0xc);
          uVar362 = (undefined1)((uint)uVar33 >> 8);
          uVar363 = (undefined1)((uint)uVar33 >> 0x10);
          uVar364 = (undefined1)((uint)uVar33 >> 0x18);
          auVar308 = NEON_sqrdmulh(auVar311,auVar312,4);
          auVar307 = NEON_sqrdmulh(auVar324,auVar313,4);
          auVar323 = NEON_sqrdmulh(auVar332,auVar333,4);
          auVar330 = NEON_sqrdmulh(auVar344,auVar28,4);
          auVar9[5] = uVar345;
          auVar9._0_5_ = *(undefined5 *)*param_2;
          auVar9[6] = uVar346;
          auVar9[7] = uVar347;
          auVar9[8] = (char)uVar3;
          auVar9[9] = uVar348;
          auVar9[10] = uVar349;
          auVar9[0xb] = uVar350;
          auVar9[0xc] = (char)uVar14;
          auVar9[0xd] = uVar351;
          auVar9[0xe] = uVar352;
          auVar9[0xf] = uVar353;
          auVar308 = NEON_sqrshl(auVar308,auVar9,4);
          auVar25[5] = uVar356;
          auVar25._0_5_ = *(undefined5 *)param_2[1];
          auVar25[6] = uVar357;
          auVar25[7] = uVar358;
          auVar25[8] = (char)uVar32;
          auVar25[9] = uVar359;
          auVar25[10] = uVar360;
          auVar25[0xb] = uVar361;
          auVar25[0xc] = (char)uVar33;
          auVar25[0xd] = uVar362;
          auVar25[0xe] = uVar363;
          auVar25[0xf] = uVar364;
          auVar307 = NEON_sqrshl(auVar307,auVar25,4);
          auVar10[5] = uVar345;
          auVar10._0_5_ = *(undefined5 *)*param_2;
          auVar10[6] = uVar346;
          auVar10[7] = uVar347;
          auVar10[8] = (char)uVar3;
          auVar10[9] = uVar348;
          auVar10[10] = uVar349;
          auVar10[0xb] = uVar350;
          auVar10[0xc] = (char)uVar14;
          auVar10[0xd] = uVar351;
          auVar10[0xe] = uVar352;
          auVar10[0xf] = uVar353;
          auVar323 = NEON_sqrshl(auVar323,auVar10,4);
          auVar26[5] = uVar356;
          auVar26._0_5_ = *(undefined5 *)param_2[1];
          auVar26[6] = uVar357;
          auVar26[7] = uVar358;
          auVar26[8] = (char)uVar32;
          auVar26[9] = uVar359;
          auVar26[10] = uVar360;
          auVar26[0xb] = uVar361;
          auVar26[0xc] = (char)uVar33;
          auVar26[0xd] = uVar362;
          auVar26[0xe] = uVar363;
          auVar26[0xf] = uVar364;
          auVar330 = NEON_sqrshl(auVar330,auVar26,4);
          auVar312._8_8_ = auVar308._8_8_;
          auVar312._0_8_ = NEON_sqxtn(auVar308._0_8_,auVar308,4);
          auVar308 = NEON_sqxtn2(auVar312,auVar307,4);
          auVar333._8_8_ = auVar323._8_8_;
          auVar333._0_8_ = NEON_sqxtn(auVar323._0_8_,auVar323,4);
          auVar307 = NEON_sqxtn2(auVar333,auVar330,4);
          auVar11[2] = uVar354;
          auVar11._0_2_ = uVar29;
          auVar11[3] = uVar355;
          auVar11[4] = uVar354;
          auVar11[5] = uVar355;
          auVar11[6] = uVar354;
          auVar11[7] = uVar355;
          auVar11[8] = uVar354;
          auVar11[9] = uVar355;
          auVar11[10] = uVar354;
          auVar11[0xb] = uVar355;
          auVar11[0xc] = uVar354;
          auVar11[0xd] = uVar355;
          auVar11[0xe] = uVar354;
          auVar11[0xf] = uVar355;
          auVar308 = NEON_sqadd(auVar308,auVar11,2);
          auVar12[2] = uVar354;
          auVar12._0_2_ = uVar29;
          auVar12[3] = uVar355;
          auVar12[4] = uVar354;
          auVar12[5] = uVar355;
          auVar12[6] = uVar354;
          auVar12[7] = uVar355;
          auVar12[8] = uVar354;
          auVar12[9] = uVar355;
          auVar12[10] = uVar354;
          auVar12[0xb] = uVar355;
          auVar12[0xc] = uVar354;
          auVar12[0xd] = uVar355;
          auVar12[0xe] = uVar354;
          auVar12[0xf] = uVar355;
          auVar307 = NEON_sqadd(auVar307,auVar12,2);
          auVar313._8_8_ = auVar308._8_8_;
          auVar313._0_8_ = NEON_sqxtn(auVar308._0_8_,auVar308,2);
          auVar308 = NEON_sqxtn2(auVar313,auVar307,2);
          auVar13[1] = uVar56;
          auVar13[0] = uVar56;
          auVar13[2] = uVar56;
          auVar13[3] = uVar56;
          auVar13[4] = uVar56;
          auVar13[5] = uVar56;
          auVar13[6] = uVar56;
          auVar13[7] = uVar56;
          auVar13[8] = uVar56;
          auVar13[9] = uVar56;
          auVar13[10] = uVar56;
          auVar13[0xb] = uVar56;
          auVar13[0xc] = uVar56;
          auVar13[0xd] = uVar56;
          auVar13[0xe] = uVar56;
          auVar13[0xf] = uVar56;
          auVar308 = NEON_smax(auVar308,auVar13,1);
          auVar27[1] = uVar57;
          auVar27[0] = uVar57;
          auVar27[2] = uVar57;
          auVar27[3] = uVar57;
          auVar27[4] = uVar57;
          auVar27[5] = uVar57;
          auVar27[6] = uVar57;
          auVar27[7] = uVar57;
          auVar27[8] = uVar57;
          auVar27[9] = uVar57;
          auVar27[10] = uVar57;
          auVar27[0xb] = uVar57;
          auVar27[0xc] = uVar57;
          auVar27[0xd] = uVar57;
          auVar27[0xe] = uVar57;
          auVar27[0xf] = uVar57;
          auVar308 = NEON_smin(auVar308,auVar27,1);
          *param_6 = auVar308[0];
          param_6[1] = auVar308[1];
          param_6[2] = auVar308[2];
          param_6[3] = auVar308[3];
          param_6[4] = auVar308[4];
          param_6[5] = auVar308[5];
          param_6[6] = auVar308[6];
          param_6[7] = auVar308[7];
          param_6 = param_6 + lVar58;
          *param_6 = auVar308[8];
          param_6[1] = auVar308[9];
          param_6[2] = auVar308[10];
          param_6[3] = auVar308[0xb];
          param_6[4] = auVar308[0xc];
          param_6[5] = auVar308[0xd];
          param_6[6] = auVar308[0xe];
          param_6[7] = auVar308[0xf];
        }
        else {
          iVar70 = param_12;
          if (param_12 != 1) {
            do {
              cVar236 = *pcVar65;
              pcVar51 = pcVar65 + 1;
              pcVar52 = pcVar65 + 2;
              pcVar53 = pcVar65 + 3;
              pcVar54 = pcVar65 + 4;
              pcVar55 = pcVar65 + 5;
              pcVar67 = pcVar65 + 6;
              pcVar66 = pcVar65 + 7;
              uVar36 = *(undefined8 *)(pcVar65 + param_9);
              sVar164 = (short)((ulong)uVar172 >> 0x10);
              sVar166 = (short)((ulong)uVar172 >> 0x20);
              sVar168 = (short)((ulong)uVar172 >> 0x30);
              uVar37 = *puVar68;
              sVar157 = (short)((ulong)uVar182 >> 0x10);
              sVar159 = (short)((ulong)uVar182 >> 0x20);
              sVar162 = (short)((ulong)uVar182 >> 0x30);
              uVar38 = *(undefined8 *)((long)puVar68 + param_9);
              uVar39 = *(undefined8 *)pcVar73;
              uVar40 = *(undefined8 *)(pcVar73 + param_9);
              iVar70 = iVar70 + -2;
              param_3 = (undefined7 *)((long)param_3 + param_9 * 4);
              sVar169 = (short)((ulong)uVar208 >> 0x10);
              sVar170 = (short)((ulong)uVar208 >> 0x20);
              sVar171 = (short)((ulong)uVar208 >> 0x30);
              puVar74 = (undefined7 *)((long)param_3 + param_10);
              sVar158 = (short)((ulong)uVar211 >> 0x10);
              sVar160 = (short)((ulong)uVar211 >> 0x20);
              sVar163 = (short)((ulong)uVar211 >> 0x30);
              puVar75 = (undefined7 *)((long)puVar74 + param_10);
              uVar34 = *param_3;
              puVar76 = (undefined7 *)((long)param_3 + param_9);
              uVar35 = *puVar76;
              cVar154 = *(char *)((long)puVar76 + 7);
              puVar76 = (undefined7 *)((long)puVar76 + param_9);
              uVar41 = *puVar76;
              cVar165 = *(char *)((long)puVar76 + 7);
              pcVar65 = (char *)((long)puVar76 + param_9);
              uVar42 = *puVar74;
              cVar179 = *(char *)((long)puVar74 + 7);
              puVar74 = (undefined7 *)((long)puVar74 + param_9);
              uVar43 = *puVar74;
              cVar180 = *(char *)((long)puVar74 + 7);
              puVar74 = (undefined7 *)((long)puVar74 + param_9);
              uVar44 = *puVar74;
              cVar191 = *(char *)((long)puVar74 + 7);
              puVar68 = (undefined8 *)((long)puVar74 + param_9);
              uVar45 = *puVar75;
              cVar202 = *(char *)((long)puVar75 + 7);
              pcVar73 = (char *)((long)puVar75 + param_9);
              cVar209 = *pcVar73;
              cVar210 = pcVar73[1];
              cVar213 = pcVar73[2];
              cVar214 = pcVar73[3];
              cVar216 = pcVar73[4];
              cVar218 = pcVar73[5];
              cVar219 = pcVar73[6];
              cVar221 = pcVar73[7];
              pcVar73 = pcVar73 + param_9;
              auVar306._0_4_ =
                   iVar300 + (int)(short)cVar78 * (int)(short)uVar301 +
                   (int)(short)cVar79 * (int)(short)uVar161 +
                   (int)(short)cVar80 * (int)(short)uVar172 +
                   (int)(short)cVar81 * (int)(short)uVar187 +
                   (int)(short)cVar82 * (int)(short)uVar198 +
                   (int)(short)cVar83 * (int)(short)uVar208 +
                   (int)(short)cVar84 * (int)(short)uVar212 + (int)(short)cVar85 * (int)sVar217 +
                   (int)sVar142 * (int)sVar237;
              auVar306._4_4_ =
                   iVar266 + (int)(short)cVar86 * (int)(short)((ulong)uVar301 >> 0x10) +
                   (int)(short)cVar87 * (int)(short)((ulong)uVar161 >> 0x10) +
                   (int)(short)cVar88 * (int)sVar164 +
                   (int)(short)cVar89 * (int)(short)((ulong)uVar187 >> 0x10) +
                   (int)(short)cVar90 * (int)(short)((ulong)uVar198 >> 0x10) +
                   (int)(short)cVar91 * (int)sVar169 +
                   (int)(short)cVar92 * (int)(short)((ulong)uVar212 >> 0x10) +
                   (int)(short)cVar93 * (int)sVar220 + (int)sVar143 * (int)sVar240;
              auVar306._8_4_ =
                   iVar277 + (int)(short)cVar94 * (int)(short)((ulong)uVar301 >> 0x20) +
                   (int)(short)cVar95 * (int)(short)((ulong)uVar161 >> 0x20) +
                   (int)(short)cVar96 * (int)sVar166 +
                   (int)(short)cVar97 * (int)(short)((ulong)uVar187 >> 0x20) +
                   (int)(short)cVar98 * (int)(short)((ulong)uVar198 >> 0x20) +
                   (int)(short)cVar99 * (int)sVar170 +
                   (int)(short)cVar100 * (int)(short)((ulong)uVar212 >> 0x20) +
                   (int)(short)cVar101 * (int)sVar224 + (int)sVar144 * (int)sVar243;
              auVar306._12_4_ =
                   iVar278 + (int)(short)cVar102 * (int)(short)((ulong)uVar301 >> 0x30) +
                   (int)(short)cVar103 * (int)(short)((ulong)uVar161 >> 0x30) +
                   (int)(short)cVar104 * (int)sVar168 +
                   (int)(short)cVar105 * (int)(short)((ulong)uVar187 >> 0x30) +
                   (int)(short)cVar106 * (int)(short)((ulong)uVar198 >> 0x30) +
                   (int)(short)cVar107 * (int)sVar171 +
                   (int)(short)cVar108 * (int)(short)((ulong)uVar212 >> 0x30) +
                   (int)(short)cVar109 * (int)sVar229 + (int)sVar145 * (int)sVar150;
              auVar322._0_4_ =
                   iVar279 + (int)sVar110 * (int)(short)uVar156 + (int)sVar114 * (int)(short)uVar167
                   + (int)sVar118 * (int)(short)uVar182 + (int)sVar122 * (int)(short)uVar193 +
                   (int)sVar126 * (int)(short)uVar204 + (int)sVar130 * (int)(short)uVar211 +
                   (int)sVar134 * (int)(short)uVar215 + (int)sVar138 * (int)sVar232 +
                   (int)sVar146 * (int)sVar151;
              auVar322._4_4_ =
                   iVar280 + (int)sVar111 * (int)(short)((ulong)uVar156 >> 0x10) +
                   (int)sVar115 * (int)(short)((ulong)uVar167 >> 0x10) + (int)sVar119 * (int)sVar157
                   + (int)sVar123 * (int)(short)((ulong)uVar193 >> 0x10) +
                   (int)sVar127 * (int)(short)((ulong)uVar204 >> 0x10) + (int)sVar131 * (int)sVar158
                   + (int)sVar135 * (int)(short)((ulong)uVar215 >> 0x10) +
                   (int)sVar139 * (int)sVar233 + (int)sVar147 * (int)sVar152;
              auVar322._8_4_ =
                   iVar285 + (int)sVar112 * (int)(short)((ulong)uVar156 >> 0x20) +
                   (int)sVar116 * (int)(short)((ulong)uVar167 >> 0x20) + (int)sVar120 * (int)sVar159
                   + (int)sVar124 * (int)(short)((ulong)uVar193 >> 0x20) +
                   (int)sVar128 * (int)(short)((ulong)uVar204 >> 0x20) + (int)sVar132 * (int)sVar160
                   + (int)sVar136 * (int)(short)((ulong)uVar215 >> 0x20) +
                   (int)sVar140 * (int)sVar234 + (int)sVar148 * (int)sVar153;
              auVar322._12_4_ =
                   iVar286 + (int)sVar113 * (int)(short)((ulong)uVar156 >> 0x30) +
                   (int)sVar117 * (int)(short)((ulong)uVar167 >> 0x30) + (int)sVar121 * (int)sVar162
                   + (int)sVar125 * (int)(short)((ulong)uVar193 >> 0x30) +
                   (int)sVar129 * (int)(short)((ulong)uVar204 >> 0x30) + (int)sVar133 * (int)sVar163
                   + (int)sVar137 * (int)(short)((ulong)uVar215 >> 0x30) +
                   (int)sVar141 * (int)sVar235 + (int)sVar149 * (int)sVar155;
              cVar222 = *pcVar73;
              cVar223 = pcVar73[1];
              cVar225 = pcVar73[2];
              cVar226 = pcVar73[3];
              cVar227 = pcVar73[4];
              cVar228 = pcVar73[5];
              cVar230 = pcVar73[6];
              cVar231 = pcVar73[7];
              pcVar73 = pcVar73 + param_9;
              auVar329._0_4_ =
                   iVar287 + (int)(short)cVar78 * (int)(short)uVar172 +
                   (int)(short)cVar81 * (int)(short)uVar208 + (int)(short)cVar84 * (int)sVar237 +
                   (int)(short)cVar79 * (int)(short)(sVar4 + cVar236) +
                   (int)(short)cVar80 * (int)(short)(sVar4 + (char)uVar36) +
                   (int)(short)cVar82 * (int)(short)(sVar4 + (char)uVar37) +
                   (int)(short)cVar83 * (int)(short)(sVar4 + (char)uVar38) +
                   (int)(short)cVar85 * (int)(short)(sVar4 + (char)uVar39) +
                   (int)sVar142 * (int)(short)(sVar4 + (char)uVar40);
              auVar329._4_4_ =
                   iVar288 + (int)(short)cVar86 * (int)sVar164 + (int)(short)cVar89 * (int)sVar169 +
                   (int)(short)cVar92 * (int)sVar240 +
                   (int)(short)cVar87 * (int)(short)(sVar4 + *pcVar51) +
                   (int)(short)cVar88 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 8)) +
                   (int)(short)cVar90 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 8)) +
                   (int)(short)cVar91 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 8)) +
                   (int)(short)cVar93 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 8)) +
                   (int)sVar143 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 8));
              auVar329._8_4_ =
                   iVar296 + (int)(short)cVar94 * (int)sVar166 + (int)(short)cVar97 * (int)sVar170 +
                   (int)(short)cVar100 * (int)sVar243 +
                   (int)(short)cVar95 * (int)(short)(sVar4 + *pcVar52) +
                   (int)(short)cVar96 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 0x10)) +
                   (int)(short)cVar98 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 0x10)) +
                   (int)(short)cVar99 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 0x10)) +
                   (int)(short)cVar101 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 0x10)) +
                   (int)sVar144 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 0x10));
              auVar329._12_4_ =
                   iVar297 + (int)(short)cVar102 * (int)sVar168 + (int)(short)cVar105 * (int)sVar171
                   + (int)(short)cVar108 * (int)sVar150 +
                   (int)(short)cVar103 * (int)(short)(sVar4 + *pcVar53) +
                   (int)(short)cVar104 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 0x18)) +
                   (int)(short)cVar106 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 0x18)) +
                   (int)(short)cVar107 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 0x18)) +
                   (int)(short)cVar109 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 0x18)) +
                   (int)sVar145 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 0x18));
              auVar341._0_4_ =
                   iVar298 + (int)sVar110 * (int)(short)uVar182 + (int)sVar122 * (int)(short)uVar211
                   + (int)sVar134 * (int)sVar151 + (int)sVar114 * (int)(short)(sVar4 + *pcVar54) +
                   (int)sVar118 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 0x20)) +
                   (int)sVar126 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 0x20)) +
                   (int)sVar130 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 0x20)) +
                   (int)sVar138 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 0x20)) +
                   (int)sVar146 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 0x20));
              auVar341._4_4_ =
                   iVar299 + (int)sVar111 * (int)sVar157 + (int)sVar123 * (int)sVar158 +
                   (int)sVar135 * (int)sVar152 + (int)sVar115 * (int)(short)(sVar4 + *pcVar55) +
                   (int)sVar119 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 0x28)) +
                   (int)sVar127 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 0x28)) +
                   (int)sVar131 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 0x28)) +
                   (int)sVar139 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 0x28)) +
                   (int)sVar147 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 0x28));
              auVar341._8_4_ =
                   iVar316 + (int)sVar112 * (int)sVar159 + (int)sVar124 * (int)sVar160 +
                   (int)sVar136 * (int)sVar153 + (int)sVar116 * (int)(short)(sVar4 + *pcVar67) +
                   (int)sVar120 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 0x30)) +
                   (int)sVar128 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 0x30)) +
                   (int)sVar132 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 0x30)) +
                   (int)sVar140 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 0x30)) +
                   (int)sVar148 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 0x30));
              auVar341._12_4_ =
                   iVar317 + (int)sVar113 * (int)sVar162 + (int)sVar125 * (int)sVar163 +
                   (int)sVar137 * (int)sVar155 + (int)sVar117 * (int)(short)(sVar4 + *pcVar66) +
                   (int)sVar121 * (int)(short)(sVar4 + (char)((ulong)uVar36 >> 0x38)) +
                   (int)sVar129 * (int)(short)(sVar4 + (char)((ulong)uVar37 >> 0x38)) +
                   (int)sVar133 * (int)(short)(sVar4 + (char)((ulong)uVar38 >> 0x38)) +
                   (int)sVar141 * (int)(short)(sVar4 + (char)((ulong)uVar39 >> 0x38)) +
                   (int)sVar149 * (int)(short)(sVar4 + (char)((ulong)uVar40 >> 0x38));
              uVar3 = *(undefined4 *)(*param_2 + 4);
              uVar345 = (undefined1)((uint)uVar3 >> 8);
              uVar346 = (undefined1)((uint)uVar3 >> 0x10);
              uVar347 = (undefined1)((uint)uVar3 >> 0x18);
              uVar3 = *(undefined4 *)(*param_2 + 8);
              uVar348 = (undefined1)((uint)uVar3 >> 8);
              uVar349 = (undefined1)((uint)uVar3 >> 0x10);
              uVar350 = (undefined1)((uint)uVar3 >> 0x18);
              uVar14 = *(undefined4 *)(*param_2 + 0xc);
              uVar351 = (undefined1)((uint)uVar14 >> 8);
              uVar352 = (undefined1)((uint)uVar14 >> 0x10);
              uVar353 = (undefined1)((uint)uVar14 >> 0x18);
              uVar32 = *(undefined4 *)(param_2[1] + 4);
              uVar356 = (undefined1)((uint)uVar32 >> 8);
              uVar357 = (undefined1)((uint)uVar32 >> 0x10);
              uVar358 = (undefined1)((uint)uVar32 >> 0x18);
              uVar32 = *(undefined4 *)(param_2[1] + 8);
              uVar359 = (undefined1)((uint)uVar32 >> 8);
              uVar360 = (undefined1)((uint)uVar32 >> 0x10);
              uVar361 = (undefined1)((uint)uVar32 >> 0x18);
              uVar33 = *(undefined4 *)(param_2[1] + 0xc);
              uVar362 = (undefined1)((uint)uVar33 >> 8);
              uVar363 = (undefined1)((uint)uVar33 >> 0x10);
              uVar364 = (undefined1)((uint)uVar33 >> 0x18);
              auVar307 = NEON_sqrdmulh(auVar306,auVar25,4);
              auVar323 = NEON_sqrdmulh(auVar322,auVar26,4);
              auVar330 = NEON_sqrdmulh(auVar329,auVar27,4);
              auVar342 = NEON_sqrdmulh(auVar341,auVar311,4);
              auVar308[5] = uVar345;
              auVar308._0_5_ = *(undefined5 *)*param_2;
              auVar308[6] = uVar346;
              auVar308[7] = uVar347;
              auVar308[8] = (char)uVar3;
              auVar308[9] = uVar348;
              auVar308[10] = uVar349;
              auVar308[0xb] = uVar350;
              auVar308[0xc] = (char)uVar14;
              auVar308[0xd] = uVar351;
              auVar308[0xe] = uVar352;
              auVar308[0xf] = uVar353;
              auVar308 = NEON_sqrshl(auVar307,auVar308,4);
              auVar23[5] = uVar356;
              auVar23._0_5_ = *(undefined5 *)param_2[1];
              auVar23[6] = uVar357;
              auVar23[7] = uVar358;
              auVar23[8] = (char)uVar32;
              auVar23[9] = uVar359;
              auVar23[10] = uVar360;
              auVar23[0xb] = uVar361;
              auVar23[0xc] = (char)uVar33;
              auVar23[0xd] = uVar362;
              auVar23[0xe] = uVar363;
              auVar23[0xf] = uVar364;
              auVar323 = NEON_sqrshl(auVar323,auVar23,4);
              auVar307[5] = uVar345;
              auVar307._0_5_ = *(undefined5 *)*param_2;
              auVar307[6] = uVar346;
              auVar307[7] = uVar347;
              auVar307[8] = (char)uVar3;
              auVar307[9] = uVar348;
              auVar307[10] = uVar349;
              auVar307[0xb] = uVar350;
              auVar307[0xc] = (char)uVar14;
              auVar307[0xd] = uVar351;
              auVar307[0xe] = uVar352;
              auVar307[0xf] = uVar353;
              auVar307 = NEON_sqrshl(auVar330,auVar307,4);
              auVar24[5] = uVar356;
              auVar24._0_5_ = *(undefined5 *)param_2[1];
              auVar24[6] = uVar357;
              auVar24[7] = uVar358;
              auVar24[8] = (char)uVar32;
              auVar24[9] = uVar359;
              auVar24[10] = uVar360;
              auVar24[0xb] = uVar361;
              auVar24[0xc] = (char)uVar33;
              auVar24[0xd] = uVar362;
              auVar24[0xe] = uVar363;
              auVar24[0xf] = uVar364;
              auVar330 = NEON_sqrshl(auVar342,auVar24,4);
              auVar309._8_8_ = auVar308._8_8_;
              auVar309._0_8_ = NEON_sqxtn(auVar308._0_8_,auVar308,4);
              auVar308 = NEON_sqxtn2(auVar309,auVar323,4);
              auVar331._8_8_ = auVar307._8_8_;
              auVar331._0_8_ = NEON_sqxtn(auVar307._0_8_,auVar307,4);
              auVar307 = NEON_sqxtn2(auVar331,auVar330,4);
              auVar323[2] = uVar354;
              auVar323._0_2_ = uVar29;
              auVar323[3] = uVar355;
              auVar323[4] = uVar354;
              auVar323[5] = uVar355;
              auVar323[6] = uVar354;
              auVar323[7] = uVar355;
              auVar323[8] = uVar354;
              auVar323[9] = uVar355;
              auVar323[10] = uVar354;
              auVar323[0xb] = uVar355;
              auVar323[0xc] = uVar354;
              auVar323[0xd] = uVar355;
              auVar323[0xe] = uVar354;
              auVar323[0xf] = uVar355;
              auVar308 = NEON_sqadd(auVar308,auVar323,2);
              auVar330[2] = uVar354;
              auVar330._0_2_ = uVar29;
              auVar330[3] = uVar355;
              auVar330[4] = uVar354;
              auVar330[5] = uVar355;
              auVar330[6] = uVar354;
              auVar330[7] = uVar355;
              auVar330[8] = uVar354;
              auVar330[9] = uVar355;
              auVar330[10] = uVar354;
              auVar330[0xb] = uVar355;
              auVar330[0xc] = uVar354;
              auVar330[0xd] = uVar355;
              auVar330[0xe] = uVar354;
              auVar330[0xf] = uVar355;
              auVar307 = NEON_sqadd(auVar307,auVar330,2);
              auVar310._8_8_ = auVar308._8_8_;
              auVar310._0_8_ = NEON_sqxtn(auVar308._0_8_,auVar308,2);
              auVar308 = NEON_sqxtn2(auVar310,auVar307,2);
              auVar343[1] = uVar56;
              auVar343[0] = uVar56;
              auVar343[2] = uVar56;
              auVar343[3] = uVar56;
              auVar343[4] = uVar56;
              auVar343[5] = uVar56;
              auVar343[6] = uVar56;
              auVar343[7] = uVar56;
              auVar343[8] = uVar56;
              auVar343[9] = uVar56;
              auVar343[10] = uVar56;
              auVar343[0xb] = uVar56;
              auVar343[0xc] = uVar56;
              auVar343[0xd] = uVar56;
              auVar343[0xe] = uVar56;
              auVar343[0xf] = uVar56;
              iVar279 = *(int *)*pauVar50;
              iVar280 = *(int *)(param_5[1] + 4);
              iVar285 = *(int *)(param_5[1] + 8);
              iVar286 = *(int *)(param_5[1] + 0xc);
              auVar308 = NEON_smax(auVar308,auVar343,1);
              auVar342[1] = uVar57;
              auVar342[0] = uVar57;
              auVar342[2] = uVar57;
              auVar342[3] = uVar57;
              auVar342[4] = uVar57;
              auVar342[5] = uVar57;
              auVar342[6] = uVar57;
              auVar342[7] = uVar57;
              auVar342[8] = uVar57;
              auVar342[9] = uVar57;
              auVar342[10] = uVar57;
              auVar342[0xb] = uVar57;
              auVar342[0xc] = uVar57;
              auVar342[0xd] = uVar57;
              auVar342[0xe] = uVar57;
              auVar342[0xf] = uVar57;
              auVar308 = NEON_smin(auVar308,auVar342,1);
              uVar301 = CONCAT26(sVar4 + (char)((uint7)uVar34 >> 0x18),
                                 CONCAT24(sVar4 + (char)((uint7)uVar34 >> 0x10),
                                          CONCAT22(sVar4 + (char)((uint7)uVar34 >> 8),
                                                   sVar4 + (char)uVar34)));
              uVar156 = CONCAT26(sVar4 + *(char *)((long)param_3 + 7),
                                 CONCAT24(sVar4 + (char)((uint7)uVar34 >> 0x30),
                                          CONCAT22(sVar4 + (char)((uint7)uVar34 >> 0x28),
                                                   sVar4 + (char)((uint7)uVar34 >> 0x20))));
              *param_6 = auVar308[0];
              param_6[1] = auVar308[1];
              param_6[2] = auVar308[2];
              param_6[3] = auVar308[3];
              param_6[4] = auVar308[4];
              param_6[5] = auVar308[5];
              param_6[6] = auVar308[6];
              param_6[7] = auVar308[7];
              param_6 = param_6 + lVar58;
              iVar298 = *(int *)*pauVar50;
              iVar299 = *(int *)(param_5[1] + 4);
              iVar316 = *(int *)(param_5[1] + 8);
              iVar317 = *(int *)(param_5[1] + 0xc);
              uVar161 = CONCAT26(sVar4 + (char)((uint7)uVar35 >> 0x18),
                                 CONCAT24(sVar4 + (char)((uint7)uVar35 >> 0x10),
                                          CONCAT22(sVar4 + (char)((uint7)uVar35 >> 8),
                                                   sVar4 + (char)uVar35)));
              uVar167 = CONCAT26(sVar4 + cVar154,
                                 CONCAT24(sVar4 + (char)((uint7)uVar35 >> 0x30),
                                          CONCAT22(sVar4 + (char)((uint7)uVar35 >> 0x28),
                                                   sVar4 + (char)((uint7)uVar35 >> 0x20))));
              *param_6 = auVar308[8];
              param_6[1] = auVar308[9];
              param_6[2] = auVar308[10];
              param_6[3] = auVar308[0xb];
              param_6[4] = auVar308[0xc];
              param_6[5] = auVar308[0xd];
              param_6[6] = auVar308[0xe];
              param_6[7] = auVar308[0xf];
              param_6 = param_6 + lVar58;
              uVar172 = CONCAT26(sVar4 + (char)((uint7)uVar41 >> 0x18),
                                 CONCAT24(sVar4 + (char)((uint7)uVar41 >> 0x10),
                                          CONCAT22(sVar4 + (char)((uint7)uVar41 >> 8),
                                                   sVar4 + (char)uVar41)));
              uVar182 = CONCAT26(sVar4 + cVar165,
                                 CONCAT24(sVar4 + (char)((uint7)uVar41 >> 0x30),
                                          CONCAT22(sVar4 + (char)((uint7)uVar41 >> 0x28),
                                                   sVar4 + (char)((uint7)uVar41 >> 0x20))));
              uVar187 = CONCAT26(sVar4 + (char)((uint7)uVar42 >> 0x18),
                                 CONCAT24(sVar4 + (char)((uint7)uVar42 >> 0x10),
                                          CONCAT22(sVar4 + (char)((uint7)uVar42 >> 8),
                                                   sVar4 + (char)uVar42)));
              uVar193 = CONCAT26(sVar4 + cVar179,
                                 CONCAT24(sVar4 + (char)((uint7)uVar42 >> 0x30),
                                          CONCAT22(sVar4 + (char)((uint7)uVar42 >> 0x28),
                                                   sVar4 + (char)((uint7)uVar42 >> 0x20))));
              uVar198 = CONCAT26(sVar4 + (char)((uint7)uVar43 >> 0x18),
                                 CONCAT24(sVar4 + (char)((uint7)uVar43 >> 0x10),
                                          CONCAT22(sVar4 + (char)((uint7)uVar43 >> 8),
                                                   sVar4 + (char)uVar43)));
              uVar204 = CONCAT26(sVar4 + cVar180,
                                 CONCAT24(sVar4 + (char)((uint7)uVar43 >> 0x30),
                                          CONCAT22(sVar4 + (char)((uint7)uVar43 >> 0x28),
                                                   sVar4 + (char)((uint7)uVar43 >> 0x20))));
              uVar208 = CONCAT26(sVar4 + (char)((uint7)uVar44 >> 0x18),
                                 CONCAT24(sVar4 + (char)((uint7)uVar44 >> 0x10),
                                          CONCAT22(sVar4 + (char)((uint7)uVar44 >> 8),
                                                   sVar4 + (char)uVar44)));
              uVar211 = CONCAT26(sVar4 + cVar191,
                                 CONCAT24(sVar4 + (char)((uint7)uVar44 >> 0x30),
                                          CONCAT22(sVar4 + (char)((uint7)uVar44 >> 0x28),
                                                   sVar4 + (char)((uint7)uVar44 >> 0x20))));
              iVar300 = *(int *)*param_5;
              iVar266 = *(int *)(*param_5 + 4);
              iVar277 = *(int *)(*param_5 + 8);
              iVar278 = *(int *)(*param_5 + 0xc);
              uVar212 = CONCAT26(sVar4 + (char)((uint7)uVar45 >> 0x18),
                                 CONCAT24(sVar4 + (char)((uint7)uVar45 >> 0x10),
                                          CONCAT22(sVar4 + (char)((uint7)uVar45 >> 8),
                                                   sVar4 + (char)uVar45)));
              uVar215 = CONCAT26(sVar4 + cVar202,
                                 CONCAT24(sVar4 + (char)((uint7)uVar45 >> 0x30),
                                          CONCAT22(sVar4 + (char)((uint7)uVar45 >> 0x28),
                                                   sVar4 + (char)((uint7)uVar45 >> 0x20))));
              iVar287 = *(int *)*param_5;
              iVar288 = *(int *)(*param_5 + 4);
              iVar296 = *(int *)(*param_5 + 8);
              iVar297 = *(int *)(*param_5 + 0xc);
              sVar217 = sVar4 + cVar209;
              sVar220 = sVar4 + cVar210;
              sVar224 = sVar4 + cVar213;
              sVar229 = sVar4 + cVar214;
              sVar232 = sVar4 + cVar216;
              sVar233 = sVar4 + cVar218;
              sVar234 = sVar4 + cVar219;
              sVar235 = sVar4 + cVar221;
              sVar237 = sVar4 + cVar222;
              sVar240 = sVar4 + cVar223;
              sVar243 = sVar4 + cVar225;
              sVar150 = sVar4 + cVar226;
              sVar151 = sVar4 + cVar227;
              sVar152 = sVar4 + cVar228;
              sVar153 = sVar4 + cVar230;
              sVar155 = sVar4 + cVar231;
            } while (2 < iVar70);
            if (1 < iVar70) goto LAB_002e706c;
          }
          auVar314._0_4_ =
               iVar300 + (int)(short)cVar78 * (int)(short)uVar301 +
               (int)(short)cVar79 * (int)(short)uVar161 + (int)(short)cVar80 * (int)(short)uVar172 +
               (int)(short)cVar81 * (int)(short)uVar187 + (int)(short)cVar82 * (int)(short)uVar198 +
               (int)(short)cVar83 * (int)(short)uVar208 + (int)(short)cVar84 * (int)(short)uVar212 +
               (int)(short)cVar85 * (int)sVar217 + (int)sVar142 * (int)sVar237;
          auVar314._4_4_ =
               iVar266 + (int)(short)cVar86 * (int)(short)((ulong)uVar301 >> 0x10) +
               (int)(short)cVar87 * (int)(short)((ulong)uVar161 >> 0x10) +
               (int)(short)cVar88 * (int)(short)((ulong)uVar172 >> 0x10) +
               (int)(short)cVar89 * (int)(short)((ulong)uVar187 >> 0x10) +
               (int)(short)cVar90 * (int)(short)((ulong)uVar198 >> 0x10) +
               (int)(short)cVar91 * (int)(short)((ulong)uVar208 >> 0x10) +
               (int)(short)cVar92 * (int)(short)((ulong)uVar212 >> 0x10) +
               (int)(short)cVar93 * (int)sVar220 + (int)sVar143 * (int)sVar240;
          auVar314._8_4_ =
               iVar277 + (int)(short)cVar94 * (int)(short)((ulong)uVar301 >> 0x20) +
               (int)(short)cVar95 * (int)(short)((ulong)uVar161 >> 0x20) +
               (int)(short)cVar96 * (int)(short)((ulong)uVar172 >> 0x20) +
               (int)(short)cVar97 * (int)(short)((ulong)uVar187 >> 0x20) +
               (int)(short)cVar98 * (int)(short)((ulong)uVar198 >> 0x20) +
               (int)(short)cVar99 * (int)(short)((ulong)uVar208 >> 0x20) +
               (int)(short)cVar100 * (int)(short)((ulong)uVar212 >> 0x20) +
               (int)(short)cVar101 * (int)sVar224 + (int)sVar144 * (int)sVar243;
          auVar314._12_4_ =
               iVar278 + (int)(short)cVar102 * (int)(short)((ulong)uVar301 >> 0x30) +
               (int)(short)cVar103 * (int)(short)((ulong)uVar161 >> 0x30) +
               (int)(short)cVar104 * (int)(short)((ulong)uVar172 >> 0x30) +
               (int)(short)cVar105 * (int)(short)((ulong)uVar187 >> 0x30) +
               (int)(short)cVar106 * (int)(short)((ulong)uVar198 >> 0x30) +
               (int)(short)cVar107 * (int)(short)((ulong)uVar208 >> 0x30) +
               (int)(short)cVar108 * (int)(short)((ulong)uVar212 >> 0x30) +
               (int)(short)cVar109 * (int)sVar229 + (int)sVar145 * (int)sVar150;
          auVar325._0_4_ =
               iVar279 + (int)sVar110 * (int)(short)uVar156 + (int)sVar114 * (int)(short)uVar167 +
               (int)sVar118 * (int)(short)uVar182 + (int)sVar122 * (int)(short)uVar193 +
               (int)sVar126 * (int)(short)uVar204 + (int)sVar130 * (int)(short)uVar211 +
               (int)sVar134 * (int)(short)uVar215 + (int)sVar138 * (int)sVar232 +
               (int)sVar146 * (int)sVar151;
          auVar325._4_4_ =
               iVar280 + (int)sVar111 * (int)(short)((ulong)uVar156 >> 0x10) +
               (int)sVar115 * (int)(short)((ulong)uVar167 >> 0x10) +
               (int)sVar119 * (int)(short)((ulong)uVar182 >> 0x10) +
               (int)sVar123 * (int)(short)((ulong)uVar193 >> 0x10) +
               (int)sVar127 * (int)(short)((ulong)uVar204 >> 0x10) +
               (int)sVar131 * (int)(short)((ulong)uVar211 >> 0x10) +
               (int)sVar135 * (int)(short)((ulong)uVar215 >> 0x10) + (int)sVar139 * (int)sVar233 +
               (int)sVar147 * (int)sVar152;
          auVar325._8_4_ =
               iVar285 + (int)sVar112 * (int)(short)((ulong)uVar156 >> 0x20) +
               (int)sVar116 * (int)(short)((ulong)uVar167 >> 0x20) +
               (int)sVar120 * (int)(short)((ulong)uVar182 >> 0x20) +
               (int)sVar124 * (int)(short)((ulong)uVar193 >> 0x20) +
               (int)sVar128 * (int)(short)((ulong)uVar204 >> 0x20) +
               (int)sVar132 * (int)(short)((ulong)uVar211 >> 0x20) +
               (int)sVar136 * (int)(short)((ulong)uVar215 >> 0x20) + (int)sVar140 * (int)sVar234 +
               (int)sVar148 * (int)sVar153;
          auVar325._12_4_ =
               iVar286 + (int)sVar113 * (int)(short)((ulong)uVar156 >> 0x30) +
               (int)sVar117 * (int)(short)((ulong)uVar167 >> 0x30) +
               (int)sVar121 * (int)(short)((ulong)uVar182 >> 0x30) +
               (int)sVar125 * (int)(short)((ulong)uVar193 >> 0x30) +
               (int)sVar129 * (int)(short)((ulong)uVar204 >> 0x30) +
               (int)sVar133 * (int)(short)((ulong)uVar211 >> 0x30) +
               (int)sVar137 * (int)(short)((ulong)uVar215 >> 0x30) + (int)sVar141 * (int)sVar235 +
               (int)sVar149 * (int)sVar155;
          auVar308 = NEON_sqrdmulh(auVar314,auVar324,4);
          auVar307 = NEON_sqrdmulh(auVar325,auVar332,4);
          auVar308 = NEON_sqrshl(auVar308,*param_2,4);
          auVar307 = NEON_sqrshl(auVar307,param_2[1],4);
          auVar315._8_8_ = auVar308._8_8_;
          auVar315._0_8_ = NEON_sqxtn(auVar308._0_8_,auVar308,4);
          auVar308 = NEON_sqxtn2(auVar315,auVar307,4);
          auVar28[2] = uVar354;
          auVar28._0_2_ = uVar29;
          auVar28[3] = uVar355;
          auVar28[4] = uVar354;
          auVar28[5] = uVar355;
          auVar28[6] = uVar354;
          auVar28[7] = uVar355;
          auVar28[8] = uVar354;
          auVar28[9] = uVar355;
          auVar28[10] = uVar354;
          auVar28[0xb] = uVar355;
          auVar28[0xc] = uVar354;
          auVar28[0xd] = uVar355;
          auVar28[0xe] = uVar354;
          auVar28[0xf] = uVar355;
          auVar308 = NEON_sqadd(auVar308,auVar28,2);
          uVar301 = NEON_sqxtn(auVar308._0_8_,auVar308,2);
          uVar301 = NEON_smax(uVar301,CONCAT17(uVar56,CONCAT16(uVar56,CONCAT15(uVar56,CONCAT14(
                                                  uVar56,CONCAT13(uVar56,CONCAT12(uVar56,CONCAT11(
                                                  uVar56,uVar56))))))),1);
          uVar301 = NEON_smin(uVar301,CONCAT17(uVar57,CONCAT16(uVar57,CONCAT15(uVar57,CONCAT14(
                                                  uVar57,CONCAT13(uVar57,CONCAT12(uVar57,CONCAT11(
                                                  uVar57,uVar57))))))),1);
          *param_6 = (char)uVar301;
          param_6[1] = (char)((ulong)uVar301 >> 8);
          param_6[2] = (char)((ulong)uVar301 >> 0x10);
          param_6[3] = (char)((ulong)uVar301 >> 0x18);
          param_6[4] = (char)((ulong)uVar301 >> 0x20);
          param_6[5] = (char)((ulong)uVar301 >> 0x28);
          param_6[6] = (char)((ulong)uVar301 >> 0x30);
          param_6[7] = (char)((ulong)uVar301 >> 0x38);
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

