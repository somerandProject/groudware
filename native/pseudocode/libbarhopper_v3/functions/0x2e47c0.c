// rea decompile_all
// name: FUN_002e47c0
// address: 0x2e47c0
// body: available
// range: 0x2e47c0-0x2e5a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e47c0(undefined4 *param_1,undefined4 *param_2,undefined7 *param_3,undefined7 *param_4,
                 int *param_5,undefined1 *param_6,long *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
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
  undefined7 uVar89;
  undefined7 uVar90;
  undefined7 uVar91;
  undefined7 uVar92;
  undefined7 uVar93;
  undefined7 uVar94;
  undefined7 uVar95;
  undefined7 uVar96;
  undefined7 uVar97;
  undefined7 uVar98;
  int iVar99;
  int iVar100;
  int iVar101;
  int iVar102;
  int iVar103;
  int iVar104;
  int iVar105;
  int iVar106;
  int iVar107;
  int *piVar108;
  undefined4 *puVar109;
  undefined4 *puVar110;
  undefined1 *puVar111;
  undefined1 *puVar112;
  undefined1 uVar113;
  short sVar114;
  undefined2 uVar115;
  int iVar116;
  undefined1 uVar117;
  long lVar118;
  undefined7 *puVar119;
  undefined7 *puVar120;
  long lVar121;
  long lVar122;
  undefined1 uVar123;
  undefined2 uVar124;
  undefined7 *puVar125;
  char *pcVar126;
  undefined7 *puVar127;
  undefined1 uVar128;
  char *pcVar129;
  long lVar130;
  int iVar131;
  undefined7 *puVar132;
  undefined7 *puVar133;
  undefined7 *puVar134;
  int iVar135;
  undefined7 *puVar136;
  char cVar137;
  char cVar138;
  char cVar139;
  char cVar140;
  char cVar141;
  char cVar143;
  short sVar142;
  char cVar144;
  char cVar145;
  char cVar146;
  char cVar147;
  char cVar148;
  char cVar149;
  char cVar150;
  char cVar151;
  char cVar152;
  char cVar153;
  char cVar154;
  char cVar156;
  short sVar155;
  char cVar157;
  char cVar158;
  char cVar159;
  char cVar160;
  char cVar161;
  char cVar162;
  char cVar163;
  char cVar164;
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
  short sVar185;
  short sVar184;
  short sVar183;
  short sVar182;
  short sVar186;
  short sVar190;
  short sVar189;
  short sVar188;
  short sVar187;
  char cVar191;
  char cVar192;
  char cVar193;
  char cVar194;
  char cVar195;
  undefined1 uVar196;
  undefined1 uVar197;
  undefined1 uVar198;
  undefined1 uVar199;
  undefined1 uVar200;
  undefined1 uVar201;
  undefined2 uVar202;
  undefined2 uVar203;
  undefined2 uVar204;
  undefined1 uVar205;
  undefined1 uVar206;
  undefined1 uVar207;
  undefined1 uVar208;
  undefined1 uVar209;
  undefined1 uVar210;
  undefined1 uVar211;
  undefined1 uVar212;
  undefined2 uVar213;
  undefined2 uVar214;
  undefined2 uVar215;
  undefined2 uVar216;
  undefined4 uVar217;
  undefined4 uVar218;
  undefined4 uVar219;
  undefined4 uVar220;
  undefined4 uVar221;
  undefined4 uVar222;
  undefined4 uVar223;
  undefined4 uVar224;
  undefined4 uVar225;
  undefined4 uVar226;
  undefined4 uVar227;
  undefined4 uVar228;
  short sVar229;
  short sVar230;
  char cVar232;
  char cVar233;
  short sVar231;
  undefined8 uVar234;
  short sVar235;
  short sVar236;
  short sVar237;
  short sVar238;
  short sVar239;
  char cVar241;
  short sVar240;
  char cVar242;
  undefined8 uVar243;
  char cVar244;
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
  char cVar255;
  char cVar256;
  char cVar257;
  char cVar258;
  char cVar259;
  char cVar260;
  char cVar261;
  char cVar262;
  char cVar263;
  char cVar264;
  char cVar265;
  char cVar266;
  char cVar267;
  char cVar268;
  char cVar269;
  char cVar270;
  char cVar271;
  char cVar272;
  char cVar273;
  short sVar275;
  short sVar276;
  undefined8 uVar274;
  short sVar277;
  char cVar278;
  undefined8 uVar279;
  short sVar281;
  short sVar282;
  undefined8 uVar280;
  short sVar283;
  undefined8 uVar284;
  undefined4 uVar285;
  undefined4 uVar286;
  undefined4 uVar287;
  undefined4 uVar288;
  undefined8 uVar289;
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
  undefined8 uVar290;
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
  
  if ((*(int *)((long)param_7 + 0x44) == 1) && ((int)param_7[9] == 1)) {
    param_4 = (undefined7 *)((long)param_4 + param_7[2] + param_7[4]);
    uVar90 = *param_3;
    lVar121 = param_7[2];
    sVar114 = (short)param_7[5];
    uVar89 = *param_4;
    cVar191 = *(char *)((long)param_4 + 7);
    uVar115 = (undefined2)*(undefined4 *)((long)param_7 + 0x2c);
    uVar113 = (undefined1)param_7[7];
    uVar117 = (undefined1)*(undefined4 *)((long)param_7 + 0x3c);
    iVar131 = *param_5;
    iVar99 = param_5[1];
    iVar116 = param_5[2];
    iVar135 = param_5[3];
    uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar90 >> 0x18),
                       CONCAT24(sVar114 + (char)((uint7)uVar90 >> 0x10),
                                CONCAT22(sVar114 + (char)((uint7)uVar90 >> 8),sVar114 + (char)uVar90
                                        )));
    uVar234 = CONCAT26(sVar114 + *(char *)((long)param_3 + 7),
                       CONCAT24(sVar114 + (char)((uint7)uVar90 >> 0x30),
                                CONCAT22(sVar114 + (char)((uint7)uVar90 >> 0x28),
                                         sVar114 + (char)((uint7)uVar90 >> 0x20))));
    iVar100 = param_5[4];
    iVar101 = param_5[5];
    iVar102 = param_5[6];
    iVar103 = param_5[7];
    cVar232 = (char)uVar89;
    cVar143 = (char)((uint7)uVar89 >> 8);
    cVar149 = (char)((uint7)uVar89 >> 0x10);
    cVar156 = (char)((uint7)uVar89 >> 0x18);
    cVar137 = (char)((uint7)uVar89 >> 0x20);
    cVar144 = (char)((uint7)uVar89 >> 0x28);
    cVar150 = (char)((uint7)uVar89 >> 0x30);
    uVar217 = *param_1;
    uVar218 = param_1[1];
    uVar219 = param_1[2];
    uVar220 = param_1[3];
    uVar222 = *param_2;
    uVar123 = (undefined1)uVar222;
    uVar128 = (undefined1)((uint)uVar222 >> 8);
    uVar196 = (undefined1)((uint)uVar222 >> 0x10);
    uVar197 = (undefined1)((uint)uVar222 >> 0x18);
    uVar222 = param_2[1];
    uVar198 = (undefined1)uVar222;
    uVar199 = (undefined1)((uint)uVar222 >> 8);
    uVar200 = (undefined1)((uint)uVar222 >> 0x10);
    uVar201 = (undefined1)((uint)uVar222 >> 0x18);
    uVar124 = (undefined2)param_2[2];
    uVar202 = (undefined2)((uint)param_2[2] >> 0x10);
    uVar203 = (undefined2)param_2[3];
    uVar204 = (undefined2)((uint)param_2[3] >> 0x10);
    uVar221 = param_1[4];
    uVar223 = param_1[5];
    uVar225 = param_1[6];
    uVar227 = param_1[7];
    uVar222 = param_2[4];
    uVar205 = (undefined1)uVar222;
    uVar206 = (undefined1)((uint)uVar222 >> 8);
    uVar207 = (undefined1)((uint)uVar222 >> 0x10);
    uVar208 = (undefined1)((uint)uVar222 >> 0x18);
    uVar222 = param_2[5];
    uVar209 = (undefined1)uVar222;
    uVar210 = (undefined1)((uint)uVar222 >> 8);
    uVar211 = (undefined1)((uint)uVar222 >> 0x10);
    uVar212 = (undefined1)((uint)uVar222 >> 0x18);
    uVar213 = (undefined2)param_2[6];
    uVar214 = (undefined2)((uint)param_2[6] >> 0x10);
    uVar215 = (undefined2)param_2[7];
    uVar216 = (undefined2)((uint)param_2[7] >> 0x10);
    while( true ) {
      sVar179 = (short)((ulong)uVar234 >> 0x10);
      sVar181 = (short)((ulong)uVar234 >> 0x20);
      sVar186 = (short)((ulong)uVar234 >> 0x30);
      sVar142 = (short)((ulong)uVar289 >> 0x10);
      sVar155 = (short)((ulong)uVar289 >> 0x20);
      sVar165 = (short)((ulong)uVar289 >> 0x30);
      if (lVar121 < 0x10) break;
      auVar291._0_4_ = iVar131 + (int)(short)cVar232 * (int)(short)uVar289;
      auVar291._4_4_ = iVar99 + (int)(short)cVar143 * (int)sVar142;
      auVar291._8_4_ = iVar116 + (int)(short)cVar149 * (int)sVar155;
      auVar291._12_4_ = iVar135 + (int)(short)cVar156 * (int)sVar165;
      lVar121 = lVar121 + -8;
      auVar328._0_4_ = iVar100 + (int)(short)cVar137 * (int)(short)uVar234;
      auVar328._4_4_ = iVar101 + (int)(short)cVar144 * (int)sVar179;
      auVar328._8_4_ = iVar102 + (int)(short)cVar150 * (int)sVar181;
      auVar328._12_4_ = iVar103 + (int)(short)cVar191 * (int)sVar186;
      uVar90 = param_3[1];
      cVar232 = *(char *)((long)param_3 + 0xf);
      uVar89 = param_4[1];
      cVar191 = *(char *)((long)param_4 + 0xf);
      auVar17._4_4_ = uVar218;
      auVar17._0_4_ = uVar217;
      auVar17._8_4_ = uVar219;
      auVar17._12_4_ = uVar220;
      auVar292 = NEON_sqrdmulh(auVar291,auVar17,4);
      auVar34._4_4_ = uVar223;
      auVar34._0_4_ = uVar221;
      auVar34._8_4_ = uVar225;
      auVar34._12_4_ = uVar227;
      auVar329 = NEON_sqrdmulh(auVar328,auVar34,4);
      auVar51[1] = uVar128;
      auVar51[0] = uVar123;
      auVar51[2] = uVar196;
      auVar51[3] = uVar197;
      auVar51[4] = uVar198;
      auVar51[5] = uVar199;
      auVar51[6] = uVar200;
      auVar51[7] = uVar201;
      auVar51._8_2_ = uVar124;
      auVar51._10_2_ = uVar202;
      auVar51._12_2_ = uVar203;
      auVar51._14_2_ = uVar204;
      auVar292 = NEON_sqrshl(auVar292,auVar51,4);
      auVar53[1] = uVar206;
      auVar53[0] = uVar205;
      auVar53[2] = uVar207;
      auVar53[3] = uVar208;
      auVar53[4] = uVar209;
      auVar53[5] = uVar210;
      auVar53[6] = uVar211;
      auVar53[7] = uVar212;
      auVar53._8_2_ = uVar213;
      auVar53._10_2_ = uVar214;
      auVar53._12_2_ = uVar215;
      auVar53._14_2_ = uVar216;
      auVar329 = NEON_sqrshl(auVar329,auVar53,4);
      auVar293._8_8_ = auVar292._8_8_;
      auVar293._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
      auVar292 = NEON_sqxtn2(auVar293,auVar329,4);
      auVar71._2_2_ = uVar115;
      auVar71._0_2_ = uVar115;
      auVar71._4_2_ = uVar115;
      auVar71._6_2_ = uVar115;
      auVar71._8_2_ = uVar115;
      auVar71._10_2_ = uVar115;
      auVar71._12_2_ = uVar115;
      auVar71._14_2_ = uVar115;
      auVar292 = NEON_sqadd(auVar292,auVar71,2);
      uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
      uVar289 = NEON_smax(uVar289,CONCAT17(uVar113,CONCAT16(uVar113,CONCAT15(uVar113,CONCAT14(
                                                  uVar113,CONCAT13(uVar113,CONCAT12(uVar113,CONCAT11
                                                  (uVar113,uVar113))))))),1);
      uVar289 = NEON_smin(uVar289,CONCAT17(uVar117,CONCAT16(uVar117,CONCAT15(uVar117,CONCAT14(
                                                  uVar117,CONCAT13(uVar117,CONCAT12(uVar117,CONCAT11
                                                  (uVar117,uVar117))))))),1);
      *param_6 = (char)uVar289;
      param_6[1] = (char)((ulong)uVar289 >> 8);
      param_6[2] = (char)((ulong)uVar289 >> 0x10);
      param_6[3] = (char)((ulong)uVar289 >> 0x18);
      param_6[4] = (char)((ulong)uVar289 >> 0x20);
      param_6[5] = (char)((ulong)uVar289 >> 0x28);
      param_6[6] = (char)((ulong)uVar289 >> 0x30);
      param_6[7] = (char)((ulong)uVar289 >> 0x38);
      param_6 = param_6 + 8;
      uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar90 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar90 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar90 >> 8),
                                           sVar114 + (char)uVar90)));
      uVar234 = CONCAT26(sVar114 + cVar232,
                         CONCAT24(sVar114 + (char)((uint7)uVar90 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar90 >> 0x28),
                                           sVar114 + (char)((uint7)uVar90 >> 0x20))));
      iVar131 = param_5[8];
      iVar99 = param_5[9];
      iVar116 = param_5[10];
      iVar135 = param_5[0xb];
      cVar232 = (char)uVar89;
      cVar143 = (char)((uint7)uVar89 >> 8);
      cVar149 = (char)((uint7)uVar89 >> 0x10);
      cVar156 = (char)((uint7)uVar89 >> 0x18);
      cVar137 = (char)((uint7)uVar89 >> 0x20);
      cVar144 = (char)((uint7)uVar89 >> 0x28);
      cVar150 = (char)((uint7)uVar89 >> 0x30);
      iVar100 = param_5[0xc];
      iVar101 = param_5[0xd];
      iVar102 = param_5[0xe];
      iVar103 = param_5[0xf];
      uVar217 = param_1[8];
      uVar218 = param_1[9];
      uVar219 = param_1[10];
      uVar220 = param_1[0xb];
      uVar222 = param_2[8];
      uVar123 = (undefined1)uVar222;
      uVar128 = (undefined1)((uint)uVar222 >> 8);
      uVar196 = (undefined1)((uint)uVar222 >> 0x10);
      uVar197 = (undefined1)((uint)uVar222 >> 0x18);
      uVar222 = param_2[9];
      uVar198 = (undefined1)uVar222;
      uVar199 = (undefined1)((uint)uVar222 >> 8);
      uVar200 = (undefined1)((uint)uVar222 >> 0x10);
      uVar201 = (undefined1)((uint)uVar222 >> 0x18);
      uVar124 = (undefined2)param_2[10];
      uVar202 = (undefined2)((uint)param_2[10] >> 0x10);
      uVar203 = (undefined2)param_2[0xb];
      uVar204 = (undefined2)((uint)param_2[0xb] >> 0x10);
      uVar221 = param_1[0xc];
      uVar223 = param_1[0xd];
      uVar225 = param_1[0xe];
      uVar227 = param_1[0xf];
      uVar222 = param_2[0xc];
      uVar205 = (undefined1)uVar222;
      uVar206 = (undefined1)((uint)uVar222 >> 8);
      uVar207 = (undefined1)((uint)uVar222 >> 0x10);
      uVar208 = (undefined1)((uint)uVar222 >> 0x18);
      uVar222 = param_2[0xd];
      uVar209 = (undefined1)uVar222;
      uVar210 = (undefined1)((uint)uVar222 >> 8);
      uVar211 = (undefined1)((uint)uVar222 >> 0x10);
      uVar212 = (undefined1)((uint)uVar222 >> 0x18);
      uVar213 = (undefined2)param_2[0xe];
      uVar214 = (undefined2)((uint)param_2[0xe] >> 0x10);
      uVar215 = (undefined2)param_2[0xf];
      uVar216 = (undefined2)((uint)param_2[0xf] >> 0x10);
      param_1 = param_1 + 8;
      param_2 = param_2 + 8;
      param_3 = param_3 + 1;
      param_5 = param_5 + 8;
      param_4 = param_4 + 1;
    }
    auVar294._0_4_ = iVar131 + (int)(short)cVar232 * (int)(short)uVar289;
    auVar294._4_4_ = iVar99 + (int)(short)cVar143 * (int)sVar142;
    auVar294._8_4_ = iVar116 + (int)(short)cVar149 * (int)sVar155;
    auVar294._12_4_ = iVar135 + (int)(short)cVar156 * (int)sVar165;
    auVar330._0_4_ = iVar100 + (int)(short)cVar137 * (int)(short)uVar234;
    auVar330._4_4_ = iVar101 + (int)(short)cVar144 * (int)sVar179;
    auVar330._8_4_ = iVar102 + (int)(short)cVar150 * (int)sVar181;
    auVar330._12_4_ = iVar103 + (int)(short)cVar191 * (int)sVar186;
    auVar292._4_4_ = uVar218;
    auVar292._0_4_ = uVar217;
    auVar292._8_4_ = uVar219;
    auVar292._12_4_ = uVar220;
    auVar292 = NEON_sqrdmulh(auVar294,auVar292,4);
    auVar329._4_4_ = uVar223;
    auVar329._0_4_ = uVar221;
    auVar329._8_4_ = uVar225;
    auVar329._12_4_ = uVar227;
    auVar329 = NEON_sqrdmulh(auVar330,auVar329,4);
    auVar52[1] = uVar128;
    auVar52[0] = uVar123;
    auVar52[2] = uVar196;
    auVar52[3] = uVar197;
    auVar52[4] = uVar198;
    auVar52[5] = uVar199;
    auVar52[6] = uVar200;
    auVar52[7] = uVar201;
    auVar52._8_2_ = uVar124;
    auVar52._10_2_ = uVar202;
    auVar52._12_2_ = uVar203;
    auVar52._14_2_ = uVar204;
    auVar292 = NEON_sqrshl(auVar292,auVar52,4);
    auVar54[1] = uVar206;
    auVar54[0] = uVar205;
    auVar54[2] = uVar207;
    auVar54[3] = uVar208;
    auVar54[4] = uVar209;
    auVar54[5] = uVar210;
    auVar54[6] = uVar211;
    auVar54[7] = uVar212;
    auVar54._8_2_ = uVar213;
    auVar54._10_2_ = uVar214;
    auVar54._12_2_ = uVar215;
    auVar54._14_2_ = uVar216;
    auVar329 = NEON_sqrshl(auVar329,auVar54,4);
    auVar295._8_8_ = auVar292._8_8_;
    auVar295._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
    auVar292 = NEON_sqxtn2(auVar295,auVar329,4);
    auVar72._2_2_ = uVar115;
    auVar72._0_2_ = uVar115;
    auVar72._4_2_ = uVar115;
    auVar72._6_2_ = uVar115;
    auVar72._8_2_ = uVar115;
    auVar72._10_2_ = uVar115;
    auVar72._12_2_ = uVar115;
    auVar72._14_2_ = uVar115;
    auVar292 = NEON_sqadd(auVar292,auVar72,2);
    uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
    uVar289 = NEON_smax(uVar289,CONCAT17(uVar113,CONCAT16(uVar113,CONCAT15(uVar113,CONCAT14(uVar113,
                                                  CONCAT13(uVar113,CONCAT12(uVar113,CONCAT11(uVar113
                                                  ,uVar113))))))),1);
    uVar289 = NEON_smin(uVar289,CONCAT17(uVar117,CONCAT16(uVar117,CONCAT15(uVar117,CONCAT14(uVar117,
                                                  CONCAT13(uVar117,CONCAT12(uVar117,CONCAT11(uVar117
                                                  ,uVar117))))))),1);
    *param_6 = (char)uVar289;
    param_6[1] = (char)((ulong)uVar289 >> 8);
    param_6[2] = (char)((ulong)uVar289 >> 0x10);
    param_6[3] = (char)((ulong)uVar289 >> 0x18);
    param_6[4] = (char)((ulong)uVar289 >> 0x20);
    param_6[5] = (char)((ulong)uVar289 >> 0x28);
    param_6[6] = (char)((ulong)uVar289 >> 0x30);
    param_6[7] = (char)((ulong)uVar289 >> 0x38);
    return;
  }
  puVar133 = (undefined7 *)((long)param_4 + param_7[2] + param_7[4]);
  iVar131 = *(int *)((long)param_7 + 0x54);
  iVar99 = (int)param_7[0xb];
  lVar121 = param_7[2];
  puVar132 = (undefined7 *)((long)param_3 + lVar121);
  pcVar129 = (char *)((long)param_3 + param_7[1]);
  uVar93 = *param_3;
  pcVar126 = pcVar129 + lVar121;
  uVar94 = *puVar132;
  puVar120 = (undefined7 *)((long)puVar133 + lVar121);
  cVar244 = *pcVar129;
  cVar245 = pcVar129[1];
  cVar246 = pcVar129[2];
  cVar248 = pcVar129[3];
  cVar250 = pcVar129[4];
  cVar252 = pcVar129[5];
  cVar254 = pcVar129[6];
  cVar256 = pcVar129[7];
  puVar119 = (undefined7 *)((long)puVar133 + param_7[4]);
  cVar258 = *pcVar126;
  cVar260 = pcVar126[1];
  cVar262 = pcVar126[2];
  cVar264 = pcVar126[3];
  cVar266 = pcVar126[4];
  cVar268 = pcVar126[5];
  cVar270 = pcVar126[6];
  cVar272 = pcVar126[7];
  uVar89 = *puVar133;
  cVar192 = *(char *)((long)puVar133 + 7);
  puVar125 = (undefined7 *)((long)puVar119 + lVar121);
  uVar90 = *puVar120;
  cVar193 = *(char *)((long)puVar120 + 7);
  uVar91 = *puVar119;
  cVar194 = *(char *)((long)puVar119 + 7);
  uVar92 = *puVar125;
  cVar195 = *(char *)((long)puVar125 + 7);
  sVar114 = (short)param_7[5];
  uVar115 = (undefined2)*(undefined4 *)((long)param_7 + 0x2c);
  uVar113 = (undefined1)param_7[7];
  uVar117 = (undefined1)*(undefined4 *)((long)param_7 + 0x3c);
  uVar222 = *param_1;
  uVar123 = (undefined1)uVar222;
  uVar128 = (undefined1)((uint)uVar222 >> 8);
  uVar196 = (undefined1)((uint)uVar222 >> 0x10);
  uVar197 = (undefined1)((uint)uVar222 >> 0x18);
  uVar222 = param_1[1];
  uVar198 = (undefined1)uVar222;
  uVar199 = (undefined1)((uint)uVar222 >> 8);
  uVar200 = (undefined1)((uint)uVar222 >> 0x10);
  uVar201 = (undefined1)((uint)uVar222 >> 0x18);
  uVar124 = (undefined2)param_1[2];
  uVar202 = (undefined2)((uint)param_1[2] >> 0x10);
  uVar203 = (undefined2)param_1[3];
  uVar204 = (undefined2)((uint)param_1[3] >> 0x10);
  uVar217 = *param_2;
  uVar218 = param_2[1];
  uVar219 = param_2[2];
  uVar220 = param_2[3];
  uVar222 = param_1[4];
  uVar205 = (undefined1)uVar222;
  uVar206 = (undefined1)((uint)uVar222 >> 8);
  uVar207 = (undefined1)((uint)uVar222 >> 0x10);
  uVar208 = (undefined1)((uint)uVar222 >> 0x18);
  uVar222 = param_1[5];
  uVar209 = (undefined1)uVar222;
  uVar210 = (undefined1)((uint)uVar222 >> 8);
  uVar211 = (undefined1)((uint)uVar222 >> 0x10);
  uVar212 = (undefined1)((uint)uVar222 >> 0x18);
  uVar213 = (undefined2)param_1[6];
  uVar214 = (undefined2)((uint)param_1[6] >> 0x10);
  uVar215 = (undefined2)param_1[7];
  uVar216 = (undefined2)((uint)param_1[7] >> 0x10);
  uVar222 = param_2[4];
  uVar221 = param_2[5];
  uVar223 = param_2[6];
  uVar225 = param_2[7];
  uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar93 >> 0x18),
                     CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x10),
                              CONCAT22(sVar114 + (char)((uint7)uVar93 >> 8),sVar114 + (char)uVar93))
                    );
  uVar234 = CONCAT26(sVar114 + *(char *)((long)param_3 + 7),
                     CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x30),
                              CONCAT22(sVar114 + (char)((uint7)uVar93 >> 0x28),
                                       sVar114 + (char)((uint7)uVar93 >> 0x20))));
  iVar116 = *param_5;
  iVar135 = param_5[1];
  iVar100 = param_5[2];
  iVar101 = param_5[3];
  uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar94 >> 0x18),
                     CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x10),
                              CONCAT22(sVar114 + (char)((uint7)uVar94 >> 8),sVar114 + (char)uVar94))
                    );
  uVar243 = CONCAT26(sVar114 + *(char *)((long)puVar132 + 7),
                     CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x30),
                              CONCAT22(sVar114 + (char)((uint7)uVar94 >> 0x28),
                                       sVar114 + (char)((uint7)uVar94 >> 0x20))));
  iVar102 = param_5[4];
  iVar103 = param_5[5];
  iVar104 = param_5[6];
  iVar105 = param_5[7];
  cVar232 = (char)uVar89;
  cVar143 = (char)((uint7)uVar89 >> 8);
  cVar149 = (char)((uint7)uVar89 >> 0x10);
  cVar156 = (char)((uint7)uVar89 >> 0x18);
  cVar159 = (char)((uint7)uVar89 >> 0x20);
  cVar141 = (char)((uint7)uVar89 >> 0x28);
  cVar161 = (char)((uint7)uVar89 >> 0x30);
  cVar137 = (char)uVar90;
  cVar144 = (char)((uint7)uVar90 >> 8);
  cVar150 = (char)((uint7)uVar90 >> 0x10);
  cVar191 = (char)((uint7)uVar90 >> 0x18);
  cVar153 = (char)((uint7)uVar90 >> 0x20);
  cVar148 = (char)((uint7)uVar90 >> 0x28);
  cVar164 = (char)((uint7)uVar90 >> 0x30);
  cVar138 = (char)uVar91;
  cVar145 = (char)((uint7)uVar91 >> 8);
  cVar151 = (char)((uint7)uVar91 >> 0x10);
  cVar157 = (char)((uint7)uVar91 >> 0x18);
  cVar140 = (char)((uint7)uVar91 >> 0x20);
  cVar154 = (char)((uint7)uVar91 >> 0x28);
  cVar163 = (char)((uint7)uVar91 >> 0x30);
  cVar139 = (char)uVar92;
  cVar146 = (char)((uint7)uVar92 >> 8);
  cVar152 = (char)((uint7)uVar92 >> 0x10);
  cVar158 = (char)((uint7)uVar92 >> 0x18);
  cVar147 = (char)((uint7)uVar92 >> 0x20);
  cVar160 = (char)((uint7)uVar92 >> 0x28);
  cVar162 = (char)((uint7)uVar92 >> 0x30);
  puVar111 = param_6;
  puVar127 = param_3;
  piVar108 = param_5;
  puVar109 = param_1;
  puVar110 = param_2;
  while( true ) {
    sVar166 = (short)cVar248;
    sVar165 = (short)cVar246;
    sVar155 = (short)cVar245;
    sVar142 = (short)cVar244;
    sVar176 = (short)cVar256;
    sVar173 = (short)cVar254;
    sVar170 = (short)cVar252;
    sVar167 = (short)cVar250;
    sVar186 = (short)cVar194;
    sVar181 = (short)cVar193;
    sVar179 = (short)cVar192;
    sVar168 = (short)((ulong)uVar234 >> 0x10);
    sVar172 = (short)((ulong)uVar234 >> 0x20);
    sVar175 = (short)((ulong)uVar234 >> 0x30);
    sVar235 = (short)((ulong)uVar290 >> 0x10);
    sVar237 = (short)((ulong)uVar290 >> 0x20);
    sVar239 = (short)((ulong)uVar290 >> 0x30);
    sVar169 = (short)((ulong)uVar243 >> 0x10);
    sVar171 = (short)((ulong)uVar243 >> 0x20);
    sVar174 = (short)((ulong)uVar243 >> 0x30);
    sVar177 = (short)((ulong)uVar289 >> 0x10);
    sVar178 = (short)((ulong)uVar289 >> 0x20);
    sVar180 = (short)((ulong)uVar289 >> 0x30);
    if (lVar121 < 0x10) break;
    lVar121 = lVar121 + -8;
    uVar93 = puVar127[1];
    cVar233 = *(char *)((long)puVar127 + 0xf);
    uVar89 = puVar133[1];
    cVar192 = *(char *)((long)puVar133 + 0xf);
    uVar94 = puVar132[1];
    cVar241 = *(char *)((long)puVar132 + 0xf);
    uVar90 = puVar120[1];
    cVar193 = *(char *)((long)puVar120 + 0xf);
    cVar244 = pcVar129[8];
    cVar245 = pcVar129[9];
    cVar246 = pcVar129[10];
    cVar248 = pcVar129[0xb];
    cVar250 = pcVar129[0xc];
    cVar252 = pcVar129[0xd];
    cVar254 = pcVar129[0xe];
    cVar256 = pcVar129[0xf];
    auVar296._0_4_ =
         iVar116 + (int)(short)cVar232 * (int)(short)uVar289 +
         (int)(short)cVar137 * (int)(short)uVar290 +
         (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
         (int)(short)cVar139 * (int)(short)(sVar114 + cVar258);
    auVar296._4_4_ =
         iVar135 + (int)(short)cVar143 * (int)sVar177 + (int)(short)cVar144 * (int)sVar235 +
         (int)(short)cVar145 * (int)(short)(sVar114 + sVar155) +
         (int)(short)cVar146 * (int)(short)(sVar114 + cVar260);
    auVar296._8_4_ =
         iVar100 + (int)(short)cVar149 * (int)sVar178 + (int)(short)cVar150 * (int)sVar237 +
         (int)(short)cVar151 * (int)(short)(sVar114 + sVar165) +
         (int)(short)cVar152 * (int)(short)(sVar114 + cVar262);
    auVar296._12_4_ =
         iVar101 + (int)(short)cVar156 * (int)sVar180 + (int)(short)cVar191 * (int)sVar239 +
         (int)(short)cVar157 * (int)(short)(sVar114 + sVar166) +
         (int)(short)cVar158 * (int)(short)(sVar114 + cVar264);
    uVar91 = puVar119[1];
    cVar194 = *(char *)((long)puVar119 + 0xf);
    auVar331._0_4_ =
         iVar102 + (int)(short)cVar159 * (int)(short)uVar234 +
         (int)(short)cVar153 * (int)(short)uVar243 +
         (int)(short)cVar140 * (int)(short)(sVar114 + sVar167) +
         (int)(short)cVar147 * (int)(short)(sVar114 + cVar266);
    auVar331._4_4_ =
         iVar103 + (int)(short)cVar141 * (int)sVar168 + (int)(short)cVar148 * (int)sVar169 +
         (int)(short)cVar154 * (int)(short)(sVar114 + sVar170) +
         (int)(short)cVar160 * (int)(short)(sVar114 + cVar268);
    auVar331._8_4_ =
         iVar104 + (int)(short)cVar161 * (int)sVar172 + (int)(short)cVar164 * (int)sVar171 +
         (int)(short)cVar163 * (int)(short)(sVar114 + sVar173) +
         (int)(short)cVar162 * (int)(short)(sVar114 + cVar270);
    auVar331._12_4_ =
         iVar105 + (int)sVar179 * (int)sVar175 + (int)sVar181 * (int)sVar174 +
         (int)sVar186 * (int)(short)(sVar114 + sVar176) +
         (int)(short)cVar195 * (int)(short)(sVar114 + cVar272);
    cVar258 = pcVar126[8];
    cVar260 = pcVar126[9];
    cVar262 = pcVar126[10];
    cVar264 = pcVar126[0xb];
    cVar266 = pcVar126[0xc];
    cVar268 = pcVar126[0xd];
    cVar270 = pcVar126[0xe];
    cVar272 = pcVar126[0xf];
    uVar92 = puVar125[1];
    cVar195 = *(char *)((long)puVar125 + 0xf);
    auVar1[1] = uVar128;
    auVar1[0] = uVar123;
    auVar1[2] = uVar196;
    auVar1[3] = uVar197;
    auVar1[4] = uVar198;
    auVar1[5] = uVar199;
    auVar1[6] = uVar200;
    auVar1[7] = uVar201;
    auVar1._8_2_ = uVar124;
    auVar1._10_2_ = uVar202;
    auVar1._12_2_ = uVar203;
    auVar1._14_2_ = uVar204;
    auVar292 = NEON_sqrdmulh(auVar296,auVar1,4);
    auVar9[1] = uVar206;
    auVar9[0] = uVar205;
    auVar9[2] = uVar207;
    auVar9[3] = uVar208;
    auVar9[4] = uVar209;
    auVar9[5] = uVar210;
    auVar9[6] = uVar211;
    auVar9[7] = uVar212;
    auVar9._8_2_ = uVar213;
    auVar9._10_2_ = uVar214;
    auVar9._12_2_ = uVar215;
    auVar9._14_2_ = uVar216;
    auVar329 = NEON_sqrdmulh(auVar331,auVar9,4);
    auVar18._4_4_ = uVar218;
    auVar18._0_4_ = uVar217;
    auVar18._8_4_ = uVar219;
    auVar18._12_4_ = uVar220;
    auVar292 = NEON_sqrshl(auVar292,auVar18,4);
    auVar35._4_4_ = uVar221;
    auVar35._0_4_ = uVar222;
    auVar35._8_4_ = uVar223;
    auVar35._12_4_ = uVar225;
    auVar329 = NEON_sqrshl(auVar329,auVar35,4);
    auVar297._8_8_ = auVar292._8_8_;
    auVar297._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
    auVar292 = NEON_sqxtn2(auVar297,auVar329,4);
    auVar73._2_2_ = uVar115;
    auVar73._0_2_ = uVar115;
    auVar73._4_2_ = uVar115;
    auVar73._6_2_ = uVar115;
    auVar73._8_2_ = uVar115;
    auVar73._10_2_ = uVar115;
    auVar73._12_2_ = uVar115;
    auVar73._14_2_ = uVar115;
    auVar292 = NEON_sqadd(auVar292,auVar73,2);
    uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
    uVar289 = NEON_smax(uVar289,CONCAT17(uVar113,CONCAT16(uVar113,CONCAT15(uVar113,CONCAT14(uVar113,
                                                  CONCAT13(uVar113,CONCAT12(uVar113,CONCAT11(uVar113
                                                  ,uVar113))))))),1);
    uVar289 = NEON_smin(uVar289,CONCAT17(uVar117,CONCAT16(uVar117,CONCAT15(uVar117,CONCAT14(uVar117,
                                                  CONCAT13(uVar117,CONCAT12(uVar117,CONCAT11(uVar117
                                                  ,uVar117))))))),1);
    *puVar111 = (char)uVar289;
    puVar111[1] = (char)((ulong)uVar289 >> 8);
    puVar111[2] = (char)((ulong)uVar289 >> 0x10);
    puVar111[3] = (char)((ulong)uVar289 >> 0x18);
    puVar111[4] = (char)((ulong)uVar289 >> 0x20);
    puVar111[5] = (char)((ulong)uVar289 >> 0x28);
    puVar111[6] = (char)((ulong)uVar289 >> 0x30);
    puVar111[7] = (char)((ulong)uVar289 >> 0x38);
    puVar111 = puVar111 + 8;
    uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar93 >> 0x18),
                       CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x10),
                                CONCAT22(sVar114 + (char)((uint7)uVar93 >> 8),sVar114 + (char)uVar93
                                        )));
    uVar234 = CONCAT26(sVar114 + cVar233,
                       CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x30),
                                CONCAT22(sVar114 + (char)((uint7)uVar93 >> 0x28),
                                         sVar114 + (char)((uint7)uVar93 >> 0x20))));
    iVar116 = piVar108[8];
    iVar135 = piVar108[9];
    iVar100 = piVar108[10];
    iVar101 = piVar108[0xb];
    uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar94 >> 0x18),
                       CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x10),
                                CONCAT22(sVar114 + (char)((uint7)uVar94 >> 8),sVar114 + (char)uVar94
                                        )));
    uVar243 = CONCAT26(sVar114 + cVar241,
                       CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x30),
                                CONCAT22(sVar114 + (char)((uint7)uVar94 >> 0x28),
                                         sVar114 + (char)((uint7)uVar94 >> 0x20))));
    iVar102 = piVar108[0xc];
    iVar103 = piVar108[0xd];
    iVar104 = piVar108[0xe];
    iVar105 = piVar108[0xf];
    cVar232 = (char)uVar89;
    cVar143 = (char)((uint7)uVar89 >> 8);
    cVar149 = (char)((uint7)uVar89 >> 0x10);
    cVar156 = (char)((uint7)uVar89 >> 0x18);
    cVar159 = (char)((uint7)uVar89 >> 0x20);
    cVar141 = (char)((uint7)uVar89 >> 0x28);
    cVar161 = (char)((uint7)uVar89 >> 0x30);
    cVar137 = (char)uVar90;
    cVar144 = (char)((uint7)uVar90 >> 8);
    cVar150 = (char)((uint7)uVar90 >> 0x10);
    cVar191 = (char)((uint7)uVar90 >> 0x18);
    cVar153 = (char)((uint7)uVar90 >> 0x20);
    cVar148 = (char)((uint7)uVar90 >> 0x28);
    cVar164 = (char)((uint7)uVar90 >> 0x30);
    cVar138 = (char)uVar91;
    cVar145 = (char)((uint7)uVar91 >> 8);
    cVar151 = (char)((uint7)uVar91 >> 0x10);
    cVar157 = (char)((uint7)uVar91 >> 0x18);
    cVar140 = (char)((uint7)uVar91 >> 0x20);
    cVar154 = (char)((uint7)uVar91 >> 0x28);
    cVar163 = (char)((uint7)uVar91 >> 0x30);
    cVar139 = (char)uVar92;
    cVar146 = (char)((uint7)uVar92 >> 8);
    cVar152 = (char)((uint7)uVar92 >> 0x10);
    cVar158 = (char)((uint7)uVar92 >> 0x18);
    cVar147 = (char)((uint7)uVar92 >> 0x20);
    cVar160 = (char)((uint7)uVar92 >> 0x28);
    cVar162 = (char)((uint7)uVar92 >> 0x30);
    uVar222 = puVar109[8];
    uVar123 = (undefined1)uVar222;
    uVar128 = (undefined1)((uint)uVar222 >> 8);
    uVar196 = (undefined1)((uint)uVar222 >> 0x10);
    uVar197 = (undefined1)((uint)uVar222 >> 0x18);
    uVar222 = puVar109[9];
    uVar198 = (undefined1)uVar222;
    uVar199 = (undefined1)((uint)uVar222 >> 8);
    uVar200 = (undefined1)((uint)uVar222 >> 0x10);
    uVar201 = (undefined1)((uint)uVar222 >> 0x18);
    uVar124 = (undefined2)puVar109[10];
    uVar202 = (undefined2)((uint)puVar109[10] >> 0x10);
    uVar203 = (undefined2)puVar109[0xb];
    uVar204 = (undefined2)((uint)puVar109[0xb] >> 0x10);
    uVar217 = puVar110[8];
    uVar218 = puVar110[9];
    uVar219 = puVar110[10];
    uVar220 = puVar110[0xb];
    uVar222 = puVar109[0xc];
    uVar205 = (undefined1)uVar222;
    uVar206 = (undefined1)((uint)uVar222 >> 8);
    uVar207 = (undefined1)((uint)uVar222 >> 0x10);
    uVar208 = (undefined1)((uint)uVar222 >> 0x18);
    uVar222 = puVar109[0xd];
    uVar209 = (undefined1)uVar222;
    uVar210 = (undefined1)((uint)uVar222 >> 8);
    uVar211 = (undefined1)((uint)uVar222 >> 0x10);
    uVar212 = (undefined1)((uint)uVar222 >> 0x18);
    uVar213 = (undefined2)puVar109[0xe];
    uVar214 = (undefined2)((uint)puVar109[0xe] >> 0x10);
    uVar215 = (undefined2)puVar109[0xf];
    uVar216 = (undefined2)((uint)puVar109[0xf] >> 0x10);
    uVar222 = puVar110[0xc];
    uVar221 = puVar110[0xd];
    uVar223 = puVar110[0xe];
    uVar225 = puVar110[0xf];
    puVar133 = puVar133 + 1;
    puVar132 = puVar132 + 1;
    pcVar129 = pcVar129 + 8;
    pcVar126 = pcVar126 + 8;
    puVar120 = puVar120 + 1;
    puVar119 = puVar119 + 1;
    puVar125 = puVar125 + 1;
    puVar127 = puVar127 + 1;
    piVar108 = piVar108 + 8;
    puVar109 = puVar109 + 8;
    puVar110 = puVar110 + 8;
  }
  auVar298._0_4_ =
       iVar116 + (int)(short)cVar232 * (int)(short)uVar289 +
       (int)(short)cVar137 * (int)(short)uVar290 +
       (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
       (int)(short)cVar139 * (int)(short)(sVar114 + cVar258);
  auVar298._4_4_ =
       iVar135 + (int)(short)cVar143 * (int)sVar177 + (int)(short)cVar144 * (int)sVar235 +
       (int)(short)cVar145 * (int)(short)(sVar114 + sVar155) +
       (int)(short)cVar146 * (int)(short)(sVar114 + cVar260);
  auVar298._8_4_ =
       iVar100 + (int)(short)cVar149 * (int)sVar178 + (int)(short)cVar150 * (int)sVar237 +
       (int)(short)cVar151 * (int)(short)(sVar114 + sVar165) +
       (int)(short)cVar152 * (int)(short)(sVar114 + cVar262);
  auVar298._12_4_ =
       iVar101 + (int)(short)cVar156 * (int)sVar180 + (int)(short)cVar191 * (int)sVar239 +
       (int)(short)cVar157 * (int)(short)(sVar114 + sVar166) +
       (int)(short)cVar158 * (int)(short)(sVar114 + cVar264);
  auVar332._0_4_ =
       iVar102 + (int)(short)cVar159 * (int)(short)uVar234 +
       (int)(short)cVar153 * (int)(short)uVar243 +
       (int)(short)cVar140 * (int)(short)(sVar114 + sVar167) +
       (int)(short)cVar147 * (int)(short)(sVar114 + cVar266);
  auVar332._4_4_ =
       iVar103 + (int)(short)cVar141 * (int)sVar168 + (int)(short)cVar148 * (int)sVar169 +
       (int)(short)cVar154 * (int)(short)(sVar114 + sVar170) +
       (int)(short)cVar160 * (int)(short)(sVar114 + cVar268);
  auVar332._8_4_ =
       iVar104 + (int)(short)cVar161 * (int)sVar172 + (int)(short)cVar164 * (int)sVar171 +
       (int)(short)cVar163 * (int)(short)(sVar114 + sVar173) +
       (int)(short)cVar162 * (int)(short)(sVar114 + cVar270);
  auVar332._12_4_ =
       iVar105 + (int)sVar179 * (int)sVar175 + (int)sVar181 * (int)sVar174 +
       (int)sVar186 * (int)(short)(sVar114 + sVar176) +
       (int)(short)cVar195 * (int)(short)(sVar114 + cVar272);
  auVar2[1] = uVar128;
  auVar2[0] = uVar123;
  auVar2[2] = uVar196;
  auVar2[3] = uVar197;
  auVar2[4] = uVar198;
  auVar2[5] = uVar199;
  auVar2[6] = uVar200;
  auVar2[7] = uVar201;
  auVar2._8_2_ = uVar124;
  auVar2._10_2_ = uVar202;
  auVar2._12_2_ = uVar203;
  auVar2._14_2_ = uVar204;
  auVar292 = NEON_sqrdmulh(auVar298,auVar2,4);
  auVar10[1] = uVar206;
  auVar10[0] = uVar205;
  auVar10[2] = uVar207;
  auVar10[3] = uVar208;
  auVar10[4] = uVar209;
  auVar10[5] = uVar210;
  auVar10[6] = uVar211;
  auVar10[7] = uVar212;
  auVar10._8_2_ = uVar213;
  auVar10._10_2_ = uVar214;
  auVar10._12_2_ = uVar215;
  auVar10._14_2_ = uVar216;
  auVar329 = NEON_sqrdmulh(auVar332,auVar10,4);
  auVar19._4_4_ = uVar218;
  auVar19._0_4_ = uVar217;
  auVar19._8_4_ = uVar219;
  auVar19._12_4_ = uVar220;
  auVar292 = NEON_sqrshl(auVar292,auVar19,4);
  auVar36._4_4_ = uVar221;
  auVar36._0_4_ = uVar222;
  auVar36._8_4_ = uVar223;
  auVar36._12_4_ = uVar225;
  auVar329 = NEON_sqrshl(auVar329,auVar36,4);
  auVar299._8_8_ = auVar292._8_8_;
  auVar299._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
  auVar292 = NEON_sqxtn2(auVar299,auVar329,4);
  auVar74._2_2_ = uVar115;
  auVar74._0_2_ = uVar115;
  auVar74._4_2_ = uVar115;
  auVar74._6_2_ = uVar115;
  auVar74._8_2_ = uVar115;
  auVar74._10_2_ = uVar115;
  auVar74._12_2_ = uVar115;
  auVar74._14_2_ = uVar115;
  auVar292 = NEON_sqadd(auVar292,auVar74,2);
  uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
  uVar289 = NEON_smax(uVar289,CONCAT17(uVar113,CONCAT16(uVar113,CONCAT15(uVar113,CONCAT14(uVar113,
                                                  CONCAT13(uVar113,CONCAT12(uVar113,CONCAT11(uVar113
                                                  ,uVar113))))))),1);
  uVar289 = NEON_smin(uVar289,CONCAT17(uVar117,CONCAT16(uVar117,CONCAT15(uVar117,CONCAT14(uVar117,
                                                  CONCAT13(uVar117,CONCAT12(uVar117,CONCAT11(uVar117
                                                  ,uVar117))))))),1);
  *puVar111 = (char)uVar289;
  puVar111[1] = (char)((ulong)uVar289 >> 8);
  puVar111[2] = (char)((ulong)uVar289 >> 0x10);
  puVar111[3] = (char)((ulong)uVar289 >> 0x18);
  puVar111[4] = (char)((ulong)uVar289 >> 0x20);
  puVar111[5] = (char)((ulong)uVar289 >> 0x28);
  puVar111[6] = (char)((ulong)uVar289 >> 0x30);
  puVar111[7] = (char)((ulong)uVar289 >> 0x38);
  puVar133 = (undefined7 *)((long)param_4 + param_7[4]);
  puVar132 = (undefined7 *)((long)param_3 + *param_7 * ((long)*(int *)((long)param_7 + 0x4c) + -1));
  puVar111 = param_6 + param_7[2];
  if (2 < iVar131) {
    iVar116 = iVar131 + -2;
    do {
      lVar118 = *param_7;
      lVar122 = param_7[1];
      lVar130 = param_7[4];
      pcVar129 = (char *)((long)puVar132 + lVar122);
      lVar121 = param_7[2];
      uVar95 = *puVar132;
      puVar125 = (undefined7 *)((long)puVar132 + lVar118);
      puVar120 = (undefined7 *)((long)puVar133 + lVar130);
      uVar96 = *puVar125;
      pcVar126 = (char *)((long)puVar125 + lVar118);
      cVar233 = *pcVar126;
      cVar241 = pcVar126[1];
      cVar247 = pcVar126[2];
      cVar249 = pcVar126[3];
      cVar251 = pcVar126[4];
      cVar253 = pcVar126[5];
      cVar255 = pcVar126[6];
      cVar257 = pcVar126[7];
      cVar259 = *pcVar129;
      cVar261 = pcVar129[1];
      cVar263 = pcVar129[2];
      cVar265 = pcVar129[3];
      cVar267 = pcVar129[4];
      cVar269 = pcVar129[5];
      cVar271 = pcVar129[6];
      cVar273 = pcVar129[7];
      pcVar129 = pcVar129 + lVar118;
      uVar97 = *(undefined7 *)pcVar129;
      uVar98 = *(undefined7 *)(pcVar129 + lVar118);
      uVar89 = *puVar133;
      cVar262 = *(char *)((long)puVar133 + 7);
      puVar119 = (undefined7 *)((long)puVar133 + lVar118);
      uVar90 = *puVar119;
      cVar264 = *(char *)((long)puVar119 + 7);
      uVar91 = *(undefined7 *)((long)puVar119 + lVar118);
      cVar266 = *(char *)((long)puVar119 + lVar118 + 7);
      uVar92 = *puVar120;
      cVar268 = *(char *)((long)puVar120 + 7);
      puVar120 = (undefined7 *)((long)puVar120 + lVar118);
      uVar93 = *puVar120;
      cVar270 = *(char *)((long)puVar120 + 7);
      uVar94 = *(undefined7 *)((long)puVar120 + lVar118);
      cVar272 = *(char *)((long)puVar120 + lVar118 + 7);
      sVar114 = (short)param_7[5];
      uVar124 = (undefined2)*(undefined4 *)((long)param_7 + 0x2c);
      uVar123 = (undefined1)param_7[7];
      uVar128 = (undefined1)*(undefined4 *)((long)param_7 + 0x3c);
      uVar222 = *param_1;
      uVar217 = param_1[1];
      uVar218 = param_1[2];
      uVar219 = param_1[3];
      uVar220 = *param_2;
      uVar221 = param_2[1];
      uVar223 = param_2[2];
      uVar225 = param_2[3];
      uVar227 = param_1[4];
      uVar224 = param_1[5];
      uVar226 = param_1[6];
      uVar228 = param_1[7];
      uVar285 = param_2[4];
      uVar286 = param_2[5];
      uVar287 = param_2[6];
      uVar288 = param_2[7];
      uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar95 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar95 >> 8),
                                           sVar114 + (char)uVar95)));
      uVar234 = CONCAT26(sVar114 + *(char *)((long)puVar132 + 7),
                         CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar95 >> 0x28),
                                           sVar114 + (char)((uint7)uVar95 >> 0x20))));
      iVar135 = *param_5;
      iVar100 = param_5[1];
      iVar101 = param_5[2];
      iVar102 = param_5[3];
      uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar96 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar96 >> 8),
                                           sVar114 + (char)uVar96)));
      uVar243 = CONCAT26(sVar114 + *(char *)((long)puVar125 + 7),
                         CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar96 >> 0x28),
                                           sVar114 + (char)((uint7)uVar96 >> 0x20))));
      iVar103 = param_5[4];
      iVar104 = param_5[5];
      iVar105 = param_5[6];
      iVar106 = param_5[7];
      uVar274 = CONCAT26(sVar114 + (char)((uint7)uVar97 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar97 >> 8),
                                           sVar114 + (char)uVar97)));
      uVar279 = CONCAT26(sVar114 + pcVar129[7],
                         CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar97 >> 0x28),
                                           sVar114 + (char)((uint7)uVar97 >> 0x20))));
      uVar280 = CONCAT26(sVar114 + (char)((uint7)uVar98 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar98 >> 8),
                                           sVar114 + (char)uVar98)));
      uVar284 = CONCAT26(sVar114 + (pcVar129 + lVar118)[7],
                         CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar98 >> 0x28),
                                           sVar114 + (char)((uint7)uVar98 >> 0x20))));
      cVar232 = (char)uVar89;
      cVar143 = (char)((uint7)uVar89 >> 8);
      cVar149 = (char)((uint7)uVar89 >> 0x10);
      cVar156 = (char)((uint7)uVar89 >> 0x18);
      cVar161 = (char)((uint7)uVar89 >> 0x20);
      cVar248 = (char)((uint7)uVar89 >> 0x28);
      cVar256 = (char)((uint7)uVar89 >> 0x30);
      cVar137 = (char)uVar90;
      cVar144 = (char)((uint7)uVar90 >> 8);
      cVar150 = (char)((uint7)uVar90 >> 0x10);
      cVar191 = (char)((uint7)uVar90 >> 0x18);
      cVar162 = (char)((uint7)uVar90 >> 0x20);
      cVar246 = (char)((uint7)uVar90 >> 0x28);
      cVar252 = (char)((uint7)uVar90 >> 0x30);
      cVar138 = (char)uVar91;
      cVar145 = (char)((uint7)uVar91 >> 8);
      cVar151 = (char)((uint7)uVar91 >> 0x10);
      cVar157 = (char)((uint7)uVar91 >> 0x18);
      cVar163 = (char)((uint7)uVar91 >> 0x20);
      cVar245 = (char)((uint7)uVar91 >> 0x28);
      cVar254 = (char)((uint7)uVar91 >> 0x30);
      cVar139 = (char)uVar92;
      cVar146 = (char)((uint7)uVar92 >> 8);
      cVar152 = (char)((uint7)uVar92 >> 0x10);
      cVar158 = (char)((uint7)uVar92 >> 0x18);
      cVar164 = (char)((uint7)uVar92 >> 0x20);
      cVar244 = (char)((uint7)uVar92 >> 0x28);
      cVar258 = (char)((uint7)uVar92 >> 0x30);
      cVar140 = (char)uVar93;
      cVar147 = (char)((uint7)uVar93 >> 8);
      cVar153 = (char)((uint7)uVar93 >> 0x10);
      cVar159 = (char)((uint7)uVar93 >> 0x18);
      cVar192 = (char)((uint7)uVar93 >> 0x20);
      cVar195 = (char)((uint7)uVar93 >> 0x28);
      cVar260 = (char)((uint7)uVar93 >> 0x30);
      cVar141 = (char)uVar94;
      cVar148 = (char)((uint7)uVar94 >> 8);
      cVar154 = (char)((uint7)uVar94 >> 0x10);
      cVar160 = (char)((uint7)uVar94 >> 0x18);
      cVar193 = (char)((uint7)uVar94 >> 0x20);
      cVar194 = (char)((uint7)uVar94 >> 0x28);
      cVar250 = (char)((uint7)uVar94 >> 0x30);
      puVar120 = puVar133;
      puVar119 = puVar132;
      puVar112 = puVar111;
      piVar108 = param_5;
      puVar109 = param_1;
      puVar110 = param_2;
      while( true ) {
        sVar176 = (short)cVar265;
        sVar170 = (short)cVar263;
        sVar166 = (short)cVar261;
        sVar155 = (short)cVar259;
        sVar173 = (short)cVar249;
        sVar167 = (short)cVar247;
        sVar165 = (short)cVar241;
        sVar142 = (short)cVar233;
        sVar178 = (short)cVar273;
        sVar175 = (short)cVar271;
        sVar172 = (short)cVar269;
        sVar169 = (short)cVar267;
        sVar177 = (short)cVar257;
        sVar174 = (short)cVar255;
        sVar171 = (short)cVar253;
        sVar168 = (short)cVar251;
        sVar186 = (short)cVar266;
        sVar181 = (short)cVar264;
        sVar179 = (short)cVar262;
        sVar180 = (short)((ulong)uVar234 >> 0x10);
        sVar182 = (short)((ulong)uVar234 >> 0x20);
        sVar187 = (short)((ulong)uVar234 >> 0x30);
        sVar236 = (short)((ulong)uVar290 >> 0x10);
        sVar238 = (short)((ulong)uVar290 >> 0x20);
        sVar240 = (short)((ulong)uVar290 >> 0x30);
        sVar235 = (short)((ulong)uVar243 >> 0x10);
        sVar183 = (short)((ulong)uVar243 >> 0x20);
        sVar188 = (short)((ulong)uVar243 >> 0x30);
        sVar275 = (short)((ulong)uVar274 >> 0x10);
        sVar276 = (short)((ulong)uVar274 >> 0x20);
        sVar277 = (short)((ulong)uVar274 >> 0x30);
        sVar237 = (short)((ulong)uVar279 >> 0x10);
        sVar184 = (short)((ulong)uVar279 >> 0x20);
        sVar189 = (short)((ulong)uVar279 >> 0x30);
        sVar281 = (short)((ulong)uVar280 >> 0x10);
        sVar282 = (short)((ulong)uVar280 >> 0x20);
        sVar283 = (short)((ulong)uVar280 >> 0x30);
        sVar239 = (short)((ulong)uVar284 >> 0x10);
        sVar185 = (short)((ulong)uVar284 >> 0x20);
        sVar190 = (short)((ulong)uVar284 >> 0x30);
        sVar229 = (short)((ulong)uVar289 >> 0x10);
        sVar230 = (short)((ulong)uVar289 >> 0x20);
        sVar231 = (short)((ulong)uVar289 >> 0x30);
        if (lVar121 < 0x10) break;
        puVar136 = puVar120 + 1;
        puVar134 = puVar119 + 1;
        lVar121 = lVar121 + -8;
        pcVar129 = (char *)((long)puVar134 + lVar122);
        uVar95 = *puVar134;
        puVar127 = (undefined7 *)((long)puVar134 + lVar118);
        puVar125 = (undefined7 *)((long)puVar136 + lVar130);
        uVar96 = *puVar127;
        cVar242 = *(char *)((long)puVar127 + 7);
        pcVar126 = (char *)((long)puVar127 + lVar118);
        cVar233 = *pcVar126;
        cVar241 = pcVar126[1];
        cVar247 = pcVar126[2];
        cVar249 = pcVar126[3];
        cVar251 = pcVar126[4];
        cVar253 = pcVar126[5];
        cVar255 = pcVar126[6];
        cVar257 = pcVar126[7];
        uVar89 = *puVar136;
        cVar262 = *(char *)((long)puVar120 + 0xf);
        puVar120 = (undefined7 *)((long)puVar136 + lVar118);
        cVar259 = *pcVar129;
        cVar261 = pcVar129[1];
        cVar263 = pcVar129[2];
        cVar265 = pcVar129[3];
        cVar267 = pcVar129[4];
        cVar269 = pcVar129[5];
        cVar271 = pcVar129[6];
        cVar273 = pcVar129[7];
        pcVar129 = pcVar129 + lVar118;
        uVar90 = *puVar120;
        cVar264 = *(char *)((long)puVar120 + 7);
        uVar97 = *(undefined7 *)pcVar129;
        cVar278 = pcVar129[7];
        auVar300._0_4_ =
             iVar135 + (int)(short)cVar232 * (int)(short)uVar289 +
             (int)(short)cVar137 * (int)(short)uVar290 +
             (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
             (int)(short)cVar139 * (int)(short)(sVar114 + sVar155) +
             (int)(short)cVar140 * (int)(short)uVar274 + (int)(short)cVar141 * (int)(short)uVar280;
        auVar300._4_4_ =
             iVar100 + (int)(short)cVar143 * (int)sVar229 + (int)(short)cVar144 * (int)sVar236 +
             (int)(short)cVar145 * (int)(short)(sVar114 + sVar165) +
             (int)(short)cVar146 * (int)(short)(sVar114 + sVar166) +
             (int)(short)cVar147 * (int)sVar275 + (int)(short)cVar148 * (int)sVar281;
        auVar300._8_4_ =
             iVar101 + (int)(short)cVar149 * (int)sVar230 + (int)(short)cVar150 * (int)sVar238 +
             (int)(short)cVar151 * (int)(short)(sVar114 + sVar167) +
             (int)(short)cVar152 * (int)(short)(sVar114 + sVar170) +
             (int)(short)cVar153 * (int)sVar276 + (int)(short)cVar154 * (int)sVar282;
        auVar300._12_4_ =
             iVar102 + (int)(short)cVar156 * (int)sVar231 + (int)(short)cVar191 * (int)sVar240 +
             (int)(short)cVar157 * (int)(short)(sVar114 + sVar173) +
             (int)(short)cVar158 * (int)(short)(sVar114 + sVar176) +
             (int)(short)cVar159 * (int)sVar277 + (int)(short)cVar160 * (int)sVar283;
        uVar91 = *(undefined7 *)((long)puVar120 + lVar118);
        cVar266 = *(char *)((long)puVar120 + lVar118 + 7);
        auVar333._0_4_ =
             iVar103 + (int)(short)cVar161 * (int)(short)uVar234 +
             (int)(short)cVar162 * (int)(short)uVar243 +
             (int)(short)cVar163 * (int)(short)(sVar114 + sVar168) +
             (int)(short)cVar164 * (int)(short)(sVar114 + sVar169) +
             (int)(short)cVar192 * (int)(short)uVar279 + (int)(short)cVar193 * (int)(short)uVar284;
        auVar333._4_4_ =
             iVar104 + (int)(short)cVar248 * (int)sVar180 + (int)(short)cVar246 * (int)sVar235 +
             (int)(short)cVar245 * (int)(short)(sVar114 + sVar171) +
             (int)(short)cVar244 * (int)(short)(sVar114 + sVar172) +
             (int)(short)cVar195 * (int)sVar237 + (int)(short)cVar194 * (int)sVar239;
        auVar333._8_4_ =
             iVar105 + (int)(short)cVar256 * (int)sVar182 + (int)(short)cVar252 * (int)sVar183 +
             (int)(short)cVar254 * (int)(short)(sVar114 + sVar174) +
             (int)(short)cVar258 * (int)(short)(sVar114 + sVar175) +
             (int)(short)cVar260 * (int)sVar184 + (int)(short)cVar250 * (int)sVar185;
        auVar333._12_4_ =
             iVar106 + (int)sVar179 * (int)sVar187 + (int)sVar181 * (int)sVar188 +
             (int)sVar186 * (int)(short)(sVar114 + sVar177) +
             (int)(short)cVar268 * (int)(short)(sVar114 + sVar178) +
             (int)(short)cVar270 * (int)sVar189 + (int)(short)cVar272 * (int)sVar190;
        uVar98 = *(undefined7 *)(pcVar129 + lVar118);
        cVar232 = (pcVar129 + lVar118)[7];
        auVar20._4_4_ = uVar217;
        auVar20._0_4_ = uVar222;
        auVar20._8_4_ = uVar218;
        auVar20._12_4_ = uVar219;
        auVar292 = NEON_sqrdmulh(auVar300,auVar20,4);
        uVar92 = *puVar125;
        cVar268 = *(char *)((long)puVar125 + 7);
        puVar125 = (undefined7 *)((long)puVar125 + lVar118);
        auVar37._4_4_ = uVar224;
        auVar37._0_4_ = uVar227;
        auVar37._8_4_ = uVar226;
        auVar37._12_4_ = uVar228;
        auVar329 = NEON_sqrdmulh(auVar333,auVar37,4);
        uVar93 = *puVar125;
        cVar270 = *(char *)((long)puVar125 + 7);
        auVar55._4_4_ = uVar221;
        auVar55._0_4_ = uVar220;
        auVar55._8_4_ = uVar223;
        auVar55._12_4_ = uVar225;
        auVar292 = NEON_sqrshl(auVar292,auVar55,4);
        uVar94 = *(undefined7 *)((long)puVar125 + lVar118);
        cVar272 = *(char *)((long)puVar125 + lVar118 + 7);
        auVar63._4_4_ = uVar286;
        auVar63._0_4_ = uVar285;
        auVar63._8_4_ = uVar287;
        auVar63._12_4_ = uVar288;
        auVar329 = NEON_sqrshl(auVar329,auVar63,4);
        auVar301._8_8_ = auVar292._8_8_;
        auVar301._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
        auVar292 = NEON_sqxtn2(auVar301,auVar329,4);
        auVar75._2_2_ = uVar124;
        auVar75._0_2_ = uVar124;
        auVar75._4_2_ = uVar124;
        auVar75._6_2_ = uVar124;
        auVar75._8_2_ = uVar124;
        auVar75._10_2_ = uVar124;
        auVar75._12_2_ = uVar124;
        auVar75._14_2_ = uVar124;
        auVar292 = NEON_sqadd(auVar292,auVar75,2);
        uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
        uVar289 = NEON_smax(uVar289,CONCAT17(uVar123,CONCAT16(uVar123,CONCAT15(uVar123,CONCAT14(
                                                  uVar123,CONCAT13(uVar123,CONCAT12(uVar123,CONCAT11
                                                  (uVar123,uVar123))))))),1);
        uVar290 = NEON_smin(uVar289,CONCAT17(uVar128,CONCAT16(uVar128,CONCAT15(uVar128,CONCAT14(
                                                  uVar128,CONCAT13(uVar128,CONCAT12(uVar128,CONCAT11
                                                  (uVar128,uVar128))))))),1);
        uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar95 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar95 >> 8),
                                             sVar114 + (char)uVar95)));
        uVar234 = CONCAT26(sVar114 + *(char *)((long)puVar119 + 0xf),
                           CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar95 >> 0x28),
                                             sVar114 + (char)((uint7)uVar95 >> 0x20))));
        *puVar112 = (char)uVar290;
        puVar112[1] = (char)((ulong)uVar290 >> 8);
        puVar112[2] = (char)((ulong)uVar290 >> 0x10);
        puVar112[3] = (char)((ulong)uVar290 >> 0x18);
        puVar112[4] = (char)((ulong)uVar290 >> 0x20);
        puVar112[5] = (char)((ulong)uVar290 >> 0x28);
        puVar112[6] = (char)((ulong)uVar290 >> 0x30);
        puVar112[7] = (char)((ulong)uVar290 >> 0x38);
        puVar112 = puVar112 + 8;
        uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar96 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar96 >> 8),
                                             sVar114 + (char)uVar96)));
        uVar243 = CONCAT26(sVar114 + cVar242,
                           CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar96 >> 0x28),
                                             sVar114 + (char)((uint7)uVar96 >> 0x20))));
        uVar274 = CONCAT26(sVar114 + (char)((uint7)uVar97 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar97 >> 8),
                                             sVar114 + (char)uVar97)));
        uVar279 = CONCAT26(sVar114 + cVar278,
                           CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar97 >> 0x28),
                                             sVar114 + (char)((uint7)uVar97 >> 0x20))));
        uVar280 = CONCAT26(sVar114 + (char)((uint7)uVar98 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar98 >> 8),
                                             sVar114 + (char)uVar98)));
        uVar284 = CONCAT26(sVar114 + cVar232,
                           CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar98 >> 0x28),
                                             sVar114 + (char)((uint7)uVar98 >> 0x20))));
        cVar232 = (char)uVar89;
        cVar143 = (char)((uint7)uVar89 >> 8);
        cVar149 = (char)((uint7)uVar89 >> 0x10);
        cVar156 = (char)((uint7)uVar89 >> 0x18);
        cVar161 = (char)((uint7)uVar89 >> 0x20);
        cVar248 = (char)((uint7)uVar89 >> 0x28);
        cVar256 = (char)((uint7)uVar89 >> 0x30);
        cVar137 = (char)uVar90;
        cVar144 = (char)((uint7)uVar90 >> 8);
        cVar150 = (char)((uint7)uVar90 >> 0x10);
        cVar191 = (char)((uint7)uVar90 >> 0x18);
        cVar162 = (char)((uint7)uVar90 >> 0x20);
        cVar246 = (char)((uint7)uVar90 >> 0x28);
        cVar252 = (char)((uint7)uVar90 >> 0x30);
        cVar138 = (char)uVar91;
        cVar145 = (char)((uint7)uVar91 >> 8);
        cVar151 = (char)((uint7)uVar91 >> 0x10);
        cVar157 = (char)((uint7)uVar91 >> 0x18);
        cVar163 = (char)((uint7)uVar91 >> 0x20);
        cVar245 = (char)((uint7)uVar91 >> 0x28);
        cVar254 = (char)((uint7)uVar91 >> 0x30);
        iVar135 = piVar108[8];
        iVar100 = piVar108[9];
        iVar101 = piVar108[10];
        iVar102 = piVar108[0xb];
        cVar139 = (char)uVar92;
        cVar146 = (char)((uint7)uVar92 >> 8);
        cVar152 = (char)((uint7)uVar92 >> 0x10);
        cVar158 = (char)((uint7)uVar92 >> 0x18);
        cVar164 = (char)((uint7)uVar92 >> 0x20);
        cVar244 = (char)((uint7)uVar92 >> 0x28);
        cVar258 = (char)((uint7)uVar92 >> 0x30);
        iVar103 = piVar108[0xc];
        iVar104 = piVar108[0xd];
        iVar105 = piVar108[0xe];
        iVar106 = piVar108[0xf];
        cVar140 = (char)uVar93;
        cVar147 = (char)((uint7)uVar93 >> 8);
        cVar153 = (char)((uint7)uVar93 >> 0x10);
        cVar159 = (char)((uint7)uVar93 >> 0x18);
        cVar192 = (char)((uint7)uVar93 >> 0x20);
        cVar195 = (char)((uint7)uVar93 >> 0x28);
        cVar260 = (char)((uint7)uVar93 >> 0x30);
        cVar141 = (char)uVar94;
        cVar148 = (char)((uint7)uVar94 >> 8);
        cVar154 = (char)((uint7)uVar94 >> 0x10);
        cVar160 = (char)((uint7)uVar94 >> 0x18);
        cVar193 = (char)((uint7)uVar94 >> 0x20);
        cVar194 = (char)((uint7)uVar94 >> 0x28);
        cVar250 = (char)((uint7)uVar94 >> 0x30);
        uVar222 = puVar109[8];
        uVar217 = puVar109[9];
        uVar218 = puVar109[10];
        uVar219 = puVar109[0xb];
        uVar220 = puVar110[8];
        uVar221 = puVar110[9];
        uVar223 = puVar110[10];
        uVar225 = puVar110[0xb];
        uVar227 = puVar109[0xc];
        uVar224 = puVar109[0xd];
        uVar226 = puVar109[0xe];
        uVar228 = puVar109[0xf];
        uVar285 = puVar110[0xc];
        uVar286 = puVar110[0xd];
        uVar287 = puVar110[0xe];
        uVar288 = puVar110[0xf];
        puVar120 = puVar136;
        puVar119 = puVar134;
        piVar108 = piVar108 + 8;
        puVar109 = puVar109 + 8;
        puVar110 = puVar110 + 8;
      }
      auVar302._0_4_ =
           iVar135 + (int)(short)cVar232 * (int)(short)uVar289 +
           (int)(short)cVar137 * (int)(short)uVar290 +
           (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
           (int)(short)cVar139 * (int)(short)(sVar114 + sVar155) +
           (int)(short)cVar140 * (int)(short)uVar274 + (int)(short)cVar141 * (int)(short)uVar280;
      auVar302._4_4_ =
           iVar100 + (int)(short)cVar143 * (int)sVar229 + (int)(short)cVar144 * (int)sVar236 +
           (int)(short)cVar145 * (int)(short)(sVar114 + sVar165) +
           (int)(short)cVar146 * (int)(short)(sVar114 + sVar166) +
           (int)(short)cVar147 * (int)sVar275 + (int)(short)cVar148 * (int)sVar281;
      auVar302._8_4_ =
           iVar101 + (int)(short)cVar149 * (int)sVar230 + (int)(short)cVar150 * (int)sVar238 +
           (int)(short)cVar151 * (int)(short)(sVar114 + sVar167) +
           (int)(short)cVar152 * (int)(short)(sVar114 + sVar170) +
           (int)(short)cVar153 * (int)sVar276 + (int)(short)cVar154 * (int)sVar282;
      auVar302._12_4_ =
           iVar102 + (int)(short)cVar156 * (int)sVar231 + (int)(short)cVar191 * (int)sVar240 +
           (int)(short)cVar157 * (int)(short)(sVar114 + sVar173) +
           (int)(short)cVar158 * (int)(short)(sVar114 + sVar176) +
           (int)(short)cVar159 * (int)sVar277 + (int)(short)cVar160 * (int)sVar283;
      auVar334._0_4_ =
           iVar103 + (int)(short)cVar161 * (int)(short)uVar234 +
           (int)(short)cVar162 * (int)(short)uVar243 +
           (int)(short)cVar163 * (int)(short)(sVar114 + sVar168) +
           (int)(short)cVar164 * (int)(short)(sVar114 + sVar169) +
           (int)(short)cVar192 * (int)(short)uVar279 + (int)(short)cVar193 * (int)(short)uVar284;
      auVar334._4_4_ =
           iVar104 + (int)(short)cVar248 * (int)sVar180 + (int)(short)cVar246 * (int)sVar235 +
           (int)(short)cVar245 * (int)(short)(sVar114 + sVar171) +
           (int)(short)cVar244 * (int)(short)(sVar114 + sVar172) +
           (int)(short)cVar195 * (int)sVar237 + (int)(short)cVar194 * (int)sVar239;
      auVar334._8_4_ =
           iVar105 + (int)(short)cVar256 * (int)sVar182 + (int)(short)cVar252 * (int)sVar183 +
           (int)(short)cVar254 * (int)(short)(sVar114 + sVar174) +
           (int)(short)cVar258 * (int)(short)(sVar114 + sVar175) +
           (int)(short)cVar260 * (int)sVar184 + (int)(short)cVar250 * (int)sVar185;
      auVar334._12_4_ =
           iVar106 + (int)sVar179 * (int)sVar187 + (int)sVar181 * (int)sVar188 +
           (int)sVar186 * (int)(short)(sVar114 + sVar177) +
           (int)(short)cVar268 * (int)(short)(sVar114 + sVar178) +
           (int)(short)cVar270 * (int)sVar189 + (int)(short)cVar272 * (int)sVar190;
      auVar21._4_4_ = uVar217;
      auVar21._0_4_ = uVar222;
      auVar21._8_4_ = uVar218;
      auVar21._12_4_ = uVar219;
      auVar292 = NEON_sqrdmulh(auVar302,auVar21,4);
      auVar38._4_4_ = uVar224;
      auVar38._0_4_ = uVar227;
      auVar38._8_4_ = uVar226;
      auVar38._12_4_ = uVar228;
      auVar329 = NEON_sqrdmulh(auVar334,auVar38,4);
      auVar56._4_4_ = uVar221;
      auVar56._0_4_ = uVar220;
      auVar56._8_4_ = uVar223;
      auVar56._12_4_ = uVar225;
      auVar292 = NEON_sqrshl(auVar292,auVar56,4);
      auVar64._4_4_ = uVar286;
      auVar64._0_4_ = uVar285;
      auVar64._8_4_ = uVar287;
      auVar64._12_4_ = uVar288;
      auVar329 = NEON_sqrshl(auVar329,auVar64,4);
      auVar303._8_8_ = auVar292._8_8_;
      auVar303._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
      auVar292 = NEON_sqxtn2(auVar303,auVar329,4);
      auVar76._2_2_ = uVar124;
      auVar76._0_2_ = uVar124;
      auVar76._4_2_ = uVar124;
      auVar76._6_2_ = uVar124;
      auVar76._8_2_ = uVar124;
      auVar76._10_2_ = uVar124;
      auVar76._12_2_ = uVar124;
      auVar76._14_2_ = uVar124;
      auVar292 = NEON_sqadd(auVar292,auVar76,2);
      uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
      uVar289 = NEON_smax(uVar289,CONCAT17(uVar123,CONCAT16(uVar123,CONCAT15(uVar123,CONCAT14(
                                                  uVar123,CONCAT13(uVar123,CONCAT12(uVar123,CONCAT11
                                                  (uVar123,uVar123))))))),1);
      uVar289 = NEON_smin(uVar289,CONCAT17(uVar128,CONCAT16(uVar128,CONCAT15(uVar128,CONCAT14(
                                                  uVar128,CONCAT13(uVar128,CONCAT12(uVar128,CONCAT11
                                                  (uVar128,uVar128))))))),1);
      *puVar112 = (char)uVar289;
      puVar112[1] = (char)((ulong)uVar289 >> 8);
      puVar112[2] = (char)((ulong)uVar289 >> 0x10);
      puVar112[3] = (char)((ulong)uVar289 >> 0x18);
      puVar112[4] = (char)((ulong)uVar289 >> 0x20);
      puVar112[5] = (char)((ulong)uVar289 >> 0x28);
      puVar112[6] = (char)((ulong)uVar289 >> 0x30);
      puVar112[7] = (char)((ulong)uVar289 >> 0x38);
      iVar116 = iVar116 + -1;
      puVar132 = (undefined7 *)((long)puVar132 + *param_7 * (long)*(int *)((long)param_7 + 0x4c));
      puVar111 = puVar111 + param_7[2];
    } while (iVar116 != 0);
  }
  lVar121 = param_7[2];
  puVar120 = (undefined7 *)((long)puVar132 + lVar121);
  pcVar129 = (char *)((long)puVar132 + param_7[1]);
  uVar93 = *puVar132;
  pcVar126 = pcVar129 + lVar121;
  uVar94 = *puVar120;
  puVar119 = (undefined7 *)((long)puVar133 + lVar121);
  cVar244 = *pcVar129;
  cVar245 = pcVar129[1];
  cVar246 = pcVar129[2];
  cVar248 = pcVar129[3];
  cVar250 = pcVar129[4];
  cVar252 = pcVar129[5];
  cVar254 = pcVar129[6];
  cVar256 = pcVar129[7];
  puVar125 = (undefined7 *)((long)puVar133 + param_7[4]);
  cVar258 = *pcVar126;
  cVar260 = pcVar126[1];
  cVar262 = pcVar126[2];
  cVar264 = pcVar126[3];
  cVar266 = pcVar126[4];
  cVar268 = pcVar126[5];
  cVar270 = pcVar126[6];
  cVar272 = pcVar126[7];
  uVar89 = *puVar133;
  cVar192 = *(char *)((long)puVar133 + 7);
  puVar127 = (undefined7 *)((long)puVar125 + lVar121);
  uVar90 = *puVar119;
  cVar193 = *(char *)((long)puVar119 + 7);
  uVar91 = *puVar125;
  cVar194 = *(char *)((long)puVar125 + 7);
  uVar92 = *puVar127;
  cVar195 = *(char *)((long)puVar127 + 7);
  sVar114 = (short)param_7[5];
  uVar115 = (undefined2)*(undefined4 *)((long)param_7 + 0x2c);
  uVar113 = (undefined1)param_7[7];
  uVar117 = (undefined1)*(undefined4 *)((long)param_7 + 0x3c);
  uVar222 = *param_1;
  uVar123 = (undefined1)uVar222;
  uVar128 = (undefined1)((uint)uVar222 >> 8);
  uVar196 = (undefined1)((uint)uVar222 >> 0x10);
  uVar197 = (undefined1)((uint)uVar222 >> 0x18);
  uVar222 = param_1[1];
  uVar198 = (undefined1)uVar222;
  uVar199 = (undefined1)((uint)uVar222 >> 8);
  uVar200 = (undefined1)((uint)uVar222 >> 0x10);
  uVar201 = (undefined1)((uint)uVar222 >> 0x18);
  uVar124 = (undefined2)param_1[2];
  uVar202 = (undefined2)((uint)param_1[2] >> 0x10);
  uVar203 = (undefined2)param_1[3];
  uVar204 = (undefined2)((uint)param_1[3] >> 0x10);
  uVar217 = *param_2;
  uVar218 = param_2[1];
  uVar219 = param_2[2];
  uVar220 = param_2[3];
  uVar222 = param_1[4];
  uVar205 = (undefined1)uVar222;
  uVar206 = (undefined1)((uint)uVar222 >> 8);
  uVar207 = (undefined1)((uint)uVar222 >> 0x10);
  uVar208 = (undefined1)((uint)uVar222 >> 0x18);
  uVar222 = param_1[5];
  uVar209 = (undefined1)uVar222;
  uVar210 = (undefined1)((uint)uVar222 >> 8);
  uVar211 = (undefined1)((uint)uVar222 >> 0x10);
  uVar212 = (undefined1)((uint)uVar222 >> 0x18);
  uVar213 = (undefined2)param_1[6];
  uVar214 = (undefined2)((uint)param_1[6] >> 0x10);
  uVar215 = (undefined2)param_1[7];
  uVar216 = (undefined2)((uint)param_1[7] >> 0x10);
  uVar222 = param_2[4];
  uVar221 = param_2[5];
  uVar223 = param_2[6];
  uVar225 = param_2[7];
  uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar93 >> 0x18),
                     CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x10),
                              CONCAT22(sVar114 + (char)((uint7)uVar93 >> 8),sVar114 + (char)uVar93))
                    );
  uVar234 = CONCAT26(sVar114 + *(char *)((long)puVar132 + 7),
                     CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x30),
                              CONCAT22(sVar114 + (char)((uint7)uVar93 >> 0x28),
                                       sVar114 + (char)((uint7)uVar93 >> 0x20))));
  iVar116 = *param_5;
  iVar135 = param_5[1];
  iVar100 = param_5[2];
  iVar101 = param_5[3];
  uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar94 >> 0x18),
                     CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x10),
                              CONCAT22(sVar114 + (char)((uint7)uVar94 >> 8),sVar114 + (char)uVar94))
                    );
  uVar243 = CONCAT26(sVar114 + *(char *)((long)puVar120 + 7),
                     CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x30),
                              CONCAT22(sVar114 + (char)((uint7)uVar94 >> 0x28),
                                       sVar114 + (char)((uint7)uVar94 >> 0x20))));
  iVar102 = param_5[4];
  iVar103 = param_5[5];
  iVar104 = param_5[6];
  iVar105 = param_5[7];
  cVar232 = (char)uVar89;
  cVar143 = (char)((uint7)uVar89 >> 8);
  cVar149 = (char)((uint7)uVar89 >> 0x10);
  cVar156 = (char)((uint7)uVar89 >> 0x18);
  cVar159 = (char)((uint7)uVar89 >> 0x20);
  cVar160 = (char)((uint7)uVar89 >> 0x28);
  cVar161 = (char)((uint7)uVar89 >> 0x30);
  cVar137 = (char)uVar90;
  cVar144 = (char)((uint7)uVar90 >> 8);
  cVar150 = (char)((uint7)uVar90 >> 0x10);
  cVar191 = (char)((uint7)uVar90 >> 0x18);
  cVar153 = (char)((uint7)uVar90 >> 0x20);
  cVar154 = (char)((uint7)uVar90 >> 0x28);
  cVar164 = (char)((uint7)uVar90 >> 0x30);
  cVar138 = (char)uVar91;
  cVar145 = (char)((uint7)uVar91 >> 8);
  cVar151 = (char)((uint7)uVar91 >> 0x10);
  cVar157 = (char)((uint7)uVar91 >> 0x18);
  cVar147 = (char)((uint7)uVar91 >> 0x20);
  cVar148 = (char)((uint7)uVar91 >> 0x28);
  cVar163 = (char)((uint7)uVar91 >> 0x30);
  cVar139 = (char)uVar92;
  cVar146 = (char)((uint7)uVar92 >> 8);
  cVar152 = (char)((uint7)uVar92 >> 0x10);
  cVar158 = (char)((uint7)uVar92 >> 0x18);
  cVar140 = (char)((uint7)uVar92 >> 0x20);
  cVar141 = (char)((uint7)uVar92 >> 0x28);
  cVar162 = (char)((uint7)uVar92 >> 0x30);
  piVar108 = param_5;
  puVar109 = param_1;
  puVar110 = param_2;
  while( true ) {
    sVar166 = (short)cVar248;
    sVar165 = (short)cVar246;
    sVar155 = (short)cVar245;
    sVar142 = (short)cVar244;
    sVar176 = (short)cVar256;
    sVar173 = (short)cVar254;
    sVar170 = (short)cVar252;
    sVar167 = (short)cVar250;
    sVar186 = (short)cVar194;
    sVar181 = (short)cVar193;
    sVar179 = (short)cVar192;
    sVar168 = (short)((ulong)uVar234 >> 0x10);
    sVar171 = (short)((ulong)uVar234 >> 0x20);
    sVar174 = (short)((ulong)uVar234 >> 0x30);
    sVar235 = (short)((ulong)uVar290 >> 0x10);
    sVar237 = (short)((ulong)uVar290 >> 0x20);
    sVar239 = (short)((ulong)uVar290 >> 0x30);
    sVar169 = (short)((ulong)uVar243 >> 0x10);
    sVar172 = (short)((ulong)uVar243 >> 0x20);
    sVar175 = (short)((ulong)uVar243 >> 0x30);
    sVar177 = (short)((ulong)uVar289 >> 0x10);
    sVar178 = (short)((ulong)uVar289 >> 0x20);
    sVar180 = (short)((ulong)uVar289 >> 0x30);
    if (lVar121 < 0x10) break;
    lVar121 = lVar121 + -8;
    uVar93 = puVar132[1];
    cVar233 = *(char *)((long)puVar132 + 0xf);
    uVar89 = puVar133[1];
    cVar192 = *(char *)((long)puVar133 + 0xf);
    uVar94 = puVar120[1];
    cVar241 = *(char *)((long)puVar120 + 0xf);
    uVar90 = puVar119[1];
    cVar193 = *(char *)((long)puVar119 + 0xf);
    cVar244 = pcVar129[8];
    cVar245 = pcVar129[9];
    cVar246 = pcVar129[10];
    cVar248 = pcVar129[0xb];
    cVar250 = pcVar129[0xc];
    cVar252 = pcVar129[0xd];
    cVar254 = pcVar129[0xe];
    cVar256 = pcVar129[0xf];
    auVar304._0_4_ =
         iVar116 + (int)(short)cVar232 * (int)(short)uVar289 +
         (int)(short)cVar137 * (int)(short)uVar290 +
         (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
         (int)(short)cVar139 * (int)(short)(sVar114 + cVar258);
    auVar304._4_4_ =
         iVar135 + (int)(short)cVar143 * (int)sVar177 + (int)(short)cVar144 * (int)sVar235 +
         (int)(short)cVar145 * (int)(short)(sVar114 + sVar155) +
         (int)(short)cVar146 * (int)(short)(sVar114 + cVar260);
    auVar304._8_4_ =
         iVar100 + (int)(short)cVar149 * (int)sVar178 + (int)(short)cVar150 * (int)sVar237 +
         (int)(short)cVar151 * (int)(short)(sVar114 + sVar165) +
         (int)(short)cVar152 * (int)(short)(sVar114 + cVar262);
    auVar304._12_4_ =
         iVar101 + (int)(short)cVar156 * (int)sVar180 + (int)(short)cVar191 * (int)sVar239 +
         (int)(short)cVar157 * (int)(short)(sVar114 + sVar166) +
         (int)(short)cVar158 * (int)(short)(sVar114 + cVar264);
    uVar91 = puVar125[1];
    cVar194 = *(char *)((long)puVar125 + 0xf);
    auVar335._0_4_ =
         iVar102 + (int)(short)cVar159 * (int)(short)uVar234 +
         (int)(short)cVar153 * (int)(short)uVar243 +
         (int)(short)cVar147 * (int)(short)(sVar114 + sVar167) +
         (int)(short)cVar140 * (int)(short)(sVar114 + cVar266);
    auVar335._4_4_ =
         iVar103 + (int)(short)cVar160 * (int)sVar168 + (int)(short)cVar154 * (int)sVar169 +
         (int)(short)cVar148 * (int)(short)(sVar114 + sVar170) +
         (int)(short)cVar141 * (int)(short)(sVar114 + cVar268);
    auVar335._8_4_ =
         iVar104 + (int)(short)cVar161 * (int)sVar171 + (int)(short)cVar164 * (int)sVar172 +
         (int)(short)cVar163 * (int)(short)(sVar114 + sVar173) +
         (int)(short)cVar162 * (int)(short)(sVar114 + cVar270);
    auVar335._12_4_ =
         iVar105 + (int)sVar179 * (int)sVar174 + (int)sVar181 * (int)sVar175 +
         (int)sVar186 * (int)(short)(sVar114 + sVar176) +
         (int)(short)cVar195 * (int)(short)(sVar114 + cVar272);
    cVar258 = pcVar126[8];
    cVar260 = pcVar126[9];
    cVar262 = pcVar126[10];
    cVar264 = pcVar126[0xb];
    cVar266 = pcVar126[0xc];
    cVar268 = pcVar126[0xd];
    cVar270 = pcVar126[0xe];
    cVar272 = pcVar126[0xf];
    uVar92 = puVar127[1];
    cVar195 = *(char *)((long)puVar127 + 0xf);
    auVar3[1] = uVar128;
    auVar3[0] = uVar123;
    auVar3[2] = uVar196;
    auVar3[3] = uVar197;
    auVar3[4] = uVar198;
    auVar3[5] = uVar199;
    auVar3[6] = uVar200;
    auVar3[7] = uVar201;
    auVar3._8_2_ = uVar124;
    auVar3._10_2_ = uVar202;
    auVar3._12_2_ = uVar203;
    auVar3._14_2_ = uVar204;
    auVar292 = NEON_sqrdmulh(auVar304,auVar3,4);
    auVar11[1] = uVar206;
    auVar11[0] = uVar205;
    auVar11[2] = uVar207;
    auVar11[3] = uVar208;
    auVar11[4] = uVar209;
    auVar11[5] = uVar210;
    auVar11[6] = uVar211;
    auVar11[7] = uVar212;
    auVar11._8_2_ = uVar213;
    auVar11._10_2_ = uVar214;
    auVar11._12_2_ = uVar215;
    auVar11._14_2_ = uVar216;
    auVar329 = NEON_sqrdmulh(auVar335,auVar11,4);
    auVar22._4_4_ = uVar218;
    auVar22._0_4_ = uVar217;
    auVar22._8_4_ = uVar219;
    auVar22._12_4_ = uVar220;
    auVar292 = NEON_sqrshl(auVar292,auVar22,4);
    auVar39._4_4_ = uVar221;
    auVar39._0_4_ = uVar222;
    auVar39._8_4_ = uVar223;
    auVar39._12_4_ = uVar225;
    auVar329 = NEON_sqrshl(auVar329,auVar39,4);
    auVar305._8_8_ = auVar292._8_8_;
    auVar305._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
    auVar292 = NEON_sqxtn2(auVar305,auVar329,4);
    auVar77._2_2_ = uVar115;
    auVar77._0_2_ = uVar115;
    auVar77._4_2_ = uVar115;
    auVar77._6_2_ = uVar115;
    auVar77._8_2_ = uVar115;
    auVar77._10_2_ = uVar115;
    auVar77._12_2_ = uVar115;
    auVar77._14_2_ = uVar115;
    auVar292 = NEON_sqadd(auVar292,auVar77,2);
    uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
    uVar289 = NEON_smax(uVar289,CONCAT17(uVar113,CONCAT16(uVar113,CONCAT15(uVar113,CONCAT14(uVar113,
                                                  CONCAT13(uVar113,CONCAT12(uVar113,CONCAT11(uVar113
                                                  ,uVar113))))))),1);
    uVar289 = NEON_smin(uVar289,CONCAT17(uVar117,CONCAT16(uVar117,CONCAT15(uVar117,CONCAT14(uVar117,
                                                  CONCAT13(uVar117,CONCAT12(uVar117,CONCAT11(uVar117
                                                  ,uVar117))))))),1);
    *puVar111 = (char)uVar289;
    puVar111[1] = (char)((ulong)uVar289 >> 8);
    puVar111[2] = (char)((ulong)uVar289 >> 0x10);
    puVar111[3] = (char)((ulong)uVar289 >> 0x18);
    puVar111[4] = (char)((ulong)uVar289 >> 0x20);
    puVar111[5] = (char)((ulong)uVar289 >> 0x28);
    puVar111[6] = (char)((ulong)uVar289 >> 0x30);
    puVar111[7] = (char)((ulong)uVar289 >> 0x38);
    puVar111 = puVar111 + 8;
    uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar93 >> 0x18),
                       CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x10),
                                CONCAT22(sVar114 + (char)((uint7)uVar93 >> 8),sVar114 + (char)uVar93
                                        )));
    uVar234 = CONCAT26(sVar114 + cVar233,
                       CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x30),
                                CONCAT22(sVar114 + (char)((uint7)uVar93 >> 0x28),
                                         sVar114 + (char)((uint7)uVar93 >> 0x20))));
    iVar116 = piVar108[8];
    iVar135 = piVar108[9];
    iVar100 = piVar108[10];
    iVar101 = piVar108[0xb];
    uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar94 >> 0x18),
                       CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x10),
                                CONCAT22(sVar114 + (char)((uint7)uVar94 >> 8),sVar114 + (char)uVar94
                                        )));
    uVar243 = CONCAT26(sVar114 + cVar241,
                       CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x30),
                                CONCAT22(sVar114 + (char)((uint7)uVar94 >> 0x28),
                                         sVar114 + (char)((uint7)uVar94 >> 0x20))));
    iVar102 = piVar108[0xc];
    iVar103 = piVar108[0xd];
    iVar104 = piVar108[0xe];
    iVar105 = piVar108[0xf];
    cVar232 = (char)uVar89;
    cVar143 = (char)((uint7)uVar89 >> 8);
    cVar149 = (char)((uint7)uVar89 >> 0x10);
    cVar156 = (char)((uint7)uVar89 >> 0x18);
    cVar159 = (char)((uint7)uVar89 >> 0x20);
    cVar160 = (char)((uint7)uVar89 >> 0x28);
    cVar161 = (char)((uint7)uVar89 >> 0x30);
    cVar137 = (char)uVar90;
    cVar144 = (char)((uint7)uVar90 >> 8);
    cVar150 = (char)((uint7)uVar90 >> 0x10);
    cVar191 = (char)((uint7)uVar90 >> 0x18);
    cVar153 = (char)((uint7)uVar90 >> 0x20);
    cVar154 = (char)((uint7)uVar90 >> 0x28);
    cVar164 = (char)((uint7)uVar90 >> 0x30);
    cVar138 = (char)uVar91;
    cVar145 = (char)((uint7)uVar91 >> 8);
    cVar151 = (char)((uint7)uVar91 >> 0x10);
    cVar157 = (char)((uint7)uVar91 >> 0x18);
    cVar147 = (char)((uint7)uVar91 >> 0x20);
    cVar148 = (char)((uint7)uVar91 >> 0x28);
    cVar163 = (char)((uint7)uVar91 >> 0x30);
    cVar139 = (char)uVar92;
    cVar146 = (char)((uint7)uVar92 >> 8);
    cVar152 = (char)((uint7)uVar92 >> 0x10);
    cVar158 = (char)((uint7)uVar92 >> 0x18);
    cVar140 = (char)((uint7)uVar92 >> 0x20);
    cVar141 = (char)((uint7)uVar92 >> 0x28);
    cVar162 = (char)((uint7)uVar92 >> 0x30);
    uVar222 = puVar109[8];
    uVar123 = (undefined1)uVar222;
    uVar128 = (undefined1)((uint)uVar222 >> 8);
    uVar196 = (undefined1)((uint)uVar222 >> 0x10);
    uVar197 = (undefined1)((uint)uVar222 >> 0x18);
    uVar222 = puVar109[9];
    uVar198 = (undefined1)uVar222;
    uVar199 = (undefined1)((uint)uVar222 >> 8);
    uVar200 = (undefined1)((uint)uVar222 >> 0x10);
    uVar201 = (undefined1)((uint)uVar222 >> 0x18);
    uVar124 = (undefined2)puVar109[10];
    uVar202 = (undefined2)((uint)puVar109[10] >> 0x10);
    uVar203 = (undefined2)puVar109[0xb];
    uVar204 = (undefined2)((uint)puVar109[0xb] >> 0x10);
    uVar217 = puVar110[8];
    uVar218 = puVar110[9];
    uVar219 = puVar110[10];
    uVar220 = puVar110[0xb];
    uVar222 = puVar109[0xc];
    uVar205 = (undefined1)uVar222;
    uVar206 = (undefined1)((uint)uVar222 >> 8);
    uVar207 = (undefined1)((uint)uVar222 >> 0x10);
    uVar208 = (undefined1)((uint)uVar222 >> 0x18);
    uVar222 = puVar109[0xd];
    uVar209 = (undefined1)uVar222;
    uVar210 = (undefined1)((uint)uVar222 >> 8);
    uVar211 = (undefined1)((uint)uVar222 >> 0x10);
    uVar212 = (undefined1)((uint)uVar222 >> 0x18);
    uVar213 = (undefined2)puVar109[0xe];
    uVar214 = (undefined2)((uint)puVar109[0xe] >> 0x10);
    uVar215 = (undefined2)puVar109[0xf];
    uVar216 = (undefined2)((uint)puVar109[0xf] >> 0x10);
    uVar222 = puVar110[0xc];
    uVar221 = puVar110[0xd];
    uVar223 = puVar110[0xe];
    uVar225 = puVar110[0xf];
    puVar133 = puVar133 + 1;
    puVar120 = puVar120 + 1;
    pcVar129 = pcVar129 + 8;
    pcVar126 = pcVar126 + 8;
    puVar119 = puVar119 + 1;
    puVar125 = puVar125 + 1;
    puVar127 = puVar127 + 1;
    puVar132 = puVar132 + 1;
    piVar108 = piVar108 + 8;
    puVar109 = puVar109 + 8;
    puVar110 = puVar110 + 8;
  }
  auVar306._0_4_ =
       iVar116 + (int)(short)cVar232 * (int)(short)uVar289 +
       (int)(short)cVar137 * (int)(short)uVar290 +
       (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
       (int)(short)cVar139 * (int)(short)(sVar114 + cVar258);
  auVar306._4_4_ =
       iVar135 + (int)(short)cVar143 * (int)sVar177 + (int)(short)cVar144 * (int)sVar235 +
       (int)(short)cVar145 * (int)(short)(sVar114 + sVar155) +
       (int)(short)cVar146 * (int)(short)(sVar114 + cVar260);
  auVar306._8_4_ =
       iVar100 + (int)(short)cVar149 * (int)sVar178 + (int)(short)cVar150 * (int)sVar237 +
       (int)(short)cVar151 * (int)(short)(sVar114 + sVar165) +
       (int)(short)cVar152 * (int)(short)(sVar114 + cVar262);
  auVar306._12_4_ =
       iVar101 + (int)(short)cVar156 * (int)sVar180 + (int)(short)cVar191 * (int)sVar239 +
       (int)(short)cVar157 * (int)(short)(sVar114 + sVar166) +
       (int)(short)cVar158 * (int)(short)(sVar114 + cVar264);
  auVar336._0_4_ =
       iVar102 + (int)(short)cVar159 * (int)(short)uVar234 +
       (int)(short)cVar153 * (int)(short)uVar243 +
       (int)(short)cVar147 * (int)(short)(sVar114 + sVar167) +
       (int)(short)cVar140 * (int)(short)(sVar114 + cVar266);
  auVar336._4_4_ =
       iVar103 + (int)(short)cVar160 * (int)sVar168 + (int)(short)cVar154 * (int)sVar169 +
       (int)(short)cVar148 * (int)(short)(sVar114 + sVar170) +
       (int)(short)cVar141 * (int)(short)(sVar114 + cVar268);
  auVar336._8_4_ =
       iVar104 + (int)(short)cVar161 * (int)sVar171 + (int)(short)cVar164 * (int)sVar172 +
       (int)(short)cVar163 * (int)(short)(sVar114 + sVar173) +
       (int)(short)cVar162 * (int)(short)(sVar114 + cVar270);
  auVar336._12_4_ =
       iVar105 + (int)sVar179 * (int)sVar174 + (int)sVar181 * (int)sVar175 +
       (int)sVar186 * (int)(short)(sVar114 + sVar176) +
       (int)(short)cVar195 * (int)(short)(sVar114 + cVar272);
  auVar4[1] = uVar128;
  auVar4[0] = uVar123;
  auVar4[2] = uVar196;
  auVar4[3] = uVar197;
  auVar4[4] = uVar198;
  auVar4[5] = uVar199;
  auVar4[6] = uVar200;
  auVar4[7] = uVar201;
  auVar4._8_2_ = uVar124;
  auVar4._10_2_ = uVar202;
  auVar4._12_2_ = uVar203;
  auVar4._14_2_ = uVar204;
  auVar292 = NEON_sqrdmulh(auVar306,auVar4,4);
  auVar12[1] = uVar206;
  auVar12[0] = uVar205;
  auVar12[2] = uVar207;
  auVar12[3] = uVar208;
  auVar12[4] = uVar209;
  auVar12[5] = uVar210;
  auVar12[6] = uVar211;
  auVar12[7] = uVar212;
  auVar12._8_2_ = uVar213;
  auVar12._10_2_ = uVar214;
  auVar12._12_2_ = uVar215;
  auVar12._14_2_ = uVar216;
  auVar329 = NEON_sqrdmulh(auVar336,auVar12,4);
  auVar23._4_4_ = uVar218;
  auVar23._0_4_ = uVar217;
  auVar23._8_4_ = uVar219;
  auVar23._12_4_ = uVar220;
  auVar292 = NEON_sqrshl(auVar292,auVar23,4);
  auVar40._4_4_ = uVar221;
  auVar40._0_4_ = uVar222;
  auVar40._8_4_ = uVar223;
  auVar40._12_4_ = uVar225;
  auVar329 = NEON_sqrshl(auVar329,auVar40,4);
  auVar307._8_8_ = auVar292._8_8_;
  auVar307._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
  auVar292 = NEON_sqxtn2(auVar307,auVar329,4);
  auVar78._2_2_ = uVar115;
  auVar78._0_2_ = uVar115;
  auVar78._4_2_ = uVar115;
  auVar78._6_2_ = uVar115;
  auVar78._8_2_ = uVar115;
  auVar78._10_2_ = uVar115;
  auVar78._12_2_ = uVar115;
  auVar78._14_2_ = uVar115;
  auVar292 = NEON_sqadd(auVar292,auVar78,2);
  uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
  uVar289 = NEON_smax(uVar289,CONCAT17(uVar113,CONCAT16(uVar113,CONCAT15(uVar113,CONCAT14(uVar113,
                                                  CONCAT13(uVar113,CONCAT12(uVar113,CONCAT11(uVar113
                                                  ,uVar113))))))),1);
  uVar289 = NEON_smin(uVar289,CONCAT17(uVar117,CONCAT16(uVar117,CONCAT15(uVar117,CONCAT14(uVar117,
                                                  CONCAT13(uVar117,CONCAT12(uVar117,CONCAT11(uVar117
                                                  ,uVar117))))))),1);
  *puVar111 = (char)uVar289;
  puVar111[1] = (char)((ulong)uVar289 >> 8);
  puVar111[2] = (char)((ulong)uVar289 >> 0x10);
  puVar111[3] = (char)((ulong)uVar289 >> 0x18);
  puVar111[4] = (char)((ulong)uVar289 >> 0x20);
  puVar111[5] = (char)((ulong)uVar289 >> 0x28);
  puVar111[6] = (char)((ulong)uVar289 >> 0x30);
  puVar111[7] = (char)((ulong)uVar289 >> 0x38);
  lVar121 = param_7[1];
  lVar118 = param_7[3];
  iVar116 = iVar99 + -2;
  if (iVar116 != 0 && 1 < iVar99) {
    puVar111 = param_6 + lVar118;
    puVar133 = (undefined7 *)((long)param_4 + *param_7);
    puVar132 = (undefined7 *)((long)param_3 + lVar121 * ((long)*(int *)((long)param_7 + 0x4c) + -1))
    ;
    iVar135 = iVar116;
    do {
      lVar122 = *param_7;
      lVar130 = param_7[1];
      lVar118 = param_7[4];
      pcVar129 = (char *)((long)puVar132 + lVar130);
      lVar121 = param_7[2];
      pcVar126 = pcVar129 + lVar130;
      uVar95 = *puVar132;
      puVar120 = (undefined7 *)((long)puVar133 + lVar118);
      uVar96 = *(undefined7 *)((long)puVar132 + lVar122);
      puVar119 = (undefined7 *)((long)puVar120 + lVar118);
      cVar233 = *pcVar129;
      cVar241 = pcVar129[1];
      cVar247 = pcVar129[2];
      cVar249 = pcVar129[3];
      cVar251 = pcVar129[4];
      cVar253 = pcVar129[5];
      cVar255 = pcVar129[6];
      cVar257 = pcVar129[7];
      pcVar129 = pcVar129 + lVar122;
      cVar259 = *pcVar129;
      cVar261 = pcVar129[1];
      cVar263 = pcVar129[2];
      cVar265 = pcVar129[3];
      cVar267 = pcVar129[4];
      cVar269 = pcVar129[5];
      cVar271 = pcVar129[6];
      cVar273 = pcVar129[7];
      uVar97 = *(undefined7 *)pcVar126;
      uVar98 = *(undefined7 *)(pcVar126 + lVar122);
      uVar89 = *puVar133;
      cVar262 = *(char *)((long)puVar133 + 7);
      uVar90 = *(undefined7 *)((long)puVar133 + lVar122);
      cVar264 = *(char *)((long)puVar133 + lVar122 + 7);
      uVar91 = *puVar120;
      cVar266 = *(char *)((long)puVar120 + 7);
      uVar92 = *(undefined7 *)((long)puVar120 + lVar122);
      cVar268 = *(char *)((long)puVar120 + lVar122 + 7);
      uVar93 = *puVar119;
      cVar270 = *(char *)((long)puVar119 + 7);
      uVar94 = *(undefined7 *)((long)puVar119 + lVar122);
      cVar272 = *(char *)((long)puVar119 + lVar122 + 7);
      sVar114 = (short)param_7[5];
      uVar124 = (undefined2)*(undefined4 *)((long)param_7 + 0x2c);
      uVar123 = (undefined1)param_7[7];
      uVar128 = (undefined1)*(undefined4 *)((long)param_7 + 0x3c);
      uVar222 = *param_1;
      uVar217 = param_1[1];
      uVar218 = param_1[2];
      uVar219 = param_1[3];
      uVar220 = *param_2;
      uVar221 = param_2[1];
      uVar223 = param_2[2];
      uVar225 = param_2[3];
      uVar227 = param_1[4];
      uVar224 = param_1[5];
      uVar226 = param_1[6];
      uVar228 = param_1[7];
      uVar285 = param_2[4];
      uVar286 = param_2[5];
      uVar287 = param_2[6];
      uVar288 = param_2[7];
      uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar95 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar95 >> 8),
                                           sVar114 + (char)uVar95)));
      uVar234 = CONCAT26(sVar114 + *(char *)((long)puVar132 + 7),
                         CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar95 >> 0x28),
                                           sVar114 + (char)((uint7)uVar95 >> 0x20))));
      iVar100 = *param_5;
      iVar101 = param_5[1];
      iVar102 = param_5[2];
      iVar103 = param_5[3];
      uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar96 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar96 >> 8),
                                           sVar114 + (char)uVar96)));
      uVar243 = CONCAT26(sVar114 + *(char *)((long)puVar132 + lVar122 + 7),
                         CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar96 >> 0x28),
                                           sVar114 + (char)((uint7)uVar96 >> 0x20))));
      iVar104 = param_5[4];
      iVar105 = param_5[5];
      iVar106 = param_5[6];
      iVar107 = param_5[7];
      uVar274 = CONCAT26(sVar114 + (char)((uint7)uVar97 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar97 >> 8),
                                           sVar114 + (char)uVar97)));
      uVar279 = CONCAT26(sVar114 + pcVar126[7],
                         CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar97 >> 0x28),
                                           sVar114 + (char)((uint7)uVar97 >> 0x20))));
      uVar280 = CONCAT26(sVar114 + (char)((uint7)uVar98 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar98 >> 8),
                                           sVar114 + (char)uVar98)));
      uVar284 = CONCAT26(sVar114 + (pcVar126 + lVar122)[7],
                         CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar98 >> 0x28),
                                           sVar114 + (char)((uint7)uVar98 >> 0x20))));
      cVar232 = (char)uVar89;
      cVar143 = (char)((uint7)uVar89 >> 8);
      cVar149 = (char)((uint7)uVar89 >> 0x10);
      cVar156 = (char)((uint7)uVar89 >> 0x18);
      cVar163 = (char)((uint7)uVar89 >> 0x20);
      cVar194 = (char)((uint7)uVar89 >> 0x28);
      cVar250 = (char)((uint7)uVar89 >> 0x30);
      cVar137 = (char)uVar90;
      cVar144 = (char)((uint7)uVar90 >> 8);
      cVar150 = (char)((uint7)uVar90 >> 0x10);
      cVar191 = (char)((uint7)uVar90 >> 0x18);
      cVar164 = (char)((uint7)uVar90 >> 0x20);
      cVar244 = (char)((uint7)uVar90 >> 0x28);
      cVar260 = (char)((uint7)uVar90 >> 0x30);
      cVar138 = (char)uVar91;
      cVar145 = (char)((uint7)uVar91 >> 8);
      cVar151 = (char)((uint7)uVar91 >> 0x10);
      cVar157 = (char)((uint7)uVar91 >> 0x18);
      cVar162 = (char)((uint7)uVar91 >> 0x20);
      cVar245 = (char)((uint7)uVar91 >> 0x28);
      cVar252 = (char)((uint7)uVar91 >> 0x30);
      cVar139 = (char)uVar92;
      cVar146 = (char)((uint7)uVar92 >> 8);
      cVar152 = (char)((uint7)uVar92 >> 0x10);
      cVar158 = (char)((uint7)uVar92 >> 0x18);
      cVar192 = (char)((uint7)uVar92 >> 0x20);
      cVar246 = (char)((uint7)uVar92 >> 0x28);
      cVar258 = (char)((uint7)uVar92 >> 0x30);
      cVar140 = (char)uVar93;
      cVar147 = (char)((uint7)uVar93 >> 8);
      cVar153 = (char)((uint7)uVar93 >> 0x10);
      cVar159 = (char)((uint7)uVar93 >> 0x18);
      cVar193 = (char)((uint7)uVar93 >> 0x20);
      cVar195 = (char)((uint7)uVar93 >> 0x28);
      cVar256 = (char)((uint7)uVar93 >> 0x30);
      cVar141 = (char)uVar94;
      cVar148 = (char)((uint7)uVar94 >> 8);
      cVar154 = (char)((uint7)uVar94 >> 0x10);
      cVar160 = (char)((uint7)uVar94 >> 0x18);
      cVar161 = (char)((uint7)uVar94 >> 0x20);
      cVar248 = (char)((uint7)uVar94 >> 0x28);
      cVar254 = (char)((uint7)uVar94 >> 0x30);
      puVar120 = puVar133;
      puVar112 = puVar111;
      puVar119 = puVar132;
      piVar108 = param_5;
      puVar109 = param_1;
      puVar110 = param_2;
      while( true ) {
        sVar176 = (short)cVar265;
        sVar170 = (short)cVar263;
        sVar166 = (short)cVar261;
        sVar155 = (short)cVar259;
        sVar173 = (short)cVar249;
        sVar167 = (short)cVar247;
        sVar165 = (short)cVar241;
        sVar142 = (short)cVar233;
        sVar178 = (short)cVar273;
        sVar175 = (short)cVar271;
        sVar172 = (short)cVar269;
        sVar169 = (short)cVar267;
        sVar177 = (short)cVar257;
        sVar174 = (short)cVar255;
        sVar171 = (short)cVar253;
        sVar168 = (short)cVar251;
        sVar186 = (short)cVar266;
        sVar181 = (short)cVar264;
        sVar179 = (short)cVar262;
        sVar180 = (short)((ulong)uVar234 >> 0x10);
        sVar183 = (short)((ulong)uVar234 >> 0x20);
        sVar188 = (short)((ulong)uVar234 >> 0x30);
        sVar236 = (short)((ulong)uVar290 >> 0x10);
        sVar238 = (short)((ulong)uVar290 >> 0x20);
        sVar240 = (short)((ulong)uVar290 >> 0x30);
        sVar239 = (short)((ulong)uVar243 >> 0x10);
        sVar182 = (short)((ulong)uVar243 >> 0x20);
        sVar187 = (short)((ulong)uVar243 >> 0x30);
        sVar275 = (short)((ulong)uVar274 >> 0x10);
        sVar276 = (short)((ulong)uVar274 >> 0x20);
        sVar277 = (short)((ulong)uVar274 >> 0x30);
        sVar235 = (short)((ulong)uVar279 >> 0x10);
        sVar184 = (short)((ulong)uVar279 >> 0x20);
        sVar189 = (short)((ulong)uVar279 >> 0x30);
        sVar281 = (short)((ulong)uVar280 >> 0x10);
        sVar282 = (short)((ulong)uVar280 >> 0x20);
        sVar283 = (short)((ulong)uVar280 >> 0x30);
        sVar237 = (short)((ulong)uVar284 >> 0x10);
        sVar185 = (short)((ulong)uVar284 >> 0x20);
        sVar190 = (short)((ulong)uVar284 >> 0x30);
        sVar229 = (short)((ulong)uVar289 >> 0x10);
        sVar230 = (short)((ulong)uVar289 >> 0x20);
        sVar231 = (short)((ulong)uVar289 >> 0x30);
        if (lVar121 < 0x10) break;
        puVar136 = puVar120 + 1;
        puVar134 = puVar119 + 1;
        lVar121 = lVar121 + -8;
        pcVar129 = (char *)((long)puVar134 + lVar130);
        pcVar126 = pcVar129 + lVar130;
        uVar95 = *puVar134;
        puVar125 = (undefined7 *)((long)puVar136 + lVar118);
        puVar127 = (undefined7 *)((long)puVar125 + lVar118);
        uVar96 = *(undefined7 *)((long)puVar134 + lVar122);
        cVar242 = *(char *)((long)puVar134 + lVar122 + 7);
        cVar233 = *pcVar129;
        cVar241 = pcVar129[1];
        cVar247 = pcVar129[2];
        cVar249 = pcVar129[3];
        cVar251 = pcVar129[4];
        cVar253 = pcVar129[5];
        cVar255 = pcVar129[6];
        cVar257 = pcVar129[7];
        pcVar129 = pcVar129 + lVar122;
        uVar89 = *puVar136;
        cVar262 = *(char *)((long)puVar120 + 0xf);
        cVar259 = *pcVar129;
        cVar261 = pcVar129[1];
        cVar263 = pcVar129[2];
        cVar265 = pcVar129[3];
        cVar267 = pcVar129[4];
        cVar269 = pcVar129[5];
        cVar271 = pcVar129[6];
        cVar273 = pcVar129[7];
        uVar90 = *(undefined7 *)((long)puVar136 + lVar122);
        cVar264 = *(char *)((long)puVar136 + lVar122 + 7);
        uVar97 = *(undefined7 *)pcVar126;
        cVar278 = pcVar126[7];
        auVar308._0_4_ =
             iVar100 + (int)(short)cVar232 * (int)(short)uVar289 +
             (int)(short)cVar137 * (int)(short)uVar290 +
             (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
             (int)(short)cVar139 * (int)(short)(sVar114 + sVar155) +
             (int)(short)cVar140 * (int)(short)uVar274 + (int)(short)cVar141 * (int)(short)uVar280;
        auVar308._4_4_ =
             iVar101 + (int)(short)cVar143 * (int)sVar229 + (int)(short)cVar144 * (int)sVar236 +
             (int)(short)cVar145 * (int)(short)(sVar114 + sVar165) +
             (int)(short)cVar146 * (int)(short)(sVar114 + sVar166) +
             (int)(short)cVar147 * (int)sVar275 + (int)(short)cVar148 * (int)sVar281;
        auVar308._8_4_ =
             iVar102 + (int)(short)cVar149 * (int)sVar230 + (int)(short)cVar150 * (int)sVar238 +
             (int)(short)cVar151 * (int)(short)(sVar114 + sVar167) +
             (int)(short)cVar152 * (int)(short)(sVar114 + sVar170) +
             (int)(short)cVar153 * (int)sVar276 + (int)(short)cVar154 * (int)sVar282;
        auVar308._12_4_ =
             iVar103 + (int)(short)cVar156 * (int)sVar231 + (int)(short)cVar191 * (int)sVar240 +
             (int)(short)cVar157 * (int)(short)(sVar114 + sVar173) +
             (int)(short)cVar158 * (int)(short)(sVar114 + sVar176) +
             (int)(short)cVar159 * (int)sVar277 + (int)(short)cVar160 * (int)sVar283;
        uVar91 = *puVar125;
        cVar266 = *(char *)((long)puVar125 + 7);
        auVar337._0_4_ =
             iVar104 + (int)(short)cVar163 * (int)(short)uVar234 +
             (int)(short)cVar164 * (int)(short)uVar243 +
             (int)(short)cVar162 * (int)(short)(sVar114 + sVar168) +
             (int)(short)cVar192 * (int)(short)(sVar114 + sVar169) +
             (int)(short)cVar193 * (int)(short)uVar279 + (int)(short)cVar161 * (int)(short)uVar284;
        auVar337._4_4_ =
             iVar105 + (int)(short)cVar194 * (int)sVar180 + (int)(short)cVar244 * (int)sVar239 +
             (int)(short)cVar245 * (int)(short)(sVar114 + sVar171) +
             (int)(short)cVar246 * (int)(short)(sVar114 + sVar172) +
             (int)(short)cVar195 * (int)sVar235 + (int)(short)cVar248 * (int)sVar237;
        auVar337._8_4_ =
             iVar106 + (int)(short)cVar250 * (int)sVar183 + (int)(short)cVar260 * (int)sVar182 +
             (int)(short)cVar252 * (int)(short)(sVar114 + sVar174) +
             (int)(short)cVar258 * (int)(short)(sVar114 + sVar175) +
             (int)(short)cVar256 * (int)sVar184 + (int)(short)cVar254 * (int)sVar185;
        auVar337._12_4_ =
             iVar107 + (int)sVar179 * (int)sVar188 + (int)sVar181 * (int)sVar187 +
             (int)sVar186 * (int)(short)(sVar114 + sVar177) +
             (int)(short)cVar268 * (int)(short)(sVar114 + sVar178) +
             (int)(short)cVar270 * (int)sVar189 + (int)(short)cVar272 * (int)sVar190;
        uVar98 = *(undefined7 *)(pcVar126 + lVar122);
        cVar232 = (pcVar126 + lVar122)[7];
        auVar24._4_4_ = uVar217;
        auVar24._0_4_ = uVar222;
        auVar24._8_4_ = uVar218;
        auVar24._12_4_ = uVar219;
        auVar292 = NEON_sqrdmulh(auVar308,auVar24,4);
        uVar92 = *(undefined7 *)((long)puVar125 + lVar122);
        cVar268 = *(char *)((long)puVar125 + lVar122 + 7);
        auVar41._4_4_ = uVar224;
        auVar41._0_4_ = uVar227;
        auVar41._8_4_ = uVar226;
        auVar41._12_4_ = uVar228;
        auVar329 = NEON_sqrdmulh(auVar337,auVar41,4);
        uVar93 = *puVar127;
        cVar270 = *(char *)((long)puVar127 + 7);
        auVar57._4_4_ = uVar221;
        auVar57._0_4_ = uVar220;
        auVar57._8_4_ = uVar223;
        auVar57._12_4_ = uVar225;
        auVar292 = NEON_sqrshl(auVar292,auVar57,4);
        uVar94 = *(undefined7 *)((long)puVar127 + lVar122);
        cVar272 = *(char *)((long)puVar127 + lVar122 + 7);
        auVar65._4_4_ = uVar286;
        auVar65._0_4_ = uVar285;
        auVar65._8_4_ = uVar287;
        auVar65._12_4_ = uVar288;
        auVar329 = NEON_sqrshl(auVar329,auVar65,4);
        auVar309._8_8_ = auVar292._8_8_;
        auVar309._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
        auVar292 = NEON_sqxtn2(auVar309,auVar329,4);
        auVar79._2_2_ = uVar124;
        auVar79._0_2_ = uVar124;
        auVar79._4_2_ = uVar124;
        auVar79._6_2_ = uVar124;
        auVar79._8_2_ = uVar124;
        auVar79._10_2_ = uVar124;
        auVar79._12_2_ = uVar124;
        auVar79._14_2_ = uVar124;
        auVar292 = NEON_sqadd(auVar292,auVar79,2);
        uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
        uVar289 = NEON_smax(uVar289,CONCAT17(uVar123,CONCAT16(uVar123,CONCAT15(uVar123,CONCAT14(
                                                  uVar123,CONCAT13(uVar123,CONCAT12(uVar123,CONCAT11
                                                  (uVar123,uVar123))))))),1);
        uVar290 = NEON_smin(uVar289,CONCAT17(uVar128,CONCAT16(uVar128,CONCAT15(uVar128,CONCAT14(
                                                  uVar128,CONCAT13(uVar128,CONCAT12(uVar128,CONCAT11
                                                  (uVar128,uVar128))))))),1);
        uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar95 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar95 >> 8),
                                             sVar114 + (char)uVar95)));
        uVar234 = CONCAT26(sVar114 + *(char *)((long)puVar119 + 0xf),
                           CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar95 >> 0x28),
                                             sVar114 + (char)((uint7)uVar95 >> 0x20))));
        *puVar112 = (char)uVar290;
        puVar112[1] = (char)((ulong)uVar290 >> 8);
        puVar112[2] = (char)((ulong)uVar290 >> 0x10);
        puVar112[3] = (char)((ulong)uVar290 >> 0x18);
        puVar112[4] = (char)((ulong)uVar290 >> 0x20);
        puVar112[5] = (char)((ulong)uVar290 >> 0x28);
        puVar112[6] = (char)((ulong)uVar290 >> 0x30);
        puVar112[7] = (char)((ulong)uVar290 >> 0x38);
        puVar112 = puVar112 + 8;
        uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar96 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar96 >> 8),
                                             sVar114 + (char)uVar96)));
        uVar243 = CONCAT26(sVar114 + cVar242,
                           CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar96 >> 0x28),
                                             sVar114 + (char)((uint7)uVar96 >> 0x20))));
        uVar274 = CONCAT26(sVar114 + (char)((uint7)uVar97 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar97 >> 8),
                                             sVar114 + (char)uVar97)));
        uVar279 = CONCAT26(sVar114 + cVar278,
                           CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar97 >> 0x28),
                                             sVar114 + (char)((uint7)uVar97 >> 0x20))));
        uVar280 = CONCAT26(sVar114 + (char)((uint7)uVar98 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar98 >> 8),
                                             sVar114 + (char)uVar98)));
        uVar284 = CONCAT26(sVar114 + cVar232,
                           CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar98 >> 0x28),
                                             sVar114 + (char)((uint7)uVar98 >> 0x20))));
        cVar232 = (char)uVar89;
        cVar143 = (char)((uint7)uVar89 >> 8);
        cVar149 = (char)((uint7)uVar89 >> 0x10);
        cVar156 = (char)((uint7)uVar89 >> 0x18);
        cVar163 = (char)((uint7)uVar89 >> 0x20);
        cVar194 = (char)((uint7)uVar89 >> 0x28);
        cVar250 = (char)((uint7)uVar89 >> 0x30);
        cVar137 = (char)uVar90;
        cVar144 = (char)((uint7)uVar90 >> 8);
        cVar150 = (char)((uint7)uVar90 >> 0x10);
        cVar191 = (char)((uint7)uVar90 >> 0x18);
        cVar164 = (char)((uint7)uVar90 >> 0x20);
        cVar244 = (char)((uint7)uVar90 >> 0x28);
        cVar260 = (char)((uint7)uVar90 >> 0x30);
        cVar138 = (char)uVar91;
        cVar145 = (char)((uint7)uVar91 >> 8);
        cVar151 = (char)((uint7)uVar91 >> 0x10);
        cVar157 = (char)((uint7)uVar91 >> 0x18);
        cVar162 = (char)((uint7)uVar91 >> 0x20);
        cVar245 = (char)((uint7)uVar91 >> 0x28);
        cVar252 = (char)((uint7)uVar91 >> 0x30);
        iVar100 = piVar108[8];
        iVar101 = piVar108[9];
        iVar102 = piVar108[10];
        iVar103 = piVar108[0xb];
        cVar139 = (char)uVar92;
        cVar146 = (char)((uint7)uVar92 >> 8);
        cVar152 = (char)((uint7)uVar92 >> 0x10);
        cVar158 = (char)((uint7)uVar92 >> 0x18);
        cVar192 = (char)((uint7)uVar92 >> 0x20);
        cVar246 = (char)((uint7)uVar92 >> 0x28);
        cVar258 = (char)((uint7)uVar92 >> 0x30);
        iVar104 = piVar108[0xc];
        iVar105 = piVar108[0xd];
        iVar106 = piVar108[0xe];
        iVar107 = piVar108[0xf];
        cVar140 = (char)uVar93;
        cVar147 = (char)((uint7)uVar93 >> 8);
        cVar153 = (char)((uint7)uVar93 >> 0x10);
        cVar159 = (char)((uint7)uVar93 >> 0x18);
        cVar193 = (char)((uint7)uVar93 >> 0x20);
        cVar195 = (char)((uint7)uVar93 >> 0x28);
        cVar256 = (char)((uint7)uVar93 >> 0x30);
        cVar141 = (char)uVar94;
        cVar148 = (char)((uint7)uVar94 >> 8);
        cVar154 = (char)((uint7)uVar94 >> 0x10);
        cVar160 = (char)((uint7)uVar94 >> 0x18);
        cVar161 = (char)((uint7)uVar94 >> 0x20);
        cVar248 = (char)((uint7)uVar94 >> 0x28);
        cVar254 = (char)((uint7)uVar94 >> 0x30);
        uVar222 = puVar109[8];
        uVar217 = puVar109[9];
        uVar218 = puVar109[10];
        uVar219 = puVar109[0xb];
        uVar220 = puVar110[8];
        uVar221 = puVar110[9];
        uVar223 = puVar110[10];
        uVar225 = puVar110[0xb];
        uVar227 = puVar109[0xc];
        uVar224 = puVar109[0xd];
        uVar226 = puVar109[0xe];
        uVar228 = puVar109[0xf];
        uVar285 = puVar110[0xc];
        uVar286 = puVar110[0xd];
        uVar287 = puVar110[0xe];
        uVar288 = puVar110[0xf];
        puVar120 = puVar136;
        puVar119 = puVar134;
        piVar108 = piVar108 + 8;
        puVar109 = puVar109 + 8;
        puVar110 = puVar110 + 8;
      }
      auVar310._0_4_ =
           iVar100 + (int)(short)cVar232 * (int)(short)uVar289 +
           (int)(short)cVar137 * (int)(short)uVar290 +
           (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
           (int)(short)cVar139 * (int)(short)(sVar114 + sVar155) +
           (int)(short)cVar140 * (int)(short)uVar274 + (int)(short)cVar141 * (int)(short)uVar280;
      auVar310._4_4_ =
           iVar101 + (int)(short)cVar143 * (int)sVar229 + (int)(short)cVar144 * (int)sVar236 +
           (int)(short)cVar145 * (int)(short)(sVar114 + sVar165) +
           (int)(short)cVar146 * (int)(short)(sVar114 + sVar166) +
           (int)(short)cVar147 * (int)sVar275 + (int)(short)cVar148 * (int)sVar281;
      auVar310._8_4_ =
           iVar102 + (int)(short)cVar149 * (int)sVar230 + (int)(short)cVar150 * (int)sVar238 +
           (int)(short)cVar151 * (int)(short)(sVar114 + sVar167) +
           (int)(short)cVar152 * (int)(short)(sVar114 + sVar170) +
           (int)(short)cVar153 * (int)sVar276 + (int)(short)cVar154 * (int)sVar282;
      auVar310._12_4_ =
           iVar103 + (int)(short)cVar156 * (int)sVar231 + (int)(short)cVar191 * (int)sVar240 +
           (int)(short)cVar157 * (int)(short)(sVar114 + sVar173) +
           (int)(short)cVar158 * (int)(short)(sVar114 + sVar176) +
           (int)(short)cVar159 * (int)sVar277 + (int)(short)cVar160 * (int)sVar283;
      auVar338._0_4_ =
           iVar104 + (int)(short)cVar163 * (int)(short)uVar234 +
           (int)(short)cVar164 * (int)(short)uVar243 +
           (int)(short)cVar162 * (int)(short)(sVar114 + sVar168) +
           (int)(short)cVar192 * (int)(short)(sVar114 + sVar169) +
           (int)(short)cVar193 * (int)(short)uVar279 + (int)(short)cVar161 * (int)(short)uVar284;
      auVar338._4_4_ =
           iVar105 + (int)(short)cVar194 * (int)sVar180 + (int)(short)cVar244 * (int)sVar239 +
           (int)(short)cVar245 * (int)(short)(sVar114 + sVar171) +
           (int)(short)cVar246 * (int)(short)(sVar114 + sVar172) +
           (int)(short)cVar195 * (int)sVar235 + (int)(short)cVar248 * (int)sVar237;
      auVar338._8_4_ =
           iVar106 + (int)(short)cVar250 * (int)sVar183 + (int)(short)cVar260 * (int)sVar182 +
           (int)(short)cVar252 * (int)(short)(sVar114 + sVar174) +
           (int)(short)cVar258 * (int)(short)(sVar114 + sVar175) +
           (int)(short)cVar256 * (int)sVar184 + (int)(short)cVar254 * (int)sVar185;
      auVar338._12_4_ =
           iVar107 + (int)sVar179 * (int)sVar188 + (int)sVar181 * (int)sVar187 +
           (int)sVar186 * (int)(short)(sVar114 + sVar177) +
           (int)(short)cVar268 * (int)(short)(sVar114 + sVar178) +
           (int)(short)cVar270 * (int)sVar189 + (int)(short)cVar272 * (int)sVar190;
      auVar25._4_4_ = uVar217;
      auVar25._0_4_ = uVar222;
      auVar25._8_4_ = uVar218;
      auVar25._12_4_ = uVar219;
      auVar292 = NEON_sqrdmulh(auVar310,auVar25,4);
      auVar42._4_4_ = uVar224;
      auVar42._0_4_ = uVar227;
      auVar42._8_4_ = uVar226;
      auVar42._12_4_ = uVar228;
      auVar329 = NEON_sqrdmulh(auVar338,auVar42,4);
      auVar58._4_4_ = uVar221;
      auVar58._0_4_ = uVar220;
      auVar58._8_4_ = uVar223;
      auVar58._12_4_ = uVar225;
      auVar292 = NEON_sqrshl(auVar292,auVar58,4);
      auVar66._4_4_ = uVar286;
      auVar66._0_4_ = uVar285;
      auVar66._8_4_ = uVar287;
      auVar66._12_4_ = uVar288;
      auVar329 = NEON_sqrshl(auVar329,auVar66,4);
      auVar311._8_8_ = auVar292._8_8_;
      auVar311._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
      auVar292 = NEON_sqxtn2(auVar311,auVar329,4);
      auVar80._2_2_ = uVar124;
      auVar80._0_2_ = uVar124;
      auVar80._4_2_ = uVar124;
      auVar80._6_2_ = uVar124;
      auVar80._8_2_ = uVar124;
      auVar80._10_2_ = uVar124;
      auVar80._12_2_ = uVar124;
      auVar80._14_2_ = uVar124;
      auVar292 = NEON_sqadd(auVar292,auVar80,2);
      uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
      uVar289 = NEON_smax(uVar289,CONCAT17(uVar123,CONCAT16(uVar123,CONCAT15(uVar123,CONCAT14(
                                                  uVar123,CONCAT13(uVar123,CONCAT12(uVar123,CONCAT11
                                                  (uVar123,uVar123))))))),1);
      uVar289 = NEON_smin(uVar289,CONCAT17(uVar128,CONCAT16(uVar128,CONCAT15(uVar128,CONCAT14(
                                                  uVar128,CONCAT13(uVar128,CONCAT12(uVar128,CONCAT11
                                                  (uVar128,uVar128))))))),1);
      *puVar112 = (char)uVar289;
      puVar112[1] = (char)((ulong)uVar289 >> 8);
      puVar112[2] = (char)((ulong)uVar289 >> 0x10);
      puVar112[3] = (char)((ulong)uVar289 >> 0x18);
      puVar112[4] = (char)((ulong)uVar289 >> 0x20);
      puVar112[5] = (char)((ulong)uVar289 >> 0x28);
      puVar112[6] = (char)((ulong)uVar289 >> 0x30);
      puVar112[7] = (char)((ulong)uVar289 >> 0x38);
      lVar121 = param_7[1];
      lVar118 = param_7[3];
      iVar135 = iVar135 + -1;
      puVar132 = (undefined7 *)((long)puVar132 + lVar121 * *(int *)((long)param_7 + 0x4c));
      puVar111 = puVar111 + lVar118;
    } while (iVar135 != 0);
    lVar122 = param_7[2];
    if (iVar99 < 3) goto LAB_002e5420;
    puVar111 = param_6 + lVar122 * ((long)*(int *)((long)param_7 + 0x54) + -1) + lVar118;
    puVar133 = (undefined7 *)
               ((long)param_3 +
               lVar121 * ((long)*(int *)((long)param_7 + 0x4c) + -1) +
               *param_7 * ((long)*(int *)((long)param_7 + 0x44) + -2));
    do {
      lVar122 = *param_7;
      lVar130 = param_7[1];
      lVar118 = param_7[4];
      pcVar129 = (char *)((long)puVar133 + lVar130);
      lVar121 = param_7[2];
      pcVar126 = pcVar129 + lVar130;
      uVar95 = *puVar133;
      puVar132 = (undefined7 *)((long)param_4 + lVar118);
      uVar96 = *(undefined7 *)((long)puVar133 + lVar122);
      puVar120 = (undefined7 *)((long)puVar132 + lVar118);
      cVar233 = *pcVar129;
      cVar241 = pcVar129[1];
      cVar247 = pcVar129[2];
      cVar249 = pcVar129[3];
      cVar251 = pcVar129[4];
      cVar253 = pcVar129[5];
      cVar255 = pcVar129[6];
      cVar257 = pcVar129[7];
      pcVar129 = pcVar129 + lVar122;
      cVar259 = *pcVar129;
      cVar261 = pcVar129[1];
      cVar263 = pcVar129[2];
      cVar265 = pcVar129[3];
      cVar267 = pcVar129[4];
      cVar269 = pcVar129[5];
      cVar271 = pcVar129[6];
      cVar273 = pcVar129[7];
      uVar97 = *(undefined7 *)pcVar126;
      uVar98 = *(undefined7 *)(pcVar126 + lVar122);
      uVar89 = *param_4;
      cVar262 = *(char *)((long)param_4 + 7);
      uVar90 = *(undefined7 *)((long)param_4 + lVar122);
      cVar264 = *(char *)((long)param_4 + lVar122 + 7);
      uVar91 = *puVar132;
      cVar266 = *(char *)((long)puVar132 + 7);
      uVar92 = *(undefined7 *)((long)puVar132 + lVar122);
      cVar268 = *(char *)((long)puVar132 + lVar122 + 7);
      uVar93 = *puVar120;
      cVar270 = *(char *)((long)puVar120 + 7);
      uVar94 = *(undefined7 *)((long)puVar120 + lVar122);
      cVar272 = *(char *)((long)puVar120 + lVar122 + 7);
      sVar114 = (short)param_7[5];
      uVar124 = (undefined2)*(undefined4 *)((long)param_7 + 0x2c);
      uVar123 = (undefined1)param_7[7];
      uVar128 = (undefined1)*(undefined4 *)((long)param_7 + 0x3c);
      uVar222 = *param_1;
      uVar217 = param_1[1];
      uVar218 = param_1[2];
      uVar219 = param_1[3];
      uVar220 = *param_2;
      uVar221 = param_2[1];
      uVar223 = param_2[2];
      uVar225 = param_2[3];
      uVar227 = param_1[4];
      uVar224 = param_1[5];
      uVar226 = param_1[6];
      uVar228 = param_1[7];
      uVar285 = param_2[4];
      uVar286 = param_2[5];
      uVar287 = param_2[6];
      uVar288 = param_2[7];
      uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar95 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar95 >> 8),
                                           sVar114 + (char)uVar95)));
      uVar234 = CONCAT26(sVar114 + *(char *)((long)puVar133 + 7),
                         CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar95 >> 0x28),
                                           sVar114 + (char)((uint7)uVar95 >> 0x20))));
      iVar99 = *param_5;
      iVar135 = param_5[1];
      iVar100 = param_5[2];
      iVar101 = param_5[3];
      uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar96 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar96 >> 8),
                                           sVar114 + (char)uVar96)));
      uVar243 = CONCAT26(sVar114 + *(char *)((long)puVar133 + lVar122 + 7),
                         CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar96 >> 0x28),
                                           sVar114 + (char)((uint7)uVar96 >> 0x20))));
      iVar102 = param_5[4];
      iVar103 = param_5[5];
      iVar104 = param_5[6];
      iVar105 = param_5[7];
      uVar274 = CONCAT26(sVar114 + (char)((uint7)uVar97 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar97 >> 8),
                                           sVar114 + (char)uVar97)));
      uVar279 = CONCAT26(sVar114 + pcVar126[7],
                         CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar97 >> 0x28),
                                           sVar114 + (char)((uint7)uVar97 >> 0x20))));
      uVar280 = CONCAT26(sVar114 + (char)((uint7)uVar98 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar98 >> 8),
                                           sVar114 + (char)uVar98)));
      uVar284 = CONCAT26(sVar114 + (pcVar126 + lVar122)[7],
                         CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar98 >> 0x28),
                                           sVar114 + (char)((uint7)uVar98 >> 0x20))));
      cVar232 = (char)uVar89;
      cVar143 = (char)((uint7)uVar89 >> 8);
      cVar149 = (char)((uint7)uVar89 >> 0x10);
      cVar156 = (char)((uint7)uVar89 >> 0x18);
      cVar162 = (char)((uint7)uVar89 >> 0x20);
      cVar245 = (char)((uint7)uVar89 >> 0x28);
      cVar260 = (char)((uint7)uVar89 >> 0x30);
      cVar137 = (char)uVar90;
      cVar144 = (char)((uint7)uVar90 >> 8);
      cVar150 = (char)((uint7)uVar90 >> 0x10);
      cVar191 = (char)((uint7)uVar90 >> 0x18);
      cVar164 = (char)((uint7)uVar90 >> 0x20);
      cVar244 = (char)((uint7)uVar90 >> 0x28);
      cVar258 = (char)((uint7)uVar90 >> 0x30);
      cVar138 = (char)uVar91;
      cVar145 = (char)((uint7)uVar91 >> 8);
      cVar151 = (char)((uint7)uVar91 >> 0x10);
      cVar157 = (char)((uint7)uVar91 >> 0x18);
      cVar163 = (char)((uint7)uVar91 >> 0x20);
      cVar195 = (char)((uint7)uVar91 >> 0x28);
      cVar250 = (char)((uint7)uVar91 >> 0x30);
      cVar139 = (char)uVar92;
      cVar146 = (char)((uint7)uVar92 >> 8);
      cVar152 = (char)((uint7)uVar92 >> 0x10);
      cVar158 = (char)((uint7)uVar92 >> 0x18);
      cVar161 = (char)((uint7)uVar92 >> 0x20);
      cVar194 = (char)((uint7)uVar92 >> 0x28);
      cVar256 = (char)((uint7)uVar92 >> 0x30);
      cVar140 = (char)uVar93;
      cVar147 = (char)((uint7)uVar93 >> 8);
      cVar153 = (char)((uint7)uVar93 >> 0x10);
      cVar159 = (char)((uint7)uVar93 >> 0x18);
      cVar192 = (char)((uint7)uVar93 >> 0x20);
      cVar246 = (char)((uint7)uVar93 >> 0x28);
      cVar254 = (char)((uint7)uVar93 >> 0x30);
      cVar141 = (char)uVar94;
      cVar148 = (char)((uint7)uVar94 >> 8);
      cVar154 = (char)((uint7)uVar94 >> 0x10);
      cVar160 = (char)((uint7)uVar94 >> 0x18);
      cVar193 = (char)((uint7)uVar94 >> 0x20);
      cVar248 = (char)((uint7)uVar94 >> 0x28);
      cVar252 = (char)((uint7)uVar94 >> 0x30);
      puVar112 = puVar111;
      puVar132 = puVar133;
      puVar120 = param_4;
      piVar108 = param_5;
      puVar109 = param_1;
      puVar110 = param_2;
      while( true ) {
        sVar176 = (short)cVar265;
        sVar170 = (short)cVar263;
        sVar166 = (short)cVar261;
        sVar155 = (short)cVar259;
        sVar173 = (short)cVar249;
        sVar167 = (short)cVar247;
        sVar165 = (short)cVar241;
        sVar142 = (short)cVar233;
        sVar178 = (short)cVar273;
        sVar175 = (short)cVar271;
        sVar172 = (short)cVar269;
        sVar169 = (short)cVar267;
        sVar177 = (short)cVar257;
        sVar174 = (short)cVar255;
        sVar171 = (short)cVar253;
        sVar168 = (short)cVar251;
        sVar186 = (short)cVar266;
        sVar181 = (short)cVar264;
        sVar179 = (short)cVar262;
        sVar235 = (short)((ulong)uVar234 >> 0x10);
        sVar183 = (short)((ulong)uVar234 >> 0x20);
        sVar188 = (short)((ulong)uVar234 >> 0x30);
        sVar236 = (short)((ulong)uVar290 >> 0x10);
        sVar238 = (short)((ulong)uVar290 >> 0x20);
        sVar240 = (short)((ulong)uVar290 >> 0x30);
        sVar237 = (short)((ulong)uVar243 >> 0x10);
        sVar182 = (short)((ulong)uVar243 >> 0x20);
        sVar187 = (short)((ulong)uVar243 >> 0x30);
        sVar275 = (short)((ulong)uVar274 >> 0x10);
        sVar276 = (short)((ulong)uVar274 >> 0x20);
        sVar277 = (short)((ulong)uVar274 >> 0x30);
        sVar180 = (short)((ulong)uVar279 >> 0x10);
        sVar184 = (short)((ulong)uVar279 >> 0x20);
        sVar189 = (short)((ulong)uVar279 >> 0x30);
        sVar281 = (short)((ulong)uVar280 >> 0x10);
        sVar282 = (short)((ulong)uVar280 >> 0x20);
        sVar283 = (short)((ulong)uVar280 >> 0x30);
        sVar239 = (short)((ulong)uVar284 >> 0x10);
        sVar185 = (short)((ulong)uVar284 >> 0x20);
        sVar190 = (short)((ulong)uVar284 >> 0x30);
        sVar229 = (short)((ulong)uVar289 >> 0x10);
        sVar230 = (short)((ulong)uVar289 >> 0x20);
        sVar231 = (short)((ulong)uVar289 >> 0x30);
        if (lVar121 < 0x10) break;
        puVar134 = puVar120 + 1;
        puVar127 = puVar132 + 1;
        lVar121 = lVar121 + -8;
        pcVar129 = (char *)((long)puVar127 + lVar130);
        pcVar126 = pcVar129 + lVar130;
        uVar95 = *puVar127;
        puVar119 = (undefined7 *)((long)puVar134 + lVar118);
        puVar125 = (undefined7 *)((long)puVar119 + lVar118);
        uVar96 = *(undefined7 *)((long)puVar127 + lVar122);
        cVar242 = *(char *)((long)puVar127 + lVar122 + 7);
        cVar233 = *pcVar129;
        cVar241 = pcVar129[1];
        cVar247 = pcVar129[2];
        cVar249 = pcVar129[3];
        cVar251 = pcVar129[4];
        cVar253 = pcVar129[5];
        cVar255 = pcVar129[6];
        cVar257 = pcVar129[7];
        pcVar129 = pcVar129 + lVar122;
        uVar89 = *puVar134;
        cVar262 = *(char *)((long)puVar120 + 0xf);
        cVar259 = *pcVar129;
        cVar261 = pcVar129[1];
        cVar263 = pcVar129[2];
        cVar265 = pcVar129[3];
        cVar267 = pcVar129[4];
        cVar269 = pcVar129[5];
        cVar271 = pcVar129[6];
        cVar273 = pcVar129[7];
        uVar90 = *(undefined7 *)((long)puVar134 + lVar122);
        cVar264 = *(char *)((long)puVar134 + lVar122 + 7);
        uVar97 = *(undefined7 *)pcVar126;
        cVar278 = pcVar126[7];
        auVar312._0_4_ =
             iVar99 + (int)(short)cVar232 * (int)(short)uVar289 +
             (int)(short)cVar137 * (int)(short)uVar290 +
             (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
             (int)(short)cVar139 * (int)(short)(sVar114 + sVar155) +
             (int)(short)cVar140 * (int)(short)uVar274 + (int)(short)cVar141 * (int)(short)uVar280;
        auVar312._4_4_ =
             iVar135 + (int)(short)cVar143 * (int)sVar229 + (int)(short)cVar144 * (int)sVar236 +
             (int)(short)cVar145 * (int)(short)(sVar114 + sVar165) +
             (int)(short)cVar146 * (int)(short)(sVar114 + sVar166) +
             (int)(short)cVar147 * (int)sVar275 + (int)(short)cVar148 * (int)sVar281;
        auVar312._8_4_ =
             iVar100 + (int)(short)cVar149 * (int)sVar230 + (int)(short)cVar150 * (int)sVar238 +
             (int)(short)cVar151 * (int)(short)(sVar114 + sVar167) +
             (int)(short)cVar152 * (int)(short)(sVar114 + sVar170) +
             (int)(short)cVar153 * (int)sVar276 + (int)(short)cVar154 * (int)sVar282;
        auVar312._12_4_ =
             iVar101 + (int)(short)cVar156 * (int)sVar231 + (int)(short)cVar191 * (int)sVar240 +
             (int)(short)cVar157 * (int)(short)(sVar114 + sVar173) +
             (int)(short)cVar158 * (int)(short)(sVar114 + sVar176) +
             (int)(short)cVar159 * (int)sVar277 + (int)(short)cVar160 * (int)sVar283;
        uVar91 = *puVar119;
        cVar266 = *(char *)((long)puVar119 + 7);
        auVar339._0_4_ =
             iVar102 + (int)(short)cVar162 * (int)(short)uVar234 +
             (int)(short)cVar164 * (int)(short)uVar243 +
             (int)(short)cVar163 * (int)(short)(sVar114 + sVar168) +
             (int)(short)cVar161 * (int)(short)(sVar114 + sVar169) +
             (int)(short)cVar192 * (int)(short)uVar279 + (int)(short)cVar193 * (int)(short)uVar284;
        auVar339._4_4_ =
             iVar103 + (int)(short)cVar245 * (int)sVar235 + (int)(short)cVar244 * (int)sVar237 +
             (int)(short)cVar195 * (int)(short)(sVar114 + sVar171) +
             (int)(short)cVar194 * (int)(short)(sVar114 + sVar172) +
             (int)(short)cVar246 * (int)sVar180 + (int)(short)cVar248 * (int)sVar239;
        auVar339._8_4_ =
             iVar104 + (int)(short)cVar260 * (int)sVar183 + (int)(short)cVar258 * (int)sVar182 +
             (int)(short)cVar250 * (int)(short)(sVar114 + sVar174) +
             (int)(short)cVar256 * (int)(short)(sVar114 + sVar175) +
             (int)(short)cVar254 * (int)sVar184 + (int)(short)cVar252 * (int)sVar185;
        auVar339._12_4_ =
             iVar105 + (int)sVar179 * (int)sVar188 + (int)sVar181 * (int)sVar187 +
             (int)sVar186 * (int)(short)(sVar114 + sVar177) +
             (int)(short)cVar268 * (int)(short)(sVar114 + sVar178) +
             (int)(short)cVar270 * (int)sVar189 + (int)(short)cVar272 * (int)sVar190;
        uVar98 = *(undefined7 *)(pcVar126 + lVar122);
        cVar232 = (pcVar126 + lVar122)[7];
        auVar26._4_4_ = uVar217;
        auVar26._0_4_ = uVar222;
        auVar26._8_4_ = uVar218;
        auVar26._12_4_ = uVar219;
        auVar292 = NEON_sqrdmulh(auVar312,auVar26,4);
        uVar92 = *(undefined7 *)((long)puVar119 + lVar122);
        cVar268 = *(char *)((long)puVar119 + lVar122 + 7);
        auVar43._4_4_ = uVar224;
        auVar43._0_4_ = uVar227;
        auVar43._8_4_ = uVar226;
        auVar43._12_4_ = uVar228;
        auVar329 = NEON_sqrdmulh(auVar339,auVar43,4);
        uVar93 = *puVar125;
        cVar270 = *(char *)((long)puVar125 + 7);
        auVar59._4_4_ = uVar221;
        auVar59._0_4_ = uVar220;
        auVar59._8_4_ = uVar223;
        auVar59._12_4_ = uVar225;
        auVar292 = NEON_sqrshl(auVar292,auVar59,4);
        uVar94 = *(undefined7 *)((long)puVar125 + lVar122);
        cVar272 = *(char *)((long)puVar125 + lVar122 + 7);
        auVar67._4_4_ = uVar286;
        auVar67._0_4_ = uVar285;
        auVar67._8_4_ = uVar287;
        auVar67._12_4_ = uVar288;
        auVar329 = NEON_sqrshl(auVar329,auVar67,4);
        auVar313._8_8_ = auVar292._8_8_;
        auVar313._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
        auVar292 = NEON_sqxtn2(auVar313,auVar329,4);
        auVar81._2_2_ = uVar124;
        auVar81._0_2_ = uVar124;
        auVar81._4_2_ = uVar124;
        auVar81._6_2_ = uVar124;
        auVar81._8_2_ = uVar124;
        auVar81._10_2_ = uVar124;
        auVar81._12_2_ = uVar124;
        auVar81._14_2_ = uVar124;
        auVar292 = NEON_sqadd(auVar292,auVar81,2);
        uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
        uVar289 = NEON_smax(uVar289,CONCAT17(uVar123,CONCAT16(uVar123,CONCAT15(uVar123,CONCAT14(
                                                  uVar123,CONCAT13(uVar123,CONCAT12(uVar123,CONCAT11
                                                  (uVar123,uVar123))))))),1);
        uVar290 = NEON_smin(uVar289,CONCAT17(uVar128,CONCAT16(uVar128,CONCAT15(uVar128,CONCAT14(
                                                  uVar128,CONCAT13(uVar128,CONCAT12(uVar128,CONCAT11
                                                  (uVar128,uVar128))))))),1);
        uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar95 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar95 >> 8),
                                             sVar114 + (char)uVar95)));
        uVar234 = CONCAT26(sVar114 + *(char *)((long)puVar132 + 0xf),
                           CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar95 >> 0x28),
                                             sVar114 + (char)((uint7)uVar95 >> 0x20))));
        *puVar112 = (char)uVar290;
        puVar112[1] = (char)((ulong)uVar290 >> 8);
        puVar112[2] = (char)((ulong)uVar290 >> 0x10);
        puVar112[3] = (char)((ulong)uVar290 >> 0x18);
        puVar112[4] = (char)((ulong)uVar290 >> 0x20);
        puVar112[5] = (char)((ulong)uVar290 >> 0x28);
        puVar112[6] = (char)((ulong)uVar290 >> 0x30);
        puVar112[7] = (char)((ulong)uVar290 >> 0x38);
        puVar112 = puVar112 + 8;
        uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar96 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar96 >> 8),
                                             sVar114 + (char)uVar96)));
        uVar243 = CONCAT26(sVar114 + cVar242,
                           CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar96 >> 0x28),
                                             sVar114 + (char)((uint7)uVar96 >> 0x20))));
        uVar274 = CONCAT26(sVar114 + (char)((uint7)uVar97 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar97 >> 8),
                                             sVar114 + (char)uVar97)));
        uVar279 = CONCAT26(sVar114 + cVar278,
                           CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar97 >> 0x28),
                                             sVar114 + (char)((uint7)uVar97 >> 0x20))));
        uVar280 = CONCAT26(sVar114 + (char)((uint7)uVar98 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar98 >> 8),
                                             sVar114 + (char)uVar98)));
        uVar284 = CONCAT26(sVar114 + cVar232,
                           CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar98 >> 0x28),
                                             sVar114 + (char)((uint7)uVar98 >> 0x20))));
        cVar232 = (char)uVar89;
        cVar143 = (char)((uint7)uVar89 >> 8);
        cVar149 = (char)((uint7)uVar89 >> 0x10);
        cVar156 = (char)((uint7)uVar89 >> 0x18);
        cVar162 = (char)((uint7)uVar89 >> 0x20);
        cVar245 = (char)((uint7)uVar89 >> 0x28);
        cVar260 = (char)((uint7)uVar89 >> 0x30);
        cVar137 = (char)uVar90;
        cVar144 = (char)((uint7)uVar90 >> 8);
        cVar150 = (char)((uint7)uVar90 >> 0x10);
        cVar191 = (char)((uint7)uVar90 >> 0x18);
        cVar164 = (char)((uint7)uVar90 >> 0x20);
        cVar244 = (char)((uint7)uVar90 >> 0x28);
        cVar258 = (char)((uint7)uVar90 >> 0x30);
        cVar138 = (char)uVar91;
        cVar145 = (char)((uint7)uVar91 >> 8);
        cVar151 = (char)((uint7)uVar91 >> 0x10);
        cVar157 = (char)((uint7)uVar91 >> 0x18);
        cVar163 = (char)((uint7)uVar91 >> 0x20);
        cVar195 = (char)((uint7)uVar91 >> 0x28);
        cVar250 = (char)((uint7)uVar91 >> 0x30);
        iVar99 = piVar108[8];
        iVar135 = piVar108[9];
        iVar100 = piVar108[10];
        iVar101 = piVar108[0xb];
        cVar139 = (char)uVar92;
        cVar146 = (char)((uint7)uVar92 >> 8);
        cVar152 = (char)((uint7)uVar92 >> 0x10);
        cVar158 = (char)((uint7)uVar92 >> 0x18);
        cVar161 = (char)((uint7)uVar92 >> 0x20);
        cVar194 = (char)((uint7)uVar92 >> 0x28);
        cVar256 = (char)((uint7)uVar92 >> 0x30);
        iVar102 = piVar108[0xc];
        iVar103 = piVar108[0xd];
        iVar104 = piVar108[0xe];
        iVar105 = piVar108[0xf];
        cVar140 = (char)uVar93;
        cVar147 = (char)((uint7)uVar93 >> 8);
        cVar153 = (char)((uint7)uVar93 >> 0x10);
        cVar159 = (char)((uint7)uVar93 >> 0x18);
        cVar192 = (char)((uint7)uVar93 >> 0x20);
        cVar246 = (char)((uint7)uVar93 >> 0x28);
        cVar254 = (char)((uint7)uVar93 >> 0x30);
        cVar141 = (char)uVar94;
        cVar148 = (char)((uint7)uVar94 >> 8);
        cVar154 = (char)((uint7)uVar94 >> 0x10);
        cVar160 = (char)((uint7)uVar94 >> 0x18);
        cVar193 = (char)((uint7)uVar94 >> 0x20);
        cVar248 = (char)((uint7)uVar94 >> 0x28);
        cVar252 = (char)((uint7)uVar94 >> 0x30);
        uVar222 = puVar109[8];
        uVar217 = puVar109[9];
        uVar218 = puVar109[10];
        uVar219 = puVar109[0xb];
        uVar220 = puVar110[8];
        uVar221 = puVar110[9];
        uVar223 = puVar110[10];
        uVar225 = puVar110[0xb];
        uVar227 = puVar109[0xc];
        uVar224 = puVar109[0xd];
        uVar226 = puVar109[0xe];
        uVar228 = puVar109[0xf];
        uVar285 = puVar110[0xc];
        uVar286 = puVar110[0xd];
        uVar287 = puVar110[0xe];
        uVar288 = puVar110[0xf];
        puVar132 = puVar127;
        puVar120 = puVar134;
        piVar108 = piVar108 + 8;
        puVar109 = puVar109 + 8;
        puVar110 = puVar110 + 8;
      }
      auVar314._0_4_ =
           iVar99 + (int)(short)cVar232 * (int)(short)uVar289 +
           (int)(short)cVar137 * (int)(short)uVar290 +
           (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
           (int)(short)cVar139 * (int)(short)(sVar114 + sVar155) +
           (int)(short)cVar140 * (int)(short)uVar274 + (int)(short)cVar141 * (int)(short)uVar280;
      auVar314._4_4_ =
           iVar135 + (int)(short)cVar143 * (int)sVar229 + (int)(short)cVar144 * (int)sVar236 +
           (int)(short)cVar145 * (int)(short)(sVar114 + sVar165) +
           (int)(short)cVar146 * (int)(short)(sVar114 + sVar166) +
           (int)(short)cVar147 * (int)sVar275 + (int)(short)cVar148 * (int)sVar281;
      auVar314._8_4_ =
           iVar100 + (int)(short)cVar149 * (int)sVar230 + (int)(short)cVar150 * (int)sVar238 +
           (int)(short)cVar151 * (int)(short)(sVar114 + sVar167) +
           (int)(short)cVar152 * (int)(short)(sVar114 + sVar170) +
           (int)(short)cVar153 * (int)sVar276 + (int)(short)cVar154 * (int)sVar282;
      auVar314._12_4_ =
           iVar101 + (int)(short)cVar156 * (int)sVar231 + (int)(short)cVar191 * (int)sVar240 +
           (int)(short)cVar157 * (int)(short)(sVar114 + sVar173) +
           (int)(short)cVar158 * (int)(short)(sVar114 + sVar176) +
           (int)(short)cVar159 * (int)sVar277 + (int)(short)cVar160 * (int)sVar283;
      auVar340._0_4_ =
           iVar102 + (int)(short)cVar162 * (int)(short)uVar234 +
           (int)(short)cVar164 * (int)(short)uVar243 +
           (int)(short)cVar163 * (int)(short)(sVar114 + sVar168) +
           (int)(short)cVar161 * (int)(short)(sVar114 + sVar169) +
           (int)(short)cVar192 * (int)(short)uVar279 + (int)(short)cVar193 * (int)(short)uVar284;
      auVar340._4_4_ =
           iVar103 + (int)(short)cVar245 * (int)sVar235 + (int)(short)cVar244 * (int)sVar237 +
           (int)(short)cVar195 * (int)(short)(sVar114 + sVar171) +
           (int)(short)cVar194 * (int)(short)(sVar114 + sVar172) +
           (int)(short)cVar246 * (int)sVar180 + (int)(short)cVar248 * (int)sVar239;
      auVar340._8_4_ =
           iVar104 + (int)(short)cVar260 * (int)sVar183 + (int)(short)cVar258 * (int)sVar182 +
           (int)(short)cVar250 * (int)(short)(sVar114 + sVar174) +
           (int)(short)cVar256 * (int)(short)(sVar114 + sVar175) +
           (int)(short)cVar254 * (int)sVar184 + (int)(short)cVar252 * (int)sVar185;
      auVar340._12_4_ =
           iVar105 + (int)sVar179 * (int)sVar188 + (int)sVar181 * (int)sVar187 +
           (int)sVar186 * (int)(short)(sVar114 + sVar177) +
           (int)(short)cVar268 * (int)(short)(sVar114 + sVar178) +
           (int)(short)cVar270 * (int)sVar189 + (int)(short)cVar272 * (int)sVar190;
      auVar27._4_4_ = uVar217;
      auVar27._0_4_ = uVar222;
      auVar27._8_4_ = uVar218;
      auVar27._12_4_ = uVar219;
      auVar292 = NEON_sqrdmulh(auVar314,auVar27,4);
      auVar44._4_4_ = uVar224;
      auVar44._0_4_ = uVar227;
      auVar44._8_4_ = uVar226;
      auVar44._12_4_ = uVar228;
      auVar329 = NEON_sqrdmulh(auVar340,auVar44,4);
      auVar60._4_4_ = uVar221;
      auVar60._0_4_ = uVar220;
      auVar60._8_4_ = uVar223;
      auVar60._12_4_ = uVar225;
      auVar292 = NEON_sqrshl(auVar292,auVar60,4);
      auVar68._4_4_ = uVar286;
      auVar68._0_4_ = uVar285;
      auVar68._8_4_ = uVar287;
      auVar68._12_4_ = uVar288;
      auVar329 = NEON_sqrshl(auVar329,auVar68,4);
      auVar315._8_8_ = auVar292._8_8_;
      auVar315._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
      auVar292 = NEON_sqxtn2(auVar315,auVar329,4);
      auVar82._2_2_ = uVar124;
      auVar82._0_2_ = uVar124;
      auVar82._4_2_ = uVar124;
      auVar82._6_2_ = uVar124;
      auVar82._8_2_ = uVar124;
      auVar82._10_2_ = uVar124;
      auVar82._12_2_ = uVar124;
      auVar82._14_2_ = uVar124;
      auVar292 = NEON_sqadd(auVar292,auVar82,2);
      uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
      uVar289 = NEON_smax(uVar289,CONCAT17(uVar123,CONCAT16(uVar123,CONCAT15(uVar123,CONCAT14(
                                                  uVar123,CONCAT13(uVar123,CONCAT12(uVar123,CONCAT11
                                                  (uVar123,uVar123))))))),1);
      uVar289 = NEON_smin(uVar289,CONCAT17(uVar128,CONCAT16(uVar128,CONCAT15(uVar128,CONCAT14(
                                                  uVar128,CONCAT13(uVar128,CONCAT12(uVar128,CONCAT11
                                                  (uVar128,uVar128))))))),1);
      *puVar112 = (char)uVar289;
      puVar112[1] = (char)((ulong)uVar289 >> 8);
      puVar112[2] = (char)((ulong)uVar289 >> 0x10);
      puVar112[3] = (char)((ulong)uVar289 >> 0x18);
      puVar112[4] = (char)((ulong)uVar289 >> 0x20);
      puVar112[5] = (char)((ulong)uVar289 >> 0x28);
      puVar112[6] = (char)((ulong)uVar289 >> 0x30);
      puVar112[7] = (char)((ulong)uVar289 >> 0x38);
      lVar121 = param_7[1];
      lVar118 = param_7[3];
      iVar116 = iVar116 + -1;
      puVar133 = (undefined7 *)((long)puVar133 + lVar121 * *(int *)((long)param_7 + 0x4c));
      puVar111 = puVar111 + lVar118;
    } while (iVar116 != 0);
  }
  lVar122 = param_7[2];
