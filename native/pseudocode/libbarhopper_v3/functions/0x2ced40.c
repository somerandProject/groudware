// rea decompile_all
// name: FUN_002ced40
// address: 0x2ced40
// body: available
// range: 0x2ced40-0x2cfa8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ced40(float *param_1,undefined7 *param_2,undefined7 *param_3,float *param_4,
                 undefined4 *param_5,long param_6,long param_7,long param_8,long param_9,
                 int param_10,int param_11,float *param_12,long param_13)

{
  undefined4 *puVar1;
  undefined7 *puVar2;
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
  undefined7 uVar36;
  undefined7 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined7 uVar43;
  undefined7 uVar44;
  undefined7 uVar45;
  undefined7 uVar46;
  undefined7 uVar47;
  undefined7 uVar48;
  undefined7 uVar49;
  undefined7 uVar50;
  undefined7 uVar51;
  char *pcVar56;
  char *pcVar55;
  char *pcVar54;
  char *pcVar53;
  char *pcVar52;
  short sVar57;
  long lVar58;
  undefined4 *puVar59;
  undefined4 *puVar60;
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
  long lVar74;
  undefined7 *puVar75;
  undefined7 *puVar76;
  undefined7 *puVar77;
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
  short sVar152;
  short sVar153;
  undefined8 uVar151;
  short sVar154;
  char cVar155;
  short sVar156;
  short sVar158;
  short sVar159;
  undefined8 uVar157;
  short sVar160;
  short sVar161;
  short sVar163;
  short sVar164;
  undefined8 uVar162;
  short sVar165;
  char cVar166;
  char cVar167;
  short sVar168;
  short sVar170;
  short sVar171;
  undefined8 uVar169;
  short sVar172;
  short sVar173;
  short sVar175;
  short sVar176;
  short sVar177;
  short sVar178;
  undefined8 uVar174;
  short sVar179;
  short sVar180;
  char cVar181;
  char cVar182;
  short sVar183;
  short sVar185;
  short sVar186;
  undefined8 uVar184;
  short sVar187;
  short sVar188;
  short sVar190;
  short sVar191;
  short sVar192;
  char cVar193;
  undefined8 uVar189;
  short sVar194;
  short sVar196;
  short sVar197;
  short sVar198;
  undefined8 uVar195;
  short sVar199;
  short sVar201;
  short sVar202;
  short sVar203;
  char cVar204;
  undefined8 uVar200;
  short sVar205;
  short sVar207;
  short sVar208;
  short sVar209;
  undefined8 uVar206;
  char cVar211;
  char cVar212;
  undefined8 uVar210;
  undefined8 uVar213;
  char cVar215;
  char cVar216;
  undefined8 uVar214;
  undefined8 uVar217;
  char cVar218;
  short sVar219;
  char cVar220;
  char cVar221;
  short sVar222;
  char cVar223;
  char cVar224;
  char cVar225;
  short sVar226;
  char cVar227;
  char cVar228;
  char cVar229;
  char cVar230;
  short sVar231;
  char cVar232;
  char cVar233;
  short sVar234;
  short sVar235;
  short sVar236;
  short sVar237;
  char cVar238;
  char cVar240;
  short sVar239;
  char cVar241;
  char cVar243;
  short sVar242;
  char cVar244;
  char cVar246;
  short sVar245;
  char cVar247;
  char cVar248;
  char cVar249;
  char cVar250;
  char cVar251;
  char cVar252;
  char cVar253;
  char cVar254;
  char cVar255;
  char cVar256;
  undefined1 auVar257 [16];
  undefined1 auVar258 [16];
  undefined1 auVar259 [16];
  undefined1 auVar260 [16];
  undefined1 auVar261 [16];
  undefined1 auVar262 [16];
  undefined1 auVar263 [16];
  undefined1 auVar264 [16];
  undefined1 auVar265 [16];
  undefined1 auVar266 [16];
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
  undefined1 auVar277 [16];
  undefined1 auVar278 [16];
  undefined1 auVar279 [16];
  undefined1 auVar280 [16];
  undefined1 auVar281 [16];
  undefined1 auVar282 [16];
  undefined1 auVar283 [16];
  undefined1 auVar284 [16];
  undefined1 auVar285 [16];
  undefined1 auVar286 [16];
  undefined1 auVar287 [16];
  undefined1 auVar288 [16];
  undefined1 auVar289 [16];
  undefined1 auVar290 [16];
  undefined1 auVar291 [16];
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
  undefined1 auVar303 [16];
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
  undefined2 uVar330;
  undefined2 uVar331;
  undefined2 uVar332;
  undefined2 uVar333;
  float fVar334;
  float fVar335;
  float fVar336;
  float fVar337;
  float fVar338;
  float fVar339;
  float fVar340;
  float fVar341;
  
  if (param_6 <= param_7 + -8) {
    do {
      puVar1 = param_5 + 8;
      lVar61 = *(long *)(param_13 + 0x18);
      puVar2 = param_2 + 1;
      lVar58 = *(long *)(param_13 + 0x10);
      lVar74 = *(long *)(param_13 + 0x18);
      fVar341 = *param_1;
      uVar3 = *(undefined4 *)(param_13 + 0x5c);
      uVar4 = *(undefined4 *)(param_13 + 0x60);
      uVar332 = (undefined2)uVar4;
      uVar333 = (undefined2)((uint)uVar4 >> 0x10);
      fVar334 = *param_12 * fVar341;
      fVar335 = param_12[1] * fVar341;
      fVar336 = param_12[2] * fVar341;
      fVar337 = param_12[3] * fVar341;
      fVar338 = param_12[4] * fVar341;
      fVar339 = param_12[5] * fVar341;
      fVar340 = param_12[6] * fVar341;
      fVar341 = param_12[7] * fVar341;
      sVar57 = (short)*(undefined4 *)(param_13 + 0x28);
      uVar36 = *param_3;
      puVar75 = (undefined7 *)((long)param_3 + lVar58);
      uVar37 = *puVar75;
      puVar76 = (undefined7 *)((long)puVar75 + lVar58);
      cVar78 = (char)uVar36;
      cVar86 = (char)((uint7)uVar36 >> 8);
      cVar94 = (char)((uint7)uVar36 >> 0x10);
      cVar102 = (char)((uint7)uVar36 >> 0x18);
      sVar110 = (short)(char)((uint7)uVar36 >> 0x20);
      sVar111 = (short)(char)((uint7)uVar36 >> 0x28);
      sVar112 = (short)(char)((uint7)uVar36 >> 0x30);
      sVar113 = (short)*(char *)((long)param_3 + 7);
      uVar36 = *puVar76;
      puVar77 = (undefined7 *)((long)puVar76 + lVar58);
      cVar79 = (char)uVar37;
      cVar87 = (char)((uint7)uVar37 >> 8);
      cVar95 = (char)((uint7)uVar37 >> 0x10);
      cVar103 = (char)((uint7)uVar37 >> 0x18);
      sVar114 = (short)(char)((uint7)uVar37 >> 0x20);
      sVar115 = (short)(char)((uint7)uVar37 >> 0x28);
      sVar116 = (short)(char)((uint7)uVar37 >> 0x30);
      sVar117 = (short)*(char *)((long)puVar75 + 7);
      uVar37 = *puVar77;
      puVar75 = (undefined7 *)((long)puVar77 + lVar58);
      cVar80 = (char)uVar36;
      cVar88 = (char)((uint7)uVar36 >> 8);
      cVar96 = (char)((uint7)uVar36 >> 0x10);
      cVar104 = (char)((uint7)uVar36 >> 0x18);
      sVar118 = (short)(char)((uint7)uVar36 >> 0x20);
      sVar119 = (short)(char)((uint7)uVar36 >> 0x28);
      sVar120 = (short)(char)((uint7)uVar36 >> 0x30);
      sVar121 = (short)*(char *)((long)puVar76 + 7);
      uVar36 = *puVar75;
      puVar76 = (undefined7 *)((long)puVar75 + lVar58);
      cVar81 = (char)uVar37;
      cVar89 = (char)((uint7)uVar37 >> 8);
      cVar97 = (char)((uint7)uVar37 >> 0x10);
      cVar105 = (char)((uint7)uVar37 >> 0x18);
      sVar122 = (short)(char)((uint7)uVar37 >> 0x20);
      sVar123 = (short)(char)((uint7)uVar37 >> 0x28);
      sVar124 = (short)(char)((uint7)uVar37 >> 0x30);
      sVar125 = (short)*(char *)((long)puVar77 + 7);
      uVar37 = *puVar76;
      puVar77 = (undefined7 *)((long)puVar76 + lVar58);
      cVar82 = (char)uVar36;
      cVar90 = (char)((uint7)uVar36 >> 8);
      cVar98 = (char)((uint7)uVar36 >> 0x10);
      cVar106 = (char)((uint7)uVar36 >> 0x18);
      sVar126 = (short)(char)((uint7)uVar36 >> 0x20);
      sVar127 = (short)(char)((uint7)uVar36 >> 0x28);
      sVar128 = (short)(char)((uint7)uVar36 >> 0x30);
      sVar129 = (short)*(char *)((long)puVar75 + 7);
      uVar36 = *puVar77;
      puVar75 = (undefined7 *)((long)puVar77 + lVar58);
      cVar83 = (char)uVar37;
      cVar91 = (char)((uint7)uVar37 >> 8);
      cVar99 = (char)((uint7)uVar37 >> 0x10);
      cVar107 = (char)((uint7)uVar37 >> 0x18);
      sVar130 = (short)(char)((uint7)uVar37 >> 0x20);
      sVar131 = (short)(char)((uint7)uVar37 >> 0x28);
      sVar132 = (short)(char)((uint7)uVar37 >> 0x30);
      sVar133 = (short)*(char *)((long)puVar76 + 7);
      uVar37 = *puVar75;
      cVar84 = (char)uVar36;
      cVar92 = (char)((uint7)uVar36 >> 8);
      cVar100 = (char)((uint7)uVar36 >> 0x10);
      cVar108 = (char)((uint7)uVar36 >> 0x18);
      sVar134 = (short)(char)((uint7)uVar36 >> 0x20);
      sVar135 = (short)(char)((uint7)uVar36 >> 0x28);
      sVar136 = (short)(char)((uint7)uVar36 >> 0x30);
      sVar137 = (short)*(char *)((long)puVar77 + 7);
      uVar36 = *(undefined7 *)((long)puVar75 + lVar58);
      cVar85 = (char)uVar37;
      cVar93 = (char)((uint7)uVar37 >> 8);
      cVar101 = (char)((uint7)uVar37 >> 0x10);
      cVar109 = (char)((uint7)uVar37 >> 0x18);
      sVar138 = (short)(char)((uint7)uVar37 >> 0x20);
      sVar139 = (short)(char)((uint7)uVar37 >> 0x28);
      sVar140 = (short)(char)((uint7)uVar37 >> 0x30);
      sVar141 = (short)*(char *)((long)puVar75 + 7);
      sVar142 = (short)(char)uVar36;
      sVar143 = (short)(char)((uint7)uVar36 >> 8);
      sVar144 = (short)(char)((uint7)uVar36 >> 0x10);
      sVar145 = (short)(char)((uint7)uVar36 >> 0x18);
      sVar146 = (short)(char)((uint7)uVar36 >> 0x20);
      sVar147 = (short)(char)((uint7)uVar36 >> 0x28);
      sVar148 = (short)(char)((uint7)uVar36 >> 0x30);
      sVar149 = (short)*(char *)((long)puVar75 + lVar58 + 7);
      for (iVar70 = param_10; 1 < iVar70; iVar70 = iVar70 + -2) {
        puVar75 = (undefined7 *)((long)param_2 + param_9);
        uVar36 = *param_2;
        puVar77 = (undefined7 *)((long)param_2 + param_8);
        uVar37 = *puVar77;
        puVar62 = (undefined7 *)((long)puVar77 + param_8);
        uVar43 = *puVar62;
        puVar63 = (undefined7 *)((long)puVar62 + param_8);
        puVar76 = (undefined7 *)((long)puVar75 + param_9);
        uVar44 = *puVar75;
        puVar64 = (undefined7 *)((long)puVar75 + param_8);
        uVar45 = *puVar64;
        pcVar65 = (char *)((long)puVar64 + param_8);
        puVar60 = param_5 + lVar74;
        pcVar66 = pcVar65 + param_8;
        uVar151 = CONCAT26(sVar57 + (char)((uint7)uVar36 >> 0x18),
                           CONCAT24(sVar57 + (char)((uint7)uVar36 >> 0x10),
                                    CONCAT22(sVar57 + (char)((uint7)uVar36 >> 8),
                                             sVar57 + (char)uVar36)));
        uVar157 = CONCAT26(sVar57 + *(char *)((long)param_2 + 7),
                           CONCAT24(sVar57 + (char)((uint7)uVar36 >> 0x30),
                                    CONCAT22(sVar57 + (char)((uint7)uVar36 >> 0x28),
                                             sVar57 + (char)((uint7)uVar36 >> 0x20))));
        uVar162 = CONCAT26(sVar57 + (char)((uint7)uVar37 >> 0x18),
                           CONCAT24(sVar57 + (char)((uint7)uVar37 >> 0x10),
                                    CONCAT22(sVar57 + (char)((uint7)uVar37 >> 8),
                                             sVar57 + (char)uVar37)));
        uVar169 = CONCAT26(sVar57 + *(char *)((long)puVar77 + 7),
                           CONCAT24(sVar57 + (char)((uint7)uVar37 >> 0x30),
                                    CONCAT22(sVar57 + (char)((uint7)uVar37 >> 0x28),
                                             sVar57 + (char)((uint7)uVar37 >> 0x20))));
        uVar174 = CONCAT26(sVar57 + (char)((uint7)uVar43 >> 0x18),
                           CONCAT24(sVar57 + (char)((uint7)uVar43 >> 0x10),
                                    CONCAT22(sVar57 + (char)((uint7)uVar43 >> 8),
                                             sVar57 + (char)uVar43)));
        uVar184 = CONCAT26(sVar57 + *(char *)((long)puVar62 + 7),
                           CONCAT24(sVar57 + (char)((uint7)uVar43 >> 0x30),
                                    CONCAT22(sVar57 + (char)((uint7)uVar43 >> 0x28),
                                             sVar57 + (char)((uint7)uVar43 >> 0x20))));
        uVar189 = CONCAT26(sVar57 + (char)((uint7)uVar44 >> 0x18),
                           CONCAT24(sVar57 + (char)((uint7)uVar44 >> 0x10),
                                    CONCAT22(sVar57 + (char)((uint7)uVar44 >> 8),
                                             sVar57 + (char)uVar44)));
        uVar195 = CONCAT26(sVar57 + *(char *)((long)puVar75 + 7),
                           CONCAT24(sVar57 + (char)((uint7)uVar44 >> 0x30),
                                    CONCAT22(sVar57 + (char)((uint7)uVar44 >> 0x28),
                                             sVar57 + (char)((uint7)uVar44 >> 0x20))));
        uVar200 = CONCAT26(sVar57 + (char)((uint7)uVar45 >> 0x18),
                           CONCAT24(sVar57 + (char)((uint7)uVar45 >> 0x10),
                                    CONCAT22(sVar57 + (char)((uint7)uVar45 >> 8),
                                             sVar57 + (char)uVar45)));
        uVar206 = CONCAT26(sVar57 + *(char *)((long)puVar64 + 7),
                           CONCAT24(sVar57 + (char)((uint7)uVar45 >> 0x30),
                                    CONCAT22(sVar57 + (char)((uint7)uVar45 >> 0x28),
                                             sVar57 + (char)((uint7)uVar45 >> 0x20))));
        sVar219 = sVar57 + *pcVar65;
        sVar222 = sVar57 + pcVar65[1];
        sVar226 = sVar57 + pcVar65[2];
        sVar231 = sVar57 + pcVar65[3];
        sVar234 = sVar57 + pcVar65[4];
        sVar235 = sVar57 + pcVar65[5];
        sVar236 = sVar57 + pcVar65[6];
        sVar237 = sVar57 + pcVar65[7];
        puVar59 = param_5;
        if (param_11 == 2) {
LAB_002cf21c:
          uVar36 = *puVar63;
          uVar37 = *(undefined7 *)((long)puVar63 + param_8);
          puVar75 = (undefined7 *)((long)puVar76 + param_9);
          sVar175 = (short)((ulong)uVar174 >> 0x10);
          sVar177 = (short)((ulong)uVar174 >> 0x20);
          sVar179 = (short)((ulong)uVar174 >> 0x30);
          pcVar67 = pcVar66 + param_8;
          sVar239 = (short)((ulong)uVar184 >> 0x10);
          sVar242 = (short)((ulong)uVar184 >> 0x20);
          sVar245 = (short)((ulong)uVar184 >> 0x30);
          puVar77 = (undefined7 *)((long)puVar75 + param_9);
          uVar43 = *puVar76;
          puVar62 = (undefined7 *)((long)puVar76 + param_8);
          uVar44 = *puVar62;
          puVar64 = (undefined7 *)((long)puVar62 + param_8);
          uVar45 = *puVar64;
          puVar71 = (undefined7 *)((long)puVar64 + param_8);
          uVar46 = *puVar75;
          cVar193 = *(char *)((long)puVar75 + 7);
          puVar75 = (undefined7 *)((long)puVar75 + param_8);
          uVar47 = *puVar75;
          cVar204 = *(char *)((long)puVar75 + 7);
          pcVar65 = (char *)((long)puVar75 + param_8);
          cVar211 = *pcVar65;
          cVar212 = pcVar65[1];
          cVar215 = pcVar65[2];
          cVar216 = pcVar65[3];
          cVar218 = pcVar65[4];
          cVar220 = pcVar65[5];
          cVar221 = pcVar65[6];
          cVar223 = pcVar65[7];
          pcVar65 = pcVar65 + param_8;
          uVar48 = *puVar71;
          uVar49 = *(undefined7 *)((long)puVar71 + param_8);
          sVar150 = sVar57 + (char)uVar43;
          sVar152 = sVar57 + (char)((uint7)uVar43 >> 8);
          sVar153 = sVar57 + (char)((uint7)uVar43 >> 0x10);
          sVar154 = sVar57 + (char)((uint7)uVar43 >> 0x18);
          sVar156 = sVar57 + (char)((uint7)uVar43 >> 0x20);
          sVar158 = sVar57 + (char)((uint7)uVar43 >> 0x28);
          sVar159 = sVar57 + (char)((uint7)uVar43 >> 0x30);
          sVar160 = sVar57 + *(char *)((long)puVar76 + 7);
          cVar224 = *pcVar65;
          cVar225 = pcVar65[1];
          cVar227 = pcVar65[2];
          cVar228 = pcVar65[3];
          cVar229 = pcVar65[4];
          cVar230 = pcVar65[5];
          cVar232 = pcVar65[6];
          cVar233 = pcVar65[7];
          pcVar65 = pcVar65 + param_8;
          sVar161 = sVar57 + (char)uVar44;
          sVar163 = sVar57 + (char)((uint7)uVar44 >> 8);
          sVar164 = sVar57 + (char)((uint7)uVar44 >> 0x10);
          sVar165 = sVar57 + (char)((uint7)uVar44 >> 0x18);
          sVar168 = sVar57 + (char)((uint7)uVar44 >> 0x20);
          sVar170 = sVar57 + (char)((uint7)uVar44 >> 0x28);
          sVar171 = sVar57 + (char)((uint7)uVar44 >> 0x30);
          sVar172 = sVar57 + *(char *)((long)puVar62 + 7);
          cVar238 = *pcVar65;
          cVar240 = pcVar65[1];
          cVar241 = pcVar65[2];
          cVar243 = pcVar65[3];
          cVar244 = pcVar65[4];
          cVar246 = pcVar65[5];
          cVar247 = pcVar65[6];
          cVar248 = pcVar65[7];
          sVar173 = sVar57 + (char)uVar45;
          sVar176 = sVar57 + (char)((uint7)uVar45 >> 8);
          sVar178 = sVar57 + (char)((uint7)uVar45 >> 0x10);
          sVar180 = sVar57 + (char)((uint7)uVar45 >> 0x18);
          sVar183 = sVar57 + (char)((uint7)uVar45 >> 0x20);
          sVar185 = sVar57 + (char)((uint7)uVar45 >> 0x28);
          sVar186 = sVar57 + (char)((uint7)uVar45 >> 0x30);
          sVar187 = sVar57 + *(char *)((long)puVar64 + 7);
          uVar43 = *puVar77;
          cVar155 = *(char *)((long)puVar77 + 7);
          puVar77 = (undefined7 *)((long)puVar77 + param_8);
          sVar188 = sVar57 + (char)uVar48;
          sVar190 = sVar57 + (char)((uint7)uVar48 >> 8);
          sVar191 = sVar57 + (char)((uint7)uVar48 >> 0x10);
          sVar192 = sVar57 + (char)((uint7)uVar48 >> 0x18);
          sVar194 = sVar57 + (char)((uint7)uVar48 >> 0x20);
          sVar196 = sVar57 + (char)((uint7)uVar48 >> 0x28);
          sVar197 = sVar57 + (char)((uint7)uVar48 >> 0x30);
          sVar198 = sVar57 + *(char *)((long)puVar71 + 7);
          uVar44 = *puVar77;
          cVar181 = *(char *)((long)puVar77 + 7);
          puVar77 = (undefined7 *)((long)puVar77 + param_8);
          auVar268._0_4_ =
               (int)(short)cVar78 * (int)(short)uVar151 + (int)(short)cVar79 * (int)(short)uVar162 +
               (int)(short)cVar80 * (int)(short)uVar174 + (int)(short)cVar81 * (int)(short)uVar189 +
               (int)(short)cVar82 * (int)(short)uVar200 + (int)(short)cVar83 * (int)sVar219 +
               (int)(short)cVar84 * (int)sVar150 + (int)(short)cVar85 * (int)sVar161 +
               (int)sVar142 * (int)sVar173;
          auVar268._4_4_ =
               (int)(short)cVar86 * (int)(short)((ulong)uVar151 >> 0x10) +
               (int)(short)cVar87 * (int)(short)((ulong)uVar162 >> 0x10) +
               (int)(short)cVar88 * (int)sVar175 +
               (int)(short)cVar89 * (int)(short)((ulong)uVar189 >> 0x10) +
               (int)(short)cVar90 * (int)(short)((ulong)uVar200 >> 0x10) +
               (int)(short)cVar91 * (int)sVar222 + (int)(short)cVar92 * (int)sVar152 +
               (int)(short)cVar93 * (int)sVar163 + (int)sVar143 * (int)sVar176;
          auVar268._8_4_ =
               (int)(short)cVar94 * (int)(short)((ulong)uVar151 >> 0x20) +
               (int)(short)cVar95 * (int)(short)((ulong)uVar162 >> 0x20) +
               (int)(short)cVar96 * (int)sVar177 +
               (int)(short)cVar97 * (int)(short)((ulong)uVar189 >> 0x20) +
               (int)(short)cVar98 * (int)(short)((ulong)uVar200 >> 0x20) +
               (int)(short)cVar99 * (int)sVar226 + (int)(short)cVar100 * (int)sVar153 +
               (int)(short)cVar101 * (int)sVar164 + (int)sVar144 * (int)sVar178;
          auVar268._12_4_ =
               (int)(short)cVar102 * (int)(short)((ulong)uVar151 >> 0x30) +
               (int)(short)cVar103 * (int)(short)((ulong)uVar162 >> 0x30) +
               (int)(short)cVar104 * (int)sVar179 +
               (int)(short)cVar105 * (int)(short)((ulong)uVar189 >> 0x30) +
               (int)(short)cVar106 * (int)(short)((ulong)uVar200 >> 0x30) +
               (int)(short)cVar107 * (int)sVar231 + (int)(short)cVar108 * (int)sVar154 +
               (int)(short)cVar109 * (int)sVar165 + (int)sVar145 * (int)sVar180;
          auVar275._0_4_ =
               (int)sVar110 * (int)(short)uVar157 + (int)sVar114 * (int)(short)uVar169 +
               (int)sVar118 * (int)(short)uVar184 + (int)sVar122 * (int)(short)uVar195 +
               (int)sVar126 * (int)(short)uVar206 + (int)sVar130 * (int)sVar234 +
               (int)sVar134 * (int)sVar156 + (int)sVar138 * (int)sVar168 +
               (int)sVar146 * (int)sVar183;
          auVar275._4_4_ =
               (int)sVar111 * (int)(short)((ulong)uVar157 >> 0x10) +
               (int)sVar115 * (int)(short)((ulong)uVar169 >> 0x10) + (int)sVar119 * (int)sVar239 +
               (int)sVar123 * (int)(short)((ulong)uVar195 >> 0x10) +
               (int)sVar127 * (int)(short)((ulong)uVar206 >> 0x10) + (int)sVar131 * (int)sVar235 +
               (int)sVar135 * (int)sVar158 + (int)sVar139 * (int)sVar170 +
               (int)sVar147 * (int)sVar185;
          auVar275._8_4_ =
               (int)sVar112 * (int)(short)((ulong)uVar157 >> 0x20) +
               (int)sVar116 * (int)(short)((ulong)uVar169 >> 0x20) + (int)sVar120 * (int)sVar242 +
               (int)sVar124 * (int)(short)((ulong)uVar195 >> 0x20) +
               (int)sVar128 * (int)(short)((ulong)uVar206 >> 0x20) + (int)sVar132 * (int)sVar236 +
               (int)sVar136 * (int)sVar159 + (int)sVar140 * (int)sVar171 +
               (int)sVar148 * (int)sVar186;
          auVar275._12_4_ =
               (int)sVar113 * (int)(short)((ulong)uVar157 >> 0x30) +
               (int)sVar117 * (int)(short)((ulong)uVar169 >> 0x30) + (int)sVar121 * (int)sVar245 +
               (int)sVar125 * (int)(short)((ulong)uVar195 >> 0x30) +
               (int)sVar129 * (int)(short)((ulong)uVar206 >> 0x30) + (int)sVar133 * (int)sVar237 +
               (int)sVar137 * (int)sVar160 + (int)sVar141 * (int)sVar172 +
               (int)sVar149 * (int)sVar187;
          sVar199 = sVar57 + (char)uVar49;
          sVar201 = sVar57 + (char)((uint7)uVar49 >> 8);
          sVar202 = sVar57 + (char)((uint7)uVar49 >> 0x10);
          sVar203 = sVar57 + (char)((uint7)uVar49 >> 0x18);
          sVar205 = sVar57 + (char)((uint7)uVar49 >> 0x20);
          sVar207 = sVar57 + (char)((uint7)uVar49 >> 0x28);
          sVar208 = sVar57 + (char)((uint7)uVar49 >> 0x30);
          sVar209 = sVar57 + *(char *)((long)puVar71 + param_8 + 7);
          uVar45 = *puVar77;
          cVar166 = *(char *)((long)puVar77 + 7);
          puVar77 = (undefined7 *)((long)puVar77 + param_8);
          auVar282._0_4_ =
               (int)(short)cVar78 * (int)(short)uVar174 + (int)(short)cVar81 * (int)sVar219 +
               (int)(short)cVar79 * (int)(short)(sVar57 + (char)uVar36) +
               (int)(short)cVar80 * (int)(short)(sVar57 + (char)uVar37) +
               (int)(short)cVar82 * (int)(short)(sVar57 + *pcVar66) +
               (int)(short)cVar83 * (int)(short)(sVar57 + *pcVar67) +
               (int)(short)cVar84 * (int)sVar173 + (int)(short)cVar85 * (int)sVar188 +
               (int)sVar142 * (int)sVar199;
          auVar282._4_4_ =
               (int)(short)cVar86 * (int)sVar175 + (int)(short)cVar89 * (int)sVar222 +
               (int)(short)cVar87 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 8)) +
               (int)(short)cVar88 * (int)(short)(sVar57 + (char)((uint7)uVar37 >> 8)) +
               (int)(short)cVar90 * (int)(short)(sVar57 + pcVar66[1]) +
               (int)(short)cVar91 * (int)(short)(sVar57 + pcVar67[1]) +
               (int)(short)cVar92 * (int)sVar176 + (int)(short)cVar93 * (int)sVar190 +
               (int)sVar143 * (int)sVar201;
          auVar282._8_4_ =
               (int)(short)cVar94 * (int)sVar177 + (int)(short)cVar97 * (int)sVar226 +
               (int)(short)cVar95 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x10)) +
               (int)(short)cVar96 * (int)(short)(sVar57 + (char)((uint7)uVar37 >> 0x10)) +
               (int)(short)cVar98 * (int)(short)(sVar57 + pcVar66[2]) +
               (int)(short)cVar99 * (int)(short)(sVar57 + pcVar67[2]) +
               (int)(short)cVar100 * (int)sVar178 + (int)(short)cVar101 * (int)sVar191 +
               (int)sVar144 * (int)sVar202;
          auVar282._12_4_ =
               (int)(short)cVar102 * (int)sVar179 + (int)(short)cVar105 * (int)sVar231 +
               (int)(short)cVar103 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x18)) +
               (int)(short)cVar104 * (int)(short)(sVar57 + (char)((uint7)uVar37 >> 0x18)) +
               (int)(short)cVar106 * (int)(short)(sVar57 + pcVar66[3]) +
               (int)(short)cVar107 * (int)(short)(sVar57 + pcVar67[3]) +
               (int)(short)cVar108 * (int)sVar180 + (int)(short)cVar109 * (int)sVar192 +
               (int)sVar145 * (int)sVar203;
          uVar48 = *puVar77;
          cVar167 = *(char *)((long)puVar77 + 7);
          auVar290._0_4_ =
               (int)sVar110 * (int)(short)uVar184 + (int)sVar122 * (int)sVar234 +
               (int)sVar114 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x20)) +
               (int)sVar118 * (int)(short)(sVar57 + (char)((uint7)uVar37 >> 0x20)) +
               (int)sVar126 * (int)(short)(sVar57 + pcVar66[4]) +
               (int)sVar130 * (int)(short)(sVar57 + pcVar67[4]) + (int)sVar134 * (int)sVar183 +
               (int)sVar138 * (int)sVar194 + (int)sVar146 * (int)sVar205;
          auVar290._4_4_ =
               (int)sVar111 * (int)sVar239 + (int)sVar123 * (int)sVar235 +
               (int)sVar115 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x28)) +
               (int)sVar119 * (int)(short)(sVar57 + (char)((uint7)uVar37 >> 0x28)) +
               (int)sVar127 * (int)(short)(sVar57 + pcVar66[5]) +
               (int)sVar131 * (int)(short)(sVar57 + pcVar67[5]) + (int)sVar135 * (int)sVar185 +
               (int)sVar139 * (int)sVar196 + (int)sVar147 * (int)sVar207;
          auVar290._8_4_ =
               (int)sVar112 * (int)sVar242 + (int)sVar124 * (int)sVar236 +
               (int)sVar116 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x30)) +
               (int)sVar120 * (int)(short)(sVar57 + (char)((uint7)uVar37 >> 0x30)) +
               (int)sVar128 * (int)(short)(sVar57 + pcVar66[6]) +
               (int)sVar132 * (int)(short)(sVar57 + pcVar67[6]) + (int)sVar136 * (int)sVar186 +
               (int)sVar140 * (int)sVar197 + (int)sVar148 * (int)sVar208;
          auVar290._12_4_ =
               (int)sVar113 * (int)sVar245 + (int)sVar125 * (int)sVar237 +
               (int)sVar117 * (int)(short)(sVar57 + *(char *)((long)puVar63 + 7)) +
               (int)sVar121 * (int)(short)(sVar57 + *(char *)((long)puVar63 + param_8 + 7)) +
               (int)sVar129 * (int)(short)(sVar57 + pcVar66[7]) +
               (int)sVar133 * (int)(short)(sVar57 + pcVar67[7]) + (int)sVar137 * (int)sVar187 +
               (int)sVar141 * (int)sVar198 + (int)sVar149 * (int)sVar209;
          uVar36 = *(undefined7 *)((long)puVar77 + param_8);
          cVar182 = *(char *)((long)puVar77 + param_8 + 7);
          auVar266 = NEON_scvtf(auVar268,4);
          auVar273 = NEON_scvtf(auVar275,4);
          auVar280 = NEON_scvtf(auVar282,4);
          auVar287 = NEON_scvtf(auVar290,4);
          auVar269._0_4_ = auVar266._0_4_ * fVar334 + *param_4;
          auVar269._4_4_ = auVar266._4_4_ * fVar335 + param_4[1];
          auVar269._8_4_ = auVar266._8_4_ * fVar336 + param_4[2];
          auVar269._12_4_ = auVar266._12_4_ * fVar337 + param_4[3];
          auVar276._0_4_ = auVar273._0_4_ * fVar338 + param_4[4];
          auVar276._4_4_ = auVar273._4_4_ * fVar339 + param_4[5];
          auVar276._8_4_ = auVar273._8_4_ * fVar340 + param_4[6];
          auVar276._12_4_ = auVar273._12_4_ * fVar341 + param_4[7];
          auVar283._0_4_ = auVar280._0_4_ * fVar334 + *param_4;
          auVar283._4_4_ = auVar280._4_4_ * fVar335 + param_4[1];
          auVar283._8_4_ = auVar280._8_4_ * fVar336 + param_4[2];
          auVar283._12_4_ = auVar280._12_4_ * fVar337 + param_4[3];
          auVar291._0_4_ = auVar287._0_4_ * fVar338 + param_4[4];
          auVar291._4_4_ = auVar287._4_4_ * fVar339 + param_4[5];
          auVar291._8_4_ = auVar287._8_4_ * fVar340 + param_4[6];
          auVar291._12_4_ = auVar287._12_4_ * fVar341 + param_4[7];
          auVar323._4_4_ = uVar3;
          auVar323._0_4_ = uVar3;
          auVar323._8_4_ = uVar3;
          auVar323._12_4_ = uVar3;
          auVar266 = NEON_fmax(auVar269,auVar323,4);
          auVar16._4_2_ = uVar332;
          auVar16._0_4_ = uVar4;
          auVar16._6_2_ = uVar333;
          auVar16._8_2_ = uVar332;
          auVar16._10_2_ = uVar333;
          auVar16._12_2_ = uVar332;
          auVar16._14_2_ = uVar333;
          auVar266 = NEON_fmin(auVar266,auVar16,4);
          auVar273 = NEON_fmax(auVar276,auVar323,4);
          auVar17._4_2_ = uVar332;
          auVar17._0_4_ = uVar4;
          auVar17._6_2_ = uVar333;
          auVar17._8_2_ = uVar332;
          auVar17._10_2_ = uVar333;
          auVar17._12_2_ = uVar332;
          auVar17._14_2_ = uVar333;
          auVar273 = NEON_fmin(auVar273,auVar17,4);
          auVar280 = NEON_fmax(auVar283,auVar323,4);
          auVar18._4_2_ = uVar332;
          auVar18._0_4_ = uVar4;
          auVar18._6_2_ = uVar333;
          auVar18._8_2_ = uVar332;
          auVar18._10_2_ = uVar333;
          auVar18._12_2_ = uVar332;
          auVar18._14_2_ = uVar333;
          auVar280 = NEON_fmin(auVar280,auVar18,4);
          auVar287 = NEON_fmax(auVar291,auVar323,4);
          auVar19._4_2_ = uVar332;
          auVar19._0_4_ = uVar4;
          auVar19._6_2_ = uVar333;
          auVar19._8_2_ = uVar332;
          auVar19._10_2_ = uVar333;
          auVar19._12_2_ = uVar332;
          auVar19._14_2_ = uVar333;
          auVar287 = NEON_fmin(auVar287,auVar19,4);
          *puVar59 = auVar266._0_4_;
          puVar59[1] = auVar266._4_4_;
          puVar59[2] = auVar266._8_4_;
          puVar59[3] = auVar266._12_4_;
          puVar59[4] = auVar273._0_4_;
          puVar59[5] = auVar273._4_4_;
          puVar59[6] = auVar273._8_4_;
          puVar59[7] = auVar273._12_4_;
          puVar59 = puVar59 + lVar58;
          *puVar59 = auVar280._0_4_;
          puVar59[1] = auVar280._4_4_;
          puVar59[2] = auVar280._8_4_;
          puVar59[3] = auVar280._12_4_;
          puVar59[4] = auVar287._0_4_;
          puVar59[5] = auVar287._4_4_;
          puVar59[6] = auVar287._8_4_;
          puVar59[7] = auVar287._12_4_;
          sVar219 = sVar57 + (char)uVar45;
          sVar222 = sVar57 + (char)((uint7)uVar45 >> 8);
          sVar226 = sVar57 + (char)((uint7)uVar45 >> 0x10);
          sVar231 = sVar57 + (char)((uint7)uVar45 >> 0x18);
          sVar234 = sVar57 + (char)((uint7)uVar45 >> 0x20);
          sVar235 = sVar57 + (char)((uint7)uVar45 >> 0x28);
          sVar236 = sVar57 + (char)((uint7)uVar45 >> 0x30);
          sVar237 = sVar57 + cVar166;
          auVar259._0_4_ =
               (int)(short)cVar78 * (int)sVar150 + (int)(short)cVar79 * (int)sVar161 +
               (int)(short)cVar80 * (int)sVar173 +
               (int)(short)cVar84 * (int)(short)(sVar57 + (char)uVar43) +
               (int)(short)cVar85 * (int)(short)(sVar57 + (char)uVar44) +
               (int)sVar142 * (int)sVar219 +
               (int)(short)cVar81 * (int)(short)(sVar57 + (char)uVar46) +
               (int)(short)cVar82 * (int)(short)(sVar57 + (char)uVar47) +
               (int)(short)cVar83 * (int)(short)(sVar57 + cVar211);
          auVar259._4_4_ =
               (int)(short)cVar86 * (int)sVar152 + (int)(short)cVar87 * (int)sVar163 +
               (int)(short)cVar88 * (int)sVar176 +
               (int)(short)cVar92 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 8)) +
               (int)(short)cVar93 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 8)) +
               (int)sVar143 * (int)sVar222 +
               (int)(short)cVar89 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 8)) +
               (int)(short)cVar90 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 8)) +
               (int)(short)cVar91 * (int)(short)(sVar57 + cVar212);
          auVar259._8_4_ =
               (int)(short)cVar94 * (int)sVar153 + (int)(short)cVar95 * (int)sVar164 +
               (int)(short)cVar96 * (int)sVar178 +
               (int)(short)cVar100 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x10)) +
               (int)(short)cVar101 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x10)) +
               (int)sVar144 * (int)sVar226 +
               (int)(short)cVar97 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x10)) +
               (int)(short)cVar98 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x10)) +
               (int)(short)cVar99 * (int)(short)(sVar57 + cVar215);
          auVar259._12_4_ =
               (int)(short)cVar102 * (int)sVar154 + (int)(short)cVar103 * (int)sVar165 +
               (int)(short)cVar104 * (int)sVar180 +
               (int)(short)cVar108 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x18)) +
               (int)(short)cVar109 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x18)) +
               (int)sVar145 * (int)sVar231 +
               (int)(short)cVar105 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x18)) +
               (int)(short)cVar106 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x18)) +
               (int)(short)cVar107 * (int)(short)(sVar57 + cVar216);
          auVar263._0_4_ =
               (int)sVar110 * (int)sVar156 + (int)sVar114 * (int)sVar168 +
               (int)sVar118 * (int)sVar183 +
               (int)sVar134 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x20)) +
               (int)sVar138 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x20)) +
               (int)sVar146 * (int)sVar234 +
               (int)sVar122 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x20)) +
               (int)sVar126 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x20)) +
               (int)sVar130 * (int)(short)(sVar57 + cVar218);
          auVar263._4_4_ =
               (int)sVar111 * (int)sVar158 + (int)sVar115 * (int)sVar170 +
               (int)sVar119 * (int)sVar185 +
               (int)sVar135 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x28)) +
               (int)sVar139 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x28)) +
               (int)sVar147 * (int)sVar235 +
               (int)sVar123 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x28)) +
               (int)sVar127 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x28)) +
               (int)sVar131 * (int)(short)(sVar57 + cVar220);
          auVar263._8_4_ =
               (int)sVar112 * (int)sVar159 + (int)sVar116 * (int)sVar171 +
               (int)sVar120 * (int)sVar186 +
               (int)sVar136 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x30)) +
               (int)sVar140 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x30)) +
               (int)sVar148 * (int)sVar236 +
               (int)sVar124 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x30)) +
               (int)sVar128 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x30)) +
               (int)sVar132 * (int)(short)(sVar57 + cVar221);
          auVar263._12_4_ =
               (int)sVar113 * (int)sVar160 + (int)sVar117 * (int)sVar172 +
               (int)sVar121 * (int)sVar187 + (int)sVar137 * (int)(short)(sVar57 + cVar155) +
               (int)sVar141 * (int)(short)(sVar57 + cVar181) + (int)sVar149 * (int)sVar237 +
               (int)sVar125 * (int)(short)(sVar57 + cVar193) +
               (int)sVar129 * (int)(short)(sVar57 + cVar204) +
               (int)sVar133 * (int)(short)(sVar57 + cVar223);
          auVar302._0_4_ =
               (int)(short)cVar79 * (int)sVar188 + (int)(short)cVar78 * (int)sVar173 +
               (int)(short)cVar80 * (int)sVar199 + (int)(short)cVar84 * (int)sVar219 +
               (int)(short)cVar85 * (int)(short)(sVar57 + (char)uVar48) +
               (int)sVar142 * (int)(short)(sVar57 + (char)uVar36) +
               (int)(short)cVar81 * (int)(short)(sVar57 + cVar211) +
               (int)(short)cVar82 * (int)(short)(sVar57 + cVar224) +
               (int)(short)cVar83 * (int)(short)(sVar57 + cVar238);
          auVar302._4_4_ =
               (int)(short)cVar87 * (int)sVar190 + (int)(short)cVar86 * (int)sVar176 +
               (int)(short)cVar88 * (int)sVar201 + (int)(short)cVar92 * (int)sVar222 +
               (int)(short)cVar93 * (int)(short)(sVar57 + (char)((uint7)uVar48 >> 8)) +
               (int)sVar143 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 8)) +
               (int)(short)cVar89 * (int)(short)(sVar57 + cVar212) +
               (int)(short)cVar90 * (int)(short)(sVar57 + cVar225) +
               (int)(short)cVar91 * (int)(short)(sVar57 + cVar240);
          auVar302._8_4_ =
               (int)(short)cVar95 * (int)sVar191 + (int)(short)cVar94 * (int)sVar178 +
               (int)(short)cVar96 * (int)sVar202 + (int)(short)cVar100 * (int)sVar226 +
               (int)(short)cVar101 * (int)(short)(sVar57 + (char)((uint7)uVar48 >> 0x10)) +
               (int)sVar144 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x10)) +
               (int)(short)cVar97 * (int)(short)(sVar57 + cVar215) +
               (int)(short)cVar98 * (int)(short)(sVar57 + cVar227) +
               (int)(short)cVar99 * (int)(short)(sVar57 + cVar241);
          auVar302._12_4_ =
               (int)(short)cVar103 * (int)sVar192 + (int)(short)cVar102 * (int)sVar180 +
               (int)(short)cVar104 * (int)sVar203 + (int)(short)cVar108 * (int)sVar231 +
               (int)(short)cVar109 * (int)(short)(sVar57 + (char)((uint7)uVar48 >> 0x18)) +
               (int)sVar145 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x18)) +
               (int)(short)cVar105 * (int)(short)(sVar57 + cVar216) +
               (int)(short)cVar106 * (int)(short)(sVar57 + cVar228) +
               (int)(short)cVar107 * (int)(short)(sVar57 + cVar243);
          auVar312._0_4_ =
               (int)sVar114 * (int)sVar194 + (int)sVar110 * (int)sVar183 +
               (int)sVar118 * (int)sVar205 + (int)sVar134 * (int)sVar234 +
               (int)sVar138 * (int)(short)(sVar57 + (char)((uint7)uVar48 >> 0x20)) +
               (int)sVar146 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x20)) +
               (int)sVar122 * (int)(short)(sVar57 + cVar218) +
               (int)sVar126 * (int)(short)(sVar57 + cVar229) +
               (int)sVar130 * (int)(short)(sVar57 + cVar244);
          auVar312._4_4_ =
               (int)sVar115 * (int)sVar196 + (int)sVar111 * (int)sVar185 +
               (int)sVar119 * (int)sVar207 + (int)sVar135 * (int)sVar235 +
               (int)sVar139 * (int)(short)(sVar57 + (char)((uint7)uVar48 >> 0x28)) +
               (int)sVar147 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x28)) +
               (int)sVar123 * (int)(short)(sVar57 + cVar220) +
               (int)sVar127 * (int)(short)(sVar57 + cVar230) +
               (int)sVar131 * (int)(short)(sVar57 + cVar246);
          auVar312._8_4_ =
               (int)sVar116 * (int)sVar197 + (int)sVar112 * (int)sVar186 +
               (int)sVar120 * (int)sVar208 + (int)sVar136 * (int)sVar236 +
               (int)sVar140 * (int)(short)(sVar57 + (char)((uint7)uVar48 >> 0x30)) +
               (int)sVar148 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x30)) +
               (int)sVar124 * (int)(short)(sVar57 + cVar221) +
               (int)sVar128 * (int)(short)(sVar57 + cVar232) +
               (int)sVar132 * (int)(short)(sVar57 + cVar247);
          auVar312._12_4_ =
               (int)sVar117 * (int)sVar198 + (int)sVar113 * (int)sVar187 +
               (int)sVar121 * (int)sVar209 + (int)sVar137 * (int)sVar237 +
               (int)sVar141 * (int)(short)(sVar57 + cVar167) +
               (int)sVar149 * (int)(short)(sVar57 + cVar182) +
               (int)sVar125 * (int)(short)(sVar57 + cVar223) +
               (int)sVar129 * (int)(short)(sVar57 + cVar233) +
               (int)sVar133 * (int)(short)(sVar57 + cVar248);
          auVar266 = NEON_scvtf(auVar259,4);
          auVar273 = NEON_scvtf(auVar263,4);
          auVar280 = NEON_scvtf(auVar302,4);
          auVar287 = NEON_scvtf(auVar312,4);
          auVar260._0_4_ = auVar266._0_4_ * fVar334 + *param_4;
          auVar260._4_4_ = auVar266._4_4_ * fVar335 + param_4[1];
          auVar260._8_4_ = auVar266._8_4_ * fVar336 + param_4[2];
          auVar260._12_4_ = auVar266._12_4_ * fVar337 + param_4[3];
          auVar264._0_4_ = auVar273._0_4_ * fVar338 + param_4[4];
          auVar264._4_4_ = auVar273._4_4_ * fVar339 + param_4[5];
          auVar264._8_4_ = auVar273._8_4_ * fVar340 + param_4[6];
          auVar264._12_4_ = auVar273._12_4_ * fVar341 + param_4[7];
          auVar303._0_4_ = auVar280._0_4_ * fVar334 + *param_4;
          auVar303._4_4_ = auVar280._4_4_ * fVar335 + param_4[1];
          auVar303._8_4_ = auVar280._8_4_ * fVar336 + param_4[2];
          auVar303._12_4_ = auVar280._12_4_ * fVar337 + param_4[3];
          auVar313._0_4_ = auVar287._0_4_ * fVar338 + param_4[4];
          auVar313._4_4_ = auVar287._4_4_ * fVar339 + param_4[5];
          auVar313._8_4_ = auVar287._8_4_ * fVar340 + param_4[6];
          auVar313._12_4_ = auVar287._12_4_ * fVar341 + param_4[7];
          auVar324._4_4_ = uVar3;
          auVar324._0_4_ = uVar3;
          auVar324._8_4_ = uVar3;
          auVar324._12_4_ = uVar3;
          auVar266 = NEON_fmax(auVar260,auVar324,4);
          auVar20._4_2_ = uVar332;
          auVar20._0_4_ = uVar4;
          auVar20._6_2_ = uVar333;
          auVar20._8_2_ = uVar332;
          auVar20._10_2_ = uVar333;
          auVar20._12_2_ = uVar332;
          auVar20._14_2_ = uVar333;
          auVar266 = NEON_fmin(auVar266,auVar20,4);
          auVar273 = NEON_fmax(auVar264,auVar324,4);
          auVar21._4_2_ = uVar332;
          auVar21._0_4_ = uVar4;
          auVar21._6_2_ = uVar333;
          auVar21._8_2_ = uVar332;
          auVar21._10_2_ = uVar333;
          auVar21._12_2_ = uVar332;
          auVar21._14_2_ = uVar333;
          auVar273 = NEON_fmin(auVar273,auVar21,4);
          auVar280 = NEON_fmax(auVar303,auVar324,4);
          auVar22._4_2_ = uVar332;
          auVar22._0_4_ = uVar4;
          auVar22._6_2_ = uVar333;
          auVar22._8_2_ = uVar332;
          auVar22._10_2_ = uVar333;
          auVar22._12_2_ = uVar332;
          auVar22._14_2_ = uVar333;
          auVar280 = NEON_fmin(auVar280,auVar22,4);
          auVar287 = NEON_fmax(auVar313,auVar324,4);
          auVar23._4_2_ = uVar332;
          auVar23._0_4_ = uVar4;
          auVar23._6_2_ = uVar333;
          auVar23._8_2_ = uVar332;
          auVar23._10_2_ = uVar333;
          auVar23._12_2_ = uVar332;
          auVar23._14_2_ = uVar333;
          auVar287 = NEON_fmin(auVar287,auVar23,4);
          *puVar60 = auVar266._0_4_;
          puVar60[1] = auVar266._4_4_;
          puVar60[2] = auVar266._8_4_;
          puVar60[3] = auVar266._12_4_;
          puVar60[4] = auVar273._0_4_;
          puVar60[5] = auVar273._4_4_;
          puVar60[6] = auVar273._8_4_;
          puVar60[7] = auVar273._12_4_;
          puVar60 = puVar60 + lVar58;
          *puVar60 = auVar280._0_4_;
          puVar60[1] = auVar280._4_4_;
          puVar60[2] = auVar280._8_4_;
          puVar60[3] = auVar280._12_4_;
          puVar60[4] = auVar287._0_4_;
          puVar60[5] = auVar287._4_4_;
          puVar60[6] = auVar287._8_4_;
          puVar60[7] = auVar287._12_4_;
        }
        else {
          puVar75 = param_2;
          iVar69 = param_11;
          if (param_11 != 1) {
            do {
              uVar36 = *puVar63;
              uVar37 = *(undefined7 *)((long)puVar63 + param_8);
              puVar77 = (undefined7 *)((long)puVar76 + param_9);
              sVar175 = (short)((ulong)uVar174 >> 0x10);
              sVar177 = (short)((ulong)uVar174 >> 0x20);
              sVar179 = (short)((ulong)uVar174 >> 0x30);
              pcVar67 = pcVar66 + param_8;
              sVar239 = (short)((ulong)uVar184 >> 0x10);
              sVar242 = (short)((ulong)uVar184 >> 0x20);
              sVar245 = (short)((ulong)uVar184 >> 0x30);
              puVar62 = (undefined7 *)((long)puVar77 + param_9);
              uVar43 = *puVar76;
              puVar64 = (undefined7 *)((long)puVar76 + param_8);
              uVar44 = *puVar64;
              puVar71 = (undefined7 *)((long)puVar64 + param_8);
              uVar45 = *puVar71;
              puVar72 = (undefined7 *)((long)puVar71 + param_8);
              uVar46 = *puVar77;
              cVar211 = *(char *)((long)puVar77 + 7);
              puVar77 = (undefined7 *)((long)puVar77 + param_8);
              iVar69 = iVar69 + -2;
              uVar47 = *puVar77;
              cVar215 = *(char *)((long)puVar77 + 7);
              pcVar65 = (char *)((long)puVar77 + param_8);
              cVar218 = *pcVar65;
              cVar220 = pcVar65[1];
              cVar221 = pcVar65[2];
              cVar223 = pcVar65[3];
              cVar224 = pcVar65[4];
              cVar227 = pcVar65[5];
              cVar229 = pcVar65[6];
              cVar232 = pcVar65[7];
              pcVar65 = pcVar65 + param_8;
              uVar48 = *puVar72;
              uVar49 = *(undefined7 *)((long)puVar72 + param_8);
              sVar150 = sVar57 + (char)uVar43;
              sVar152 = sVar57 + (char)((uint7)uVar43 >> 8);
              sVar153 = sVar57 + (char)((uint7)uVar43 >> 0x10);
              sVar154 = sVar57 + (char)((uint7)uVar43 >> 0x18);
              sVar156 = sVar57 + (char)((uint7)uVar43 >> 0x20);
              sVar158 = sVar57 + (char)((uint7)uVar43 >> 0x28);
              sVar159 = sVar57 + (char)((uint7)uVar43 >> 0x30);
              sVar160 = sVar57 + *(char *)((long)puVar76 + 7);
              cVar238 = *pcVar65;
              cVar240 = pcVar65[1];
              cVar241 = pcVar65[2];
              cVar243 = pcVar65[3];
              cVar244 = pcVar65[4];
              cVar246 = pcVar65[5];
              cVar247 = pcVar65[6];
              cVar248 = pcVar65[7];
              pcVar65 = pcVar65 + param_8;
              sVar161 = sVar57 + (char)uVar44;
              sVar163 = sVar57 + (char)((uint7)uVar44 >> 8);
              sVar164 = sVar57 + (char)((uint7)uVar44 >> 0x10);
              sVar165 = sVar57 + (char)((uint7)uVar44 >> 0x18);
              sVar168 = sVar57 + (char)((uint7)uVar44 >> 0x20);
              sVar170 = sVar57 + (char)((uint7)uVar44 >> 0x28);
              sVar171 = sVar57 + (char)((uint7)uVar44 >> 0x30);
              sVar172 = sVar57 + *(char *)((long)puVar64 + 7);
              cVar249 = *pcVar65;
              cVar250 = pcVar65[1];
              cVar251 = pcVar65[2];
              cVar252 = pcVar65[3];
              cVar253 = pcVar65[4];
              cVar254 = pcVar65[5];
              cVar255 = pcVar65[6];
              cVar256 = pcVar65[7];
              sVar173 = sVar57 + (char)uVar45;
              sVar176 = sVar57 + (char)((uint7)uVar45 >> 8);
              sVar178 = sVar57 + (char)((uint7)uVar45 >> 0x10);
              sVar180 = sVar57 + (char)((uint7)uVar45 >> 0x18);
              sVar183 = sVar57 + (char)((uint7)uVar45 >> 0x20);
              sVar185 = sVar57 + (char)((uint7)uVar45 >> 0x28);
              sVar186 = sVar57 + (char)((uint7)uVar45 >> 0x30);
              sVar187 = sVar57 + *(char *)((long)puVar71 + 7);
              uVar43 = *puVar62;
              cVar155 = *(char *)((long)puVar62 + 7);
              puVar62 = (undefined7 *)((long)puVar62 + param_8);
              sVar188 = sVar57 + (char)uVar48;
              sVar190 = sVar57 + (char)((uint7)uVar48 >> 8);
              sVar191 = sVar57 + (char)((uint7)uVar48 >> 0x10);
              sVar192 = sVar57 + (char)((uint7)uVar48 >> 0x18);
              sVar194 = sVar57 + (char)((uint7)uVar48 >> 0x20);
              sVar196 = sVar57 + (char)((uint7)uVar48 >> 0x28);
              sVar197 = sVar57 + (char)((uint7)uVar48 >> 0x30);
              sVar198 = sVar57 + *(char *)((long)puVar72 + 7);
              uVar44 = *puVar62;
              cVar166 = *(char *)((long)puVar62 + 7);
              puVar62 = (undefined7 *)((long)puVar62 + param_8);
              auVar265._0_4_ =
                   (int)(short)cVar78 * (int)(short)uVar151 +
                   (int)(short)cVar79 * (int)(short)uVar162 +
                   (int)(short)cVar80 * (int)(short)uVar174 +
                   (int)(short)cVar81 * (int)(short)uVar189 +
                   (int)(short)cVar82 * (int)(short)uVar200 + (int)(short)cVar83 * (int)sVar219 +
                   (int)(short)cVar84 * (int)sVar150 + (int)(short)cVar85 * (int)sVar161 +
                   (int)sVar142 * (int)sVar173;
              auVar265._4_4_ =
                   (int)(short)cVar86 * (int)(short)((ulong)uVar151 >> 0x10) +
                   (int)(short)cVar87 * (int)(short)((ulong)uVar162 >> 0x10) +
                   (int)(short)cVar88 * (int)sVar175 +
                   (int)(short)cVar89 * (int)(short)((ulong)uVar189 >> 0x10) +
                   (int)(short)cVar90 * (int)(short)((ulong)uVar200 >> 0x10) +
                   (int)(short)cVar91 * (int)sVar222 + (int)(short)cVar92 * (int)sVar152 +
                   (int)(short)cVar93 * (int)sVar163 + (int)sVar143 * (int)sVar176;
              auVar265._8_4_ =
                   (int)(short)cVar94 * (int)(short)((ulong)uVar151 >> 0x20) +
                   (int)(short)cVar95 * (int)(short)((ulong)uVar162 >> 0x20) +
                   (int)(short)cVar96 * (int)sVar177 +
                   (int)(short)cVar97 * (int)(short)((ulong)uVar189 >> 0x20) +
                   (int)(short)cVar98 * (int)(short)((ulong)uVar200 >> 0x20) +
                   (int)(short)cVar99 * (int)sVar226 + (int)(short)cVar100 * (int)sVar153 +
                   (int)(short)cVar101 * (int)sVar164 + (int)sVar144 * (int)sVar178;
              auVar265._12_4_ =
                   (int)(short)cVar102 * (int)(short)((ulong)uVar151 >> 0x30) +
                   (int)(short)cVar103 * (int)(short)((ulong)uVar162 >> 0x30) +
                   (int)(short)cVar104 * (int)sVar179 +
                   (int)(short)cVar105 * (int)(short)((ulong)uVar189 >> 0x30) +
                   (int)(short)cVar106 * (int)(short)((ulong)uVar200 >> 0x30) +
                   (int)(short)cVar107 * (int)sVar231 + (int)(short)cVar108 * (int)sVar154 +
                   (int)(short)cVar109 * (int)sVar165 + (int)sVar145 * (int)sVar180;
              auVar272._0_4_ =
                   (int)sVar110 * (int)(short)uVar157 + (int)sVar114 * (int)(short)uVar169 +
                   (int)sVar118 * (int)(short)uVar184 + (int)sVar122 * (int)(short)uVar195 +
                   (int)sVar126 * (int)(short)uVar206 + (int)sVar130 * (int)sVar234 +
                   (int)sVar134 * (int)sVar156 + (int)sVar138 * (int)sVar168 +
                   (int)sVar146 * (int)sVar183;
              auVar272._4_4_ =
                   (int)sVar111 * (int)(short)((ulong)uVar157 >> 0x10) +
                   (int)sVar115 * (int)(short)((ulong)uVar169 >> 0x10) + (int)sVar119 * (int)sVar239
                   + (int)sVar123 * (int)(short)((ulong)uVar195 >> 0x10) +
                   (int)sVar127 * (int)(short)((ulong)uVar206 >> 0x10) + (int)sVar131 * (int)sVar235
                   + (int)sVar135 * (int)sVar158 + (int)sVar139 * (int)sVar170 +
                   (int)sVar147 * (int)sVar185;
              auVar272._8_4_ =
                   (int)sVar112 * (int)(short)((ulong)uVar157 >> 0x20) +
                   (int)sVar116 * (int)(short)((ulong)uVar169 >> 0x20) + (int)sVar120 * (int)sVar242
                   + (int)sVar124 * (int)(short)((ulong)uVar195 >> 0x20) +
                   (int)sVar128 * (int)(short)((ulong)uVar206 >> 0x20) + (int)sVar132 * (int)sVar236
                   + (int)sVar136 * (int)sVar159 + (int)sVar140 * (int)sVar171 +
                   (int)sVar148 * (int)sVar186;
              auVar272._12_4_ =
                   (int)sVar113 * (int)(short)((ulong)uVar157 >> 0x30) +
                   (int)sVar117 * (int)(short)((ulong)uVar169 >> 0x30) + (int)sVar121 * (int)sVar245
                   + (int)sVar125 * (int)(short)((ulong)uVar195 >> 0x30) +
                   (int)sVar129 * (int)(short)((ulong)uVar206 >> 0x30) + (int)sVar133 * (int)sVar237
                   + (int)sVar137 * (int)sVar160 + (int)sVar141 * (int)sVar172 +
                   (int)sVar149 * (int)sVar187;
              puVar75 = (undefined7 *)((long)puVar75 + param_8 * 4);
              sVar199 = sVar57 + (char)uVar49;
              sVar201 = sVar57 + (char)((uint7)uVar49 >> 8);
              sVar202 = sVar57 + (char)((uint7)uVar49 >> 0x10);
              sVar203 = sVar57 + (char)((uint7)uVar49 >> 0x18);
              sVar205 = sVar57 + (char)((uint7)uVar49 >> 0x20);
              sVar207 = sVar57 + (char)((uint7)uVar49 >> 0x28);
              sVar208 = sVar57 + (char)((uint7)uVar49 >> 0x30);
              sVar209 = sVar57 + *(char *)((long)puVar72 + param_8 + 7);
              uVar45 = *puVar62;
              cVar181 = *(char *)((long)puVar62 + 7);
              puVar62 = (undefined7 *)((long)puVar62 + param_8);
              auVar279._0_4_ =
                   (int)(short)cVar78 * (int)(short)uVar174 + (int)(short)cVar81 * (int)sVar219 +
                   (int)(short)cVar79 * (int)(short)(sVar57 + (char)uVar36) +
                   (int)(short)cVar80 * (int)(short)(sVar57 + (char)uVar37) +
                   (int)(short)cVar82 * (int)(short)(sVar57 + *pcVar66) +
                   (int)(short)cVar83 * (int)(short)(sVar57 + *pcVar67) +
                   (int)(short)cVar84 * (int)sVar173 + (int)(short)cVar85 * (int)sVar188 +
                   (int)sVar142 * (int)sVar199;
              auVar279._4_4_ =
                   (int)(short)cVar86 * (int)sVar175 + (int)(short)cVar89 * (int)sVar222 +
                   (int)(short)cVar87 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 8)) +
                   (int)(short)cVar88 * (int)(short)(sVar57 + (char)((uint7)uVar37 >> 8)) +
                   (int)(short)cVar90 * (int)(short)(sVar57 + pcVar66[1]) +
                   (int)(short)cVar91 * (int)(short)(sVar57 + pcVar67[1]) +
                   (int)(short)cVar92 * (int)sVar176 + (int)(short)cVar93 * (int)sVar190 +
                   (int)sVar143 * (int)sVar201;
              auVar279._8_4_ =
                   (int)(short)cVar94 * (int)sVar177 + (int)(short)cVar97 * (int)sVar226 +
                   (int)(short)cVar95 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x10)) +
                   (int)(short)cVar96 * (int)(short)(sVar57 + (char)((uint7)uVar37 >> 0x10)) +
                   (int)(short)cVar98 * (int)(short)(sVar57 + pcVar66[2]) +
                   (int)(short)cVar99 * (int)(short)(sVar57 + pcVar67[2]) +
                   (int)(short)cVar100 * (int)sVar178 + (int)(short)cVar101 * (int)sVar191 +
                   (int)sVar144 * (int)sVar202;
              auVar279._12_4_ =
                   (int)(short)cVar102 * (int)sVar179 + (int)(short)cVar105 * (int)sVar231 +
                   (int)(short)cVar103 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x18)) +
                   (int)(short)cVar104 * (int)(short)(sVar57 + (char)((uint7)uVar37 >> 0x18)) +
                   (int)(short)cVar106 * (int)(short)(sVar57 + pcVar66[3]) +
                   (int)(short)cVar107 * (int)(short)(sVar57 + pcVar67[3]) +
                   (int)(short)cVar108 * (int)sVar180 + (int)(short)cVar109 * (int)sVar192 +
                   (int)sVar145 * (int)sVar203;
              uVar48 = *puVar62;
              cVar193 = *(char *)((long)puVar62 + 7);
              auVar286._0_4_ =
                   (int)sVar110 * (int)(short)uVar184 + (int)sVar122 * (int)sVar234 +
                   (int)sVar114 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x20)) +
                   (int)sVar118 * (int)(short)(sVar57 + (char)((uint7)uVar37 >> 0x20)) +
                   (int)sVar126 * (int)(short)(sVar57 + pcVar66[4]) +
                   (int)sVar130 * (int)(short)(sVar57 + pcVar67[4]) + (int)sVar134 * (int)sVar183 +
                   (int)sVar138 * (int)sVar194 + (int)sVar146 * (int)sVar205;
              auVar286._4_4_ =
                   (int)sVar111 * (int)sVar239 + (int)sVar123 * (int)sVar235 +
                   (int)sVar115 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x28)) +
                   (int)sVar119 * (int)(short)(sVar57 + (char)((uint7)uVar37 >> 0x28)) +
                   (int)sVar127 * (int)(short)(sVar57 + pcVar66[5]) +
                   (int)sVar131 * (int)(short)(sVar57 + pcVar67[5]) + (int)sVar135 * (int)sVar185 +
                   (int)sVar139 * (int)sVar196 + (int)sVar147 * (int)sVar207;
              auVar286._8_4_ =
                   (int)sVar112 * (int)sVar242 + (int)sVar124 * (int)sVar236 +
                   (int)sVar116 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x30)) +
                   (int)sVar120 * (int)(short)(sVar57 + (char)((uint7)uVar37 >> 0x30)) +
                   (int)sVar128 * (int)(short)(sVar57 + pcVar66[6]) +
                   (int)sVar132 * (int)(short)(sVar57 + pcVar67[6]) + (int)sVar136 * (int)sVar186 +
                   (int)sVar140 * (int)sVar197 + (int)sVar148 * (int)sVar208;
              auVar286._12_4_ =
                   (int)sVar113 * (int)sVar245 + (int)sVar125 * (int)sVar237 +
                   (int)sVar117 * (int)(short)(sVar57 + *(char *)((long)puVar63 + 7)) +
                   (int)sVar121 * (int)(short)(sVar57 + *(char *)((long)puVar63 + param_8 + 7)) +
                   (int)sVar129 * (int)(short)(sVar57 + pcVar66[7]) +
                   (int)sVar133 * (int)(short)(sVar57 + pcVar67[7]) + (int)sVar137 * (int)sVar187 +
                   (int)sVar141 * (int)sVar198 + (int)sVar149 * (int)sVar209;
              uVar36 = *(undefined7 *)((long)puVar62 + param_8);
              cVar204 = *(char *)((long)puVar62 + param_8 + 7);
              puVar77 = (undefined7 *)((long)puVar75 + param_9);
              puVar76 = (undefined7 *)((long)puVar77 + param_9);
              auVar266 = NEON_scvtf(auVar265,4);
              auVar273 = NEON_scvtf(auVar272,4);
              auVar280 = NEON_scvtf(auVar279,4);
              auVar287 = NEON_scvtf(auVar286,4);
              auVar267._0_4_ = auVar266._0_4_ * fVar334 + *param_4;
              auVar267._4_4_ = auVar266._4_4_ * fVar335 + param_4[1];
              auVar267._8_4_ = auVar266._8_4_ * fVar336 + param_4[2];
              auVar267._12_4_ = auVar266._12_4_ * fVar337 + param_4[3];
              auVar274._0_4_ = auVar273._0_4_ * fVar338 + param_4[4];
              auVar274._4_4_ = auVar273._4_4_ * fVar339 + param_4[5];
              auVar274._8_4_ = auVar273._8_4_ * fVar340 + param_4[6];
              auVar274._12_4_ = auVar273._12_4_ * fVar341 + param_4[7];
              auVar281._0_4_ = auVar280._0_4_ * fVar334 + *param_4;
              auVar281._4_4_ = auVar280._4_4_ * fVar335 + param_4[1];
              auVar281._8_4_ = auVar280._8_4_ * fVar336 + param_4[2];
              auVar281._12_4_ = auVar280._12_4_ * fVar337 + param_4[3];
              auVar288._0_4_ = auVar287._0_4_ * fVar338 + param_4[4];
              auVar288._4_4_ = auVar287._4_4_ * fVar339 + param_4[5];
              auVar288._8_4_ = auVar287._8_4_ * fVar340 + param_4[6];
              auVar288._12_4_ = auVar287._12_4_ * fVar341 + param_4[7];
              auVar321._4_4_ = uVar3;
              auVar321._0_4_ = uVar3;
              auVar321._8_4_ = uVar3;
              auVar321._12_4_ = uVar3;
              auVar273 = NEON_fmax(auVar267,auVar321,4);
              auVar266._4_2_ = uVar332;
              auVar266._0_4_ = uVar4;
              auVar266._6_2_ = uVar333;
              auVar266._8_2_ = uVar332;
              auVar266._10_2_ = uVar333;
              auVar266._12_2_ = uVar332;
              auVar266._14_2_ = uVar333;
              auVar266 = NEON_fmin(auVar273,auVar266,4);
              auVar280 = NEON_fmax(auVar274,auVar321,4);
              auVar273._4_2_ = uVar332;
              auVar273._0_4_ = uVar4;
              auVar273._6_2_ = uVar333;
              auVar273._8_2_ = uVar332;
              auVar273._10_2_ = uVar333;
              auVar273._12_2_ = uVar332;
              auVar273._14_2_ = uVar333;
              auVar273 = NEON_fmin(auVar280,auVar273,4);
              auVar287 = NEON_fmax(auVar281,auVar321,4);
              auVar280._4_2_ = uVar332;
              auVar280._0_4_ = uVar4;
              auVar280._6_2_ = uVar333;
              auVar280._8_2_ = uVar332;
              auVar280._10_2_ = uVar333;
              auVar280._12_2_ = uVar332;
              auVar280._14_2_ = uVar333;
              auVar280 = NEON_fmin(auVar287,auVar280,4);
              auVar289 = NEON_fmax(auVar288,auVar321,4);
              auVar287._4_2_ = uVar332;
              auVar287._0_4_ = uVar4;
              auVar287._6_2_ = uVar333;
              auVar287._8_2_ = uVar332;
              auVar287._10_2_ = uVar333;
              auVar287._12_2_ = uVar332;
              auVar287._14_2_ = uVar333;
              auVar287 = NEON_fmin(auVar289,auVar287,4);
              *puVar59 = auVar266._0_4_;
              puVar59[1] = auVar266._4_4_;
              puVar59[2] = auVar266._8_4_;
              puVar59[3] = auVar266._12_4_;
              puVar59[4] = auVar273._0_4_;
              puVar59[5] = auVar273._4_4_;
              puVar59[6] = auVar273._8_4_;
              puVar59[7] = auVar273._12_4_;
              puVar59 = puVar59 + lVar58;
              *puVar59 = auVar280._0_4_;
              puVar59[1] = auVar280._4_4_;
              puVar59[2] = auVar280._8_4_;
              puVar59[3] = auVar280._12_4_;
              puVar59[4] = auVar287._0_4_;
              puVar59[5] = auVar287._4_4_;
              puVar59[6] = auVar287._8_4_;
              puVar59[7] = auVar287._12_4_;
              puVar59 = puVar59 + lVar58;
              sVar219 = sVar57 + (char)uVar45;
              sVar222 = sVar57 + (char)((uint7)uVar45 >> 8);
              sVar226 = sVar57 + (char)((uint7)uVar45 >> 0x10);
              sVar231 = sVar57 + (char)((uint7)uVar45 >> 0x18);
              sVar234 = sVar57 + (char)((uint7)uVar45 >> 0x20);
              sVar235 = sVar57 + (char)((uint7)uVar45 >> 0x28);
              sVar236 = sVar57 + (char)((uint7)uVar45 >> 0x30);
              sVar237 = sVar57 + cVar181;
              uVar37 = *puVar75;
              cVar181 = *(char *)((long)puVar75 + 7);
              puVar63 = (undefined7 *)((long)puVar75 + param_8);
              uVar45 = *puVar63;
              cVar167 = *(char *)((long)puVar63 + 7);
              puVar63 = (undefined7 *)((long)puVar63 + param_8);
              uVar49 = *puVar63;
              cVar182 = *(char *)((long)puVar63 + 7);
              puVar63 = (undefined7 *)((long)puVar63 + param_8);
              uVar50 = *puVar77;
              cVar212 = *(char *)((long)puVar77 + 7);
              puVar77 = (undefined7 *)((long)puVar77 + param_8);
              uVar51 = *puVar77;
              cVar216 = *(char *)((long)puVar77 + 7);
              pcVar66 = (char *)((long)puVar77 + param_8);
              auVar257._0_4_ =
                   (int)(short)cVar78 * (int)sVar150 + (int)(short)cVar79 * (int)sVar161 +
                   (int)(short)cVar80 * (int)sVar173 +
                   (int)(short)cVar84 * (int)(short)(sVar57 + (char)uVar43) +
                   (int)(short)cVar85 * (int)(short)(sVar57 + (char)uVar44) +
                   (int)sVar142 * (int)sVar219 +
                   (int)(short)cVar81 * (int)(short)(sVar57 + (char)uVar46) +
                   (int)(short)cVar82 * (int)(short)(sVar57 + (char)uVar47) +
                   (int)(short)cVar83 * (int)(short)(sVar57 + cVar218);
              auVar257._4_4_ =
                   (int)(short)cVar86 * (int)sVar152 + (int)(short)cVar87 * (int)sVar163 +
                   (int)(short)cVar88 * (int)sVar176 +
                   (int)(short)cVar92 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 8)) +
                   (int)(short)cVar93 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 8)) +
                   (int)sVar143 * (int)sVar222 +
                   (int)(short)cVar89 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 8)) +
                   (int)(short)cVar90 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 8)) +
                   (int)(short)cVar91 * (int)(short)(sVar57 + cVar220);
              auVar257._8_4_ =
                   (int)(short)cVar94 * (int)sVar153 + (int)(short)cVar95 * (int)sVar164 +
                   (int)(short)cVar96 * (int)sVar178 +
                   (int)(short)cVar100 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x10)) +
                   (int)(short)cVar101 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x10)) +
                   (int)sVar144 * (int)sVar226 +
                   (int)(short)cVar97 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x10)) +
                   (int)(short)cVar98 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x10)) +
                   (int)(short)cVar99 * (int)(short)(sVar57 + cVar221);
              auVar257._12_4_ =
                   (int)(short)cVar102 * (int)sVar154 + (int)(short)cVar103 * (int)sVar165 +
                   (int)(short)cVar104 * (int)sVar180 +
                   (int)(short)cVar108 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x18)) +
                   (int)(short)cVar109 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x18)) +
                   (int)sVar145 * (int)sVar231 +
                   (int)(short)cVar105 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x18)) +
                   (int)(short)cVar106 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x18)) +
                   (int)(short)cVar107 * (int)(short)(sVar57 + cVar223);
              auVar261._0_4_ =
                   (int)sVar110 * (int)sVar156 + (int)sVar114 * (int)sVar168 +
                   (int)sVar118 * (int)sVar183 +
                   (int)sVar134 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x20)) +
                   (int)sVar138 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x20)) +
                   (int)sVar146 * (int)sVar234 +
                   (int)sVar122 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x20)) +
                   (int)sVar126 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x20)) +
                   (int)sVar130 * (int)(short)(sVar57 + cVar224);
              auVar261._4_4_ =
                   (int)sVar111 * (int)sVar158 + (int)sVar115 * (int)sVar170 +
                   (int)sVar119 * (int)sVar185 +
                   (int)sVar135 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x28)) +
                   (int)sVar139 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x28)) +
                   (int)sVar147 * (int)sVar235 +
                   (int)sVar123 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x28)) +
                   (int)sVar127 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x28)) +
                   (int)sVar131 * (int)(short)(sVar57 + cVar227);
              auVar261._8_4_ =
                   (int)sVar112 * (int)sVar159 + (int)sVar116 * (int)sVar171 +
                   (int)sVar120 * (int)sVar186 +
                   (int)sVar136 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x30)) +
                   (int)sVar140 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x30)) +
                   (int)sVar148 * (int)sVar236 +
                   (int)sVar124 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x30)) +
                   (int)sVar128 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x30)) +
                   (int)sVar132 * (int)(short)(sVar57 + cVar229);
              auVar261._12_4_ =
                   (int)sVar113 * (int)sVar160 + (int)sVar117 * (int)sVar172 +
                   (int)sVar121 * (int)sVar187 + (int)sVar137 * (int)(short)(sVar57 + cVar155) +
                   (int)sVar141 * (int)(short)(sVar57 + cVar166) + (int)sVar149 * (int)sVar237 +
                   (int)sVar125 * (int)(short)(sVar57 + cVar211) +
                   (int)sVar129 * (int)(short)(sVar57 + cVar215) +
                   (int)sVar133 * (int)(short)(sVar57 + cVar232);
              cVar155 = *pcVar66;
              cVar166 = pcVar66[1];
              cVar211 = pcVar66[2];
              cVar215 = pcVar66[3];
              cVar225 = pcVar66[4];
              cVar228 = pcVar66[5];
              cVar230 = pcVar66[6];
              cVar233 = pcVar66[7];
              pcVar66 = pcVar66 + param_8;
              auVar300._0_4_ =
                   (int)(short)cVar79 * (int)sVar188 + (int)(short)cVar78 * (int)sVar173 +
                   (int)(short)cVar80 * (int)sVar199 + (int)(short)cVar84 * (int)sVar219 +
                   (int)(short)cVar85 * (int)(short)(sVar57 + (char)uVar48) +
                   (int)sVar142 * (int)(short)(sVar57 + (char)uVar36) +
                   (int)(short)cVar81 * (int)(short)(sVar57 + cVar218) +
                   (int)(short)cVar82 * (int)(short)(sVar57 + cVar238) +
                   (int)(short)cVar83 * (int)(short)(sVar57 + cVar249);
              auVar300._4_4_ =
                   (int)(short)cVar87 * (int)sVar190 + (int)(short)cVar86 * (int)sVar176 +
                   (int)(short)cVar88 * (int)sVar201 + (int)(short)cVar92 * (int)sVar222 +
                   (int)(short)cVar93 * (int)(short)(sVar57 + (char)((uint7)uVar48 >> 8)) +
                   (int)sVar143 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 8)) +
                   (int)(short)cVar89 * (int)(short)(sVar57 + cVar220) +
                   (int)(short)cVar90 * (int)(short)(sVar57 + cVar240) +
                   (int)(short)cVar91 * (int)(short)(sVar57 + cVar250);
              auVar300._8_4_ =
                   (int)(short)cVar95 * (int)sVar191 + (int)(short)cVar94 * (int)sVar178 +
                   (int)(short)cVar96 * (int)sVar202 + (int)(short)cVar100 * (int)sVar226 +
                   (int)(short)cVar101 * (int)(short)(sVar57 + (char)((uint7)uVar48 >> 0x10)) +
                   (int)sVar144 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x10)) +
                   (int)(short)cVar97 * (int)(short)(sVar57 + cVar221) +
                   (int)(short)cVar98 * (int)(short)(sVar57 + cVar241) +
                   (int)(short)cVar99 * (int)(short)(sVar57 + cVar251);
              auVar300._12_4_ =
                   (int)(short)cVar103 * (int)sVar192 + (int)(short)cVar102 * (int)sVar180 +
                   (int)(short)cVar104 * (int)sVar203 + (int)(short)cVar108 * (int)sVar231 +
                   (int)(short)cVar109 * (int)(short)(sVar57 + (char)((uint7)uVar48 >> 0x18)) +
                   (int)sVar145 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x18)) +
                   (int)(short)cVar105 * (int)(short)(sVar57 + cVar223) +
                   (int)(short)cVar106 * (int)(short)(sVar57 + cVar243) +
                   (int)(short)cVar107 * (int)(short)(sVar57 + cVar252);
              auVar310._0_4_ =
                   (int)sVar114 * (int)sVar194 + (int)sVar110 * (int)sVar183 +
                   (int)sVar118 * (int)sVar205 + (int)sVar134 * (int)sVar234 +
                   (int)sVar138 * (int)(short)(sVar57 + (char)((uint7)uVar48 >> 0x20)) +
                   (int)sVar146 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x20)) +
                   (int)sVar122 * (int)(short)(sVar57 + cVar224) +
                   (int)sVar126 * (int)(short)(sVar57 + cVar244) +
                   (int)sVar130 * (int)(short)(sVar57 + cVar253);
              auVar310._4_4_ =
                   (int)sVar115 * (int)sVar196 + (int)sVar111 * (int)sVar185 +
                   (int)sVar119 * (int)sVar207 + (int)sVar135 * (int)sVar235 +
                   (int)sVar139 * (int)(short)(sVar57 + (char)((uint7)uVar48 >> 0x28)) +
                   (int)sVar147 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x28)) +
                   (int)sVar123 * (int)(short)(sVar57 + cVar227) +
                   (int)sVar127 * (int)(short)(sVar57 + cVar246) +
                   (int)sVar131 * (int)(short)(sVar57 + cVar254);
              auVar310._8_4_ =
                   (int)sVar116 * (int)sVar197 + (int)sVar112 * (int)sVar186 +
                   (int)sVar120 * (int)sVar208 + (int)sVar136 * (int)sVar236 +
                   (int)sVar140 * (int)(short)(sVar57 + (char)((uint7)uVar48 >> 0x30)) +
                   (int)sVar148 * (int)(short)(sVar57 + (char)((uint7)uVar36 >> 0x30)) +
                   (int)sVar124 * (int)(short)(sVar57 + cVar229) +
                   (int)sVar128 * (int)(short)(sVar57 + cVar247) +
                   (int)sVar132 * (int)(short)(sVar57 + cVar255);
              auVar310._12_4_ =
                   (int)sVar117 * (int)sVar198 + (int)sVar113 * (int)sVar187 +
                   (int)sVar121 * (int)sVar209 + (int)sVar137 * (int)sVar237 +
                   (int)sVar141 * (int)(short)(sVar57 + cVar193) +
                   (int)sVar149 * (int)(short)(sVar57 + cVar204) +
                   (int)sVar125 * (int)(short)(sVar57 + cVar232) +
                   (int)sVar129 * (int)(short)(sVar57 + cVar248) +
                   (int)sVar133 * (int)(short)(sVar57 + cVar256);
              auVar266 = NEON_scvtf(auVar257,4);
              auVar273 = NEON_scvtf(auVar261,4);
              auVar280 = NEON_scvtf(auVar300,4);
              auVar287 = NEON_scvtf(auVar310,4);
              auVar258._0_4_ = auVar266._0_4_ * fVar334 + *param_4;
              auVar258._4_4_ = auVar266._4_4_ * fVar335 + param_4[1];
              auVar258._8_4_ = auVar266._8_4_ * fVar336 + param_4[2];
              auVar258._12_4_ = auVar266._12_4_ * fVar337 + param_4[3];
              auVar262._0_4_ = auVar273._0_4_ * fVar338 + param_4[4];
              auVar262._4_4_ = auVar273._4_4_ * fVar339 + param_4[5];
              auVar262._8_4_ = auVar273._8_4_ * fVar340 + param_4[6];
              auVar262._12_4_ = auVar273._12_4_ * fVar341 + param_4[7];
              auVar301._0_4_ = auVar280._0_4_ * fVar334 + *param_4;
              auVar301._4_4_ = auVar280._4_4_ * fVar335 + param_4[1];
              auVar301._8_4_ = auVar280._8_4_ * fVar336 + param_4[2];
              auVar301._12_4_ = auVar280._12_4_ * fVar337 + param_4[3];
              auVar311._0_4_ = auVar287._0_4_ * fVar338 + param_4[4];
              auVar311._4_4_ = auVar287._4_4_ * fVar339 + param_4[5];
              auVar311._8_4_ = auVar287._8_4_ * fVar340 + param_4[6];
              auVar311._12_4_ = auVar287._12_4_ * fVar341 + param_4[7];
              auVar322._4_4_ = uVar3;
              auVar322._0_4_ = uVar3;
              auVar322._8_4_ = uVar3;
              auVar322._12_4_ = uVar3;
              auVar266 = NEON_fmax(auVar258,auVar322,4);
              auVar289._4_2_ = uVar332;
              auVar289._0_4_ = uVar4;
              auVar289._6_2_ = uVar333;
              auVar289._8_2_ = uVar332;
              auVar289._10_2_ = uVar333;
              auVar289._12_2_ = uVar332;
              auVar289._14_2_ = uVar333;
              auVar266 = NEON_fmin(auVar266,auVar289,4);
              auVar273 = NEON_fmax(auVar262,auVar322,4);
              auVar13._4_2_ = uVar332;
              auVar13._0_4_ = uVar4;
              auVar13._6_2_ = uVar333;
              auVar13._8_2_ = uVar332;
              auVar13._10_2_ = uVar333;
              auVar13._12_2_ = uVar332;
              auVar13._14_2_ = uVar333;
              auVar273 = NEON_fmin(auVar273,auVar13,4);
              auVar280 = NEON_fmax(auVar301,auVar322,4);
              auVar14._4_2_ = uVar332;
              auVar14._0_4_ = uVar4;
              auVar14._6_2_ = uVar333;
              auVar14._8_2_ = uVar332;
              auVar14._10_2_ = uVar333;
              auVar14._12_2_ = uVar332;
              auVar14._14_2_ = uVar333;
              auVar280 = NEON_fmin(auVar280,auVar14,4);
              auVar287 = NEON_fmax(auVar311,auVar322,4);
              auVar15._4_2_ = uVar332;
              auVar15._0_4_ = uVar4;
              auVar15._6_2_ = uVar333;
              auVar15._8_2_ = uVar332;
              auVar15._10_2_ = uVar333;
              auVar15._12_2_ = uVar332;
              auVar15._14_2_ = uVar333;
              auVar287 = NEON_fmin(auVar287,auVar15,4);
              *puVar60 = auVar266._0_4_;
              puVar60[1] = auVar266._4_4_;
              puVar60[2] = auVar266._8_4_;
              puVar60[3] = auVar266._12_4_;
              puVar60[4] = auVar273._0_4_;
              puVar60[5] = auVar273._4_4_;
              puVar60[6] = auVar273._8_4_;
              puVar60[7] = auVar273._12_4_;
              puVar60 = puVar60 + lVar58;
              *puVar60 = auVar280._0_4_;
              puVar60[1] = auVar280._4_4_;
              puVar60[2] = auVar280._8_4_;
              puVar60[3] = auVar280._12_4_;
              puVar60[4] = auVar287._0_4_;
              puVar60[5] = auVar287._4_4_;
              puVar60[6] = auVar287._8_4_;
              puVar60[7] = auVar287._12_4_;
              puVar60 = puVar60 + lVar58;
              uVar151 = CONCAT26(sVar57 + (char)((uint7)uVar37 >> 0x18),
                                 CONCAT24(sVar57 + (char)((uint7)uVar37 >> 0x10),
                                          CONCAT22(sVar57 + (char)((uint7)uVar37 >> 8),
                                                   sVar57 + (char)uVar37)));
              uVar157 = CONCAT26(sVar57 + cVar181,
                                 CONCAT24(sVar57 + (char)((uint7)uVar37 >> 0x30),
                                          CONCAT22(sVar57 + (char)((uint7)uVar37 >> 0x28),
                                                   sVar57 + (char)((uint7)uVar37 >> 0x20))));
              uVar162 = CONCAT26(sVar57 + (char)((uint7)uVar45 >> 0x18),
                                 CONCAT24(sVar57 + (char)((uint7)uVar45 >> 0x10),
                                          CONCAT22(sVar57 + (char)((uint7)uVar45 >> 8),
                                                   sVar57 + (char)uVar45)));
              uVar169 = CONCAT26(sVar57 + cVar167,
                                 CONCAT24(sVar57 + (char)((uint7)uVar45 >> 0x30),
                                          CONCAT22(sVar57 + (char)((uint7)uVar45 >> 0x28),
                                                   sVar57 + (char)((uint7)uVar45 >> 0x20))));
              uVar174 = CONCAT26(sVar57 + (char)((uint7)uVar49 >> 0x18),
                                 CONCAT24(sVar57 + (char)((uint7)uVar49 >> 0x10),
                                          CONCAT22(sVar57 + (char)((uint7)uVar49 >> 8),
                                                   sVar57 + (char)uVar49)));
              uVar184 = CONCAT26(sVar57 + cVar182,
                                 CONCAT24(sVar57 + (char)((uint7)uVar49 >> 0x30),
                                          CONCAT22(sVar57 + (char)((uint7)uVar49 >> 0x28),
                                                   sVar57 + (char)((uint7)uVar49 >> 0x20))));
              uVar189 = CONCAT26(sVar57 + (char)((uint7)uVar50 >> 0x18),
                                 CONCAT24(sVar57 + (char)((uint7)uVar50 >> 0x10),
                                          CONCAT22(sVar57 + (char)((uint7)uVar50 >> 8),
                                                   sVar57 + (char)uVar50)));
              uVar195 = CONCAT26(sVar57 + cVar212,
                                 CONCAT24(sVar57 + (char)((uint7)uVar50 >> 0x30),
                                          CONCAT22(sVar57 + (char)((uint7)uVar50 >> 0x28),
                                                   sVar57 + (char)((uint7)uVar50 >> 0x20))));
              uVar200 = CONCAT26(sVar57 + (char)((uint7)uVar51 >> 0x18),
                                 CONCAT24(sVar57 + (char)((uint7)uVar51 >> 0x10),
                                          CONCAT22(sVar57 + (char)((uint7)uVar51 >> 8),
                                                   sVar57 + (char)uVar51)));
              uVar206 = CONCAT26(sVar57 + cVar216,
                                 CONCAT24(sVar57 + (char)((uint7)uVar51 >> 0x30),
                                          CONCAT22(sVar57 + (char)((uint7)uVar51 >> 0x28),
                                                   sVar57 + (char)((uint7)uVar51 >> 0x20))));
              sVar219 = sVar57 + cVar155;
              sVar222 = sVar57 + cVar166;
              sVar226 = sVar57 + cVar211;
              sVar231 = sVar57 + cVar215;
              sVar234 = sVar57 + cVar225;
              sVar235 = sVar57 + cVar228;
              sVar236 = sVar57 + cVar230;
              sVar237 = sVar57 + cVar233;
            } while (2 < iVar69);
            if (1 < iVar69) goto LAB_002cf21c;
          }
          puVar75 = (undefined7 *)((long)puVar76 + param_9);
          puVar77 = (undefined7 *)((long)puVar75 + param_9);
          uVar36 = *puVar76;
          puVar62 = (undefined7 *)((long)puVar76 + param_8);
          uVar37 = *puVar62;
          pcVar65 = (char *)((long)puVar62 + param_8);
          cVar221 = *pcVar65;
          cVar223 = pcVar65[1];
          cVar224 = pcVar65[2];
          cVar225 = pcVar65[3];
          cVar227 = pcVar65[4];
          cVar228 = pcVar65[5];
          cVar229 = pcVar65[6];
          cVar230 = pcVar65[7];
          uVar43 = *puVar75;
          cVar155 = *(char *)((long)puVar75 + 7);
          puVar75 = (undefined7 *)((long)puVar75 + param_8);
          uVar44 = *puVar75;
          cVar181 = *(char *)((long)puVar75 + 7);
          uVar45 = *(undefined7 *)((long)puVar75 + param_8);
          cVar166 = *(char *)((long)puVar75 + param_8 + 7);
          uVar46 = *puVar77;
          cVar167 = *(char *)((long)puVar77 + 7);
          puVar77 = (undefined7 *)((long)puVar77 + param_8);
          uVar47 = *puVar77;
          cVar182 = *(char *)((long)puVar77 + 7);
          pcVar65 = (char *)((long)puVar77 + param_8);
          sVar239 = sVar57 + (char)uVar36;
          sVar242 = sVar57 + (char)((uint7)uVar36 >> 8);
          sVar245 = sVar57 + (char)((uint7)uVar36 >> 0x10);
          sVar150 = sVar57 + (char)((uint7)uVar36 >> 0x18);
          sVar152 = sVar57 + (char)((uint7)uVar36 >> 0x20);
          sVar153 = sVar57 + (char)((uint7)uVar36 >> 0x28);
          sVar154 = sVar57 + (char)((uint7)uVar36 >> 0x30);
          sVar156 = sVar57 + *(char *)((long)puVar76 + 7);
          sVar158 = sVar57 + (char)uVar37;
          sVar159 = sVar57 + (char)((uint7)uVar37 >> 8);
          sVar160 = sVar57 + (char)((uint7)uVar37 >> 0x10);
          sVar161 = sVar57 + (char)((uint7)uVar37 >> 0x18);
          sVar163 = sVar57 + (char)((uint7)uVar37 >> 0x20);
          sVar164 = sVar57 + (char)((uint7)uVar37 >> 0x28);
          sVar165 = sVar57 + (char)((uint7)uVar37 >> 0x30);
          sVar168 = sVar57 + *(char *)((long)puVar62 + 7);
          cVar193 = *pcVar65;
          cVar204 = pcVar65[1];
          cVar211 = pcVar65[2];
          cVar212 = pcVar65[3];
          cVar215 = pcVar65[4];
          cVar216 = pcVar65[5];
          cVar218 = pcVar65[6];
          cVar220 = pcVar65[7];
          auVar270._0_4_ =
               (int)(short)cVar78 * (int)(short)uVar151 + (int)(short)cVar79 * (int)(short)uVar162 +
               (int)(short)cVar80 * (int)(short)uVar174 + (int)(short)cVar81 * (int)(short)uVar189 +
               (int)(short)cVar82 * (int)(short)uVar200 + (int)(short)cVar83 * (int)sVar219 +
               (int)(short)cVar84 * (int)sVar239 + (int)(short)cVar85 * (int)sVar158 +
               (int)sVar142 * (int)(short)(sVar57 + cVar221);
          auVar270._4_4_ =
               (int)(short)cVar86 * (int)(short)((ulong)uVar151 >> 0x10) +
               (int)(short)cVar87 * (int)(short)((ulong)uVar162 >> 0x10) +
               (int)(short)cVar88 * (int)(short)((ulong)uVar174 >> 0x10) +
               (int)(short)cVar89 * (int)(short)((ulong)uVar189 >> 0x10) +
               (int)(short)cVar90 * (int)(short)((ulong)uVar200 >> 0x10) +
               (int)(short)cVar91 * (int)sVar222 + (int)(short)cVar92 * (int)sVar242 +
               (int)(short)cVar93 * (int)sVar159 + (int)sVar143 * (int)(short)(sVar57 + cVar223);
          auVar270._8_4_ =
               (int)(short)cVar94 * (int)(short)((ulong)uVar151 >> 0x20) +
               (int)(short)cVar95 * (int)(short)((ulong)uVar162 >> 0x20) +
               (int)(short)cVar96 * (int)(short)((ulong)uVar174 >> 0x20) +
               (int)(short)cVar97 * (int)(short)((ulong)uVar189 >> 0x20) +
               (int)(short)cVar98 * (int)(short)((ulong)uVar200 >> 0x20) +
               (int)(short)cVar99 * (int)sVar226 + (int)(short)cVar100 * (int)sVar245 +
               (int)(short)cVar101 * (int)sVar160 + (int)sVar144 * (int)(short)(sVar57 + cVar224);
          auVar270._12_4_ =
               (int)(short)cVar102 * (int)(short)((ulong)uVar151 >> 0x30) +
               (int)(short)cVar103 * (int)(short)((ulong)uVar162 >> 0x30) +
               (int)(short)cVar104 * (int)(short)((ulong)uVar174 >> 0x30) +
               (int)(short)cVar105 * (int)(short)((ulong)uVar189 >> 0x30) +
               (int)(short)cVar106 * (int)(short)((ulong)uVar200 >> 0x30) +
               (int)(short)cVar107 * (int)sVar231 + (int)(short)cVar108 * (int)sVar150 +
               (int)(short)cVar109 * (int)sVar161 + (int)sVar145 * (int)(short)(sVar57 + cVar225);
          auVar277._0_4_ =
               (int)sVar110 * (int)(short)uVar157 + (int)sVar114 * (int)(short)uVar169 +
               (int)sVar118 * (int)(short)uVar184 + (int)sVar122 * (int)(short)uVar195 +
               (int)sVar126 * (int)(short)uVar206 + (int)sVar130 * (int)sVar234 +
               (int)sVar134 * (int)sVar152 + (int)sVar138 * (int)sVar163 +
               (int)sVar146 * (int)(short)(sVar57 + cVar227);
          auVar277._4_4_ =
               (int)sVar111 * (int)(short)((ulong)uVar157 >> 0x10) +
               (int)sVar115 * (int)(short)((ulong)uVar169 >> 0x10) +
               (int)sVar119 * (int)(short)((ulong)uVar184 >> 0x10) +
               (int)sVar123 * (int)(short)((ulong)uVar195 >> 0x10) +
               (int)sVar127 * (int)(short)((ulong)uVar206 >> 0x10) + (int)sVar131 * (int)sVar235 +
               (int)sVar135 * (int)sVar153 + (int)sVar139 * (int)sVar164 +
               (int)sVar147 * (int)(short)(sVar57 + cVar228);
          auVar277._8_4_ =
               (int)sVar112 * (int)(short)((ulong)uVar157 >> 0x20) +
               (int)sVar116 * (int)(short)((ulong)uVar169 >> 0x20) +
               (int)sVar120 * (int)(short)((ulong)uVar184 >> 0x20) +
               (int)sVar124 * (int)(short)((ulong)uVar195 >> 0x20) +
               (int)sVar128 * (int)(short)((ulong)uVar206 >> 0x20) + (int)sVar132 * (int)sVar236 +
               (int)sVar136 * (int)sVar154 + (int)sVar140 * (int)sVar165 +
               (int)sVar148 * (int)(short)(sVar57 + cVar229);
          auVar277._12_4_ =
               (int)sVar113 * (int)(short)((ulong)uVar157 >> 0x30) +
               (int)sVar117 * (int)(short)((ulong)uVar169 >> 0x30) +
               (int)sVar121 * (int)(short)((ulong)uVar184 >> 0x30) +
               (int)sVar125 * (int)(short)((ulong)uVar195 >> 0x30) +
               (int)sVar129 * (int)(short)((ulong)uVar206 >> 0x30) + (int)sVar133 * (int)sVar237 +
               (int)sVar137 * (int)sVar156 + (int)sVar141 * (int)sVar168 +
               (int)sVar149 * (int)(short)(sVar57 + cVar230);
          auVar266 = NEON_scvtf(auVar270,4);
          auVar273 = NEON_scvtf(auVar277,4);
          auVar271._0_4_ = auVar266._0_4_ * fVar334 + *param_4;
          auVar271._4_4_ = auVar266._4_4_ * fVar335 + param_4[1];
          auVar271._8_4_ = auVar266._8_4_ * fVar336 + param_4[2];
          auVar271._12_4_ = auVar266._12_4_ * fVar337 + param_4[3];
          auVar278._0_4_ = auVar273._0_4_ * fVar338 + param_4[4];
          auVar278._4_4_ = auVar273._4_4_ * fVar339 + param_4[5];
          auVar278._8_4_ = auVar273._8_4_ * fVar340 + param_4[6];
          auVar278._12_4_ = auVar273._12_4_ * fVar341 + param_4[7];
          auVar314._4_4_ = uVar3;
          auVar314._0_4_ = uVar3;
          auVar314._8_4_ = uVar3;
          auVar314._12_4_ = uVar3;
          auVar266 = NEON_fmax(auVar271,auVar314,4);
          auVar32._4_2_ = uVar332;
          auVar32._0_4_ = uVar4;
          auVar32._6_2_ = uVar333;
          auVar32._8_2_ = uVar332;
          auVar32._10_2_ = uVar333;
          auVar32._12_2_ = uVar332;
          auVar32._14_2_ = uVar333;
          auVar266 = NEON_fmin(auVar266,auVar32,4);
          auVar273 = NEON_fmax(auVar278,auVar314,4);
          auVar33._4_2_ = uVar332;
          auVar33._0_4_ = uVar4;
          auVar33._6_2_ = uVar333;
          auVar33._8_2_ = uVar332;
          auVar33._10_2_ = uVar333;
          auVar33._12_2_ = uVar332;
          auVar33._14_2_ = uVar333;
          auVar273 = NEON_fmin(auVar273,auVar33,4);
          *puVar59 = auVar266._0_4_;
          puVar59[1] = auVar266._4_4_;
          puVar59[2] = auVar266._8_4_;
          puVar59[3] = auVar266._12_4_;
          puVar59[4] = auVar273._0_4_;
          puVar59[5] = auVar273._4_4_;
          puVar59[6] = auVar273._8_4_;
          puVar59[7] = auVar273._12_4_;
          auVar284._0_4_ =
               (int)(short)cVar78 * (int)sVar239 + (int)(short)cVar79 * (int)sVar158 +
               (int)(short)cVar80 * (int)(short)(sVar57 + cVar221) +
               (int)(short)cVar81 * (int)(short)(sVar57 + (char)uVar43) +
               (int)(short)cVar82 * (int)(short)(sVar57 + (char)uVar44) +
               (int)(short)cVar83 * (int)(short)(sVar57 + (char)uVar45) +
               (int)(short)cVar84 * (int)(short)(sVar57 + (char)uVar46) +
               (int)(short)cVar85 * (int)(short)(sVar57 + (char)uVar47) +
               (int)sVar142 * (int)(short)(sVar57 + cVar193);
          auVar284._4_4_ =
               (int)(short)cVar86 * (int)sVar242 + (int)(short)cVar87 * (int)sVar159 +
               (int)(short)cVar88 * (int)(short)(sVar57 + cVar223) +
               (int)(short)cVar89 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 8)) +
               (int)(short)cVar90 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 8)) +
               (int)(short)cVar91 * (int)(short)(sVar57 + (char)((uint7)uVar45 >> 8)) +
               (int)(short)cVar92 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 8)) +
               (int)(short)cVar93 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 8)) +
               (int)sVar143 * (int)(short)(sVar57 + cVar204);
          auVar284._8_4_ =
               (int)(short)cVar94 * (int)sVar245 + (int)(short)cVar95 * (int)sVar160 +
               (int)(short)cVar96 * (int)(short)(sVar57 + cVar224) +
               (int)(short)cVar97 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x10)) +
               (int)(short)cVar98 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x10)) +
               (int)(short)cVar99 * (int)(short)(sVar57 + (char)((uint7)uVar45 >> 0x10)) +
               (int)(short)cVar100 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x10)) +
               (int)(short)cVar101 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x10)) +
               (int)sVar144 * (int)(short)(sVar57 + cVar211);
          auVar284._12_4_ =
               (int)(short)cVar102 * (int)sVar150 + (int)(short)cVar103 * (int)sVar161 +
               (int)(short)cVar104 * (int)(short)(sVar57 + cVar225) +
               (int)(short)cVar105 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x18)) +
               (int)(short)cVar106 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x18)) +
               (int)(short)cVar107 * (int)(short)(sVar57 + (char)((uint7)uVar45 >> 0x18)) +
               (int)(short)cVar108 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x18)) +
               (int)(short)cVar109 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x18)) +
               (int)sVar145 * (int)(short)(sVar57 + cVar212);
          auVar292._0_4_ =
               (int)sVar110 * (int)sVar152 + (int)sVar114 * (int)sVar163 +
               (int)sVar118 * (int)(short)(sVar57 + cVar227) +
               (int)sVar122 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x20)) +
               (int)sVar126 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x20)) +
               (int)sVar130 * (int)(short)(sVar57 + (char)((uint7)uVar45 >> 0x20)) +
               (int)sVar134 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x20)) +
               (int)sVar138 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x20)) +
               (int)sVar146 * (int)(short)(sVar57 + cVar215);
          auVar292._4_4_ =
               (int)sVar111 * (int)sVar153 + (int)sVar115 * (int)sVar164 +
               (int)sVar119 * (int)(short)(sVar57 + cVar228) +
               (int)sVar123 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x28)) +
               (int)sVar127 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x28)) +
               (int)sVar131 * (int)(short)(sVar57 + (char)((uint7)uVar45 >> 0x28)) +
               (int)sVar135 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x28)) +
               (int)sVar139 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x28)) +
               (int)sVar147 * (int)(short)(sVar57 + cVar216);
          auVar292._8_4_ =
               (int)sVar112 * (int)sVar154 + (int)sVar116 * (int)sVar165 +
               (int)sVar120 * (int)(short)(sVar57 + cVar229) +
               (int)sVar124 * (int)(short)(sVar57 + (char)((uint7)uVar43 >> 0x30)) +
               (int)sVar128 * (int)(short)(sVar57 + (char)((uint7)uVar44 >> 0x30)) +
               (int)sVar132 * (int)(short)(sVar57 + (char)((uint7)uVar45 >> 0x30)) +
               (int)sVar136 * (int)(short)(sVar57 + (char)((uint7)uVar46 >> 0x30)) +
               (int)sVar140 * (int)(short)(sVar57 + (char)((uint7)uVar47 >> 0x30)) +
               (int)sVar148 * (int)(short)(sVar57 + cVar218);
          auVar292._12_4_ =
               (int)sVar113 * (int)sVar156 + (int)sVar117 * (int)sVar168 +
               (int)sVar121 * (int)(short)(sVar57 + cVar230) +
               (int)sVar125 * (int)(short)(sVar57 + cVar155) +
               (int)sVar129 * (int)(short)(sVar57 + cVar181) +
               (int)sVar133 * (int)(short)(sVar57 + cVar166) +
               (int)sVar137 * (int)(short)(sVar57 + cVar167) +
               (int)sVar141 * (int)(short)(sVar57 + cVar182) +
               (int)sVar149 * (int)(short)(sVar57 + cVar220);
          auVar266 = *(undefined1 (*) [16])(param_4 + 4);
          auVar273 = NEON_scvtf(auVar284,4);
          auVar280 = NEON_scvtf(auVar292,4);
          auVar285._0_4_ = auVar273._0_4_ * fVar334 + *param_4;
          auVar285._4_4_ = auVar273._4_4_ * fVar335 + param_4[1];
          auVar285._8_4_ = auVar273._8_4_ * fVar336 + param_4[2];
          auVar285._12_4_ = auVar273._12_4_ * fVar337 + param_4[3];
          auVar293._0_4_ = auVar280._0_4_ * fVar338 + auVar266._0_4_;
          auVar293._4_4_ = auVar280._4_4_ * fVar339 + auVar266._4_4_;
          auVar293._8_4_ = auVar280._8_4_ * fVar340 + auVar266._8_4_;
          auVar293._12_4_ = auVar280._12_4_ * fVar341 + auVar266._12_4_;
          auVar315._4_4_ = uVar3;
          auVar315._0_4_ = uVar3;
          auVar315._8_4_ = uVar3;
          auVar315._12_4_ = uVar3;
          auVar266 = NEON_fmax(auVar285,auVar315,4);
          auVar34._4_2_ = uVar332;
          auVar34._0_4_ = uVar4;
          auVar34._6_2_ = uVar333;
          auVar34._8_2_ = uVar332;
          auVar34._10_2_ = uVar333;
          auVar34._12_2_ = uVar332;
          auVar34._14_2_ = uVar333;
          auVar266 = NEON_fmin(auVar266,auVar34,4);
          auVar273 = NEON_fmax(auVar293,auVar315,4);
          auVar35._4_2_ = uVar332;
          auVar35._0_4_ = uVar4;
          auVar35._6_2_ = uVar333;
          auVar35._8_2_ = uVar332;
          auVar35._10_2_ = uVar333;
          auVar35._12_2_ = uVar332;
          auVar35._14_2_ = uVar333;
          auVar273 = NEON_fmin(auVar273,auVar35,4);
          *puVar60 = auVar266._0_4_;
          puVar60[1] = auVar266._4_4_;
          puVar60[2] = auVar266._8_4_;
          puVar60[3] = auVar266._12_4_;
          puVar60[4] = auVar273._0_4_;
          puVar60[5] = auVar273._4_4_;
          puVar60[6] = auVar273._8_4_;
          puVar60[7] = auVar273._12_4_;
        }
        param_2 = (undefined7 *)((long)param_2 + param_9 * 4);
        param_5 = param_5 + lVar61 * 2;
      }
      if (0 < iVar70) {
        puVar75 = (undefined7 *)((long)param_2 + param_9);
        uVar36 = *param_2;
        puVar77 = (undefined7 *)((long)param_2 + param_8);
        puVar76 = (undefined7 *)((long)puVar75 + param_9);
        uVar37 = *puVar77;
        puVar62 = (undefined7 *)((long)puVar77 + param_8);
        uVar43 = *puVar62;
        pcVar65 = (char *)((long)puVar62 + param_8);
        uVar44 = *puVar75;
        puVar63 = (undefined7 *)((long)puVar75 + param_8);
        uVar45 = *puVar63;
        puVar64 = (undefined7 *)((long)puVar63 + param_8);
        uVar46 = *puVar64;
        puVar68 = (undefined8 *)((long)puVar64 + param_8);
        uVar47 = *puVar76;
        pcVar66 = (char *)((long)puVar76 + param_8);
        pcVar67 = pcVar66 + param_8;
        pcVar73 = pcVar67 + param_8;
        uVar151 = CONCAT26(sVar57 + (char)((uint7)uVar36 >> 0x18),
                           CONCAT24(sVar57 + (char)((uint7)uVar36 >> 0x10),
                                    CONCAT22(sVar57 + (char)((uint7)uVar36 >> 8),
                                             sVar57 + (char)uVar36)));
        uVar157 = CONCAT26(sVar57 + *(char *)((long)param_2 + 7),
                           CONCAT24(sVar57 + (char)((uint7)uVar36 >> 0x30),
                                    CONCAT22(sVar57 + (char)((uint7)uVar36 >> 0x28),
                                             sVar57 + (char)((uint7)uVar36 >> 0x20))));
        uVar162 = CONCAT26(sVar57 + (char)((uint7)uVar37 >> 0x18),
                           CONCAT24(sVar57 + (char)((uint7)uVar37 >> 0x10),
                                    CONCAT22(sVar57 + (char)((uint7)uVar37 >> 8),
                                             sVar57 + (char)uVar37)));
        uVar169 = CONCAT26(sVar57 + *(char *)((long)puVar77 + 7),
                           CONCAT24(sVar57 + (char)((uint7)uVar37 >> 0x30),
                                    CONCAT22(sVar57 + (char)((uint7)uVar37 >> 0x28),
                                             sVar57 + (char)((uint7)uVar37 >> 0x20))));
        uVar174 = CONCAT26(sVar57 + (char)((uint7)uVar43 >> 0x18),
                           CONCAT24(sVar57 + (char)((uint7)uVar43 >> 0x10),
                                    CONCAT22(sVar57 + (char)((uint7)uVar43 >> 8),
                                             sVar57 + (char)uVar43)));
        uVar184 = CONCAT26(sVar57 + *(char *)((long)puVar62 + 7),
                           CONCAT24(sVar57 + (char)((uint7)uVar43 >> 0x30),
                                    CONCAT22(sVar57 + (char)((uint7)uVar43 >> 0x28),
                                             sVar57 + (char)((uint7)uVar43 >> 0x20))));
        uVar189 = CONCAT26(sVar57 + (char)((uint7)uVar44 >> 0x18),
                           CONCAT24(sVar57 + (char)((uint7)uVar44 >> 0x10),
                                    CONCAT22(sVar57 + (char)((uint7)uVar44 >> 8),
                                             sVar57 + (char)uVar44)));
        uVar195 = CONCAT26(sVar57 + *(char *)((long)puVar75 + 7),
                           CONCAT24(sVar57 + (char)((uint7)uVar44 >> 0x30),
                                    CONCAT22(sVar57 + (char)((uint7)uVar44 >> 0x28),
                                             sVar57 + (char)((uint7)uVar44 >> 0x20))));
        uVar200 = CONCAT26(sVar57 + (char)((uint7)uVar45 >> 0x18),
                           CONCAT24(sVar57 + (char)((uint7)uVar45 >> 0x10),
                                    CONCAT22(sVar57 + (char)((uint7)uVar45 >> 8),
                                             sVar57 + (char)uVar45)));
        uVar206 = CONCAT26(sVar57 + *(char *)((long)puVar63 + 7),
                           CONCAT24(sVar57 + (char)((uint7)uVar45 >> 0x30),
                                    CONCAT22(sVar57 + (char)((uint7)uVar45 >> 0x28),
                                             sVar57 + (char)((uint7)uVar45 >> 0x20))));
        uVar210 = CONCAT26(sVar57 + (char)((uint7)uVar46 >> 0x18),
                           CONCAT24(sVar57 + (char)((uint7)uVar46 >> 0x10),
                                    CONCAT22(sVar57 + (char)((uint7)uVar46 >> 8),
                                             sVar57 + (char)uVar46)));
        uVar213 = CONCAT26(sVar57 + *(char *)((long)puVar64 + 7),
                           CONCAT24(sVar57 + (char)((uint7)uVar46 >> 0x30),
                                    CONCAT22(sVar57 + (char)((uint7)uVar46 >> 0x28),
                                             sVar57 + (char)((uint7)uVar46 >> 0x20))));
        uVar214 = CONCAT26(sVar57 + (char)((uint7)uVar47 >> 0x18),
                           CONCAT24(sVar57 + (char)((uint7)uVar47 >> 0x10),
                                    CONCAT22(sVar57 + (char)((uint7)uVar47 >> 8),
                                             sVar57 + (char)uVar47)));
        uVar217 = CONCAT26(sVar57 + *(char *)((long)puVar76 + 7),
                           CONCAT24(sVar57 + (char)((uint7)uVar47 >> 0x30),
                                    CONCAT22(sVar57 + (char)((uint7)uVar47 >> 0x28),
                                             sVar57 + (char)((uint7)uVar47 >> 0x20))));
        sVar219 = sVar57 + *pcVar66;
        sVar222 = sVar57 + pcVar66[1];
        sVar226 = sVar57 + pcVar66[2];
        sVar231 = sVar57 + pcVar66[3];
        sVar234 = sVar57 + pcVar66[4];
        sVar235 = sVar57 + pcVar66[5];
        sVar236 = sVar57 + pcVar66[6];
        sVar237 = sVar57 + pcVar66[7];
        sVar239 = sVar57 + *pcVar67;
        sVar242 = sVar57 + pcVar67[1];
        sVar245 = sVar57 + pcVar67[2];
        sVar150 = sVar57 + pcVar67[3];
        sVar152 = sVar57 + pcVar67[4];
        sVar153 = sVar57 + pcVar67[5];
        sVar154 = sVar57 + pcVar67[6];
        sVar156 = sVar57 + pcVar67[7];
        uVar330 = (undefined2)uVar3;
        uVar331 = (undefined2)((uint)uVar3 >> 0x10);
        if (param_11 == 2) {
LAB_002cf87c:
          uVar38 = *(undefined8 *)(pcVar65 + param_8);
          sVar165 = (short)((ulong)uVar174 >> 0x10);
          sVar168 = (short)((ulong)uVar174 >> 0x20);
          sVar170 = (short)((ulong)uVar174 >> 0x30);
          uVar39 = *puVar68;
          sVar158 = (short)((ulong)uVar184 >> 0x10);
          sVar160 = (short)((ulong)uVar184 >> 0x20);
          sVar163 = (short)((ulong)uVar184 >> 0x30);
          uVar40 = *(undefined8 *)((long)puVar68 + param_8);
          uVar41 = *(undefined8 *)pcVar73;
          uVar42 = *(undefined8 *)(pcVar73 + param_8);
          sVar171 = (short)((ulong)uVar210 >> 0x10);
          sVar172 = (short)((ulong)uVar210 >> 0x20);
          sVar173 = (short)((ulong)uVar210 >> 0x30);
          sVar159 = (short)((ulong)uVar213 >> 0x10);
          sVar161 = (short)((ulong)uVar213 >> 0x20);
          sVar164 = (short)((ulong)uVar213 >> 0x30);
          auVar296._0_4_ =
               (int)(short)cVar78 * (int)(short)uVar151 + (int)(short)cVar79 * (int)(short)uVar162 +
               (int)(short)cVar80 * (int)(short)uVar174 + (int)(short)cVar81 * (int)(short)uVar189 +
               (int)(short)cVar82 * (int)(short)uVar200 + (int)(short)cVar83 * (int)(short)uVar210 +
               (int)(short)cVar84 * (int)(short)uVar214 + (int)(short)cVar85 * (int)sVar219 +
               (int)sVar142 * (int)sVar239;
          auVar296._4_4_ =
               (int)(short)cVar86 * (int)(short)((ulong)uVar151 >> 0x10) +
               (int)(short)cVar87 * (int)(short)((ulong)uVar162 >> 0x10) +
               (int)(short)cVar88 * (int)sVar165 +
               (int)(short)cVar89 * (int)(short)((ulong)uVar189 >> 0x10) +
               (int)(short)cVar90 * (int)(short)((ulong)uVar200 >> 0x10) +
               (int)(short)cVar91 * (int)sVar171 +
               (int)(short)cVar92 * (int)(short)((ulong)uVar214 >> 0x10) +
               (int)(short)cVar93 * (int)sVar222 + (int)sVar143 * (int)sVar242;
          auVar296._8_4_ =
               (int)(short)cVar94 * (int)(short)((ulong)uVar151 >> 0x20) +
               (int)(short)cVar95 * (int)(short)((ulong)uVar162 >> 0x20) +
               (int)(short)cVar96 * (int)sVar168 +
               (int)(short)cVar97 * (int)(short)((ulong)uVar189 >> 0x20) +
               (int)(short)cVar98 * (int)(short)((ulong)uVar200 >> 0x20) +
               (int)(short)cVar99 * (int)sVar172 +
               (int)(short)cVar100 * (int)(short)((ulong)uVar214 >> 0x20) +
               (int)(short)cVar101 * (int)sVar226 + (int)sVar144 * (int)sVar245;
          auVar296._12_4_ =
               (int)(short)cVar102 * (int)(short)((ulong)uVar151 >> 0x30) +
               (int)(short)cVar103 * (int)(short)((ulong)uVar162 >> 0x30) +
               (int)(short)cVar104 * (int)sVar170 +
               (int)(short)cVar105 * (int)(short)((ulong)uVar189 >> 0x30) +
               (int)(short)cVar106 * (int)(short)((ulong)uVar200 >> 0x30) +
               (int)(short)cVar107 * (int)sVar173 +
               (int)(short)cVar108 * (int)(short)((ulong)uVar214 >> 0x30) +
               (int)(short)cVar109 * (int)sVar231 + (int)sVar145 * (int)sVar150;
          auVar306._0_4_ =
               (int)sVar110 * (int)(short)uVar157 + (int)sVar114 * (int)(short)uVar169 +
               (int)sVar118 * (int)(short)uVar184 + (int)sVar122 * (int)(short)uVar195 +
               (int)sVar126 * (int)(short)uVar206 + (int)sVar130 * (int)(short)uVar213 +
               (int)sVar134 * (int)(short)uVar217 + (int)sVar138 * (int)sVar234 +
               (int)sVar146 * (int)sVar152;
          auVar306._4_4_ =
               (int)sVar111 * (int)(short)((ulong)uVar157 >> 0x10) +
               (int)sVar115 * (int)(short)((ulong)uVar169 >> 0x10) + (int)sVar119 * (int)sVar158 +
               (int)sVar123 * (int)(short)((ulong)uVar195 >> 0x10) +
               (int)sVar127 * (int)(short)((ulong)uVar206 >> 0x10) + (int)sVar131 * (int)sVar159 +
               (int)sVar135 * (int)(short)((ulong)uVar217 >> 0x10) + (int)sVar139 * (int)sVar235 +
               (int)sVar147 * (int)sVar153;
          auVar306._8_4_ =
               (int)sVar112 * (int)(short)((ulong)uVar157 >> 0x20) +
               (int)sVar116 * (int)(short)((ulong)uVar169 >> 0x20) + (int)sVar120 * (int)sVar160 +
               (int)sVar124 * (int)(short)((ulong)uVar195 >> 0x20) +
               (int)sVar128 * (int)(short)((ulong)uVar206 >> 0x20) + (int)sVar132 * (int)sVar161 +
               (int)sVar136 * (int)(short)((ulong)uVar217 >> 0x20) + (int)sVar140 * (int)sVar236 +
               (int)sVar148 * (int)sVar154;
          auVar306._12_4_ =
               (int)sVar113 * (int)(short)((ulong)uVar157 >> 0x30) +
               (int)sVar117 * (int)(short)((ulong)uVar169 >> 0x30) + (int)sVar121 * (int)sVar163 +
               (int)sVar125 * (int)(short)((ulong)uVar195 >> 0x30) +
               (int)sVar129 * (int)(short)((ulong)uVar206 >> 0x30) + (int)sVar133 * (int)sVar164 +
               (int)sVar137 * (int)(short)((ulong)uVar217 >> 0x30) + (int)sVar141 * (int)sVar237 +
               (int)sVar149 * (int)sVar156;
          auVar318._0_4_ =
               (int)(short)cVar78 * (int)(short)uVar174 + (int)(short)cVar81 * (int)(short)uVar210 +
               (int)(short)cVar84 * (int)sVar239 +
               (int)(short)cVar79 * (int)(short)(sVar57 + *pcVar65) +
               (int)(short)cVar80 * (int)(short)(sVar57 + (char)uVar38) +
               (int)(short)cVar82 * (int)(short)(sVar57 + (char)uVar39) +
               (int)(short)cVar83 * (int)(short)(sVar57 + (char)uVar40) +
               (int)(short)cVar85 * (int)(short)(sVar57 + (char)uVar41) +
               (int)sVar142 * (int)(short)(sVar57 + (char)uVar42);
          auVar318._4_4_ =
               (int)(short)cVar86 * (int)sVar165 + (int)(short)cVar89 * (int)sVar171 +
               (int)(short)cVar92 * (int)sVar242 +
               (int)(short)cVar87 * (int)(short)(sVar57 + pcVar65[1]) +
               (int)(short)cVar88 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 8)) +
               (int)(short)cVar90 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 8)) +
               (int)(short)cVar91 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 8)) +
               (int)(short)cVar93 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 8)) +
               (int)sVar143 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 8));
          auVar318._8_4_ =
               (int)(short)cVar94 * (int)sVar168 + (int)(short)cVar97 * (int)sVar172 +
               (int)(short)cVar100 * (int)sVar245 +
               (int)(short)cVar95 * (int)(short)(sVar57 + pcVar65[2]) +
               (int)(short)cVar96 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 0x10)) +
               (int)(short)cVar98 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 0x10)) +
               (int)(short)cVar99 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 0x10)) +
               (int)(short)cVar101 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 0x10)) +
               (int)sVar144 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 0x10));
          auVar318._12_4_ =
               (int)(short)cVar102 * (int)sVar170 + (int)(short)cVar105 * (int)sVar173 +
               (int)(short)cVar108 * (int)sVar150 +
               (int)(short)cVar103 * (int)(short)(sVar57 + pcVar65[3]) +
               (int)(short)cVar104 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 0x18)) +
               (int)(short)cVar106 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 0x18)) +
               (int)(short)cVar107 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 0x18)) +
               (int)(short)cVar109 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 0x18)) +
               (int)sVar145 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 0x18));
          auVar327._0_4_ =
               (int)sVar110 * (int)(short)uVar184 + (int)sVar122 * (int)(short)uVar213 +
               (int)sVar134 * (int)sVar152 + (int)sVar114 * (int)(short)(sVar57 + pcVar65[4]) +
               (int)sVar118 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 0x20)) +
               (int)sVar126 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 0x20)) +
               (int)sVar130 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 0x20)) +
               (int)sVar138 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 0x20)) +
               (int)sVar146 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 0x20));
          auVar327._4_4_ =
               (int)sVar111 * (int)sVar158 + (int)sVar123 * (int)sVar159 +
               (int)sVar135 * (int)sVar153 + (int)sVar115 * (int)(short)(sVar57 + pcVar65[5]) +
               (int)sVar119 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 0x28)) +
               (int)sVar127 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 0x28)) +
               (int)sVar131 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 0x28)) +
               (int)sVar139 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 0x28)) +
               (int)sVar147 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 0x28));
          auVar327._8_4_ =
               (int)sVar112 * (int)sVar160 + (int)sVar124 * (int)sVar161 +
               (int)sVar136 * (int)sVar154 + (int)sVar116 * (int)(short)(sVar57 + pcVar65[6]) +
               (int)sVar120 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 0x30)) +
               (int)sVar128 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 0x30)) +
               (int)sVar132 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 0x30)) +
               (int)sVar140 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 0x30)) +
               (int)sVar148 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 0x30));
          auVar327._12_4_ =
               (int)sVar113 * (int)sVar163 + (int)sVar125 * (int)sVar164 +
               (int)sVar137 * (int)sVar156 + (int)sVar117 * (int)(short)(sVar57 + pcVar65[7]) +
               (int)sVar121 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 0x38)) +
               (int)sVar129 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 0x38)) +
               (int)sVar133 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 0x38)) +
               (int)sVar141 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 0x38)) +
               (int)sVar149 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 0x38));
          auVar266 = NEON_scvtf(auVar296,4);
          auVar273 = NEON_scvtf(auVar306,4);
          auVar280 = NEON_scvtf(auVar318,4);
          auVar287 = NEON_scvtf(auVar327,4);
          auVar297._0_4_ = auVar266._0_4_ * fVar334 + *param_4;
          auVar297._4_4_ = auVar266._4_4_ * fVar335 + param_4[1];
          auVar297._8_4_ = auVar266._8_4_ * fVar336 + param_4[2];
          auVar297._12_4_ = auVar266._12_4_ * fVar337 + param_4[3];
          auVar307._0_4_ = auVar273._0_4_ * fVar338 + param_4[4];
          auVar307._4_4_ = auVar273._4_4_ * fVar339 + param_4[5];
          auVar307._8_4_ = auVar273._8_4_ * fVar340 + param_4[6];
          auVar307._12_4_ = auVar273._12_4_ * fVar341 + param_4[7];
          auVar319._0_4_ = auVar280._0_4_ * fVar334 + *param_4;
          auVar319._4_4_ = auVar280._4_4_ * fVar335 + param_4[1];
          auVar319._8_4_ = auVar280._8_4_ * fVar336 + param_4[2];
          auVar319._12_4_ = auVar280._12_4_ * fVar337 + param_4[3];
          auVar328._0_4_ = auVar287._0_4_ * fVar338 + param_4[4];
          auVar328._4_4_ = auVar287._4_4_ * fVar339 + param_4[5];
          auVar328._8_4_ = auVar287._8_4_ * fVar340 + param_4[6];
          auVar328._12_4_ = auVar287._12_4_ * fVar341 + param_4[7];
          auVar9._4_2_ = uVar330;
          auVar9._0_4_ = uVar3;
          auVar9._6_2_ = uVar331;
          auVar9._8_2_ = uVar330;
          auVar9._10_2_ = uVar331;
          auVar9._12_2_ = uVar330;
          auVar9._14_2_ = uVar331;
          auVar266 = NEON_fmax(auVar297,auVar9,4);
          auVar28._4_2_ = uVar332;
          auVar28._0_4_ = uVar4;
          auVar28._6_2_ = uVar333;
          auVar28._8_2_ = uVar332;
          auVar28._10_2_ = uVar333;
          auVar28._12_2_ = uVar332;
          auVar28._14_2_ = uVar333;
          auVar266 = NEON_fmin(auVar266,auVar28,4);
          auVar10._4_2_ = uVar330;
          auVar10._0_4_ = uVar3;
          auVar10._6_2_ = uVar331;
          auVar10._8_2_ = uVar330;
          auVar10._10_2_ = uVar331;
          auVar10._12_2_ = uVar330;
          auVar10._14_2_ = uVar331;
          auVar273 = NEON_fmax(auVar307,auVar10,4);
          auVar29._4_2_ = uVar332;
          auVar29._0_4_ = uVar4;
          auVar29._6_2_ = uVar333;
          auVar29._8_2_ = uVar332;
          auVar29._10_2_ = uVar333;
          auVar29._12_2_ = uVar332;
          auVar29._14_2_ = uVar333;
          auVar273 = NEON_fmin(auVar273,auVar29,4);
          auVar11._4_2_ = uVar330;
          auVar11._0_4_ = uVar3;
          auVar11._6_2_ = uVar331;
          auVar11._8_2_ = uVar330;
          auVar11._10_2_ = uVar331;
          auVar11._12_2_ = uVar330;
          auVar11._14_2_ = uVar331;
          auVar280 = NEON_fmax(auVar319,auVar11,4);
          auVar30._4_2_ = uVar332;
          auVar30._0_4_ = uVar4;
          auVar30._6_2_ = uVar333;
          auVar30._8_2_ = uVar332;
          auVar30._10_2_ = uVar333;
          auVar30._12_2_ = uVar332;
          auVar30._14_2_ = uVar333;
          auVar280 = NEON_fmin(auVar280,auVar30,4);
          auVar12._4_2_ = uVar330;
          auVar12._0_4_ = uVar3;
          auVar12._6_2_ = uVar331;
          auVar12._8_2_ = uVar330;
          auVar12._10_2_ = uVar331;
          auVar12._12_2_ = uVar330;
          auVar12._14_2_ = uVar331;
          auVar287 = NEON_fmax(auVar328,auVar12,4);
          auVar31._4_2_ = uVar332;
          auVar31._0_4_ = uVar4;
          auVar31._6_2_ = uVar333;
          auVar31._8_2_ = uVar332;
          auVar31._10_2_ = uVar333;
          auVar31._12_2_ = uVar332;
          auVar31._14_2_ = uVar333;
          auVar287 = NEON_fmin(auVar287,auVar31,4);
          *param_5 = auVar266._0_4_;
          param_5[1] = auVar266._4_4_;
          param_5[2] = auVar266._8_4_;
          param_5[3] = auVar266._12_4_;
          param_5[4] = auVar273._0_4_;
          param_5[5] = auVar273._4_4_;
          param_5[6] = auVar273._8_4_;
          param_5[7] = auVar273._12_4_;
          param_5 = param_5 + lVar58;
          *param_5 = auVar280._0_4_;
          param_5[1] = auVar280._4_4_;
          param_5[2] = auVar280._8_4_;
          param_5[3] = auVar280._12_4_;
          param_5[4] = auVar287._0_4_;
          param_5[5] = auVar287._4_4_;
          param_5[6] = auVar287._8_4_;
          param_5[7] = auVar287._12_4_;
        }
        else {
          iVar70 = param_11;
          if (param_11 != 1) {
            do {
              cVar238 = *pcVar65;
              pcVar52 = pcVar65 + 1;
              pcVar53 = pcVar65 + 2;
              pcVar54 = pcVar65 + 3;
              pcVar55 = pcVar65 + 4;
              pcVar56 = pcVar65 + 5;
              pcVar67 = pcVar65 + 6;
              pcVar66 = pcVar65 + 7;
              uVar38 = *(undefined8 *)(pcVar65 + param_8);
              sVar165 = (short)((ulong)uVar174 >> 0x10);
              sVar168 = (short)((ulong)uVar174 >> 0x20);
              sVar170 = (short)((ulong)uVar174 >> 0x30);
              uVar39 = *puVar68;
              sVar158 = (short)((ulong)uVar184 >> 0x10);
              sVar160 = (short)((ulong)uVar184 >> 0x20);
              sVar163 = (short)((ulong)uVar184 >> 0x30);
              uVar40 = *(undefined8 *)((long)puVar68 + param_8);
              uVar41 = *(undefined8 *)pcVar73;
              uVar42 = *(undefined8 *)(pcVar73 + param_8);
              iVar70 = iVar70 + -2;
              param_2 = (undefined7 *)((long)param_2 + param_8 * 4);
              sVar171 = (short)((ulong)uVar210 >> 0x10);
              sVar172 = (short)((ulong)uVar210 >> 0x20);
              sVar173 = (short)((ulong)uVar210 >> 0x30);
              puVar75 = (undefined7 *)((long)param_2 + param_9);
              sVar159 = (short)((ulong)uVar213 >> 0x10);
              sVar161 = (short)((ulong)uVar213 >> 0x20);
              sVar164 = (short)((ulong)uVar213 >> 0x30);
              puVar76 = (undefined7 *)((long)puVar75 + param_9);
              uVar36 = *param_2;
              cVar155 = *(char *)((long)param_2 + 7);
              puVar77 = (undefined7 *)((long)param_2 + param_8);
              uVar37 = *puVar77;
              cVar181 = *(char *)((long)puVar77 + 7);
              puVar77 = (undefined7 *)((long)puVar77 + param_8);
              uVar43 = *puVar77;
              cVar166 = *(char *)((long)puVar77 + 7);
              pcVar65 = (char *)((long)puVar77 + param_8);
              uVar44 = *puVar75;
              cVar167 = *(char *)((long)puVar75 + 7);
              puVar75 = (undefined7 *)((long)puVar75 + param_8);
              uVar45 = *puVar75;
              cVar182 = *(char *)((long)puVar75 + 7);
              puVar75 = (undefined7 *)((long)puVar75 + param_8);
              uVar46 = *puVar75;
              cVar193 = *(char *)((long)puVar75 + 7);
              puVar68 = (undefined8 *)((long)puVar75 + param_8);
              uVar47 = *puVar76;
              cVar204 = *(char *)((long)puVar76 + 7);
              pcVar73 = (char *)((long)puVar76 + param_8);
              cVar211 = *pcVar73;
              cVar212 = pcVar73[1];
              cVar215 = pcVar73[2];
              cVar216 = pcVar73[3];
              cVar218 = pcVar73[4];
              cVar220 = pcVar73[5];
              cVar221 = pcVar73[6];
              cVar223 = pcVar73[7];
              pcVar73 = pcVar73 + param_8;
              auVar294._0_4_ =
                   (int)(short)cVar78 * (int)(short)uVar151 +
                   (int)(short)cVar79 * (int)(short)uVar162 +
                   (int)(short)cVar80 * (int)(short)uVar174 +
                   (int)(short)cVar81 * (int)(short)uVar189 +
                   (int)(short)cVar82 * (int)(short)uVar200 +
                   (int)(short)cVar83 * (int)(short)uVar210 +
                   (int)(short)cVar84 * (int)(short)uVar214 + (int)(short)cVar85 * (int)sVar219 +
                   (int)sVar142 * (int)sVar239;
              auVar294._4_4_ =
                   (int)(short)cVar86 * (int)(short)((ulong)uVar151 >> 0x10) +
                   (int)(short)cVar87 * (int)(short)((ulong)uVar162 >> 0x10) +
                   (int)(short)cVar88 * (int)sVar165 +
                   (int)(short)cVar89 * (int)(short)((ulong)uVar189 >> 0x10) +
                   (int)(short)cVar90 * (int)(short)((ulong)uVar200 >> 0x10) +
                   (int)(short)cVar91 * (int)sVar171 +
                   (int)(short)cVar92 * (int)(short)((ulong)uVar214 >> 0x10) +
                   (int)(short)cVar93 * (int)sVar222 + (int)sVar143 * (int)sVar242;
              auVar294._8_4_ =
                   (int)(short)cVar94 * (int)(short)((ulong)uVar151 >> 0x20) +
                   (int)(short)cVar95 * (int)(short)((ulong)uVar162 >> 0x20) +
                   (int)(short)cVar96 * (int)sVar168 +
                   (int)(short)cVar97 * (int)(short)((ulong)uVar189 >> 0x20) +
                   (int)(short)cVar98 * (int)(short)((ulong)uVar200 >> 0x20) +
                   (int)(short)cVar99 * (int)sVar172 +
                   (int)(short)cVar100 * (int)(short)((ulong)uVar214 >> 0x20) +
                   (int)(short)cVar101 * (int)sVar226 + (int)sVar144 * (int)sVar245;
              auVar294._12_4_ =
                   (int)(short)cVar102 * (int)(short)((ulong)uVar151 >> 0x30) +
                   (int)(short)cVar103 * (int)(short)((ulong)uVar162 >> 0x30) +
                   (int)(short)cVar104 * (int)sVar170 +
                   (int)(short)cVar105 * (int)(short)((ulong)uVar189 >> 0x30) +
                   (int)(short)cVar106 * (int)(short)((ulong)uVar200 >> 0x30) +
                   (int)(short)cVar107 * (int)sVar173 +
                   (int)(short)cVar108 * (int)(short)((ulong)uVar214 >> 0x30) +
                   (int)(short)cVar109 * (int)sVar231 + (int)sVar145 * (int)sVar150;
              auVar304._0_4_ =
                   (int)sVar110 * (int)(short)uVar157 + (int)sVar114 * (int)(short)uVar169 +
                   (int)sVar118 * (int)(short)uVar184 + (int)sVar122 * (int)(short)uVar195 +
                   (int)sVar126 * (int)(short)uVar206 + (int)sVar130 * (int)(short)uVar213 +
                   (int)sVar134 * (int)(short)uVar217 + (int)sVar138 * (int)sVar234 +
                   (int)sVar146 * (int)sVar152;
              auVar304._4_4_ =
                   (int)sVar111 * (int)(short)((ulong)uVar157 >> 0x10) +
                   (int)sVar115 * (int)(short)((ulong)uVar169 >> 0x10) + (int)sVar119 * (int)sVar158
                   + (int)sVar123 * (int)(short)((ulong)uVar195 >> 0x10) +
                   (int)sVar127 * (int)(short)((ulong)uVar206 >> 0x10) + (int)sVar131 * (int)sVar159
                   + (int)sVar135 * (int)(short)((ulong)uVar217 >> 0x10) +
                   (int)sVar139 * (int)sVar235 + (int)sVar147 * (int)sVar153;
              auVar304._8_4_ =
                   (int)sVar112 * (int)(short)((ulong)uVar157 >> 0x20) +
                   (int)sVar116 * (int)(short)((ulong)uVar169 >> 0x20) + (int)sVar120 * (int)sVar160
                   + (int)sVar124 * (int)(short)((ulong)uVar195 >> 0x20) +
                   (int)sVar128 * (int)(short)((ulong)uVar206 >> 0x20) + (int)sVar132 * (int)sVar161
                   + (int)sVar136 * (int)(short)((ulong)uVar217 >> 0x20) +
                   (int)sVar140 * (int)sVar236 + (int)sVar148 * (int)sVar154;
              auVar304._12_4_ =
                   (int)sVar113 * (int)(short)((ulong)uVar157 >> 0x30) +
                   (int)sVar117 * (int)(short)((ulong)uVar169 >> 0x30) + (int)sVar121 * (int)sVar163
                   + (int)sVar125 * (int)(short)((ulong)uVar195 >> 0x30) +
                   (int)sVar129 * (int)(short)((ulong)uVar206 >> 0x30) + (int)sVar133 * (int)sVar164
                   + (int)sVar137 * (int)(short)((ulong)uVar217 >> 0x30) +
                   (int)sVar141 * (int)sVar237 + (int)sVar149 * (int)sVar156;
              cVar224 = *pcVar73;
              cVar225 = pcVar73[1];
              cVar227 = pcVar73[2];
              cVar228 = pcVar73[3];
              cVar229 = pcVar73[4];
              cVar230 = pcVar73[5];
              cVar232 = pcVar73[6];
              cVar233 = pcVar73[7];
              pcVar73 = pcVar73 + param_8;
              auVar316._0_4_ =
                   (int)(short)cVar78 * (int)(short)uVar174 +
                   (int)(short)cVar81 * (int)(short)uVar210 + (int)(short)cVar84 * (int)sVar239 +
                   (int)(short)cVar79 * (int)(short)(sVar57 + cVar238) +
                   (int)(short)cVar80 * (int)(short)(sVar57 + (char)uVar38) +
                   (int)(short)cVar82 * (int)(short)(sVar57 + (char)uVar39) +
                   (int)(short)cVar83 * (int)(short)(sVar57 + (char)uVar40) +
                   (int)(short)cVar85 * (int)(short)(sVar57 + (char)uVar41) +
                   (int)sVar142 * (int)(short)(sVar57 + (char)uVar42);
              auVar316._4_4_ =
                   (int)(short)cVar86 * (int)sVar165 + (int)(short)cVar89 * (int)sVar171 +
                   (int)(short)cVar92 * (int)sVar242 +
                   (int)(short)cVar87 * (int)(short)(sVar57 + *pcVar52) +
                   (int)(short)cVar88 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 8)) +
                   (int)(short)cVar90 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 8)) +
                   (int)(short)cVar91 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 8)) +
                   (int)(short)cVar93 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 8)) +
                   (int)sVar143 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 8));
              auVar316._8_4_ =
                   (int)(short)cVar94 * (int)sVar168 + (int)(short)cVar97 * (int)sVar172 +
                   (int)(short)cVar100 * (int)sVar245 +
                   (int)(short)cVar95 * (int)(short)(sVar57 + *pcVar53) +
                   (int)(short)cVar96 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 0x10)) +
                   (int)(short)cVar98 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 0x10)) +
                   (int)(short)cVar99 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 0x10)) +
                   (int)(short)cVar101 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 0x10)) +
                   (int)sVar144 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 0x10));
              auVar316._12_4_ =
                   (int)(short)cVar102 * (int)sVar170 + (int)(short)cVar105 * (int)sVar173 +
                   (int)(short)cVar108 * (int)sVar150 +
                   (int)(short)cVar103 * (int)(short)(sVar57 + *pcVar54) +
                   (int)(short)cVar104 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 0x18)) +
                   (int)(short)cVar106 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 0x18)) +
                   (int)(short)cVar107 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 0x18)) +
                   (int)(short)cVar109 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 0x18)) +
                   (int)sVar145 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 0x18));
              auVar325._0_4_ =
                   (int)sVar110 * (int)(short)uVar184 + (int)sVar122 * (int)(short)uVar213 +
                   (int)sVar134 * (int)sVar152 + (int)sVar114 * (int)(short)(sVar57 + *pcVar55) +
                   (int)sVar118 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 0x20)) +
                   (int)sVar126 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 0x20)) +
                   (int)sVar130 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 0x20)) +
                   (int)sVar138 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 0x20)) +
                   (int)sVar146 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 0x20));
              auVar325._4_4_ =
                   (int)sVar111 * (int)sVar158 + (int)sVar123 * (int)sVar159 +
                   (int)sVar135 * (int)sVar153 + (int)sVar115 * (int)(short)(sVar57 + *pcVar56) +
                   (int)sVar119 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 0x28)) +
                   (int)sVar127 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 0x28)) +
                   (int)sVar131 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 0x28)) +
                   (int)sVar139 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 0x28)) +
                   (int)sVar147 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 0x28));
              auVar325._8_4_ =
                   (int)sVar112 * (int)sVar160 + (int)sVar124 * (int)sVar161 +
                   (int)sVar136 * (int)sVar154 + (int)sVar116 * (int)(short)(sVar57 + *pcVar67) +
                   (int)sVar120 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 0x30)) +
                   (int)sVar128 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 0x30)) +
                   (int)sVar132 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 0x30)) +
                   (int)sVar140 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 0x30)) +
                   (int)sVar148 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 0x30));
              auVar325._12_4_ =
                   (int)sVar113 * (int)sVar163 + (int)sVar125 * (int)sVar164 +
                   (int)sVar137 * (int)sVar156 + (int)sVar117 * (int)(short)(sVar57 + *pcVar66) +
                   (int)sVar121 * (int)(short)(sVar57 + (char)((ulong)uVar38 >> 0x38)) +
                   (int)sVar129 * (int)(short)(sVar57 + (char)((ulong)uVar39 >> 0x38)) +
                   (int)sVar133 * (int)(short)(sVar57 + (char)((ulong)uVar40 >> 0x38)) +
                   (int)sVar141 * (int)(short)(sVar57 + (char)((ulong)uVar41 >> 0x38)) +
                   (int)sVar149 * (int)(short)(sVar57 + (char)((ulong)uVar42 >> 0x38));
              auVar266 = NEON_scvtf(auVar294,4);
              auVar273 = NEON_scvtf(auVar304,4);
              auVar280 = NEON_scvtf(auVar316,4);
              auVar287 = NEON_scvtf(auVar325,4);
              auVar295._0_4_ = auVar266._0_4_ * fVar334 + *param_4;
              auVar295._4_4_ = auVar266._4_4_ * fVar335 + param_4[1];
              auVar295._8_4_ = auVar266._8_4_ * fVar336 + param_4[2];
              auVar295._12_4_ = auVar266._12_4_ * fVar337 + param_4[3];
              auVar305._0_4_ = auVar273._0_4_ * fVar338 + param_4[4];
              auVar305._4_4_ = auVar273._4_4_ * fVar339 + param_4[5];
              auVar305._8_4_ = auVar273._8_4_ * fVar340 + param_4[6];
              auVar305._12_4_ = auVar273._12_4_ * fVar341 + param_4[7];
              auVar317._0_4_ = auVar280._0_4_ * fVar334 + *param_4;
              auVar317._4_4_ = auVar280._4_4_ * fVar335 + param_4[1];
              auVar317._8_4_ = auVar280._8_4_ * fVar336 + param_4[2];
              auVar317._12_4_ = auVar280._12_4_ * fVar337 + param_4[3];
              auVar326._0_4_ = auVar287._0_4_ * fVar338 + param_4[4];
              auVar326._4_4_ = auVar287._4_4_ * fVar339 + param_4[5];
              auVar326._8_4_ = auVar287._8_4_ * fVar340 + param_4[6];
              auVar326._12_4_ = auVar287._12_4_ * fVar341 + param_4[7];
              auVar5._4_2_ = uVar330;
              auVar5._0_4_ = uVar3;
              auVar5._6_2_ = uVar331;
              auVar5._8_2_ = uVar330;
              auVar5._10_2_ = uVar331;
              auVar5._12_2_ = uVar330;
              auVar5._14_2_ = uVar331;
              auVar266 = NEON_fmax(auVar295,auVar5,4);
              auVar24._4_2_ = uVar332;
              auVar24._0_4_ = uVar4;
              auVar24._6_2_ = uVar333;
              auVar24._8_2_ = uVar332;
              auVar24._10_2_ = uVar333;
              auVar24._12_2_ = uVar332;
              auVar24._14_2_ = uVar333;
              auVar266 = NEON_fmin(auVar266,auVar24,4);
              auVar6._4_2_ = uVar330;
              auVar6._0_4_ = uVar3;
              auVar6._6_2_ = uVar331;
              auVar6._8_2_ = uVar330;
              auVar6._10_2_ = uVar331;
              auVar6._12_2_ = uVar330;
              auVar6._14_2_ = uVar331;
              auVar273 = NEON_fmax(auVar305,auVar6,4);
              auVar25._4_2_ = uVar332;
              auVar25._0_4_ = uVar4;
              auVar25._6_2_ = uVar333;
              auVar25._8_2_ = uVar332;
              auVar25._10_2_ = uVar333;
              auVar25._12_2_ = uVar332;
              auVar25._14_2_ = uVar333;
              auVar273 = NEON_fmin(auVar273,auVar25,4);
              auVar7._4_2_ = uVar330;
              auVar7._0_4_ = uVar3;
              auVar7._6_2_ = uVar331;
              auVar7._8_2_ = uVar330;
              auVar7._10_2_ = uVar331;
              auVar7._12_2_ = uVar330;
              auVar7._14_2_ = uVar331;
              auVar280 = NEON_fmax(auVar317,auVar7,4);
              auVar26._4_2_ = uVar332;
              auVar26._0_4_ = uVar4;
              auVar26._6_2_ = uVar333;
              auVar26._8_2_ = uVar332;
              auVar26._10_2_ = uVar333;
              auVar26._12_2_ = uVar332;
              auVar26._14_2_ = uVar333;
              auVar280 = NEON_fmin(auVar280,auVar26,4);
              auVar8._4_2_ = uVar330;
              auVar8._0_4_ = uVar3;
              auVar8._6_2_ = uVar331;
              auVar8._8_2_ = uVar330;
              auVar8._10_2_ = uVar331;
              auVar8._12_2_ = uVar330;
              auVar8._14_2_ = uVar331;
              auVar287 = NEON_fmax(auVar326,auVar8,4);
              auVar27._4_2_ = uVar332;
              auVar27._0_4_ = uVar4;
              auVar27._6_2_ = uVar333;
              auVar27._8_2_ = uVar332;
              auVar27._10_2_ = uVar333;
              auVar27._12_2_ = uVar332;
              auVar27._14_2_ = uVar333;
              auVar287 = NEON_fmin(auVar287,auVar27,4);
              *param_5 = auVar266._0_4_;
              param_5[1] = auVar266._4_4_;
              param_5[2] = auVar266._8_4_;
              param_5[3] = auVar266._12_4_;
              param_5[4] = auVar273._0_4_;
              param_5[5] = auVar273._4_4_;
              param_5[6] = auVar273._8_4_;
              param_5[7] = auVar273._12_4_;
              param_5 = param_5 + lVar58;
              *param_5 = auVar280._0_4_;
              param_5[1] = auVar280._4_4_;
              param_5[2] = auVar280._8_4_;
              param_5[3] = auVar280._12_4_;
              param_5[4] = auVar287._0_4_;
              param_5[5] = auVar287._4_4_;
              param_5[6] = auVar287._8_4_;
              param_5[7] = auVar287._12_4_;
              param_5 = param_5 + lVar58;
              uVar151 = CONCAT26(sVar57 + (char)((uint7)uVar36 >> 0x18),
                                 CONCAT24(sVar57 + (char)((uint7)uVar36 >> 0x10),
                                          CONCAT22(sVar57 + (char)((uint7)uVar36 >> 8),
                                                   sVar57 + (char)uVar36)));
              uVar157 = CONCAT26(sVar57 + cVar155,
                                 CONCAT24(sVar57 + (char)((uint7)uVar36 >> 0x30),
                                          CONCAT22(sVar57 + (char)((uint7)uVar36 >> 0x28),
                                                   sVar57 + (char)((uint7)uVar36 >> 0x20))));
              uVar162 = CONCAT26(sVar57 + (char)((uint7)uVar37 >> 0x18),
                                 CONCAT24(sVar57 + (char)((uint7)uVar37 >> 0x10),
                                          CONCAT22(sVar57 + (char)((uint7)uVar37 >> 8),
                                                   sVar57 + (char)uVar37)));
              uVar169 = CONCAT26(sVar57 + cVar181,
                                 CONCAT24(sVar57 + (char)((uint7)uVar37 >> 0x30),
                                          CONCAT22(sVar57 + (char)((uint7)uVar37 >> 0x28),
                                                   sVar57 + (char)((uint7)uVar37 >> 0x20))));
              uVar174 = CONCAT26(sVar57 + (char)((uint7)uVar43 >> 0x18),
                                 CONCAT24(sVar57 + (char)((uint7)uVar43 >> 0x10),
                                          CONCAT22(sVar57 + (char)((uint7)uVar43 >> 8),
                                                   sVar57 + (char)uVar43)));
              uVar184 = CONCAT26(sVar57 + cVar166,
                                 CONCAT24(sVar57 + (char)((uint7)uVar43 >> 0x30),
                                          CONCAT22(sVar57 + (char)((uint7)uVar43 >> 0x28),
                                                   sVar57 + (char)((uint7)uVar43 >> 0x20))));
              uVar189 = CONCAT26(sVar57 + (char)((uint7)uVar44 >> 0x18),
                                 CONCAT24(sVar57 + (char)((uint7)uVar44 >> 0x10),
                                          CONCAT22(sVar57 + (char)((uint7)uVar44 >> 8),
                                                   sVar57 + (char)uVar44)));
              uVar195 = CONCAT26(sVar57 + cVar167,
                                 CONCAT24(sVar57 + (char)((uint7)uVar44 >> 0x30),
                                          CONCAT22(sVar57 + (char)((uint7)uVar44 >> 0x28),
                                                   sVar57 + (char)((uint7)uVar44 >> 0x20))));
              uVar200 = CONCAT26(sVar57 + (char)((uint7)uVar45 >> 0x18),
                                 CONCAT24(sVar57 + (char)((uint7)uVar45 >> 0x10),
                                          CONCAT22(sVar57 + (char)((uint7)uVar45 >> 8),
                                                   sVar57 + (char)uVar45)));
              uVar206 = CONCAT26(sVar57 + cVar182,
                                 CONCAT24(sVar57 + (char)((uint7)uVar45 >> 0x30),
                                          CONCAT22(sVar57 + (char)((uint7)uVar45 >> 0x28),
                                                   sVar57 + (char)((uint7)uVar45 >> 0x20))));
              uVar210 = CONCAT26(sVar57 + (char)((uint7)uVar46 >> 0x18),
                                 CONCAT24(sVar57 + (char)((uint7)uVar46 >> 0x10),
                                          CONCAT22(sVar57 + (char)((uint7)uVar46 >> 8),
                                                   sVar57 + (char)uVar46)));
              uVar213 = CONCAT26(sVar57 + cVar193,
                                 CONCAT24(sVar57 + (char)((uint7)uVar46 >> 0x30),
                                          CONCAT22(sVar57 + (char)((uint7)uVar46 >> 0x28),
                                                   sVar57 + (char)((uint7)uVar46 >> 0x20))));
              uVar214 = CONCAT26(sVar57 + (char)((uint7)uVar47 >> 0x18),
                                 CONCAT24(sVar57 + (char)((uint7)uVar47 >> 0x10),
                                          CONCAT22(sVar57 + (char)((uint7)uVar47 >> 8),
                                                   sVar57 + (char)uVar47)));
              uVar217 = CONCAT26(sVar57 + cVar204,
                                 CONCAT24(sVar57 + (char)((uint7)uVar47 >> 0x30),
                                          CONCAT22(sVar57 + (char)((uint7)uVar47 >> 0x28),
                                                   sVar57 + (char)((uint7)uVar47 >> 0x20))));
              sVar219 = sVar57 + cVar211;
              sVar222 = sVar57 + cVar212;
              sVar226 = sVar57 + cVar215;
              sVar231 = sVar57 + cVar216;
              sVar234 = sVar57 + cVar218;
              sVar235 = sVar57 + cVar220;
              sVar236 = sVar57 + cVar221;
              sVar237 = sVar57 + cVar223;
              sVar239 = sVar57 + cVar224;
              sVar242 = sVar57 + cVar225;
              sVar245 = sVar57 + cVar227;
              sVar150 = sVar57 + cVar228;
              sVar152 = sVar57 + cVar229;
              sVar153 = sVar57 + cVar230;
              sVar154 = sVar57 + cVar232;
              sVar156 = sVar57 + cVar233;
            } while (2 < iVar70);
            if (1 < iVar70) goto LAB_002cf87c;
          }
          auVar298._0_4_ =
               (int)(short)cVar78 * (int)(short)uVar151 + (int)(short)cVar79 * (int)(short)uVar162 +
               (int)(short)cVar80 * (int)(short)uVar174 + (int)(short)cVar81 * (int)(short)uVar189 +
               (int)(short)cVar82 * (int)(short)uVar200 + (int)(short)cVar83 * (int)(short)uVar210 +
               (int)(short)cVar84 * (int)(short)uVar214 + (int)(short)cVar85 * (int)sVar219 +
               (int)sVar142 * (int)sVar239;
          auVar298._4_4_ =
               (int)(short)cVar86 * (int)(short)((ulong)uVar151 >> 0x10) +
               (int)(short)cVar87 * (int)(short)((ulong)uVar162 >> 0x10) +
               (int)(short)cVar88 * (int)(short)((ulong)uVar174 >> 0x10) +
               (int)(short)cVar89 * (int)(short)((ulong)uVar189 >> 0x10) +
               (int)(short)cVar90 * (int)(short)((ulong)uVar200 >> 0x10) +
               (int)(short)cVar91 * (int)(short)((ulong)uVar210 >> 0x10) +
               (int)(short)cVar92 * (int)(short)((ulong)uVar214 >> 0x10) +
               (int)(short)cVar93 * (int)sVar222 + (int)sVar143 * (int)sVar242;
          auVar298._8_4_ =
               (int)(short)cVar94 * (int)(short)((ulong)uVar151 >> 0x20) +
               (int)(short)cVar95 * (int)(short)((ulong)uVar162 >> 0x20) +
               (int)(short)cVar96 * (int)(short)((ulong)uVar174 >> 0x20) +
               (int)(short)cVar97 * (int)(short)((ulong)uVar189 >> 0x20) +
               (int)(short)cVar98 * (int)(short)((ulong)uVar200 >> 0x20) +
               (int)(short)cVar99 * (int)(short)((ulong)uVar210 >> 0x20) +
               (int)(short)cVar100 * (int)(short)((ulong)uVar214 >> 0x20) +
               (int)(short)cVar101 * (int)sVar226 + (int)sVar144 * (int)sVar245;
          auVar298._12_4_ =
               (int)(short)cVar102 * (int)(short)((ulong)uVar151 >> 0x30) +
               (int)(short)cVar103 * (int)(short)((ulong)uVar162 >> 0x30) +
               (int)(short)cVar104 * (int)(short)((ulong)uVar174 >> 0x30) +
               (int)(short)cVar105 * (int)(short)((ulong)uVar189 >> 0x30) +
               (int)(short)cVar106 * (int)(short)((ulong)uVar200 >> 0x30) +
               (int)(short)cVar107 * (int)(short)((ulong)uVar210 >> 0x30) +
               (int)(short)cVar108 * (int)(short)((ulong)uVar214 >> 0x30) +
               (int)(short)cVar109 * (int)sVar231 + (int)sVar145 * (int)sVar150;
          auVar308._0_4_ =
               (int)sVar110 * (int)(short)uVar157 + (int)sVar114 * (int)(short)uVar169 +
               (int)sVar118 * (int)(short)uVar184 + (int)sVar122 * (int)(short)uVar195 +
               (int)sVar126 * (int)(short)uVar206 + (int)sVar130 * (int)(short)uVar213 +
               (int)sVar134 * (int)(short)uVar217 + (int)sVar138 * (int)sVar234 +
               (int)sVar146 * (int)sVar152;
          auVar308._4_4_ =
               (int)sVar111 * (int)(short)((ulong)uVar157 >> 0x10) +
               (int)sVar115 * (int)(short)((ulong)uVar169 >> 0x10) +
               (int)sVar119 * (int)(short)((ulong)uVar184 >> 0x10) +
               (int)sVar123 * (int)(short)((ulong)uVar195 >> 0x10) +
               (int)sVar127 * (int)(short)((ulong)uVar206 >> 0x10) +
               (int)sVar131 * (int)(short)((ulong)uVar213 >> 0x10) +
               (int)sVar135 * (int)(short)((ulong)uVar217 >> 0x10) + (int)sVar139 * (int)sVar235 +
               (int)sVar147 * (int)sVar153;
          auVar308._8_4_ =
               (int)sVar112 * (int)(short)((ulong)uVar157 >> 0x20) +
               (int)sVar116 * (int)(short)((ulong)uVar169 >> 0x20) +
               (int)sVar120 * (int)(short)((ulong)uVar184 >> 0x20) +
               (int)sVar124 * (int)(short)((ulong)uVar195 >> 0x20) +
               (int)sVar128 * (int)(short)((ulong)uVar206 >> 0x20) +
               (int)sVar132 * (int)(short)((ulong)uVar213 >> 0x20) +
               (int)sVar136 * (int)(short)((ulong)uVar217 >> 0x20) + (int)sVar140 * (int)sVar236 +
               (int)sVar148 * (int)sVar154;
          auVar308._12_4_ =
               (int)sVar113 * (int)(short)((ulong)uVar157 >> 0x30) +
               (int)sVar117 * (int)(short)((ulong)uVar169 >> 0x30) +
               (int)sVar121 * (int)(short)((ulong)uVar184 >> 0x30) +
               (int)sVar125 * (int)(short)((ulong)uVar195 >> 0x30) +
               (int)sVar129 * (int)(short)((ulong)uVar206 >> 0x30) +
               (int)sVar133 * (int)(short)((ulong)uVar213 >> 0x30) +
               (int)sVar137 * (int)(short)((ulong)uVar217 >> 0x30) + (int)sVar141 * (int)sVar237 +
               (int)sVar149 * (int)sVar156;
          auVar266 = NEON_scvtf(auVar298,4);
          auVar273 = NEON_scvtf(auVar308,4);
          auVar299._0_4_ = auVar266._0_4_ * fVar334 + *param_4;
          auVar299._4_4_ = auVar266._4_4_ * fVar335 + param_4[1];
          auVar299._8_4_ = auVar266._8_4_ * fVar336 + param_4[2];
          auVar299._12_4_ = auVar266._12_4_ * fVar337 + param_4[3];
          auVar309._0_4_ = auVar273._0_4_ * fVar338 + param_4[4];
          auVar309._4_4_ = auVar273._4_4_ * fVar339 + param_4[5];
          auVar309._8_4_ = auVar273._8_4_ * fVar340 + param_4[6];
          auVar309._12_4_ = auVar273._12_4_ * fVar341 + param_4[7];
          auVar320._4_4_ = uVar3;
          auVar320._0_4_ = uVar3;
          auVar320._8_4_ = uVar3;
          auVar320._12_4_ = uVar3;
          auVar329._4_4_ = uVar4;
          auVar329._0_4_ = uVar4;
          auVar329._8_4_ = uVar4;
          auVar329._12_4_ = uVar4;
          auVar266 = NEON_fmax(auVar299,auVar320,4);
          auVar266 = NEON_fmin(auVar266,auVar329,4);
          auVar273 = NEON_fmax(auVar309,auVar320,4);
          auVar273 = NEON_fmin(auVar273,auVar329,4);
          *param_5 = auVar266._0_4_;
          param_5[1] = auVar266._4_4_;
          param_5[2] = auVar266._8_4_;
          param_5[3] = auVar266._12_4_;
          param_5[4] = auVar273._0_4_;
          param_5[5] = auVar273._4_4_;
          param_5[6] = auVar273._8_4_;
          param_5[7] = auVar273._12_4_;
        }
      }
      param_4 = param_4 + 8;
      param_12 = param_12 + 8;
      param_6 = param_6 + 8;
      param_2 = puVar2;
      param_3 = param_3 + 1;
      param_5 = puVar1;
    } while (param_6 <= param_7 + -8);
  }
  return;
}