LAB_002e5420:
  lVar130 = param_7[0xb];
  param_3 = (undefined7 *)((long)param_3 + lVar121 * ((long)(int)param_7[9] + -2));
  puVar133 = (undefined7 *)((long)param_4 + lVar122);
  lVar121 = param_7[2];
  puVar132 = (undefined7 *)((long)param_3 + lVar121);
  pcVar129 = (char *)((long)param_3 + param_7[1]);
  uVar93 = *param_3;
  pcVar126 = pcVar129 + lVar121;
  uVar94 = *puVar132;
  puVar120 = (undefined7 *)((long)puVar133 + lVar121);
  cVar244 = *pcVar129;
  cVar245 = pcVar129[1];
  cVar246 = pcVar129[2];
  cVar248 = pcVar129[3];
  cVar250 = pcVar129[4];
  cVar252 = pcVar129[5];
  cVar254 = pcVar129[6];
  cVar256 = pcVar129[7];
  puVar119 = (undefined7 *)((long)puVar133 + param_7[4]);
  cVar258 = *pcVar126;
  cVar260 = pcVar126[1];
  cVar262 = pcVar126[2];
  cVar264 = pcVar126[3];
  cVar266 = pcVar126[4];
  cVar268 = pcVar126[5];
  cVar270 = pcVar126[6];
  cVar272 = pcVar126[7];
  uVar89 = *puVar133;
  cVar192 = *(char *)((long)puVar133 + 7);
  puVar125 = (undefined7 *)((long)puVar119 + lVar121);
  uVar90 = *puVar120;
  cVar193 = *(char *)((long)puVar120 + 7);
  uVar91 = *puVar119;
  cVar194 = *(char *)((long)puVar119 + 7);
  uVar92 = *puVar125;
  cVar195 = *(char *)((long)puVar125 + 7);
  sVar114 = (short)param_7[5];
  uVar115 = (undefined2)*(undefined4 *)((long)param_7 + 0x2c);
  uVar113 = (undefined1)param_7[7];
  uVar117 = (undefined1)*(undefined4 *)((long)param_7 + 0x3c);
  uVar222 = *param_1;
  uVar123 = (undefined1)uVar222;
  uVar128 = (undefined1)((uint)uVar222 >> 8);
  uVar196 = (undefined1)((uint)uVar222 >> 0x10);
  uVar197 = (undefined1)((uint)uVar222 >> 0x18);
  uVar222 = param_1[1];
  uVar198 = (undefined1)uVar222;
  uVar199 = (undefined1)((uint)uVar222 >> 8);
  uVar200 = (undefined1)((uint)uVar222 >> 0x10);
  uVar201 = (undefined1)((uint)uVar222 >> 0x18);
  uVar124 = (undefined2)param_1[2];
  uVar202 = (undefined2)((uint)param_1[2] >> 0x10);
  uVar203 = (undefined2)param_1[3];
  uVar204 = (undefined2)((uint)param_1[3] >> 0x10);
  uVar217 = *param_2;
  uVar218 = param_2[1];
  uVar219 = param_2[2];
  uVar220 = param_2[3];
  uVar222 = param_1[4];
  uVar205 = (undefined1)uVar222;
  uVar206 = (undefined1)((uint)uVar222 >> 8);
  uVar207 = (undefined1)((uint)uVar222 >> 0x10);
  uVar208 = (undefined1)((uint)uVar222 >> 0x18);
  uVar222 = param_1[5];
  uVar209 = (undefined1)uVar222;
  uVar210 = (undefined1)((uint)uVar222 >> 8);
  uVar211 = (undefined1)((uint)uVar222 >> 0x10);
  uVar212 = (undefined1)((uint)uVar222 >> 0x18);
  uVar213 = (undefined2)param_1[6];
  uVar214 = (undefined2)((uint)param_1[6] >> 0x10);
  uVar215 = (undefined2)param_1[7];
  uVar216 = (undefined2)((uint)param_1[7] >> 0x10);
  uVar222 = param_2[4];
  uVar221 = param_2[5];
  uVar223 = param_2[6];
  uVar225 = param_2[7];
  uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar93 >> 0x18),
                     CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x10),
                              CONCAT22(sVar114 + (char)((uint7)uVar93 >> 8),sVar114 + (char)uVar93))
                    );
  uVar234 = CONCAT26(sVar114 + *(char *)((long)param_3 + 7),
                     CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x30),
                              CONCAT22(sVar114 + (char)((uint7)uVar93 >> 0x28),
                                       sVar114 + (char)((uint7)uVar93 >> 0x20))));
  iVar99 = *param_5;
  iVar116 = param_5[1];
  iVar135 = param_5[2];
  iVar100 = param_5[3];
  uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar94 >> 0x18),
                     CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x10),
                              CONCAT22(sVar114 + (char)((uint7)uVar94 >> 8),sVar114 + (char)uVar94))
                    );
  uVar243 = CONCAT26(sVar114 + *(char *)((long)puVar132 + 7),
                     CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x30),
                              CONCAT22(sVar114 + (char)((uint7)uVar94 >> 0x28),
                                       sVar114 + (char)((uint7)uVar94 >> 0x20))));
  iVar101 = param_5[4];
  iVar102 = param_5[5];
  iVar103 = param_5[6];
  iVar104 = param_5[7];
  cVar232 = (char)uVar89;
  cVar143 = (char)((uint7)uVar89 >> 8);
  cVar149 = (char)((uint7)uVar89 >> 0x10);
  cVar156 = (char)((uint7)uVar89 >> 0x18);
  cVar140 = (char)((uint7)uVar89 >> 0x20);
  cVar141 = (char)((uint7)uVar89 >> 0x28);
  cVar162 = (char)((uint7)uVar89 >> 0x30);
  cVar137 = (char)uVar90;
  cVar144 = (char)((uint7)uVar90 >> 8);
  cVar150 = (char)((uint7)uVar90 >> 0x10);
  cVar191 = (char)((uint7)uVar90 >> 0x18);
  cVar147 = (char)((uint7)uVar90 >> 0x20);
  cVar148 = (char)((uint7)uVar90 >> 0x28);
  cVar163 = (char)((uint7)uVar90 >> 0x30);
  cVar138 = (char)uVar91;
  cVar145 = (char)((uint7)uVar91 >> 8);
  cVar151 = (char)((uint7)uVar91 >> 0x10);
  cVar157 = (char)((uint7)uVar91 >> 0x18);
  cVar159 = (char)((uint7)uVar91 >> 0x20);
  cVar154 = (char)((uint7)uVar91 >> 0x28);
  cVar164 = (char)((uint7)uVar91 >> 0x30);
  cVar139 = (char)uVar92;
  cVar146 = (char)((uint7)uVar92 >> 8);
  cVar152 = (char)((uint7)uVar92 >> 0x10);
  cVar158 = (char)((uint7)uVar92 >> 0x18);
  cVar153 = (char)((uint7)uVar92 >> 0x20);
  cVar160 = (char)((uint7)uVar92 >> 0x28);
  cVar161 = (char)((uint7)uVar92 >> 0x30);
  puVar127 = param_3;
  puVar111 = param_6 + lVar118 * ((long)(int)lVar130 + -1);
  piVar108 = param_5;
  puVar109 = param_1;
  puVar110 = param_2;
  while( true ) {
    sVar166 = (short)cVar248;
    sVar165 = (short)cVar246;
    sVar155 = (short)cVar245;
    sVar142 = (short)cVar244;
    sVar176 = (short)cVar256;
    sVar173 = (short)cVar254;
    sVar170 = (short)cVar252;
    sVar167 = (short)cVar250;
    sVar186 = (short)cVar194;
    sVar181 = (short)cVar193;
    sVar179 = (short)cVar192;
    sVar169 = (short)((ulong)uVar234 >> 0x10);
    sVar171 = (short)((ulong)uVar234 >> 0x20);
    sVar175 = (short)((ulong)uVar234 >> 0x30);
    sVar235 = (short)((ulong)uVar290 >> 0x10);
    sVar237 = (short)((ulong)uVar290 >> 0x20);
    sVar239 = (short)((ulong)uVar290 >> 0x30);
    sVar168 = (short)((ulong)uVar243 >> 0x10);
    sVar172 = (short)((ulong)uVar243 >> 0x20);
    sVar174 = (short)((ulong)uVar243 >> 0x30);
    sVar177 = (short)((ulong)uVar289 >> 0x10);
    sVar178 = (short)((ulong)uVar289 >> 0x20);
    sVar180 = (short)((ulong)uVar289 >> 0x30);
    if (lVar121 < 0x10) break;
    lVar121 = lVar121 + -8;
    uVar93 = puVar127[1];
    cVar233 = *(char *)((long)puVar127 + 0xf);
    uVar89 = puVar133[1];
    cVar192 = *(char *)((long)puVar133 + 0xf);
    uVar94 = puVar132[1];
    cVar241 = *(char *)((long)puVar132 + 0xf);
    uVar90 = puVar120[1];
    cVar193 = *(char *)((long)puVar120 + 0xf);
    cVar244 = pcVar129[8];
    cVar245 = pcVar129[9];
    cVar246 = pcVar129[10];
    cVar248 = pcVar129[0xb];
    cVar250 = pcVar129[0xc];
    cVar252 = pcVar129[0xd];
    cVar254 = pcVar129[0xe];
    cVar256 = pcVar129[0xf];
    auVar316._0_4_ =
         iVar99 + (int)(short)cVar232 * (int)(short)uVar289 +
         (int)(short)cVar137 * (int)(short)uVar290 +
         (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
         (int)(short)cVar139 * (int)(short)(sVar114 + cVar258);
    auVar316._4_4_ =
         iVar116 + (int)(short)cVar143 * (int)sVar177 + (int)(short)cVar144 * (int)sVar235 +
         (int)(short)cVar145 * (int)(short)(sVar114 + sVar155) +
         (int)(short)cVar146 * (int)(short)(sVar114 + cVar260);
    auVar316._8_4_ =
         iVar135 + (int)(short)cVar149 * (int)sVar178 + (int)(short)cVar150 * (int)sVar237 +
         (int)(short)cVar151 * (int)(short)(sVar114 + sVar165) +
         (int)(short)cVar152 * (int)(short)(sVar114 + cVar262);
    auVar316._12_4_ =
         iVar100 + (int)(short)cVar156 * (int)sVar180 + (int)(short)cVar191 * (int)sVar239 +
         (int)(short)cVar157 * (int)(short)(sVar114 + sVar166) +
         (int)(short)cVar158 * (int)(short)(sVar114 + cVar264);
    uVar91 = puVar119[1];
    cVar194 = *(char *)((long)puVar119 + 0xf);
    auVar341._0_4_ =
         iVar101 + (int)(short)cVar140 * (int)(short)uVar234 +
         (int)(short)cVar147 * (int)(short)uVar243 +
         (int)(short)cVar159 * (int)(short)(sVar114 + sVar167) +
         (int)(short)cVar153 * (int)(short)(sVar114 + cVar266);
    auVar341._4_4_ =
         iVar102 + (int)(short)cVar141 * (int)sVar169 + (int)(short)cVar148 * (int)sVar168 +
         (int)(short)cVar154 * (int)(short)(sVar114 + sVar170) +
         (int)(short)cVar160 * (int)(short)(sVar114 + cVar268);
    auVar341._8_4_ =
         iVar103 + (int)(short)cVar162 * (int)sVar171 + (int)(short)cVar163 * (int)sVar172 +
         (int)(short)cVar164 * (int)(short)(sVar114 + sVar173) +
         (int)(short)cVar161 * (int)(short)(sVar114 + cVar270);
    auVar341._12_4_ =
         iVar104 + (int)sVar179 * (int)sVar175 + (int)sVar181 * (int)sVar174 +
         (int)sVar186 * (int)(short)(sVar114 + sVar176) +
         (int)(short)cVar195 * (int)(short)(sVar114 + cVar272);
    cVar258 = pcVar126[8];
    cVar260 = pcVar126[9];
    cVar262 = pcVar126[10];
    cVar264 = pcVar126[0xb];
    cVar266 = pcVar126[0xc];
    cVar268 = pcVar126[0xd];
    cVar270 = pcVar126[0xe];
    cVar272 = pcVar126[0xf];
    uVar92 = puVar125[1];
    cVar195 = *(char *)((long)puVar125 + 0xf);
    auVar5[1] = uVar128;
    auVar5[0] = uVar123;
    auVar5[2] = uVar196;
    auVar5[3] = uVar197;
    auVar5[4] = uVar198;
    auVar5[5] = uVar199;
    auVar5[6] = uVar200;
    auVar5[7] = uVar201;
    auVar5._8_2_ = uVar124;
    auVar5._10_2_ = uVar202;
    auVar5._12_2_ = uVar203;
    auVar5._14_2_ = uVar204;
    auVar292 = NEON_sqrdmulh(auVar316,auVar5,4);
    auVar13[1] = uVar206;
    auVar13[0] = uVar205;
    auVar13[2] = uVar207;
    auVar13[3] = uVar208;
    auVar13[4] = uVar209;
    auVar13[5] = uVar210;
    auVar13[6] = uVar211;
    auVar13[7] = uVar212;
    auVar13._8_2_ = uVar213;
    auVar13._10_2_ = uVar214;
    auVar13._12_2_ = uVar215;
    auVar13._14_2_ = uVar216;
    auVar329 = NEON_sqrdmulh(auVar341,auVar13,4);
    auVar28._4_4_ = uVar218;
    auVar28._0_4_ = uVar217;
    auVar28._8_4_ = uVar219;
    auVar28._12_4_ = uVar220;
    auVar292 = NEON_sqrshl(auVar292,auVar28,4);
    auVar45._4_4_ = uVar221;
    auVar45._0_4_ = uVar222;
    auVar45._8_4_ = uVar223;
    auVar45._12_4_ = uVar225;
    auVar329 = NEON_sqrshl(auVar329,auVar45,4);
    auVar317._8_8_ = auVar292._8_8_;
    auVar317._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
    auVar292 = NEON_sqxtn2(auVar317,auVar329,4);
    auVar83._2_2_ = uVar115;
    auVar83._0_2_ = uVar115;
    auVar83._4_2_ = uVar115;
    auVar83._6_2_ = uVar115;
    auVar83._8_2_ = uVar115;
    auVar83._10_2_ = uVar115;
    auVar83._12_2_ = uVar115;
    auVar83._14_2_ = uVar115;
    auVar292 = NEON_sqadd(auVar292,auVar83,2);
    uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
    uVar289 = NEON_smax(uVar289,CONCAT17(uVar113,CONCAT16(uVar113,CONCAT15(uVar113,CONCAT14(uVar113,
                                                  CONCAT13(uVar113,CONCAT12(uVar113,CONCAT11(uVar113
                                                  ,uVar113))))))),1);
    uVar289 = NEON_smin(uVar289,CONCAT17(uVar117,CONCAT16(uVar117,CONCAT15(uVar117,CONCAT14(uVar117,
                                                  CONCAT13(uVar117,CONCAT12(uVar117,CONCAT11(uVar117
                                                  ,uVar117))))))),1);
    *puVar111 = (char)uVar289;
    puVar111[1] = (char)((ulong)uVar289 >> 8);
    puVar111[2] = (char)((ulong)uVar289 >> 0x10);
    puVar111[3] = (char)((ulong)uVar289 >> 0x18);
    puVar111[4] = (char)((ulong)uVar289 >> 0x20);
    puVar111[5] = (char)((ulong)uVar289 >> 0x28);
    puVar111[6] = (char)((ulong)uVar289 >> 0x30);
    puVar111[7] = (char)((ulong)uVar289 >> 0x38);
    puVar111 = puVar111 + 8;
    uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar93 >> 0x18),
                       CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x10),
                                CONCAT22(sVar114 + (char)((uint7)uVar93 >> 8),sVar114 + (char)uVar93
                                        )));
    uVar234 = CONCAT26(sVar114 + cVar233,
                       CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x30),
                                CONCAT22(sVar114 + (char)((uint7)uVar93 >> 0x28),
                                         sVar114 + (char)((uint7)uVar93 >> 0x20))));
    iVar99 = piVar108[8];
    iVar116 = piVar108[9];
    iVar135 = piVar108[10];
    iVar100 = piVar108[0xb];
    uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar94 >> 0x18),
                       CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x10),
                                CONCAT22(sVar114 + (char)((uint7)uVar94 >> 8),sVar114 + (char)uVar94
                                        )));
    uVar243 = CONCAT26(sVar114 + cVar241,
                       CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x30),
                                CONCAT22(sVar114 + (char)((uint7)uVar94 >> 0x28),
                                         sVar114 + (char)((uint7)uVar94 >> 0x20))));
    iVar101 = piVar108[0xc];
    iVar102 = piVar108[0xd];
    iVar103 = piVar108[0xe];
    iVar104 = piVar108[0xf];
    cVar232 = (char)uVar89;
    cVar143 = (char)((uint7)uVar89 >> 8);
    cVar149 = (char)((uint7)uVar89 >> 0x10);
    cVar156 = (char)((uint7)uVar89 >> 0x18);
    cVar140 = (char)((uint7)uVar89 >> 0x20);
    cVar141 = (char)((uint7)uVar89 >> 0x28);
    cVar162 = (char)((uint7)uVar89 >> 0x30);
    cVar137 = (char)uVar90;
    cVar144 = (char)((uint7)uVar90 >> 8);
    cVar150 = (char)((uint7)uVar90 >> 0x10);
    cVar191 = (char)((uint7)uVar90 >> 0x18);
    cVar147 = (char)((uint7)uVar90 >> 0x20);
    cVar148 = (char)((uint7)uVar90 >> 0x28);
    cVar163 = (char)((uint7)uVar90 >> 0x30);
    cVar138 = (char)uVar91;
    cVar145 = (char)((uint7)uVar91 >> 8);
    cVar151 = (char)((uint7)uVar91 >> 0x10);
    cVar157 = (char)((uint7)uVar91 >> 0x18);
    cVar159 = (char)((uint7)uVar91 >> 0x20);
    cVar154 = (char)((uint7)uVar91 >> 0x28);
    cVar164 = (char)((uint7)uVar91 >> 0x30);
    cVar139 = (char)uVar92;
    cVar146 = (char)((uint7)uVar92 >> 8);
    cVar152 = (char)((uint7)uVar92 >> 0x10);
    cVar158 = (char)((uint7)uVar92 >> 0x18);
    cVar153 = (char)((uint7)uVar92 >> 0x20);
    cVar160 = (char)((uint7)uVar92 >> 0x28);
    cVar161 = (char)((uint7)uVar92 >> 0x30);
    uVar222 = puVar109[8];
    uVar123 = (undefined1)uVar222;
    uVar128 = (undefined1)((uint)uVar222 >> 8);
    uVar196 = (undefined1)((uint)uVar222 >> 0x10);
    uVar197 = (undefined1)((uint)uVar222 >> 0x18);
    uVar222 = puVar109[9];
    uVar198 = (undefined1)uVar222;
    uVar199 = (undefined1)((uint)uVar222 >> 8);
    uVar200 = (undefined1)((uint)uVar222 >> 0x10);
    uVar201 = (undefined1)((uint)uVar222 >> 0x18);
    uVar124 = (undefined2)puVar109[10];
    uVar202 = (undefined2)((uint)puVar109[10] >> 0x10);
    uVar203 = (undefined2)puVar109[0xb];
    uVar204 = (undefined2)((uint)puVar109[0xb] >> 0x10);
    uVar217 = puVar110[8];
    uVar218 = puVar110[9];
    uVar219 = puVar110[10];
    uVar220 = puVar110[0xb];
    uVar222 = puVar109[0xc];
    uVar205 = (undefined1)uVar222;
    uVar206 = (undefined1)((uint)uVar222 >> 8);
    uVar207 = (undefined1)((uint)uVar222 >> 0x10);
    uVar208 = (undefined1)((uint)uVar222 >> 0x18);
    uVar222 = puVar109[0xd];
    uVar209 = (undefined1)uVar222;
    uVar210 = (undefined1)((uint)uVar222 >> 8);
    uVar211 = (undefined1)((uint)uVar222 >> 0x10);
    uVar212 = (undefined1)((uint)uVar222 >> 0x18);
    uVar213 = (undefined2)puVar109[0xe];
    uVar214 = (undefined2)((uint)puVar109[0xe] >> 0x10);
    uVar215 = (undefined2)puVar109[0xf];
    uVar216 = (undefined2)((uint)puVar109[0xf] >> 0x10);
    uVar222 = puVar110[0xc];
    uVar221 = puVar110[0xd];
    uVar223 = puVar110[0xe];
    uVar225 = puVar110[0xf];
    puVar127 = puVar127 + 1;
    puVar133 = puVar133 + 1;
    puVar132 = puVar132 + 1;
    pcVar129 = pcVar129 + 8;
    pcVar126 = pcVar126 + 8;
    puVar120 = puVar120 + 1;
    puVar119 = puVar119 + 1;
    puVar125 = puVar125 + 1;
    piVar108 = piVar108 + 8;
    puVar109 = puVar109 + 8;
    puVar110 = puVar110 + 8;
  }
  auVar318._0_4_ =
       iVar99 + (int)(short)cVar232 * (int)(short)uVar289 +
       (int)(short)cVar137 * (int)(short)uVar290 +
       (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
       (int)(short)cVar139 * (int)(short)(sVar114 + cVar258);
  auVar318._4_4_ =
       iVar116 + (int)(short)cVar143 * (int)sVar177 + (int)(short)cVar144 * (int)sVar235 +
       (int)(short)cVar145 * (int)(short)(sVar114 + sVar155) +
       (int)(short)cVar146 * (int)(short)(sVar114 + cVar260);
  auVar318._8_4_ =
       iVar135 + (int)(short)cVar149 * (int)sVar178 + (int)(short)cVar150 * (int)sVar237 +
       (int)(short)cVar151 * (int)(short)(sVar114 + sVar165) +
       (int)(short)cVar152 * (int)(short)(sVar114 + cVar262);
  auVar318._12_4_ =
       iVar100 + (int)(short)cVar156 * (int)sVar180 + (int)(short)cVar191 * (int)sVar239 +
       (int)(short)cVar157 * (int)(short)(sVar114 + sVar166) +
       (int)(short)cVar158 * (int)(short)(sVar114 + cVar264);
  auVar342._0_4_ =
       iVar101 + (int)(short)cVar140 * (int)(short)uVar234 +
       (int)(short)cVar147 * (int)(short)uVar243 +
       (int)(short)cVar159 * (int)(short)(sVar114 + sVar167) +
       (int)(short)cVar153 * (int)(short)(sVar114 + cVar266);
  auVar342._4_4_ =
       iVar102 + (int)(short)cVar141 * (int)sVar169 + (int)(short)cVar148 * (int)sVar168 +
       (int)(short)cVar154 * (int)(short)(sVar114 + sVar170) +
       (int)(short)cVar160 * (int)(short)(sVar114 + cVar268);
  auVar342._8_4_ =
       iVar103 + (int)(short)cVar162 * (int)sVar171 + (int)(short)cVar163 * (int)sVar172 +
       (int)(short)cVar164 * (int)(short)(sVar114 + sVar173) +
       (int)(short)cVar161 * (int)(short)(sVar114 + cVar270);
  auVar342._12_4_ =
       iVar104 + (int)sVar179 * (int)sVar175 + (int)sVar181 * (int)sVar174 +
       (int)sVar186 * (int)(short)(sVar114 + sVar176) +
       (int)(short)cVar195 * (int)(short)(sVar114 + cVar272);
  auVar6[1] = uVar128;
  auVar6[0] = uVar123;
  auVar6[2] = uVar196;
  auVar6[3] = uVar197;
  auVar6[4] = uVar198;
  auVar6[5] = uVar199;
  auVar6[6] = uVar200;
  auVar6[7] = uVar201;
  auVar6._8_2_ = uVar124;
  auVar6._10_2_ = uVar202;
  auVar6._12_2_ = uVar203;
  auVar6._14_2_ = uVar204;
  auVar292 = NEON_sqrdmulh(auVar318,auVar6,4);
  auVar14[1] = uVar206;
  auVar14[0] = uVar205;
  auVar14[2] = uVar207;
  auVar14[3] = uVar208;
  auVar14[4] = uVar209;
  auVar14[5] = uVar210;
  auVar14[6] = uVar211;
  auVar14[7] = uVar212;
  auVar14._8_2_ = uVar213;
  auVar14._10_2_ = uVar214;
  auVar14._12_2_ = uVar215;
  auVar14._14_2_ = uVar216;
  auVar329 = NEON_sqrdmulh(auVar342,auVar14,4);
  auVar29._4_4_ = uVar218;
  auVar29._0_4_ = uVar217;
  auVar29._8_4_ = uVar219;
  auVar29._12_4_ = uVar220;
  auVar292 = NEON_sqrshl(auVar292,auVar29,4);
  auVar46._4_4_ = uVar221;
  auVar46._0_4_ = uVar222;
  auVar46._8_4_ = uVar223;
  auVar46._12_4_ = uVar225;
  auVar329 = NEON_sqrshl(auVar329,auVar46,4);
  auVar319._8_8_ = auVar292._8_8_;
  auVar319._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
  auVar292 = NEON_sqxtn2(auVar319,auVar329,4);
  auVar84._2_2_ = uVar115;
  auVar84._0_2_ = uVar115;
  auVar84._4_2_ = uVar115;
  auVar84._6_2_ = uVar115;
  auVar84._8_2_ = uVar115;
  auVar84._10_2_ = uVar115;
  auVar84._12_2_ = uVar115;
  auVar84._14_2_ = uVar115;
  auVar292 = NEON_sqadd(auVar292,auVar84,2);
  uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
  uVar289 = NEON_smax(uVar289,CONCAT17(uVar113,CONCAT16(uVar113,CONCAT15(uVar113,CONCAT14(uVar113,
                                                  CONCAT13(uVar113,CONCAT12(uVar113,CONCAT11(uVar113
                                                  ,uVar113))))))),1);
  uVar289 = NEON_smin(uVar289,CONCAT17(uVar117,CONCAT16(uVar117,CONCAT15(uVar117,CONCAT14(uVar117,
                                                  CONCAT13(uVar117,CONCAT12(uVar117,CONCAT11(uVar117
                                                  ,uVar117))))))),1);
  *puVar111 = (char)uVar289;
  puVar111[1] = (char)((ulong)uVar289 >> 8);
  puVar111[2] = (char)((ulong)uVar289 >> 0x10);
  puVar111[3] = (char)((ulong)uVar289 >> 0x18);
  puVar111[4] = (char)((ulong)uVar289 >> 0x20);
  puVar111[5] = (char)((ulong)uVar289 >> 0x28);
  puVar111[6] = (char)((ulong)uVar289 >> 0x30);
  puVar111[7] = (char)((ulong)uVar289 >> 0x38);
  lVar121 = 0;
  if (*(int *)((long)param_7 + 0x4c) != 1) {
    lVar121 = *param_7;
  }
  param_3 = (undefined7 *)((long)param_3 + lVar121);
  puVar111 = param_6 + lVar118 * ((long)(int)lVar130 + -1) + param_7[2];
  if (2 < iVar131) {
    iVar131 = iVar131 + -2;
    do {
      lVar118 = *param_7;
      lVar122 = param_7[1];
      lVar130 = param_7[4];
      pcVar129 = (char *)((long)param_3 + lVar122);
      lVar121 = param_7[2];
      uVar95 = *param_3;
      puVar120 = (undefined7 *)((long)param_3 + lVar118);
      puVar133 = (undefined7 *)((long)param_4 + lVar130);
      uVar96 = *puVar120;
      pcVar126 = (char *)((long)puVar120 + lVar118);
      cVar233 = *pcVar126;
      cVar241 = pcVar126[1];
      cVar247 = pcVar126[2];
      cVar249 = pcVar126[3];
      cVar251 = pcVar126[4];
      cVar253 = pcVar126[5];
      cVar255 = pcVar126[6];
      cVar257 = pcVar126[7];
      cVar259 = *pcVar129;
      cVar261 = pcVar129[1];
      cVar263 = pcVar129[2];
      cVar265 = pcVar129[3];
      cVar267 = pcVar129[4];
      cVar269 = pcVar129[5];
      cVar271 = pcVar129[6];
      cVar273 = pcVar129[7];
      pcVar129 = pcVar129 + lVar118;
      uVar97 = *(undefined7 *)pcVar129;
      uVar98 = *(undefined7 *)(pcVar129 + lVar118);
      uVar89 = *param_4;
      cVar262 = *(char *)((long)param_4 + 7);
      puVar132 = (undefined7 *)((long)param_4 + lVar118);
      uVar90 = *puVar132;
      cVar264 = *(char *)((long)puVar132 + 7);
      uVar91 = *(undefined7 *)((long)puVar132 + lVar118);
      cVar266 = *(char *)((long)puVar132 + lVar118 + 7);
      uVar92 = *puVar133;
      cVar268 = *(char *)((long)puVar133 + 7);
      puVar133 = (undefined7 *)((long)puVar133 + lVar118);
      uVar93 = *puVar133;
      cVar270 = *(char *)((long)puVar133 + 7);
      uVar94 = *(undefined7 *)((long)puVar133 + lVar118);
      cVar272 = *(char *)((long)puVar133 + lVar118 + 7);
      sVar114 = (short)param_7[5];
      uVar124 = (undefined2)*(undefined4 *)((long)param_7 + 0x2c);
      uVar123 = (undefined1)param_7[7];
      uVar128 = (undefined1)*(undefined4 *)((long)param_7 + 0x3c);
      uVar222 = *param_1;
      uVar217 = param_1[1];
      uVar218 = param_1[2];
      uVar219 = param_1[3];
      uVar220 = *param_2;
      uVar221 = param_2[1];
      uVar223 = param_2[2];
      uVar225 = param_2[3];
      uVar227 = param_1[4];
      uVar224 = param_1[5];
      uVar226 = param_1[6];
      uVar228 = param_1[7];
      uVar285 = param_2[4];
      uVar286 = param_2[5];
      uVar287 = param_2[6];
      uVar288 = param_2[7];
      uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar95 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar95 >> 8),
                                           sVar114 + (char)uVar95)));
      uVar234 = CONCAT26(sVar114 + *(char *)((long)param_3 + 7),
                         CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar95 >> 0x28),
                                           sVar114 + (char)((uint7)uVar95 >> 0x20))));
      iVar99 = *param_5;
      iVar116 = param_5[1];
      iVar135 = param_5[2];
      iVar100 = param_5[3];
      uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar96 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar96 >> 8),
                                           sVar114 + (char)uVar96)));
      uVar243 = CONCAT26(sVar114 + *(char *)((long)puVar120 + 7),
                         CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar96 >> 0x28),
                                           sVar114 + (char)((uint7)uVar96 >> 0x20))));
      iVar101 = param_5[4];
      iVar102 = param_5[5];
      iVar103 = param_5[6];
      iVar104 = param_5[7];
      uVar274 = CONCAT26(sVar114 + (char)((uint7)uVar97 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar97 >> 8),
                                           sVar114 + (char)uVar97)));
      uVar279 = CONCAT26(sVar114 + pcVar129[7],
                         CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar97 >> 0x28),
                                           sVar114 + (char)((uint7)uVar97 >> 0x20))));
      uVar280 = CONCAT26(sVar114 + (char)((uint7)uVar98 >> 0x18),
                         CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x10),
                                  CONCAT22(sVar114 + (char)((uint7)uVar98 >> 8),
                                           sVar114 + (char)uVar98)));
      uVar284 = CONCAT26(sVar114 + (pcVar129 + lVar118)[7],
                         CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x30),
                                  CONCAT22(sVar114 + (char)((uint7)uVar98 >> 0x28),
                                           sVar114 + (char)((uint7)uVar98 >> 0x20))));
      cVar232 = (char)uVar89;
      cVar143 = (char)((uint7)uVar89 >> 8);
      cVar149 = (char)((uint7)uVar89 >> 0x10);
      cVar156 = (char)((uint7)uVar89 >> 0x18);
      cVar163 = (char)((uint7)uVar89 >> 0x20);
      cVar195 = (char)((uint7)uVar89 >> 0x28);
      cVar250 = (char)((uint7)uVar89 >> 0x30);
      cVar137 = (char)uVar90;
      cVar144 = (char)((uint7)uVar90 >> 8);
      cVar150 = (char)((uint7)uVar90 >> 0x10);
      cVar191 = (char)((uint7)uVar90 >> 0x18);
      cVar164 = (char)((uint7)uVar90 >> 0x20);
      cVar244 = (char)((uint7)uVar90 >> 0x28);
      cVar260 = (char)((uint7)uVar90 >> 0x30);
      cVar138 = (char)uVar91;
      cVar145 = (char)((uint7)uVar91 >> 8);
      cVar151 = (char)((uint7)uVar91 >> 0x10);
      cVar157 = (char)((uint7)uVar91 >> 0x18);
      cVar161 = (char)((uint7)uVar91 >> 0x20);
      cVar194 = (char)((uint7)uVar91 >> 0x28);
      cVar258 = (char)((uint7)uVar91 >> 0x30);
      cVar139 = (char)uVar92;
      cVar146 = (char)((uint7)uVar92 >> 8);
      cVar152 = (char)((uint7)uVar92 >> 0x10);
      cVar158 = (char)((uint7)uVar92 >> 0x18);
      cVar192 = (char)((uint7)uVar92 >> 0x20);
      cVar245 = (char)((uint7)uVar92 >> 0x28);
      cVar256 = (char)((uint7)uVar92 >> 0x30);
      cVar140 = (char)uVar93;
      cVar147 = (char)((uint7)uVar93 >> 8);
      cVar153 = (char)((uint7)uVar93 >> 0x10);
      cVar159 = (char)((uint7)uVar93 >> 0x18);
      cVar162 = (char)((uint7)uVar93 >> 0x20);
      cVar246 = (char)((uint7)uVar93 >> 0x28);
      cVar254 = (char)((uint7)uVar93 >> 0x30);
      cVar141 = (char)uVar94;
      cVar148 = (char)((uint7)uVar94 >> 8);
      cVar154 = (char)((uint7)uVar94 >> 0x10);
      cVar160 = (char)((uint7)uVar94 >> 0x18);
      cVar193 = (char)((uint7)uVar94 >> 0x20);
      cVar248 = (char)((uint7)uVar94 >> 0x28);
      cVar252 = (char)((uint7)uVar94 >> 0x30);
      puVar112 = puVar111;
      puVar133 = param_3;
      puVar132 = param_4;
      piVar108 = param_5;
      puVar109 = param_1;
      puVar110 = param_2;
      while( true ) {
        sVar176 = (short)cVar265;
        sVar170 = (short)cVar263;
        sVar166 = (short)cVar261;
        sVar155 = (short)cVar259;
        sVar173 = (short)cVar249;
        sVar167 = (short)cVar247;
        sVar165 = (short)cVar241;
        sVar142 = (short)cVar233;
        sVar178 = (short)cVar273;
        sVar175 = (short)cVar271;
        sVar172 = (short)cVar269;
        sVar169 = (short)cVar267;
        sVar177 = (short)cVar257;
        sVar174 = (short)cVar255;
        sVar171 = (short)cVar253;
        sVar168 = (short)cVar251;
        sVar186 = (short)cVar266;
        sVar181 = (short)cVar264;
        sVar179 = (short)cVar262;
        sVar239 = (short)((ulong)uVar234 >> 0x10);
        sVar185 = (short)((ulong)uVar234 >> 0x20);
        sVar190 = (short)((ulong)uVar234 >> 0x30);
        sVar236 = (short)((ulong)uVar290 >> 0x10);
        sVar238 = (short)((ulong)uVar290 >> 0x20);
        sVar240 = (short)((ulong)uVar290 >> 0x30);
        sVar237 = (short)((ulong)uVar243 >> 0x10);
        sVar184 = (short)((ulong)uVar243 >> 0x20);
        sVar189 = (short)((ulong)uVar243 >> 0x30);
        sVar275 = (short)((ulong)uVar274 >> 0x10);
        sVar276 = (short)((ulong)uVar274 >> 0x20);
        sVar277 = (short)((ulong)uVar274 >> 0x30);
        sVar235 = (short)((ulong)uVar279 >> 0x10);
        sVar182 = (short)((ulong)uVar279 >> 0x20);
        sVar187 = (short)((ulong)uVar279 >> 0x30);
        sVar281 = (short)((ulong)uVar280 >> 0x10);
        sVar282 = (short)((ulong)uVar280 >> 0x20);
        sVar283 = (short)((ulong)uVar280 >> 0x30);
        sVar180 = (short)((ulong)uVar284 >> 0x10);
        sVar183 = (short)((ulong)uVar284 >> 0x20);
        sVar188 = (short)((ulong)uVar284 >> 0x30);
        sVar229 = (short)((ulong)uVar289 >> 0x10);
        sVar230 = (short)((ulong)uVar289 >> 0x20);
        sVar231 = (short)((ulong)uVar289 >> 0x30);
        if (lVar121 < 0x10) break;
        puVar127 = puVar133 + 1;
        puVar119 = puVar132 + 1;
        lVar121 = lVar121 + -8;
        pcVar129 = (char *)((long)puVar127 + lVar122);
        uVar95 = *puVar127;
        puVar125 = (undefined7 *)((long)puVar127 + lVar118);
        puVar120 = (undefined7 *)((long)puVar119 + lVar130);
        uVar96 = *puVar125;
        cVar242 = *(char *)((long)puVar125 + 7);
        pcVar126 = (char *)((long)puVar125 + lVar118);
        cVar233 = *pcVar126;
        cVar241 = pcVar126[1];
        cVar247 = pcVar126[2];
        cVar249 = pcVar126[3];
        cVar251 = pcVar126[4];
        cVar253 = pcVar126[5];
        cVar255 = pcVar126[6];
        cVar257 = pcVar126[7];
        uVar89 = *puVar119;
        cVar262 = *(char *)((long)puVar132 + 0xf);
        puVar132 = (undefined7 *)((long)puVar119 + lVar118);
        cVar259 = *pcVar129;
        cVar261 = pcVar129[1];
        cVar263 = pcVar129[2];
        cVar265 = pcVar129[3];
        cVar267 = pcVar129[4];
        cVar269 = pcVar129[5];
        cVar271 = pcVar129[6];
        cVar273 = pcVar129[7];
        pcVar129 = pcVar129 + lVar118;
        uVar90 = *puVar132;
        cVar264 = *(char *)((long)puVar132 + 7);
        uVar97 = *(undefined7 *)pcVar129;
        cVar278 = pcVar129[7];
        auVar320._0_4_ =
             iVar99 + (int)(short)cVar232 * (int)(short)uVar289 +
             (int)(short)cVar137 * (int)(short)uVar290 +
             (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
             (int)(short)cVar139 * (int)(short)(sVar114 + sVar155) +
             (int)(short)cVar140 * (int)(short)uVar274 + (int)(short)cVar141 * (int)(short)uVar280;
        auVar320._4_4_ =
             iVar116 + (int)(short)cVar143 * (int)sVar229 + (int)(short)cVar144 * (int)sVar236 +
             (int)(short)cVar145 * (int)(short)(sVar114 + sVar165) +
             (int)(short)cVar146 * (int)(short)(sVar114 + sVar166) +
             (int)(short)cVar147 * (int)sVar275 + (int)(short)cVar148 * (int)sVar281;
        auVar320._8_4_ =
             iVar135 + (int)(short)cVar149 * (int)sVar230 + (int)(short)cVar150 * (int)sVar238 +
             (int)(short)cVar151 * (int)(short)(sVar114 + sVar167) +
             (int)(short)cVar152 * (int)(short)(sVar114 + sVar170) +
             (int)(short)cVar153 * (int)sVar276 + (int)(short)cVar154 * (int)sVar282;
        auVar320._12_4_ =
             iVar100 + (int)(short)cVar156 * (int)sVar231 + (int)(short)cVar191 * (int)sVar240 +
             (int)(short)cVar157 * (int)(short)(sVar114 + sVar173) +
             (int)(short)cVar158 * (int)(short)(sVar114 + sVar176) +
             (int)(short)cVar159 * (int)sVar277 + (int)(short)cVar160 * (int)sVar283;
        uVar91 = *(undefined7 *)((long)puVar132 + lVar118);
        cVar266 = *(char *)((long)puVar132 + lVar118 + 7);
        auVar343._0_4_ =
             iVar101 + (int)(short)cVar163 * (int)(short)uVar234 +
             (int)(short)cVar164 * (int)(short)uVar243 +
             (int)(short)cVar161 * (int)(short)(sVar114 + sVar168) +
             (int)(short)cVar192 * (int)(short)(sVar114 + sVar169) +
             (int)(short)cVar162 * (int)(short)uVar279 + (int)(short)cVar193 * (int)(short)uVar284;
        auVar343._4_4_ =
             iVar102 + (int)(short)cVar195 * (int)sVar239 + (int)(short)cVar244 * (int)sVar237 +
             (int)(short)cVar194 * (int)(short)(sVar114 + sVar171) +
             (int)(short)cVar245 * (int)(short)(sVar114 + sVar172) +
             (int)(short)cVar246 * (int)sVar235 + (int)(short)cVar248 * (int)sVar180;
        auVar343._8_4_ =
             iVar103 + (int)(short)cVar250 * (int)sVar185 + (int)(short)cVar260 * (int)sVar184 +
             (int)(short)cVar258 * (int)(short)(sVar114 + sVar174) +
             (int)(short)cVar256 * (int)(short)(sVar114 + sVar175) +
             (int)(short)cVar254 * (int)sVar182 + (int)(short)cVar252 * (int)sVar183;
        auVar343._12_4_ =
             iVar104 + (int)sVar179 * (int)sVar190 + (int)sVar181 * (int)sVar189 +
             (int)sVar186 * (int)(short)(sVar114 + sVar177) +
             (int)(short)cVar268 * (int)(short)(sVar114 + sVar178) +
             (int)(short)cVar270 * (int)sVar187 + (int)(short)cVar272 * (int)sVar188;
        uVar98 = *(undefined7 *)(pcVar129 + lVar118);
        cVar232 = (pcVar129 + lVar118)[7];
        auVar30._4_4_ = uVar217;
        auVar30._0_4_ = uVar222;
        auVar30._8_4_ = uVar218;
        auVar30._12_4_ = uVar219;
        auVar292 = NEON_sqrdmulh(auVar320,auVar30,4);
        uVar92 = *puVar120;
        cVar268 = *(char *)((long)puVar120 + 7);
        puVar120 = (undefined7 *)((long)puVar120 + lVar118);
        auVar47._4_4_ = uVar224;
        auVar47._0_4_ = uVar227;
        auVar47._8_4_ = uVar226;
        auVar47._12_4_ = uVar228;
        auVar329 = NEON_sqrdmulh(auVar343,auVar47,4);
        uVar93 = *puVar120;
        cVar270 = *(char *)((long)puVar120 + 7);
        auVar61._4_4_ = uVar221;
        auVar61._0_4_ = uVar220;
        auVar61._8_4_ = uVar223;
        auVar61._12_4_ = uVar225;
        auVar292 = NEON_sqrshl(auVar292,auVar61,4);
        uVar94 = *(undefined7 *)((long)puVar120 + lVar118);
        cVar272 = *(char *)((long)puVar120 + lVar118 + 7);
        auVar69._4_4_ = uVar286;
        auVar69._0_4_ = uVar285;
        auVar69._8_4_ = uVar287;
        auVar69._12_4_ = uVar288;
        auVar329 = NEON_sqrshl(auVar329,auVar69,4);
        auVar321._8_8_ = auVar292._8_8_;
        auVar321._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
        auVar292 = NEON_sqxtn2(auVar321,auVar329,4);
        auVar85._2_2_ = uVar124;
        auVar85._0_2_ = uVar124;
        auVar85._4_2_ = uVar124;
        auVar85._6_2_ = uVar124;
        auVar85._8_2_ = uVar124;
        auVar85._10_2_ = uVar124;
        auVar85._12_2_ = uVar124;
        auVar85._14_2_ = uVar124;
        auVar292 = NEON_sqadd(auVar292,auVar85,2);
        uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
        uVar289 = NEON_smax(uVar289,CONCAT17(uVar123,CONCAT16(uVar123,CONCAT15(uVar123,CONCAT14(
                                                  uVar123,CONCAT13(uVar123,CONCAT12(uVar123,CONCAT11
                                                  (uVar123,uVar123))))))),1);
        uVar290 = NEON_smin(uVar289,CONCAT17(uVar128,CONCAT16(uVar128,CONCAT15(uVar128,CONCAT14(
                                                  uVar128,CONCAT13(uVar128,CONCAT12(uVar128,CONCAT11
                                                  (uVar128,uVar128))))))),1);
        uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar95 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar95 >> 8),
                                             sVar114 + (char)uVar95)));
        uVar234 = CONCAT26(sVar114 + *(char *)((long)puVar133 + 0xf),
                           CONCAT24(sVar114 + (char)((uint7)uVar95 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar95 >> 0x28),
                                             sVar114 + (char)((uint7)uVar95 >> 0x20))));
        *puVar112 = (char)uVar290;
        puVar112[1] = (char)((ulong)uVar290 >> 8);
        puVar112[2] = (char)((ulong)uVar290 >> 0x10);
        puVar112[3] = (char)((ulong)uVar290 >> 0x18);
        puVar112[4] = (char)((ulong)uVar290 >> 0x20);
        puVar112[5] = (char)((ulong)uVar290 >> 0x28);
        puVar112[6] = (char)((ulong)uVar290 >> 0x30);
        puVar112[7] = (char)((ulong)uVar290 >> 0x38);
        puVar112 = puVar112 + 8;
        uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar96 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar96 >> 8),
                                             sVar114 + (char)uVar96)));
        uVar243 = CONCAT26(sVar114 + cVar242,
                           CONCAT24(sVar114 + (char)((uint7)uVar96 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar96 >> 0x28),
                                             sVar114 + (char)((uint7)uVar96 >> 0x20))));
        uVar274 = CONCAT26(sVar114 + (char)((uint7)uVar97 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar97 >> 8),
                                             sVar114 + (char)uVar97)));
        uVar279 = CONCAT26(sVar114 + cVar278,
                           CONCAT24(sVar114 + (char)((uint7)uVar97 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar97 >> 0x28),
                                             sVar114 + (char)((uint7)uVar97 >> 0x20))));
        uVar280 = CONCAT26(sVar114 + (char)((uint7)uVar98 >> 0x18),
                           CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x10),
                                    CONCAT22(sVar114 + (char)((uint7)uVar98 >> 8),
                                             sVar114 + (char)uVar98)));
        uVar284 = CONCAT26(sVar114 + cVar232,
                           CONCAT24(sVar114 + (char)((uint7)uVar98 >> 0x30),
                                    CONCAT22(sVar114 + (char)((uint7)uVar98 >> 0x28),
                                             sVar114 + (char)((uint7)uVar98 >> 0x20))));
        cVar232 = (char)uVar89;
        cVar143 = (char)((uint7)uVar89 >> 8);
        cVar149 = (char)((uint7)uVar89 >> 0x10);
        cVar156 = (char)((uint7)uVar89 >> 0x18);
        cVar163 = (char)((uint7)uVar89 >> 0x20);
        cVar195 = (char)((uint7)uVar89 >> 0x28);
        cVar250 = (char)((uint7)uVar89 >> 0x30);
        cVar137 = (char)uVar90;
        cVar144 = (char)((uint7)uVar90 >> 8);
        cVar150 = (char)((uint7)uVar90 >> 0x10);
        cVar191 = (char)((uint7)uVar90 >> 0x18);
        cVar164 = (char)((uint7)uVar90 >> 0x20);
        cVar244 = (char)((uint7)uVar90 >> 0x28);
        cVar260 = (char)((uint7)uVar90 >> 0x30);
        cVar138 = (char)uVar91;
        cVar145 = (char)((uint7)uVar91 >> 8);
        cVar151 = (char)((uint7)uVar91 >> 0x10);
        cVar157 = (char)((uint7)uVar91 >> 0x18);
        cVar161 = (char)((uint7)uVar91 >> 0x20);
        cVar194 = (char)((uint7)uVar91 >> 0x28);
        cVar258 = (char)((uint7)uVar91 >> 0x30);
        iVar99 = piVar108[8];
        iVar116 = piVar108[9];
        iVar135 = piVar108[10];
        iVar100 = piVar108[0xb];
        cVar139 = (char)uVar92;
        cVar146 = (char)((uint7)uVar92 >> 8);
        cVar152 = (char)((uint7)uVar92 >> 0x10);
        cVar158 = (char)((uint7)uVar92 >> 0x18);
        cVar192 = (char)((uint7)uVar92 >> 0x20);
        cVar245 = (char)((uint7)uVar92 >> 0x28);
        cVar256 = (char)((uint7)uVar92 >> 0x30);
        iVar101 = piVar108[0xc];
        iVar102 = piVar108[0xd];
        iVar103 = piVar108[0xe];
        iVar104 = piVar108[0xf];
        cVar140 = (char)uVar93;
        cVar147 = (char)((uint7)uVar93 >> 8);
        cVar153 = (char)((uint7)uVar93 >> 0x10);
        cVar159 = (char)((uint7)uVar93 >> 0x18);
        cVar162 = (char)((uint7)uVar93 >> 0x20);
        cVar246 = (char)((uint7)uVar93 >> 0x28);
        cVar254 = (char)((uint7)uVar93 >> 0x30);
        cVar141 = (char)uVar94;
        cVar148 = (char)((uint7)uVar94 >> 8);
        cVar154 = (char)((uint7)uVar94 >> 0x10);
        cVar160 = (char)((uint7)uVar94 >> 0x18);
        cVar193 = (char)((uint7)uVar94 >> 0x20);
        cVar248 = (char)((uint7)uVar94 >> 0x28);
        cVar252 = (char)((uint7)uVar94 >> 0x30);
        uVar222 = puVar109[8];
        uVar217 = puVar109[9];
        uVar218 = puVar109[10];
        uVar219 = puVar109[0xb];
        uVar220 = puVar110[8];
        uVar221 = puVar110[9];
        uVar223 = puVar110[10];
        uVar225 = puVar110[0xb];
        uVar227 = puVar109[0xc];
        uVar224 = puVar109[0xd];
        uVar226 = puVar109[0xe];
        uVar228 = puVar109[0xf];
        uVar285 = puVar110[0xc];
        uVar286 = puVar110[0xd];
        uVar287 = puVar110[0xe];
        uVar288 = puVar110[0xf];
        puVar133 = puVar127;
        puVar132 = puVar119;
        piVar108 = piVar108 + 8;
        puVar109 = puVar109 + 8;
        puVar110 = puVar110 + 8;
      }
      auVar322._0_4_ =
           iVar99 + (int)(short)cVar232 * (int)(short)uVar289 +
           (int)(short)cVar137 * (int)(short)uVar290 +
           (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
           (int)(short)cVar139 * (int)(short)(sVar114 + sVar155) +
           (int)(short)cVar140 * (int)(short)uVar274 + (int)(short)cVar141 * (int)(short)uVar280;
      auVar322._4_4_ =
           iVar116 + (int)(short)cVar143 * (int)sVar229 + (int)(short)cVar144 * (int)sVar236 +
           (int)(short)cVar145 * (int)(short)(sVar114 + sVar165) +
           (int)(short)cVar146 * (int)(short)(sVar114 + sVar166) +
           (int)(short)cVar147 * (int)sVar275 + (int)(short)cVar148 * (int)sVar281;
      auVar322._8_4_ =
           iVar135 + (int)(short)cVar149 * (int)sVar230 + (int)(short)cVar150 * (int)sVar238 +
           (int)(short)cVar151 * (int)(short)(sVar114 + sVar167) +
           (int)(short)cVar152 * (int)(short)(sVar114 + sVar170) +
           (int)(short)cVar153 * (int)sVar276 + (int)(short)cVar154 * (int)sVar282;
      auVar322._12_4_ =
           iVar100 + (int)(short)cVar156 * (int)sVar231 + (int)(short)cVar191 * (int)sVar240 +
           (int)(short)cVar157 * (int)(short)(sVar114 + sVar173) +
           (int)(short)cVar158 * (int)(short)(sVar114 + sVar176) +
           (int)(short)cVar159 * (int)sVar277 + (int)(short)cVar160 * (int)sVar283;
      auVar344._0_4_ =
           iVar101 + (int)(short)cVar163 * (int)(short)uVar234 +
           (int)(short)cVar164 * (int)(short)uVar243 +
           (int)(short)cVar161 * (int)(short)(sVar114 + sVar168) +
           (int)(short)cVar192 * (int)(short)(sVar114 + sVar169) +
           (int)(short)cVar162 * (int)(short)uVar279 + (int)(short)cVar193 * (int)(short)uVar284;
      auVar344._4_4_ =
           iVar102 + (int)(short)cVar195 * (int)sVar239 + (int)(short)cVar244 * (int)sVar237 +
           (int)(short)cVar194 * (int)(short)(sVar114 + sVar171) +
           (int)(short)cVar245 * (int)(short)(sVar114 + sVar172) +
           (int)(short)cVar246 * (int)sVar235 + (int)(short)cVar248 * (int)sVar180;
      auVar344._8_4_ =
           iVar103 + (int)(short)cVar250 * (int)sVar185 + (int)(short)cVar260 * (int)sVar184 +
           (int)(short)cVar258 * (int)(short)(sVar114 + sVar174) +
           (int)(short)cVar256 * (int)(short)(sVar114 + sVar175) +
           (int)(short)cVar254 * (int)sVar182 + (int)(short)cVar252 * (int)sVar183;
      auVar344._12_4_ =
           iVar104 + (int)sVar179 * (int)sVar190 + (int)sVar181 * (int)sVar189 +
           (int)sVar186 * (int)(short)(sVar114 + sVar177) +
           (int)(short)cVar268 * (int)(short)(sVar114 + sVar178) +
           (int)(short)cVar270 * (int)sVar187 + (int)(short)cVar272 * (int)sVar188;
      auVar31._4_4_ = uVar217;
      auVar31._0_4_ = uVar222;
      auVar31._8_4_ = uVar218;
      auVar31._12_4_ = uVar219;
      auVar292 = NEON_sqrdmulh(auVar322,auVar31,4);
      auVar48._4_4_ = uVar224;
      auVar48._0_4_ = uVar227;
      auVar48._8_4_ = uVar226;
      auVar48._12_4_ = uVar228;
      auVar329 = NEON_sqrdmulh(auVar344,auVar48,4);
      auVar62._4_4_ = uVar221;
      auVar62._0_4_ = uVar220;
      auVar62._8_4_ = uVar223;
      auVar62._12_4_ = uVar225;
      auVar292 = NEON_sqrshl(auVar292,auVar62,4);
      auVar70._4_4_ = uVar286;
      auVar70._0_4_ = uVar285;
      auVar70._8_4_ = uVar287;
      auVar70._12_4_ = uVar288;
      auVar329 = NEON_sqrshl(auVar329,auVar70,4);
      auVar323._8_8_ = auVar292._8_8_;
      auVar323._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
      auVar292 = NEON_sqxtn2(auVar323,auVar329,4);
      auVar86._2_2_ = uVar124;
      auVar86._0_2_ = uVar124;
      auVar86._4_2_ = uVar124;
      auVar86._6_2_ = uVar124;
      auVar86._8_2_ = uVar124;
      auVar86._10_2_ = uVar124;
      auVar86._12_2_ = uVar124;
      auVar86._14_2_ = uVar124;
      auVar292 = NEON_sqadd(auVar292,auVar86,2);
      uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
      uVar289 = NEON_smax(uVar289,CONCAT17(uVar123,CONCAT16(uVar123,CONCAT15(uVar123,CONCAT14(
                                                  uVar123,CONCAT13(uVar123,CONCAT12(uVar123,CONCAT11
                                                  (uVar123,uVar123))))))),1);
      uVar289 = NEON_smin(uVar289,CONCAT17(uVar128,CONCAT16(uVar128,CONCAT15(uVar128,CONCAT14(
                                                  uVar128,CONCAT13(uVar128,CONCAT12(uVar128,CONCAT11
                                                  (uVar128,uVar128))))))),1);
      *puVar112 = (char)uVar289;
      puVar112[1] = (char)((ulong)uVar289 >> 8);
      puVar112[2] = (char)((ulong)uVar289 >> 0x10);
      puVar112[3] = (char)((ulong)uVar289 >> 0x18);
      puVar112[4] = (char)((ulong)uVar289 >> 0x20);
      puVar112[5] = (char)((ulong)uVar289 >> 0x28);
      puVar112[6] = (char)((ulong)uVar289 >> 0x30);
      puVar112[7] = (char)((ulong)uVar289 >> 0x38);
      iVar131 = iVar131 + -1;
      param_3 = (undefined7 *)((long)param_3 + *param_7 * (long)*(int *)((long)param_7 + 0x4c));
      puVar111 = puVar111 + param_7[2];
    } while (iVar131 != 0);
  }
  lVar121 = param_7[2];
  puVar133 = (undefined7 *)((long)param_3 + lVar121);
  pcVar129 = (char *)((long)param_3 + param_7[1]);
  uVar93 = *param_3;
  pcVar126 = pcVar129 + lVar121;
  uVar94 = *puVar133;
  puVar132 = (undefined7 *)((long)param_4 + lVar121);
  cVar244 = *pcVar129;
  cVar245 = pcVar129[1];
  cVar246 = pcVar129[2];
  cVar248 = pcVar129[3];
  cVar250 = pcVar129[4];
  cVar252 = pcVar129[5];
  cVar254 = pcVar129[6];
  cVar256 = pcVar129[7];
  puVar120 = (undefined7 *)((long)param_4 + param_7[4]);
  cVar258 = *pcVar126;
  cVar260 = pcVar126[1];
  cVar262 = pcVar126[2];
  cVar264 = pcVar126[3];
  cVar266 = pcVar126[4];
  cVar268 = pcVar126[5];
  cVar270 = pcVar126[6];
  cVar272 = pcVar126[7];
  uVar89 = *param_4;
  cVar192 = *(char *)((long)param_4 + 7);
  puVar119 = (undefined7 *)((long)puVar120 + lVar121);
  uVar90 = *puVar132;
  cVar193 = *(char *)((long)puVar132 + 7);
  uVar91 = *puVar120;
  cVar194 = *(char *)((long)puVar120 + 7);
  uVar92 = *puVar119;
  cVar195 = *(char *)((long)puVar119 + 7);
  sVar114 = (short)param_7[5];
  uVar115 = (undefined2)*(undefined4 *)((long)param_7 + 0x2c);
  uVar113 = (undefined1)param_7[7];
  uVar117 = (undefined1)*(undefined4 *)((long)param_7 + 0x3c);
  uVar222 = *param_1;
  uVar123 = (undefined1)uVar222;
  uVar128 = (undefined1)((uint)uVar222 >> 8);
  uVar196 = (undefined1)((uint)uVar222 >> 0x10);
  uVar197 = (undefined1)((uint)uVar222 >> 0x18);
  uVar222 = param_1[1];
  uVar198 = (undefined1)uVar222;
  uVar199 = (undefined1)((uint)uVar222 >> 8);
  uVar200 = (undefined1)((uint)uVar222 >> 0x10);
  uVar201 = (undefined1)((uint)uVar222 >> 0x18);
  uVar124 = (undefined2)param_1[2];
  uVar202 = (undefined2)((uint)param_1[2] >> 0x10);
  uVar203 = (undefined2)param_1[3];
  uVar204 = (undefined2)((uint)param_1[3] >> 0x10);
  uVar217 = *param_2;
  uVar218 = param_2[1];
  uVar219 = param_2[2];
  uVar220 = param_2[3];
  uVar222 = param_1[4];
  uVar205 = (undefined1)uVar222;
  uVar206 = (undefined1)((uint)uVar222 >> 8);
  uVar207 = (undefined1)((uint)uVar222 >> 0x10);
  uVar208 = (undefined1)((uint)uVar222 >> 0x18);
  uVar222 = param_1[5];
  uVar209 = (undefined1)uVar222;
  uVar210 = (undefined1)((uint)uVar222 >> 8);
  uVar211 = (undefined1)((uint)uVar222 >> 0x10);
  uVar212 = (undefined1)((uint)uVar222 >> 0x18);
  uVar213 = (undefined2)param_1[6];
  uVar214 = (undefined2)((uint)param_1[6] >> 0x10);
  uVar215 = (undefined2)param_1[7];
  uVar216 = (undefined2)((uint)param_1[7] >> 0x10);
  uVar222 = param_2[4];
  uVar221 = param_2[5];
  uVar223 = param_2[6];
  uVar225 = param_2[7];
  uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar93 >> 0x18),
                     CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x10),
                              CONCAT22(sVar114 + (char)((uint7)uVar93 >> 8),sVar114 + (char)uVar93))
                    );
  uVar234 = CONCAT26(sVar114 + *(char *)((long)param_3 + 7),
                     CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x30),
                              CONCAT22(sVar114 + (char)((uint7)uVar93 >> 0x28),
                                       sVar114 + (char)((uint7)uVar93 >> 0x20))));
  iVar131 = *param_5;
  iVar99 = param_5[1];
  iVar116 = param_5[2];
  iVar135 = param_5[3];
  uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar94 >> 0x18),
                     CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x10),
                              CONCAT22(sVar114 + (char)((uint7)uVar94 >> 8),sVar114 + (char)uVar94))
                    );
  uVar243 = CONCAT26(sVar114 + *(char *)((long)puVar133 + 7),
                     CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x30),
                              CONCAT22(sVar114 + (char)((uint7)uVar94 >> 0x28),
                                       sVar114 + (char)((uint7)uVar94 >> 0x20))));
  iVar100 = param_5[4];
  iVar101 = param_5[5];
  iVar102 = param_5[6];
  iVar103 = param_5[7];
  cVar232 = (char)uVar89;
  cVar143 = (char)((uint7)uVar89 >> 8);
  cVar149 = (char)((uint7)uVar89 >> 0x10);
  cVar156 = (char)((uint7)uVar89 >> 0x18);
  cVar140 = (char)((uint7)uVar89 >> 0x20);
  cVar160 = (char)((uint7)uVar89 >> 0x28);
  cVar163 = (char)((uint7)uVar89 >> 0x30);
  cVar137 = (char)uVar90;
  cVar144 = (char)((uint7)uVar90 >> 8);
  cVar150 = (char)((uint7)uVar90 >> 0x10);
  cVar191 = (char)((uint7)uVar90 >> 0x18);
  cVar147 = (char)((uint7)uVar90 >> 0x20);
  cVar154 = (char)((uint7)uVar90 >> 0x28);
  cVar164 = (char)((uint7)uVar90 >> 0x30);
  cVar138 = (char)uVar91;
  cVar145 = (char)((uint7)uVar91 >> 8);
  cVar151 = (char)((uint7)uVar91 >> 0x10);
  cVar157 = (char)((uint7)uVar91 >> 0x18);
  cVar153 = (char)((uint7)uVar91 >> 0x20);
  cVar148 = (char)((uint7)uVar91 >> 0x28);
  cVar161 = (char)((uint7)uVar91 >> 0x30);
  cVar139 = (char)uVar92;
  cVar146 = (char)((uint7)uVar92 >> 8);
  cVar152 = (char)((uint7)uVar92 >> 0x10);
  cVar158 = (char)((uint7)uVar92 >> 0x18);
  cVar159 = (char)((uint7)uVar92 >> 0x20);
  cVar141 = (char)((uint7)uVar92 >> 0x28);
  cVar162 = (char)((uint7)uVar92 >> 0x30);
  while( true ) {
    sVar166 = (short)cVar248;
    sVar165 = (short)cVar246;
    sVar155 = (short)cVar245;
    sVar142 = (short)cVar244;
    sVar176 = (short)cVar256;
    sVar173 = (short)cVar254;
    sVar170 = (short)cVar252;
    sVar167 = (short)cVar250;
    sVar186 = (short)cVar194;
    sVar181 = (short)cVar193;
    sVar179 = (short)cVar192;
    sVar168 = (short)((ulong)uVar234 >> 0x10);
    sVar171 = (short)((ulong)uVar234 >> 0x20);
    sVar175 = (short)((ulong)uVar234 >> 0x30);
    sVar235 = (short)((ulong)uVar290 >> 0x10);
    sVar237 = (short)((ulong)uVar290 >> 0x20);
    sVar239 = (short)((ulong)uVar290 >> 0x30);
    sVar169 = (short)((ulong)uVar243 >> 0x10);
    sVar172 = (short)((ulong)uVar243 >> 0x20);
    sVar174 = (short)((ulong)uVar243 >> 0x30);
    sVar177 = (short)((ulong)uVar289 >> 0x10);
    sVar178 = (short)((ulong)uVar289 >> 0x20);
    sVar180 = (short)((ulong)uVar289 >> 0x30);
    if (lVar121 < 0x10) break;
    lVar121 = lVar121 + -8;
    uVar93 = param_3[1];
    cVar233 = *(char *)((long)param_3 + 0xf);
    uVar89 = param_4[1];
    cVar192 = *(char *)((long)param_4 + 0xf);
    uVar94 = puVar133[1];
    cVar241 = *(char *)((long)puVar133 + 0xf);
    uVar90 = puVar132[1];
    cVar193 = *(char *)((long)puVar132 + 0xf);
    cVar244 = pcVar129[8];
    cVar245 = pcVar129[9];
    cVar246 = pcVar129[10];
    cVar248 = pcVar129[0xb];
    cVar250 = pcVar129[0xc];
    cVar252 = pcVar129[0xd];
    cVar254 = pcVar129[0xe];
    cVar256 = pcVar129[0xf];
    auVar324._0_4_ =
         iVar131 + (int)(short)cVar232 * (int)(short)uVar289 +
         (int)(short)cVar137 * (int)(short)uVar290 +
         (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
         (int)(short)cVar139 * (int)(short)(sVar114 + cVar258);
    auVar324._4_4_ =
         iVar99 + (int)(short)cVar143 * (int)sVar177 + (int)(short)cVar144 * (int)sVar235 +
         (int)(short)cVar145 * (int)(short)(sVar114 + sVar155) +
         (int)(short)cVar146 * (int)(short)(sVar114 + cVar260);
    auVar324._8_4_ =
         iVar116 + (int)(short)cVar149 * (int)sVar178 + (int)(short)cVar150 * (int)sVar237 +
         (int)(short)cVar151 * (int)(short)(sVar114 + sVar165) +
         (int)(short)cVar152 * (int)(short)(sVar114 + cVar262);
    auVar324._12_4_ =
         iVar135 + (int)(short)cVar156 * (int)sVar180 + (int)(short)cVar191 * (int)sVar239 +
         (int)(short)cVar157 * (int)(short)(sVar114 + sVar166) +
         (int)(short)cVar158 * (int)(short)(sVar114 + cVar264);
    uVar91 = puVar120[1];
    cVar194 = *(char *)((long)puVar120 + 0xf);
    auVar345._0_4_ =
         iVar100 + (int)(short)cVar140 * (int)(short)uVar234 +
         (int)(short)cVar147 * (int)(short)uVar243 +
         (int)(short)cVar153 * (int)(short)(sVar114 + sVar167) +
         (int)(short)cVar159 * (int)(short)(sVar114 + cVar266);
    auVar345._4_4_ =
         iVar101 + (int)(short)cVar160 * (int)sVar168 + (int)(short)cVar154 * (int)sVar169 +
         (int)(short)cVar148 * (int)(short)(sVar114 + sVar170) +
         (int)(short)cVar141 * (int)(short)(sVar114 + cVar268);
    auVar345._8_4_ =
         iVar102 + (int)(short)cVar163 * (int)sVar171 + (int)(short)cVar164 * (int)sVar172 +
         (int)(short)cVar161 * (int)(short)(sVar114 + sVar173) +
         (int)(short)cVar162 * (int)(short)(sVar114 + cVar270);
    auVar345._12_4_ =
         iVar103 + (int)sVar179 * (int)sVar175 + (int)sVar181 * (int)sVar174 +
         (int)sVar186 * (int)(short)(sVar114 + sVar176) +
         (int)(short)cVar195 * (int)(short)(sVar114 + cVar272);
    cVar258 = pcVar126[8];
    cVar260 = pcVar126[9];
    cVar262 = pcVar126[10];
    cVar264 = pcVar126[0xb];
    cVar266 = pcVar126[0xc];
    cVar268 = pcVar126[0xd];
    cVar270 = pcVar126[0xe];
    cVar272 = pcVar126[0xf];
    uVar92 = puVar119[1];
    cVar195 = *(char *)((long)puVar119 + 0xf);
    auVar7[1] = uVar128;
    auVar7[0] = uVar123;
    auVar7[2] = uVar196;
    auVar7[3] = uVar197;
    auVar7[4] = uVar198;
    auVar7[5] = uVar199;
    auVar7[6] = uVar200;
    auVar7[7] = uVar201;
    auVar7._8_2_ = uVar124;
    auVar7._10_2_ = uVar202;
    auVar7._12_2_ = uVar203;
    auVar7._14_2_ = uVar204;
    auVar292 = NEON_sqrdmulh(auVar324,auVar7,4);
    auVar15[1] = uVar206;
    auVar15[0] = uVar205;
    auVar15[2] = uVar207;
    auVar15[3] = uVar208;
    auVar15[4] = uVar209;
    auVar15[5] = uVar210;
    auVar15[6] = uVar211;
    auVar15[7] = uVar212;
    auVar15._8_2_ = uVar213;
    auVar15._10_2_ = uVar214;
    auVar15._12_2_ = uVar215;
    auVar15._14_2_ = uVar216;
    auVar329 = NEON_sqrdmulh(auVar345,auVar15,4);
    auVar32._4_4_ = uVar218;
    auVar32._0_4_ = uVar217;
    auVar32._8_4_ = uVar219;
    auVar32._12_4_ = uVar220;
    auVar292 = NEON_sqrshl(auVar292,auVar32,4);
    auVar49._4_4_ = uVar221;
    auVar49._0_4_ = uVar222;
    auVar49._8_4_ = uVar223;
    auVar49._12_4_ = uVar225;
    auVar329 = NEON_sqrshl(auVar329,auVar49,4);
    auVar325._8_8_ = auVar292._8_8_;
    auVar325._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
    auVar292 = NEON_sqxtn2(auVar325,auVar329,4);
    auVar87._2_2_ = uVar115;
    auVar87._0_2_ = uVar115;
    auVar87._4_2_ = uVar115;
    auVar87._6_2_ = uVar115;
    auVar87._8_2_ = uVar115;
    auVar87._10_2_ = uVar115;
    auVar87._12_2_ = uVar115;
    auVar87._14_2_ = uVar115;
    auVar292 = NEON_sqadd(auVar292,auVar87,2);
    uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
    uVar289 = NEON_smax(uVar289,CONCAT17(uVar113,CONCAT16(uVar113,CONCAT15(uVar113,CONCAT14(uVar113,
                                                  CONCAT13(uVar113,CONCAT12(uVar113,CONCAT11(uVar113
                                                  ,uVar113))))))),1);
    uVar289 = NEON_smin(uVar289,CONCAT17(uVar117,CONCAT16(uVar117,CONCAT15(uVar117,CONCAT14(uVar117,
                                                  CONCAT13(uVar117,CONCAT12(uVar117,CONCAT11(uVar117
                                                  ,uVar117))))))),1);
    *puVar111 = (char)uVar289;
    puVar111[1] = (char)((ulong)uVar289 >> 8);
    puVar111[2] = (char)((ulong)uVar289 >> 0x10);
    puVar111[3] = (char)((ulong)uVar289 >> 0x18);
    puVar111[4] = (char)((ulong)uVar289 >> 0x20);
    puVar111[5] = (char)((ulong)uVar289 >> 0x28);
    puVar111[6] = (char)((ulong)uVar289 >> 0x30);
    puVar111[7] = (char)((ulong)uVar289 >> 0x38);
    puVar111 = puVar111 + 8;
    uVar289 = CONCAT26(sVar114 + (char)((uint7)uVar93 >> 0x18),
                       CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x10),
                                CONCAT22(sVar114 + (char)((uint7)uVar93 >> 8),sVar114 + (char)uVar93
                                        )));
    uVar234 = CONCAT26(sVar114 + cVar233,
                       CONCAT24(sVar114 + (char)((uint7)uVar93 >> 0x30),
                                CONCAT22(sVar114 + (char)((uint7)uVar93 >> 0x28),
                                         sVar114 + (char)((uint7)uVar93 >> 0x20))));
    iVar131 = param_5[8];
    iVar99 = param_5[9];
    iVar116 = param_5[10];
    iVar135 = param_5[0xb];
    uVar290 = CONCAT26(sVar114 + (char)((uint7)uVar94 >> 0x18),
                       CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x10),
                                CONCAT22(sVar114 + (char)((uint7)uVar94 >> 8),sVar114 + (char)uVar94
                                        )));
    uVar243 = CONCAT26(sVar114 + cVar241,
                       CONCAT24(sVar114 + (char)((uint7)uVar94 >> 0x30),
                                CONCAT22(sVar114 + (char)((uint7)uVar94 >> 0x28),
                                         sVar114 + (char)((uint7)uVar94 >> 0x20))));
    iVar100 = param_5[0xc];
    iVar101 = param_5[0xd];
    iVar102 = param_5[0xe];
    iVar103 = param_5[0xf];
    cVar232 = (char)uVar89;
    cVar143 = (char)((uint7)uVar89 >> 8);
    cVar149 = (char)((uint7)uVar89 >> 0x10);
    cVar156 = (char)((uint7)uVar89 >> 0x18);
    cVar140 = (char)((uint7)uVar89 >> 0x20);
    cVar160 = (char)((uint7)uVar89 >> 0x28);
    cVar163 = (char)((uint7)uVar89 >> 0x30);
    cVar137 = (char)uVar90;
    cVar144 = (char)((uint7)uVar90 >> 8);
    cVar150 = (char)((uint7)uVar90 >> 0x10);
    cVar191 = (char)((uint7)uVar90 >> 0x18);
    cVar147 = (char)((uint7)uVar90 >> 0x20);
    cVar154 = (char)((uint7)uVar90 >> 0x28);
    cVar164 = (char)((uint7)uVar90 >> 0x30);
    cVar138 = (char)uVar91;
    cVar145 = (char)((uint7)uVar91 >> 8);
    cVar151 = (char)((uint7)uVar91 >> 0x10);
    cVar157 = (char)((uint7)uVar91 >> 0x18);
    cVar153 = (char)((uint7)uVar91 >> 0x20);
    cVar148 = (char)((uint7)uVar91 >> 0x28);
    cVar161 = (char)((uint7)uVar91 >> 0x30);
    cVar139 = (char)uVar92;
    cVar146 = (char)((uint7)uVar92 >> 8);
    cVar152 = (char)((uint7)uVar92 >> 0x10);
    cVar158 = (char)((uint7)uVar92 >> 0x18);
    cVar159 = (char)((uint7)uVar92 >> 0x20);
    cVar141 = (char)((uint7)uVar92 >> 0x28);
    cVar162 = (char)((uint7)uVar92 >> 0x30);
    uVar222 = param_1[8];
    uVar123 = (undefined1)uVar222;
    uVar128 = (undefined1)((uint)uVar222 >> 8);
    uVar196 = (undefined1)((uint)uVar222 >> 0x10);
    uVar197 = (undefined1)((uint)uVar222 >> 0x18);
    uVar222 = param_1[9];
    uVar198 = (undefined1)uVar222;
    uVar199 = (undefined1)((uint)uVar222 >> 8);
    uVar200 = (undefined1)((uint)uVar222 >> 0x10);
    uVar201 = (undefined1)((uint)uVar222 >> 0x18);
    uVar124 = (undefined2)param_1[10];
    uVar202 = (undefined2)((uint)param_1[10] >> 0x10);
    uVar203 = (undefined2)param_1[0xb];
    uVar204 = (undefined2)((uint)param_1[0xb] >> 0x10);
    uVar217 = param_2[8];
    uVar218 = param_2[9];
    uVar219 = param_2[10];
    uVar220 = param_2[0xb];
    uVar222 = param_1[0xc];
    uVar205 = (undefined1)uVar222;
    uVar206 = (undefined1)((uint)uVar222 >> 8);
    uVar207 = (undefined1)((uint)uVar222 >> 0x10);
    uVar208 = (undefined1)((uint)uVar222 >> 0x18);
    uVar222 = param_1[0xd];
    uVar209 = (undefined1)uVar222;
    uVar210 = (undefined1)((uint)uVar222 >> 8);
    uVar211 = (undefined1)((uint)uVar222 >> 0x10);
    uVar212 = (undefined1)((uint)uVar222 >> 0x18);
    uVar213 = (undefined2)param_1[0xe];
    uVar214 = (undefined2)((uint)param_1[0xe] >> 0x10);
    uVar215 = (undefined2)param_1[0xf];
    uVar216 = (undefined2)((uint)param_1[0xf] >> 0x10);
    uVar222 = param_2[0xc];
    uVar221 = param_2[0xd];
    uVar223 = param_2[0xe];
    uVar225 = param_2[0xf];
    puVar133 = puVar133 + 1;
    pcVar129 = pcVar129 + 8;
    pcVar126 = pcVar126 + 8;
    puVar132 = puVar132 + 1;
    puVar120 = puVar120 + 1;
    puVar119 = puVar119 + 1;
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
    param_5 = param_5 + 8;
    param_1 = param_1 + 8;
    param_2 = param_2 + 8;
  }
  auVar326._0_4_ =
       iVar131 + (int)(short)cVar232 * (int)(short)uVar289 +
       (int)(short)cVar137 * (int)(short)uVar290 +
       (int)(short)cVar138 * (int)(short)(sVar114 + sVar142) +
       (int)(short)cVar139 * (int)(short)(sVar114 + cVar258);
  auVar326._4_4_ =
       iVar99 + (int)(short)cVar143 * (int)sVar177 + (int)(short)cVar144 * (int)sVar235 +
       (int)(short)cVar145 * (int)(short)(sVar114 + sVar155) +
       (int)(short)cVar146 * (int)(short)(sVar114 + cVar260);
  auVar326._8_4_ =
       iVar116 + (int)(short)cVar149 * (int)sVar178 + (int)(short)cVar150 * (int)sVar237 +
       (int)(short)cVar151 * (int)(short)(sVar114 + sVar165) +
       (int)(short)cVar152 * (int)(short)(sVar114 + cVar262);
  auVar326._12_4_ =
       iVar135 + (int)(short)cVar156 * (int)sVar180 + (int)(short)cVar191 * (int)sVar239 +
       (int)(short)cVar157 * (int)(short)(sVar114 + sVar166) +
       (int)(short)cVar158 * (int)(short)(sVar114 + cVar264);
  auVar346._0_4_ =
       iVar100 + (int)(short)cVar140 * (int)(short)uVar234 +
       (int)(short)cVar147 * (int)(short)uVar243 +
       (int)(short)cVar153 * (int)(short)(sVar114 + sVar167) +
       (int)(short)cVar159 * (int)(short)(sVar114 + cVar266);
  auVar346._4_4_ =
       iVar101 + (int)(short)cVar160 * (int)sVar168 + (int)(short)cVar154 * (int)sVar169 +
       (int)(short)cVar148 * (int)(short)(sVar114 + sVar170) +
       (int)(short)cVar141 * (int)(short)(sVar114 + cVar268);
  auVar346._8_4_ =
       iVar102 + (int)(short)cVar163 * (int)sVar171 + (int)(short)cVar164 * (int)sVar172 +
       (int)(short)cVar161 * (int)(short)(sVar114 + sVar173) +
       (int)(short)cVar162 * (int)(short)(sVar114 + cVar270);
  auVar346._12_4_ =
       iVar103 + (int)sVar179 * (int)sVar175 + (int)sVar181 * (int)sVar174 +
       (int)sVar186 * (int)(short)(sVar114 + sVar176) +
       (int)(short)cVar195 * (int)(short)(sVar114 + cVar272);
  auVar8[1] = uVar128;
  auVar8[0] = uVar123;
  auVar8[2] = uVar196;
  auVar8[3] = uVar197;
  auVar8[4] = uVar198;
  auVar8[5] = uVar199;
  auVar8[6] = uVar200;
  auVar8[7] = uVar201;
  auVar8._8_2_ = uVar124;
  auVar8._10_2_ = uVar202;
  auVar8._12_2_ = uVar203;
  auVar8._14_2_ = uVar204;
  auVar292 = NEON_sqrdmulh(auVar326,auVar8,4);
  auVar16[1] = uVar206;
  auVar16[0] = uVar205;
  auVar16[2] = uVar207;
  auVar16[3] = uVar208;
  auVar16[4] = uVar209;
  auVar16[5] = uVar210;
  auVar16[6] = uVar211;
  auVar16[7] = uVar212;
  auVar16._8_2_ = uVar213;
  auVar16._10_2_ = uVar214;
  auVar16._12_2_ = uVar215;
  auVar16._14_2_ = uVar216;
  auVar329 = NEON_sqrdmulh(auVar346,auVar16,4);
  auVar33._4_4_ = uVar218;
  auVar33._0_4_ = uVar217;
  auVar33._8_4_ = uVar219;
  auVar33._12_4_ = uVar220;
  auVar292 = NEON_sqrshl(auVar292,auVar33,4);
  auVar50._4_4_ = uVar221;
  auVar50._0_4_ = uVar222;
  auVar50._8_4_ = uVar223;
  auVar50._12_4_ = uVar225;
  auVar329 = NEON_sqrshl(auVar329,auVar50,4);
  auVar327._8_8_ = auVar292._8_8_;
  auVar327._0_8_ = NEON_sqxtn(auVar292._0_8_,auVar292,4);
  auVar292 = NEON_sqxtn2(auVar327,auVar329,4);
  auVar88._2_2_ = uVar115;
  auVar88._0_2_ = uVar115;
  auVar88._4_2_ = uVar115;
  auVar88._6_2_ = uVar115;
  auVar88._8_2_ = uVar115;
  auVar88._10_2_ = uVar115;
  auVar88._12_2_ = uVar115;
  auVar88._14_2_ = uVar115;
  auVar292 = NEON_sqadd(auVar292,auVar88,2);
  uVar289 = NEON_sqxtn(auVar292._0_8_,auVar292,2);
  uVar289 = NEON_smax(uVar289,CONCAT17(uVar113,CONCAT16(uVar113,CONCAT15(uVar113,CONCAT14(uVar113,
                                                  CONCAT13(uVar113,CONCAT12(uVar113,CONCAT11(uVar113
                                                  ,uVar113))))))),1);
  uVar289 = NEON_smin(uVar289,CONCAT17(uVar117,CONCAT16(uVar117,CONCAT15(uVar117,CONCAT14(uVar117,
                                                  CONCAT13(uVar117,CONCAT12(uVar117,CONCAT11(uVar117
                                                  ,uVar117))))))),1);
  *puVar111 = (char)uVar289;
  puVar111[1] = (char)((ulong)uVar289 >> 8);
  puVar111[2] = (char)((ulong)uVar289 >> 0x10);
  puVar111[3] = (char)((ulong)uVar289 >> 0x18);
  puVar111[4] = (char)((ulong)uVar289 >> 0x20);
  puVar111[5] = (char)((ulong)uVar289 >> 0x28);
  puVar111[6] = (char)((ulong)uVar289 >> 0x30);
  puVar111[7] = (char)((ulong)uVar289 >> 0x38);
  return;
}

