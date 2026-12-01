// rea decompile_all
// name: FUN_002d8a5c
// address: 0x2d8a5c
// body: available
// range: 0x2d8a5c-0x2d9c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d8a5c(undefined7 *param_1,byte *param_2,int *param_3,undefined1 *param_4,long *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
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
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  uint3 uVar91;
  undefined7 uVar92;
  undefined6 uVar93;
  undefined7 uVar94;
  undefined7 uVar95;
  undefined7 uVar96;
  undefined6 uVar97;
  undefined6 uVar98;
  undefined6 uVar99;
  undefined7 uVar100;
  undefined7 uVar101;
  undefined6 uVar102;
  int iVar103;
  int iVar104;
  int iVar105;
  int iVar106;
  int iVar107;
  int iVar108;
  int iVar109;
  int iVar110;
  int iVar111;
  int *piVar112;
  ushort uVar113;
  ushort uVar114;
  ushort uVar115;
  ushort uVar116;
  ushort uVar117;
  ushort uVar118;
  ushort uVar119;
  ushort uVar120;
  ushort uVar121;
  ushort uVar122;
  ushort uVar123;
  ushort uVar124;
  ushort uVar125;
  ushort uVar126;
  ushort uVar127;
  ushort uVar128;
  undefined1 *puVar129;
  undefined1 *puVar130;
  undefined7 *puVar131;
  undefined1 uVar132;
  short sVar133;
  undefined2 uVar134;
  short sVar135;
  int iVar136;
  undefined1 uVar137;
  long lVar138;
  int iVar139;
  byte *pbVar140;
  byte *pbVar141;
  byte *pbVar142;
  long lVar143;
  long lVar144;
  undefined7 *puVar145;
  undefined7 *puVar146;
  undefined7 *puVar147;
  undefined7 *puVar148;
  undefined7 *puVar149;
  undefined7 *puVar150;
  undefined7 *puVar151;
  long lVar152;
  byte *pbVar153;
  int iVar154;
  byte *pbVar155;
  ushort uVar156;
  ushort uVar157;
  ushort uVar158;
  ushort uVar159;
  short sVar160;
  short sVar161;
  short sVar162;
  short sVar166;
  short sVar165;
  short sVar164;
  short sVar163;
  short sVar167;
  short sVar171;
  short sVar170;
  short sVar169;
  short sVar168;
  short sVar174;
  short sVar173;
  short sVar172;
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
  undefined8 uVar220;
  short sVar221;
  short sVar222;
  short sVar223;
  byte bVar224;
  byte bVar225;
  undefined8 uVar226;
  short sVar228;
  short sVar229;
  short sVar230;
  short sVar231;
  undefined8 uVar227;
  short sVar232;
  byte bVar234;
  short sVar233;
  byte bVar235;
  undefined8 uVar236;
  short sVar238;
  short sVar239;
  short sVar240;
  short sVar241;
  undefined8 uVar237;
  short sVar242;
  byte bVar244;
  short sVar243;
  byte bVar245;
  undefined8 uVar246;
  short sVar248;
  short sVar249;
  undefined8 uVar247;
  short sVar250;
  byte bVar251;
  undefined8 uVar252;
  short sVar254;
  short sVar255;
  undefined8 uVar253;
  short sVar256;
  byte bVar257;
  undefined8 uVar258;
  undefined8 uVar259;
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
  undefined8 uVar260;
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
  
  if ((*(int *)((long)param_5 + 0x44) == 1) && ((int)param_5[9] == 1)) {
    param_2 = param_2 + param_5[2] + param_5[4];
    uVar92 = *param_1;
    lVar143 = param_5[2];
    uVar1 = *(undefined4 *)((long)param_5 + 0x34);
    sVar133 = (short)param_5[5];
    bVar175 = *param_2;
    bVar176 = param_2[1];
    bVar177 = param_2[2];
    bVar178 = param_2[3];
    bVar179 = param_2[4];
    bVar180 = param_2[5];
    bVar181 = param_2[6];
    bVar182 = param_2[7];
    uVar2 = (undefined4)param_5[8];
    uVar134 = (undefined2)*(undefined4 *)((long)param_5 + 0x2c);
    uVar132 = (undefined1)param_5[7];
    uVar137 = (undefined1)*(undefined4 *)((long)param_5 + 0x3c);
    sVar135 = (short)param_5[6];
    iVar139 = *param_3;
    iVar103 = param_3[1];
    iVar136 = param_3[2];
    iVar154 = param_3[3];
    uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)param_1) & 0xff00ff;
    uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)param_1 + 7),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
    iVar104 = param_3[4];
    iVar105 = param_3[5];
    iVar106 = param_3[6];
    iVar107 = param_3[7];
    while( true ) {
      sVar160 = (short)((ulong)uVar220 >> 0x10);
      sVar162 = (short)((ulong)uVar220 >> 0x20);
      sVar167 = (short)((ulong)uVar220 >> 0x30);
      sVar161 = (short)((ulong)uVar259 >> 0x10);
      sVar163 = (short)((ulong)uVar259 >> 0x20);
      sVar164 = (short)((ulong)uVar259 >> 0x30);
      if (lVar143 < 0x10) break;
      puVar131 = param_1 + 1;
      auVar261._0_4_ = iVar139 + (int)(short)(sVar135 + (ushort)bVar175) * (int)(short)uVar259;
      auVar261._4_4_ = iVar103 + (int)(short)(sVar135 + (ushort)bVar176) * (int)sVar161;
      auVar261._8_4_ = iVar136 + (int)(short)(sVar135 + (ushort)bVar177) * (int)sVar163;
      auVar261._12_4_ = iVar154 + (int)(short)(sVar135 + (ushort)bVar178) * (int)sVar164;
      lVar143 = lVar143 + -8;
      auVar298._0_4_ = iVar104 + (int)(short)(sVar135 + (ushort)bVar179) * (int)(short)uVar220;
      auVar298._4_4_ = iVar105 + (int)(short)(sVar135 + (ushort)bVar180) * (int)sVar160;
      auVar298._8_4_ = iVar106 + (int)(short)(sVar135 + (ushort)bVar181) * (int)sVar162;
      auVar298._12_4_ = iVar107 + (int)(short)(sVar135 + (ushort)bVar182) * (int)sVar167;
      uVar93 = *(undefined6 *)puVar131;
      uVar92 = *puVar131;
      bVar218 = *(byte *)((long)param_1 + 0xf);
      bVar175 = param_2[8];
      bVar176 = param_2[9];
      bVar177 = param_2[10];
      bVar178 = param_2[0xb];
      bVar179 = param_2[0xc];
      bVar180 = param_2[0xd];
      bVar181 = param_2[0xe];
      bVar182 = param_2[0xf];
      auVar3._4_4_ = uVar1;
      auVar3._0_4_ = uVar1;
      auVar3._8_4_ = uVar1;
      auVar3._12_4_ = uVar1;
      auVar262 = NEON_sqrdmulh(auVar261,auVar3,4);
      auVar4._4_4_ = uVar1;
      auVar4._0_4_ = uVar1;
      auVar4._8_4_ = uVar1;
      auVar4._12_4_ = uVar1;
      auVar299 = NEON_sqrdmulh(auVar298,auVar4,4);
      auVar55._4_4_ = uVar2;
      auVar55._0_4_ = uVar2;
      auVar55._8_4_ = uVar2;
      auVar55._12_4_ = uVar2;
      auVar262 = NEON_sqrshl(auVar262,auVar55,4);
      auVar56._4_4_ = uVar2;
      auVar56._0_4_ = uVar2;
      auVar56._8_4_ = uVar2;
      auVar56._12_4_ = uVar2;
      auVar299 = NEON_sqrshl(auVar299,auVar56,4);
      auVar263._8_8_ = auVar262._8_8_;
      auVar263._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
      auVar262 = NEON_sqxtn2(auVar263,auVar299,4);
      auVar37._2_2_ = uVar134;
      auVar37._0_2_ = uVar134;
      auVar37._4_2_ = uVar134;
      auVar37._6_2_ = uVar134;
      auVar37._8_2_ = uVar134;
      auVar37._10_2_ = uVar134;
      auVar37._12_2_ = uVar134;
      auVar37._14_2_ = uVar134;
      auVar262 = NEON_sqadd(auVar262,auVar37,2);
      uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
      uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(
                                                  uVar132,CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11
                                                  (uVar132,uVar132))))))),1);
      uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(
                                                  uVar137,CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11
                                                  (uVar137,uVar137))))))),1);
      *param_4 = (char)uVar259;
      param_4[1] = (char)((ulong)uVar259 >> 8);
      param_4[2] = (char)((ulong)uVar259 >> 0x10);
      param_4[3] = (char)((ulong)uVar259 >> 0x18);
      param_4[4] = (char)((ulong)uVar259 >> 0x20);
      param_4[5] = (char)((ulong)uVar259 >> 0x28);
      param_4[6] = (char)((ulong)uVar259 >> 0x30);
      param_4[7] = (char)((ulong)uVar259 >> 0x38);
      param_4 = param_4 + 8;
      uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)uVar93) & 0xff00ff;
      uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar220 = CONCAT26(sVar133 + (ushort)bVar218,
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
      iVar139 = param_3[8];
      iVar103 = param_3[9];
      iVar136 = param_3[10];
      iVar154 = param_3[0xb];
      iVar104 = param_3[0xc];
      iVar105 = param_3[0xd];
      iVar106 = param_3[0xe];
      iVar107 = param_3[0xf];
      param_1 = puVar131;
      param_3 = param_3 + 8;
      param_2 = param_2 + 8;
    }
    auVar264._0_4_ = iVar139 + (int)(short)(sVar135 + (ushort)bVar175) * (int)(short)uVar259;
    auVar264._4_4_ = iVar103 + (int)(short)(sVar135 + (ushort)bVar176) * (int)sVar161;
    auVar264._8_4_ = iVar136 + (int)(short)(sVar135 + (ushort)bVar177) * (int)sVar163;
    auVar264._12_4_ = iVar154 + (int)(short)(sVar135 + (ushort)bVar178) * (int)sVar164;
    auVar300._0_4_ = iVar104 + (int)(short)(sVar135 + (ushort)bVar179) * (int)(short)uVar220;
    auVar300._4_4_ = iVar105 + (int)(short)(sVar135 + (ushort)bVar180) * (int)sVar160;
    auVar300._8_4_ = iVar106 + (int)(short)(sVar135 + (ushort)bVar181) * (int)sVar162;
    auVar300._12_4_ = iVar107 + (int)(short)(sVar135 + (ushort)bVar182) * (int)sVar167;
    auVar262._4_4_ = uVar1;
    auVar262._0_4_ = uVar1;
    auVar262._8_4_ = uVar1;
    auVar262._12_4_ = uVar1;
    auVar262 = NEON_sqrdmulh(auVar264,auVar262,4);
    auVar299._4_4_ = uVar1;
    auVar299._0_4_ = uVar1;
    auVar299._8_4_ = uVar1;
    auVar299._12_4_ = uVar1;
    auVar299 = NEON_sqrdmulh(auVar300,auVar299,4);
    auVar57._4_4_ = uVar2;
    auVar57._0_4_ = uVar2;
    auVar57._8_4_ = uVar2;
    auVar57._12_4_ = uVar2;
    auVar262 = NEON_sqrshl(auVar262,auVar57,4);
    auVar58._4_4_ = uVar2;
    auVar58._0_4_ = uVar2;
    auVar58._8_4_ = uVar2;
    auVar58._12_4_ = uVar2;
    auVar299 = NEON_sqrshl(auVar299,auVar58,4);
    auVar265._8_8_ = auVar262._8_8_;
    auVar265._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
    auVar262 = NEON_sqxtn2(auVar265,auVar299,4);
    auVar38._2_2_ = uVar134;
    auVar38._0_2_ = uVar134;
    auVar38._4_2_ = uVar134;
    auVar38._6_2_ = uVar134;
    auVar38._8_2_ = uVar134;
    auVar38._10_2_ = uVar134;
    auVar38._12_2_ = uVar134;
    auVar38._14_2_ = uVar134;
    auVar262 = NEON_sqadd(auVar262,auVar38,2);
    uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
    uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(uVar132,
                                                  CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11(uVar132
                                                  ,uVar132))))))),1);
    uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(uVar137,
                                                  CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11(uVar137
                                                  ,uVar137))))))),1);
    *param_4 = (char)uVar259;
    param_4[1] = (char)((ulong)uVar259 >> 8);
    param_4[2] = (char)((ulong)uVar259 >> 0x10);
    param_4[3] = (char)((ulong)uVar259 >> 0x18);
    param_4[4] = (char)((ulong)uVar259 >> 0x20);
    param_4[5] = (char)((ulong)uVar259 >> 0x28);
    param_4[6] = (char)((ulong)uVar259 >> 0x30);
    param_4[7] = (char)((ulong)uVar259 >> 0x38);
    return;
  }
  pbVar141 = param_2 + param_5[2] + param_5[4];
  iVar139 = *(int *)((long)param_5 + 0x54);
  iVar103 = (int)param_5[0xb];
  lVar143 = param_5[2];
  puVar131 = (undefined7 *)((long)param_1 + lVar143);
  puVar147 = (undefined7 *)((long)param_1 + param_5[1]);
  uVar92 = *param_1;
  puVar145 = (undefined7 *)((long)puVar147 + lVar143);
  uVar94 = *puVar131;
  pbVar142 = pbVar141 + lVar143;
  uVar95 = *puVar147;
  pbVar140 = pbVar141 + param_5[4];
  uVar96 = *puVar145;
  bVar175 = *pbVar141;
  bVar176 = pbVar141[1];
  bVar177 = pbVar141[2];
  bVar178 = pbVar141[3];
  bVar179 = pbVar141[4];
  bVar180 = pbVar141[5];
  bVar181 = pbVar141[6];
  bVar182 = pbVar141[7];
  pbVar153 = pbVar140 + lVar143;
  bVar218 = *pbVar142;
  bVar183 = pbVar142[1];
  bVar184 = pbVar142[2];
  bVar185 = pbVar142[3];
  bVar186 = pbVar142[4];
  bVar187 = pbVar142[5];
  bVar188 = pbVar142[6];
  bVar189 = pbVar142[7];
  bVar190 = *pbVar140;
  bVar191 = pbVar140[1];
  bVar192 = pbVar140[2];
  bVar193 = pbVar140[3];
  bVar194 = pbVar140[4];
  bVar195 = pbVar140[5];
  bVar196 = pbVar140[6];
  bVar197 = pbVar140[7];
  bVar198 = *pbVar153;
  bVar199 = pbVar153[1];
  bVar200 = pbVar153[2];
  bVar201 = pbVar153[3];
  bVar202 = pbVar153[4];
  bVar203 = pbVar153[5];
  bVar204 = pbVar153[6];
  bVar205 = pbVar153[7];
  uVar1 = *(undefined4 *)((long)param_5 + 0x34);
  sVar133 = (short)param_5[5];
  uVar2 = (undefined4)param_5[8];
  uVar134 = (undefined2)*(undefined4 *)((long)param_5 + 0x2c);
  uVar132 = (undefined1)param_5[7];
  uVar137 = (undefined1)*(undefined4 *)((long)param_5 + 0x3c);
  sVar135 = (short)param_5[6];
  uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)param_1) & 0xff00ff;
  uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)param_1 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
  iVar136 = *param_3;
  iVar154 = param_3[1];
  iVar104 = param_3[2];
  iVar105 = param_3[3];
  uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)*(undefined6 *)puVar131) & 0xff00ff;
  uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar226 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar131 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
  iVar106 = param_3[4];
  iVar107 = param_3[5];
  iVar108 = param_3[6];
  iVar109 = param_3[7];
  uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)*(undefined6 *)puVar147) & 0xff00ff;
  uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar236 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar147 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
  uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)*(undefined6 *)puVar145) & 0xff00ff;
  uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar246 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar145 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
  puVar146 = param_1;
  piVar112 = param_3;
  puVar129 = param_4;
  while( true ) {
    uVar128 = (ushort)bVar197;
    uVar127 = (ushort)bVar196;
    uVar126 = (ushort)bVar195;
    uVar125 = (ushort)bVar194;
    uVar124 = (ushort)bVar189;
    uVar123 = (ushort)bVar188;
    uVar122 = (ushort)bVar187;
    uVar121 = (ushort)bVar186;
    uVar120 = (ushort)bVar185;
    uVar159 = (ushort)bVar184;
    uVar157 = (ushort)bVar183;
    uVar119 = (ushort)bVar218;
    uVar118 = (ushort)bVar182;
    uVar117 = (ushort)bVar181;
    uVar116 = (ushort)bVar180;
    uVar115 = (ushort)bVar179;
    uVar114 = (ushort)bVar178;
    uVar158 = (ushort)bVar177;
    uVar156 = (ushort)bVar176;
    uVar113 = (ushort)bVar175;
    sVar161 = (short)((ulong)uVar220 >> 0x10);
    sVar163 = (short)((ulong)uVar220 >> 0x20);
    sVar168 = (short)((ulong)uVar220 >> 0x30);
    sVar221 = (short)((ulong)uVar260 >> 0x10);
    sVar222 = (short)((ulong)uVar260 >> 0x20);
    sVar223 = (short)((ulong)uVar260 >> 0x30);
    sVar160 = (short)((ulong)uVar226 >> 0x10);
    sVar164 = (short)((ulong)uVar226 >> 0x20);
    sVar169 = (short)((ulong)uVar226 >> 0x30);
    sVar228 = (short)((ulong)uVar227 >> 0x10);
    sVar230 = (short)((ulong)uVar227 >> 0x20);
    sVar232 = (short)((ulong)uVar227 >> 0x30);
    sVar167 = (short)((ulong)uVar236 >> 0x10);
    sVar165 = (short)((ulong)uVar236 >> 0x20);
    sVar170 = (short)((ulong)uVar236 >> 0x30);
    sVar238 = (short)((ulong)uVar237 >> 0x10);
    sVar240 = (short)((ulong)uVar237 >> 0x20);
    sVar242 = (short)((ulong)uVar237 >> 0x30);
    sVar162 = (short)((ulong)uVar246 >> 0x10);
    sVar166 = (short)((ulong)uVar246 >> 0x20);
    sVar171 = (short)((ulong)uVar246 >> 0x30);
    sVar172 = (short)((ulong)uVar259 >> 0x10);
    sVar174 = (short)((ulong)uVar259 >> 0x20);
    sVar173 = (short)((ulong)uVar259 >> 0x30);
    if (lVar143 < 0x10) break;
    puVar151 = puVar145 + 1;
    puVar148 = puVar147 + 1;
    puVar150 = puVar131 + 1;
    puVar149 = puVar146 + 1;
    lVar143 = lVar143 + -8;
    uVar93 = *(undefined6 *)puVar149;
    uVar92 = *puVar149;
    bVar219 = *(byte *)((long)puVar146 + 0xf);
    bVar175 = pbVar141[8];
    bVar176 = pbVar141[9];
    bVar177 = pbVar141[10];
    bVar178 = pbVar141[0xb];
    bVar179 = pbVar141[0xc];
    bVar180 = pbVar141[0xd];
    bVar181 = pbVar141[0xe];
    bVar182 = pbVar141[0xf];
    uVar97 = *(undefined6 *)puVar150;
    uVar94 = *puVar150;
    bVar224 = *(byte *)((long)puVar131 + 0xf);
    bVar218 = pbVar142[8];
    bVar183 = pbVar142[9];
    bVar184 = pbVar142[10];
    bVar185 = pbVar142[0xb];
    bVar186 = pbVar142[0xc];
    bVar187 = pbVar142[0xd];
    bVar188 = pbVar142[0xe];
    bVar189 = pbVar142[0xf];
    uVar98 = *(undefined6 *)puVar148;
    uVar95 = *puVar148;
    bVar234 = *(byte *)((long)puVar147 + 0xf);
    auVar266._0_4_ =
         iVar136 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
         (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
         (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
         (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237;
    auVar266._4_4_ =
         iVar154 + (int)(short)(sVar135 + uVar156) * (int)sVar172 +
         (int)(short)(sVar135 + uVar157) * (int)sVar221 +
         (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar228 +
         (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar238;
    auVar266._8_4_ =
         iVar104 + (int)(short)(sVar135 + uVar158) * (int)sVar174 +
         (int)(short)(sVar135 + uVar159) * (int)sVar222 +
         (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar230 +
         (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar240;
    auVar266._12_4_ =
         iVar105 + (int)(short)(sVar135 + uVar114) * (int)sVar173 +
         (int)(short)(sVar135 + uVar120) * (int)sVar223 +
         (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar232 +
         (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar242;
    bVar190 = pbVar140[8];
    bVar191 = pbVar140[9];
    bVar192 = pbVar140[10];
    bVar193 = pbVar140[0xb];
    bVar194 = pbVar140[0xc];
    bVar195 = pbVar140[0xd];
    bVar196 = pbVar140[0xe];
    bVar197 = pbVar140[0xf];
    auVar301._0_4_ =
         iVar106 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
         (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
         (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
         (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246;
    auVar301._4_4_ =
         iVar107 + (int)(short)(sVar135 + uVar116) * (int)sVar161 +
         (int)(short)(sVar135 + uVar122) * (int)sVar160 +
         (int)(short)(sVar135 + uVar126) * (int)sVar167 +
         (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar162;
    auVar301._8_4_ =
         iVar108 + (int)(short)(sVar135 + uVar117) * (int)sVar163 +
         (int)(short)(sVar135 + uVar123) * (int)sVar164 +
         (int)(short)(sVar135 + uVar127) * (int)sVar165 +
         (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar166;
    auVar301._12_4_ =
         iVar109 + (int)(short)(sVar135 + uVar118) * (int)sVar168 +
         (int)(short)(sVar135 + uVar124) * (int)sVar169 +
         (int)(short)(sVar135 + uVar128) * (int)sVar170 +
         (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar171;
    uVar99 = *(undefined6 *)puVar151;
    uVar96 = *puVar151;
    bVar244 = *(byte *)((long)puVar145 + 0xf);
    bVar198 = pbVar153[8];
    bVar199 = pbVar153[9];
    bVar200 = pbVar153[10];
    bVar201 = pbVar153[0xb];
    bVar202 = pbVar153[0xc];
    bVar203 = pbVar153[0xd];
    bVar204 = pbVar153[0xe];
    bVar205 = pbVar153[0xf];
    auVar5._4_4_ = uVar1;
    auVar5._0_4_ = uVar1;
    auVar5._8_4_ = uVar1;
    auVar5._12_4_ = uVar1;
    auVar262 = NEON_sqrdmulh(auVar266,auVar5,4);
    auVar6._4_4_ = uVar1;
    auVar6._0_4_ = uVar1;
    auVar6._8_4_ = uVar1;
    auVar6._12_4_ = uVar1;
    auVar299 = NEON_sqrdmulh(auVar301,auVar6,4);
    auVar59._4_4_ = uVar2;
    auVar59._0_4_ = uVar2;
    auVar59._8_4_ = uVar2;
    auVar59._12_4_ = uVar2;
    auVar262 = NEON_sqrshl(auVar262,auVar59,4);
    auVar60._4_4_ = uVar2;
    auVar60._0_4_ = uVar2;
    auVar60._8_4_ = uVar2;
    auVar60._12_4_ = uVar2;
    auVar299 = NEON_sqrshl(auVar299,auVar60,4);
    auVar267._8_8_ = auVar262._8_8_;
    auVar267._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
    auVar262 = NEON_sqxtn2(auVar267,auVar299,4);
    auVar39._2_2_ = uVar134;
    auVar39._0_2_ = uVar134;
    auVar39._4_2_ = uVar134;
    auVar39._6_2_ = uVar134;
    auVar39._8_2_ = uVar134;
    auVar39._10_2_ = uVar134;
    auVar39._12_2_ = uVar134;
    auVar39._14_2_ = uVar134;
    auVar262 = NEON_sqadd(auVar262,auVar39,2);
    uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
    uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(uVar132,
                                                  CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11(uVar132
                                                  ,uVar132))))))),1);
    uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(uVar137,
                                                  CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11(uVar137
                                                  ,uVar137))))))),1);
    *puVar129 = (char)uVar259;
    puVar129[1] = (char)((ulong)uVar259 >> 8);
    puVar129[2] = (char)((ulong)uVar259 >> 0x10);
    puVar129[3] = (char)((ulong)uVar259 >> 0x18);
    puVar129[4] = (char)((ulong)uVar259 >> 0x20);
    puVar129[5] = (char)((ulong)uVar259 >> 0x28);
    puVar129[6] = (char)((ulong)uVar259 >> 0x30);
    puVar129[7] = (char)((ulong)uVar259 >> 0x38);
    puVar129 = puVar129 + 8;
    uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)uVar93) & 0xff00ff;
    uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar220 = CONCAT26(sVar133 + (ushort)bVar219,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
    iVar136 = piVar112[8];
    iVar154 = piVar112[9];
    iVar104 = piVar112[10];
    iVar105 = piVar112[0xb];
    uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)uVar97) & 0xff00ff;
    uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar226 = CONCAT26(sVar133 + (ushort)bVar224,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
    iVar106 = piVar112[0xc];
    iVar107 = piVar112[0xd];
    iVar108 = piVar112[0xe];
    iVar109 = piVar112[0xf];
    uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)uVar98) & 0xff00ff;
    uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar236 = CONCAT26(sVar133 + (ushort)bVar234,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
    uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)uVar99) & 0xff00ff;
    uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar246 = CONCAT26(sVar133 + (ushort)bVar244,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
    pbVar141 = pbVar141 + 8;
    puVar131 = puVar150;
    puVar147 = puVar148;
    puVar145 = puVar151;
    pbVar142 = pbVar142 + 8;
    pbVar140 = pbVar140 + 8;
    pbVar153 = pbVar153 + 8;
    puVar146 = puVar149;
    piVar112 = piVar112 + 8;
  }
  auVar268._0_4_ =
       iVar136 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
       (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
       (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
       (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237;
  auVar268._4_4_ =
       iVar154 + (int)(short)(sVar135 + uVar156) * (int)sVar172 +
       (int)(short)(sVar135 + uVar157) * (int)sVar221 +
       (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar228 +
       (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar238;
  auVar268._8_4_ =
       iVar104 + (int)(short)(sVar135 + uVar158) * (int)sVar174 +
       (int)(short)(sVar135 + uVar159) * (int)sVar222 +
       (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar230 +
       (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar240;
  auVar268._12_4_ =
       iVar105 + (int)(short)(sVar135 + uVar114) * (int)sVar173 +
       (int)(short)(sVar135 + uVar120) * (int)sVar223 +
       (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar232 +
       (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar242;
  auVar302._0_4_ =
       iVar106 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
       (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
       (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
       (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246;
  auVar302._4_4_ =
       iVar107 + (int)(short)(sVar135 + uVar116) * (int)sVar161 +
       (int)(short)(sVar135 + uVar122) * (int)sVar160 +
       (int)(short)(sVar135 + uVar126) * (int)sVar167 +
       (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar162;
  auVar302._8_4_ =
       iVar108 + (int)(short)(sVar135 + uVar117) * (int)sVar163 +
       (int)(short)(sVar135 + uVar123) * (int)sVar164 +
       (int)(short)(sVar135 + uVar127) * (int)sVar165 +
       (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar166;
  auVar302._12_4_ =
       iVar109 + (int)(short)(sVar135 + uVar118) * (int)sVar168 +
       (int)(short)(sVar135 + uVar124) * (int)sVar169 +
       (int)(short)(sVar135 + uVar128) * (int)sVar170 +
       (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar171;
  auVar7._4_4_ = uVar1;
  auVar7._0_4_ = uVar1;
  auVar7._8_4_ = uVar1;
  auVar7._12_4_ = uVar1;
  auVar262 = NEON_sqrdmulh(auVar268,auVar7,4);
  auVar8._4_4_ = uVar1;
  auVar8._0_4_ = uVar1;
  auVar8._8_4_ = uVar1;
  auVar8._12_4_ = uVar1;
  auVar299 = NEON_sqrdmulh(auVar302,auVar8,4);
  auVar61._4_4_ = uVar2;
  auVar61._0_4_ = uVar2;
  auVar61._8_4_ = uVar2;
  auVar61._12_4_ = uVar2;
  auVar262 = NEON_sqrshl(auVar262,auVar61,4);
  auVar62._4_4_ = uVar2;
  auVar62._0_4_ = uVar2;
  auVar62._8_4_ = uVar2;
  auVar62._12_4_ = uVar2;
  auVar299 = NEON_sqrshl(auVar299,auVar62,4);
  auVar269._8_8_ = auVar262._8_8_;
  auVar269._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
  auVar262 = NEON_sqxtn2(auVar269,auVar299,4);
  auVar40._2_2_ = uVar134;
  auVar40._0_2_ = uVar134;
  auVar40._4_2_ = uVar134;
  auVar40._6_2_ = uVar134;
  auVar40._8_2_ = uVar134;
  auVar40._10_2_ = uVar134;
  auVar40._12_2_ = uVar134;
  auVar40._14_2_ = uVar134;
  auVar262 = NEON_sqadd(auVar262,auVar40,2);
  uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
  uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(uVar132,
                                                  CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11(uVar132
                                                  ,uVar132))))))),1);
  uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(uVar137,
                                                  CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11(uVar137
                                                  ,uVar137))))))),1);
  *puVar129 = (char)uVar259;
  puVar129[1] = (char)((ulong)uVar259 >> 8);
  puVar129[2] = (char)((ulong)uVar259 >> 0x10);
  puVar129[3] = (char)((ulong)uVar259 >> 0x18);
  puVar129[4] = (char)((ulong)uVar259 >> 0x20);
  puVar129[5] = (char)((ulong)uVar259 >> 0x28);
  puVar129[6] = (char)((ulong)uVar259 >> 0x30);
  puVar129[7] = (char)((ulong)uVar259 >> 0x38);
  pbVar141 = param_2 + param_5[4];
  puVar131 = (undefined7 *)((long)param_1 + *param_5 * ((long)*(int *)((long)param_5 + 0x4c) + -1));
  puVar129 = param_4 + param_5[2];
  if (2 < iVar139) {
    iVar136 = iVar139 + -2;
    do {
      lVar138 = *param_5;
      lVar144 = param_5[1];
      lVar152 = param_5[4];
      puVar147 = (undefined7 *)((long)puVar131 + lVar144);
      lVar143 = param_5[2];
      uVar92 = *puVar131;
      puVar145 = (undefined7 *)((long)puVar131 + lVar138);
      pbVar142 = pbVar141 + lVar152;
      uVar94 = *puVar145;
      puVar146 = (undefined7 *)((long)puVar145 + lVar138);
      uVar95 = *puVar146;
      uVar96 = *puVar147;
      puVar149 = (undefined7 *)((long)puVar147 + lVar138);
      uVar100 = *puVar149;
      puVar150 = (undefined7 *)((long)puVar149 + lVar138);
      uVar101 = *puVar150;
      bVar175 = *pbVar141;
      bVar176 = pbVar141[1];
      bVar177 = pbVar141[2];
      bVar178 = pbVar141[3];
      bVar179 = pbVar141[4];
      bVar180 = pbVar141[5];
      bVar181 = pbVar141[6];
      bVar182 = pbVar141[7];
      pbVar140 = pbVar141 + lVar138;
      bVar218 = *pbVar140;
      bVar183 = pbVar140[1];
      bVar184 = pbVar140[2];
      bVar185 = pbVar140[3];
      bVar186 = pbVar140[4];
      bVar187 = pbVar140[5];
      bVar188 = pbVar140[6];
      bVar189 = pbVar140[7];
      pbVar140 = pbVar140 + lVar138;
      bVar190 = *pbVar140;
      bVar191 = pbVar140[1];
      bVar192 = pbVar140[2];
      bVar193 = pbVar140[3];
      bVar194 = pbVar140[4];
      bVar195 = pbVar140[5];
      bVar196 = pbVar140[6];
      bVar197 = pbVar140[7];
      bVar198 = *pbVar142;
      bVar199 = pbVar142[1];
      bVar200 = pbVar142[2];
      bVar201 = pbVar142[3];
      bVar202 = pbVar142[4];
      bVar203 = pbVar142[5];
      bVar204 = pbVar142[6];
      bVar205 = pbVar142[7];
      pbVar142 = pbVar142 + lVar138;
      bVar219 = *pbVar142;
      bVar224 = pbVar142[1];
      bVar234 = pbVar142[2];
      bVar244 = pbVar142[3];
      bVar206 = pbVar142[4];
      bVar207 = pbVar142[5];
      bVar208 = pbVar142[6];
      bVar209 = pbVar142[7];
      pbVar142 = pbVar142 + lVar138;
      bVar210 = *pbVar142;
      bVar211 = pbVar142[1];
      bVar212 = pbVar142[2];
      bVar213 = pbVar142[3];
      bVar214 = pbVar142[4];
      bVar215 = pbVar142[5];
      bVar216 = pbVar142[6];
      bVar217 = pbVar142[7];
      uVar1 = *(undefined4 *)((long)param_5 + 0x34);
      sVar133 = (short)param_5[5];
      uVar2 = (undefined4)param_5[8];
      uVar134 = (undefined2)*(undefined4 *)((long)param_5 + 0x2c);
      uVar132 = (undefined1)param_5[7];
      uVar137 = (undefined1)*(undefined4 *)((long)param_5 + 0x3c);
      sVar135 = (short)param_5[6];
      uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)puVar131) & 0xff00ff;
      uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar131 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
      iVar154 = *param_3;
      iVar104 = param_3[1];
      iVar105 = param_3[2];
      iVar106 = param_3[3];
      uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)*(undefined6 *)puVar145) & 0xff00ff;
      uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar226 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar145 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
      iVar107 = param_3[4];
      iVar108 = param_3[5];
      iVar109 = param_3[6];
      iVar110 = param_3[7];
      uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)*(undefined6 *)puVar146) & 0xff00ff;
      uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar236 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar146 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
      uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)*(undefined6 *)puVar147) & 0xff00ff;
      uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar246 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar147 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
      uVar91 = CONCAT12((char)((uint7)uVar100 >> 8),(short)*(undefined6 *)puVar149) & 0xff00ff;
      uVar247 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar252 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar149 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x20))));
      uVar91 = CONCAT12((char)((uint7)uVar101 >> 8),(short)*(undefined6 *)puVar150) & 0xff00ff;
      uVar253 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar258 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar150 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x20))));
      pbVar142 = pbVar141;
      puVar147 = puVar131;
      puVar130 = puVar129;
      piVar112 = param_3;
      while( true ) {
        uVar128 = (ushort)bVar197;
        uVar127 = (ushort)bVar196;
        uVar126 = (ushort)bVar195;
        uVar125 = (ushort)bVar194;
        uVar124 = (ushort)bVar189;
        uVar123 = (ushort)bVar188;
        uVar122 = (ushort)bVar187;
        uVar121 = (ushort)bVar186;
        uVar120 = (ushort)bVar185;
        uVar159 = (ushort)bVar184;
        uVar157 = (ushort)bVar183;
        uVar119 = (ushort)bVar218;
        uVar118 = (ushort)bVar182;
        uVar117 = (ushort)bVar181;
        uVar116 = (ushort)bVar180;
        uVar115 = (ushort)bVar179;
        uVar114 = (ushort)bVar178;
        uVar158 = (ushort)bVar177;
        uVar156 = (ushort)bVar176;
        uVar113 = (ushort)bVar175;
        sVar161 = (short)((ulong)uVar220 >> 0x10);
        sVar165 = (short)((ulong)uVar220 >> 0x20);
        sVar172 = (short)((ulong)uVar220 >> 0x30);
        sVar238 = (short)((ulong)uVar260 >> 0x10);
        sVar240 = (short)((ulong)uVar260 >> 0x20);
        sVar242 = (short)((ulong)uVar260 >> 0x30);
        sVar164 = (short)((ulong)uVar226 >> 0x10);
        sVar166 = (short)((ulong)uVar226 >> 0x20);
        sVar223 = (short)((ulong)uVar226 >> 0x30);
        sVar229 = (short)((ulong)uVar227 >> 0x10);
        sVar231 = (short)((ulong)uVar227 >> 0x20);
        sVar233 = (short)((ulong)uVar227 >> 0x30);
        sVar163 = (short)((ulong)uVar236 >> 0x10);
        sVar171 = (short)((ulong)uVar236 >> 0x20);
        sVar222 = (short)((ulong)uVar236 >> 0x30);
        sVar239 = (short)((ulong)uVar237 >> 0x10);
        sVar241 = (short)((ulong)uVar237 >> 0x20);
        sVar243 = (short)((ulong)uVar237 >> 0x30);
        sVar160 = (short)((ulong)uVar246 >> 0x10);
        sVar168 = (short)((ulong)uVar246 >> 0x20);
        sVar221 = (short)((ulong)uVar246 >> 0x30);
        sVar248 = (short)((ulong)uVar247 >> 0x10);
        sVar249 = (short)((ulong)uVar247 >> 0x20);
        sVar250 = (short)((ulong)uVar247 >> 0x30);
        sVar167 = (short)((ulong)uVar252 >> 0x10);
        sVar170 = (short)((ulong)uVar252 >> 0x20);
        sVar173 = (short)((ulong)uVar252 >> 0x30);
        sVar254 = (short)((ulong)uVar253 >> 0x10);
        sVar255 = (short)((ulong)uVar253 >> 0x20);
        sVar256 = (short)((ulong)uVar253 >> 0x30);
        sVar162 = (short)((ulong)uVar258 >> 0x10);
        sVar169 = (short)((ulong)uVar258 >> 0x20);
        sVar174 = (short)((ulong)uVar258 >> 0x30);
        sVar228 = (short)((ulong)uVar259 >> 0x10);
        sVar230 = (short)((ulong)uVar259 >> 0x20);
        sVar232 = (short)((ulong)uVar259 >> 0x30);
        if (lVar143 < 0x10) break;
        puVar149 = puVar147 + 1;
        pbVar153 = pbVar142 + 8;
        lVar143 = lVar143 + -8;
        puVar145 = (undefined7 *)((long)puVar149 + lVar144);
        uVar92 = *puVar149;
        puVar146 = (undefined7 *)((long)puVar149 + lVar138);
        pbVar140 = pbVar153 + lVar152;
        uVar93 = *(undefined6 *)puVar146;
        uVar94 = *puVar146;
        bVar225 = *(byte *)((long)puVar146 + 7);
        puVar146 = (undefined7 *)((long)puVar146 + lVar138);
        uVar97 = *(undefined6 *)puVar146;
        uVar95 = *puVar146;
        bVar235 = *(byte *)((long)puVar146 + 7);
        bVar175 = *pbVar153;
        bVar176 = pbVar142[9];
        bVar177 = pbVar142[10];
        bVar178 = pbVar142[0xb];
        bVar179 = pbVar142[0xc];
        bVar180 = pbVar142[0xd];
        bVar181 = pbVar142[0xe];
        bVar182 = pbVar142[0xf];
        pbVar142 = pbVar153 + lVar138;
        uVar98 = *(undefined6 *)puVar145;
        uVar96 = *puVar145;
        bVar245 = *(byte *)((long)puVar145 + 7);
        puVar145 = (undefined7 *)((long)puVar145 + lVar138);
        bVar218 = *pbVar142;
        bVar183 = pbVar142[1];
        bVar184 = pbVar142[2];
        bVar185 = pbVar142[3];
        bVar186 = pbVar142[4];
        bVar187 = pbVar142[5];
        bVar188 = pbVar142[6];
        bVar189 = pbVar142[7];
        pbVar142 = pbVar142 + lVar138;
        uVar99 = *(undefined6 *)puVar145;
        uVar100 = *puVar145;
        bVar251 = *(byte *)((long)puVar145 + 7);
        puVar145 = (undefined7 *)((long)puVar145 + lVar138);
        auVar270._0_4_ =
             iVar154 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
             (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
             (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
             (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237 +
             (int)(short)(sVar135 + (ushort)bVar219) * (int)(short)uVar247 +
             (int)(short)(sVar135 + (ushort)bVar210) * (int)(short)uVar253;
        auVar270._4_4_ =
             iVar104 + (int)(short)(sVar135 + uVar156) * (int)sVar228 +
             (int)(short)(sVar135 + uVar157) * (int)sVar238 +
             (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar229 +
             (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar239 +
             (int)(short)(sVar135 + (ushort)bVar224) * (int)sVar248 +
             (int)(short)(sVar135 + (ushort)bVar211) * (int)sVar254;
        auVar270._8_4_ =
             iVar105 + (int)(short)(sVar135 + uVar158) * (int)sVar230 +
             (int)(short)(sVar135 + uVar159) * (int)sVar240 +
             (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar231 +
             (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar241 +
             (int)(short)(sVar135 + (ushort)bVar234) * (int)sVar249 +
             (int)(short)(sVar135 + (ushort)bVar212) * (int)sVar255;
        auVar270._12_4_ =
             iVar106 + (int)(short)(sVar135 + uVar114) * (int)sVar232 +
             (int)(short)(sVar135 + uVar120) * (int)sVar242 +
             (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar233 +
             (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar243 +
             (int)(short)(sVar135 + (ushort)bVar244) * (int)sVar250 +
             (int)(short)(sVar135 + (ushort)bVar213) * (int)sVar256;
        bVar190 = *pbVar142;
        bVar191 = pbVar142[1];
        bVar192 = pbVar142[2];
        bVar193 = pbVar142[3];
        bVar194 = pbVar142[4];
        bVar195 = pbVar142[5];
        bVar196 = pbVar142[6];
        bVar197 = pbVar142[7];
        auVar303._0_4_ =
             iVar107 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
             (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
             (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
             (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246 +
             (int)(short)(sVar135 + (ushort)bVar206) * (int)(short)uVar252 +
             (int)(short)(sVar135 + (ushort)bVar214) * (int)(short)uVar258;
        auVar303._4_4_ =
             iVar108 + (int)(short)(sVar135 + uVar116) * (int)sVar161 +
             (int)(short)(sVar135 + uVar122) * (int)sVar164 +
             (int)(short)(sVar135 + uVar126) * (int)sVar163 +
             (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar160 +
             (int)(short)(sVar135 + (ushort)bVar207) * (int)sVar167 +
             (int)(short)(sVar135 + (ushort)bVar215) * (int)sVar162;
        auVar303._8_4_ =
             iVar109 + (int)(short)(sVar135 + uVar117) * (int)sVar165 +
             (int)(short)(sVar135 + uVar123) * (int)sVar166 +
             (int)(short)(sVar135 + uVar127) * (int)sVar171 +
             (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar168 +
             (int)(short)(sVar135 + (ushort)bVar208) * (int)sVar170 +
             (int)(short)(sVar135 + (ushort)bVar216) * (int)sVar169;
        auVar303._12_4_ =
             iVar110 + (int)(short)(sVar135 + uVar118) * (int)sVar172 +
             (int)(short)(sVar135 + uVar124) * (int)sVar223 +
             (int)(short)(sVar135 + uVar128) * (int)sVar222 +
             (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar221 +
             (int)(short)(sVar135 + (ushort)bVar209) * (int)sVar173 +
             (int)(short)(sVar135 + (ushort)bVar217) * (int)sVar174;
        uVar102 = *(undefined6 *)puVar145;
        uVar101 = *puVar145;
        bVar257 = *(byte *)((long)puVar145 + 7);
        auVar9._4_4_ = uVar1;
        auVar9._0_4_ = uVar1;
        auVar9._8_4_ = uVar1;
        auVar9._12_4_ = uVar1;
        auVar262 = NEON_sqrdmulh(auVar270,auVar9,4);
        bVar198 = *pbVar140;
        bVar199 = pbVar140[1];
        bVar200 = pbVar140[2];
        bVar201 = pbVar140[3];
        bVar202 = pbVar140[4];
        bVar203 = pbVar140[5];
        bVar204 = pbVar140[6];
        bVar205 = pbVar140[7];
        pbVar140 = pbVar140 + lVar138;
        auVar10._4_4_ = uVar1;
        auVar10._0_4_ = uVar1;
        auVar10._8_4_ = uVar1;
        auVar10._12_4_ = uVar1;
        auVar299 = NEON_sqrdmulh(auVar303,auVar10,4);
        bVar219 = *pbVar140;
        bVar224 = pbVar140[1];
        bVar234 = pbVar140[2];
        bVar244 = pbVar140[3];
        bVar206 = pbVar140[4];
        bVar207 = pbVar140[5];
        bVar208 = pbVar140[6];
        bVar209 = pbVar140[7];
        pbVar140 = pbVar140 + lVar138;
        auVar63._4_4_ = uVar2;
        auVar63._0_4_ = uVar2;
        auVar63._8_4_ = uVar2;
        auVar63._12_4_ = uVar2;
        auVar262 = NEON_sqrshl(auVar262,auVar63,4);
        bVar210 = *pbVar140;
        bVar211 = pbVar140[1];
        bVar212 = pbVar140[2];
        bVar213 = pbVar140[3];
        bVar214 = pbVar140[4];
        bVar215 = pbVar140[5];
        bVar216 = pbVar140[6];
        bVar217 = pbVar140[7];
        auVar64._4_4_ = uVar2;
        auVar64._0_4_ = uVar2;
        auVar64._8_4_ = uVar2;
        auVar64._12_4_ = uVar2;
        auVar299 = NEON_sqrshl(auVar299,auVar64,4);
        auVar271._8_8_ = auVar262._8_8_;
        auVar271._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
        auVar262 = NEON_sqxtn2(auVar271,auVar299,4);
        auVar41._2_2_ = uVar134;
        auVar41._0_2_ = uVar134;
        auVar41._4_2_ = uVar134;
        auVar41._6_2_ = uVar134;
        auVar41._8_2_ = uVar134;
        auVar41._10_2_ = uVar134;
        auVar41._12_2_ = uVar134;
        auVar41._14_2_ = uVar134;
        auVar262 = NEON_sqadd(auVar262,auVar41,2);
        uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
        uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(
                                                  uVar132,CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11
                                                  (uVar132,uVar132))))))),1);
        uVar260 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(
                                                  uVar137,CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11
                                                  (uVar137,uVar137))))))),1);
        uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)puVar149) & 0xff00ff;
        uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar147 + 0xf),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
        *puVar130 = (char)uVar260;
        puVar130[1] = (char)((ulong)uVar260 >> 8);
        puVar130[2] = (char)((ulong)uVar260 >> 0x10);
        puVar130[3] = (char)((ulong)uVar260 >> 0x18);
        puVar130[4] = (char)((ulong)uVar260 >> 0x20);
        puVar130[5] = (char)((ulong)uVar260 >> 0x28);
        puVar130[6] = (char)((ulong)uVar260 >> 0x30);
        puVar130[7] = (char)((ulong)uVar260 >> 0x38);
        puVar130 = puVar130 + 8;
        uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)uVar93) & 0xff00ff;
        uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar226 = CONCAT26(sVar133 + (ushort)bVar225,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)uVar97) & 0xff00ff;
        uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar236 = CONCAT26(sVar133 + (ushort)bVar235,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)uVar98) & 0xff00ff;
        uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar246 = CONCAT26(sVar133 + (ushort)bVar245,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar100 >> 8),(short)uVar99) & 0xff00ff;
        uVar247 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar252 = CONCAT26(sVar133 + (ushort)bVar251,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar101 >> 8),(short)uVar102) & 0xff00ff;
        uVar253 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar258 = CONCAT26(sVar133 + (ushort)bVar257,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x20))));
        iVar154 = piVar112[8];
        iVar104 = piVar112[9];
        iVar105 = piVar112[10];
        iVar106 = piVar112[0xb];
        iVar107 = piVar112[0xc];
        iVar108 = piVar112[0xd];
        iVar109 = piVar112[0xe];
        iVar110 = piVar112[0xf];
        pbVar142 = pbVar153;
        puVar147 = puVar149;
        piVar112 = piVar112 + 8;
      }
      auVar272._0_4_ =
           iVar154 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
           (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
           (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
           (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237 +
           (int)(short)(sVar135 + (ushort)bVar219) * (int)(short)uVar247 +
           (int)(short)(sVar135 + (ushort)bVar210) * (int)(short)uVar253;
      auVar272._4_4_ =
           iVar104 + (int)(short)(sVar135 + uVar156) * (int)sVar228 +
           (int)(short)(sVar135 + uVar157) * (int)sVar238 +
           (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar229 +
           (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar239 +
           (int)(short)(sVar135 + (ushort)bVar224) * (int)sVar248 +
           (int)(short)(sVar135 + (ushort)bVar211) * (int)sVar254;
      auVar272._8_4_ =
           iVar105 + (int)(short)(sVar135 + uVar158) * (int)sVar230 +
           (int)(short)(sVar135 + uVar159) * (int)sVar240 +
           (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar231 +
           (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar241 +
           (int)(short)(sVar135 + (ushort)bVar234) * (int)sVar249 +
           (int)(short)(sVar135 + (ushort)bVar212) * (int)sVar255;
      auVar272._12_4_ =
           iVar106 + (int)(short)(sVar135 + uVar114) * (int)sVar232 +
           (int)(short)(sVar135 + uVar120) * (int)sVar242 +
           (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar233 +
           (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar243 +
           (int)(short)(sVar135 + (ushort)bVar244) * (int)sVar250 +
           (int)(short)(sVar135 + (ushort)bVar213) * (int)sVar256;
      auVar304._0_4_ =
           iVar107 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
           (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
           (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
           (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246 +
           (int)(short)(sVar135 + (ushort)bVar206) * (int)(short)uVar252 +
           (int)(short)(sVar135 + (ushort)bVar214) * (int)(short)uVar258;
      auVar304._4_4_ =
           iVar108 + (int)(short)(sVar135 + uVar116) * (int)sVar161 +
           (int)(short)(sVar135 + uVar122) * (int)sVar164 +
           (int)(short)(sVar135 + uVar126) * (int)sVar163 +
           (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar160 +
           (int)(short)(sVar135 + (ushort)bVar207) * (int)sVar167 +
           (int)(short)(sVar135 + (ushort)bVar215) * (int)sVar162;
      auVar304._8_4_ =
           iVar109 + (int)(short)(sVar135 + uVar117) * (int)sVar165 +
           (int)(short)(sVar135 + uVar123) * (int)sVar166 +
           (int)(short)(sVar135 + uVar127) * (int)sVar171 +
           (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar168 +
           (int)(short)(sVar135 + (ushort)bVar208) * (int)sVar170 +
           (int)(short)(sVar135 + (ushort)bVar216) * (int)sVar169;
      auVar304._12_4_ =
           iVar110 + (int)(short)(sVar135 + uVar118) * (int)sVar172 +
           (int)(short)(sVar135 + uVar124) * (int)sVar223 +
           (int)(short)(sVar135 + uVar128) * (int)sVar222 +
           (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar221 +
           (int)(short)(sVar135 + (ushort)bVar209) * (int)sVar173 +
           (int)(short)(sVar135 + (ushort)bVar217) * (int)sVar174;
      auVar11._4_4_ = uVar1;
      auVar11._0_4_ = uVar1;
      auVar11._8_4_ = uVar1;
      auVar11._12_4_ = uVar1;
      auVar262 = NEON_sqrdmulh(auVar272,auVar11,4);
      auVar12._4_4_ = uVar1;
      auVar12._0_4_ = uVar1;
      auVar12._8_4_ = uVar1;
      auVar12._12_4_ = uVar1;
      auVar299 = NEON_sqrdmulh(auVar304,auVar12,4);
      auVar65._4_4_ = uVar2;
      auVar65._0_4_ = uVar2;
      auVar65._8_4_ = uVar2;
      auVar65._12_4_ = uVar2;
      auVar262 = NEON_sqrshl(auVar262,auVar65,4);
      auVar66._4_4_ = uVar2;
      auVar66._0_4_ = uVar2;
      auVar66._8_4_ = uVar2;
      auVar66._12_4_ = uVar2;
      auVar299 = NEON_sqrshl(auVar299,auVar66,4);
      auVar273._8_8_ = auVar262._8_8_;
      auVar273._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
      auVar262 = NEON_sqxtn2(auVar273,auVar299,4);
      auVar42._2_2_ = uVar134;
      auVar42._0_2_ = uVar134;
      auVar42._4_2_ = uVar134;
      auVar42._6_2_ = uVar134;
      auVar42._8_2_ = uVar134;
      auVar42._10_2_ = uVar134;
      auVar42._12_2_ = uVar134;
      auVar42._14_2_ = uVar134;
      auVar262 = NEON_sqadd(auVar262,auVar42,2);
      uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
      uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(
                                                  uVar132,CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11
                                                  (uVar132,uVar132))))))),1);
      uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(
                                                  uVar137,CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11
                                                  (uVar137,uVar137))))))),1);
      *puVar130 = (char)uVar259;
      puVar130[1] = (char)((ulong)uVar259 >> 8);
      puVar130[2] = (char)((ulong)uVar259 >> 0x10);
      puVar130[3] = (char)((ulong)uVar259 >> 0x18);
      puVar130[4] = (char)((ulong)uVar259 >> 0x20);
      puVar130[5] = (char)((ulong)uVar259 >> 0x28);
      puVar130[6] = (char)((ulong)uVar259 >> 0x30);
      puVar130[7] = (char)((ulong)uVar259 >> 0x38);
      iVar136 = iVar136 + -1;
      puVar131 = (undefined7 *)((long)puVar131 + *param_5 * (long)*(int *)((long)param_5 + 0x4c));
      puVar129 = puVar129 + param_5[2];
    } while (iVar136 != 0);
  }
  lVar143 = param_5[2];
  puVar147 = (undefined7 *)((long)puVar131 + lVar143);
  puVar145 = (undefined7 *)((long)puVar131 + param_5[1]);
  uVar92 = *puVar131;
  puVar146 = (undefined7 *)((long)puVar145 + lVar143);
  uVar94 = *puVar147;
  pbVar142 = pbVar141 + lVar143;
  uVar95 = *puVar145;
  pbVar140 = pbVar141 + param_5[4];
  uVar96 = *puVar146;
  bVar175 = *pbVar141;
  bVar176 = pbVar141[1];
  bVar177 = pbVar141[2];
  bVar178 = pbVar141[3];
  bVar179 = pbVar141[4];
  bVar180 = pbVar141[5];
  bVar181 = pbVar141[6];
  bVar182 = pbVar141[7];
  pbVar153 = pbVar140 + lVar143;
  bVar218 = *pbVar142;
  bVar183 = pbVar142[1];
  bVar184 = pbVar142[2];
  bVar185 = pbVar142[3];
  bVar186 = pbVar142[4];
  bVar187 = pbVar142[5];
  bVar188 = pbVar142[6];
  bVar189 = pbVar142[7];
  bVar190 = *pbVar140;
  bVar191 = pbVar140[1];
  bVar192 = pbVar140[2];
  bVar193 = pbVar140[3];
  bVar194 = pbVar140[4];
  bVar195 = pbVar140[5];
  bVar196 = pbVar140[6];
  bVar197 = pbVar140[7];
  bVar198 = *pbVar153;
  bVar199 = pbVar153[1];
  bVar200 = pbVar153[2];
  bVar201 = pbVar153[3];
  bVar202 = pbVar153[4];
  bVar203 = pbVar153[5];
  bVar204 = pbVar153[6];
  bVar205 = pbVar153[7];
  uVar1 = *(undefined4 *)((long)param_5 + 0x34);
  sVar133 = (short)param_5[5];
  uVar2 = (undefined4)param_5[8];
  uVar134 = (undefined2)*(undefined4 *)((long)param_5 + 0x2c);
  uVar132 = (undefined1)param_5[7];
  uVar137 = (undefined1)*(undefined4 *)((long)param_5 + 0x3c);
  sVar135 = (short)param_5[6];
  uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)puVar131) & 0xff00ff;
  uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar131 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
  iVar136 = *param_3;
  iVar154 = param_3[1];
  iVar104 = param_3[2];
  iVar105 = param_3[3];
  uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)*(undefined6 *)puVar147) & 0xff00ff;
  uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar226 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar147 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
  iVar106 = param_3[4];
  iVar107 = param_3[5];
  iVar108 = param_3[6];
  iVar109 = param_3[7];
  uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)*(undefined6 *)puVar145) & 0xff00ff;
  uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar236 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar145 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
  uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)*(undefined6 *)puVar146) & 0xff00ff;
  uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar246 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar146 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
  piVar112 = param_3;
  while( true ) {
    uVar128 = (ushort)bVar197;
    uVar127 = (ushort)bVar196;
    uVar126 = (ushort)bVar195;
    uVar125 = (ushort)bVar194;
    uVar124 = (ushort)bVar189;
    uVar123 = (ushort)bVar188;
    uVar122 = (ushort)bVar187;
    uVar121 = (ushort)bVar186;
    uVar120 = (ushort)bVar185;
    uVar159 = (ushort)bVar184;
    uVar157 = (ushort)bVar183;
    uVar119 = (ushort)bVar218;
    uVar118 = (ushort)bVar182;
    uVar117 = (ushort)bVar181;
    uVar116 = (ushort)bVar180;
    uVar115 = (ushort)bVar179;
    uVar114 = (ushort)bVar178;
    uVar158 = (ushort)bVar177;
    uVar156 = (ushort)bVar176;
    uVar113 = (ushort)bVar175;
    sVar161 = (short)((ulong)uVar220 >> 0x10);
    sVar166 = (short)((ulong)uVar220 >> 0x20);
    sVar171 = (short)((ulong)uVar220 >> 0x30);
    sVar221 = (short)((ulong)uVar260 >> 0x10);
    sVar222 = (short)((ulong)uVar260 >> 0x20);
    sVar223 = (short)((ulong)uVar260 >> 0x30);
    sVar162 = (short)((ulong)uVar226 >> 0x10);
    sVar165 = (short)((ulong)uVar226 >> 0x20);
    sVar168 = (short)((ulong)uVar226 >> 0x30);
    sVar228 = (short)((ulong)uVar227 >> 0x10);
    sVar230 = (short)((ulong)uVar227 >> 0x20);
    sVar232 = (short)((ulong)uVar227 >> 0x30);
    sVar160 = (short)((ulong)uVar236 >> 0x10);
    sVar164 = (short)((ulong)uVar236 >> 0x20);
    sVar170 = (short)((ulong)uVar236 >> 0x30);
    sVar238 = (short)((ulong)uVar237 >> 0x10);
    sVar240 = (short)((ulong)uVar237 >> 0x20);
    sVar242 = (short)((ulong)uVar237 >> 0x30);
    sVar167 = (short)((ulong)uVar246 >> 0x10);
    sVar163 = (short)((ulong)uVar246 >> 0x20);
    sVar169 = (short)((ulong)uVar246 >> 0x30);
    sVar172 = (short)((ulong)uVar259 >> 0x10);
    sVar174 = (short)((ulong)uVar259 >> 0x20);
    sVar173 = (short)((ulong)uVar259 >> 0x30);
    if (lVar143 < 0x10) break;
    puVar151 = puVar146 + 1;
    puVar148 = puVar145 + 1;
    puVar150 = puVar147 + 1;
    puVar149 = puVar131 + 1;
    lVar143 = lVar143 + -8;
    uVar93 = *(undefined6 *)puVar149;
    uVar92 = *puVar149;
    bVar219 = *(byte *)((long)puVar131 + 0xf);
    bVar175 = pbVar141[8];
    bVar176 = pbVar141[9];
    bVar177 = pbVar141[10];
    bVar178 = pbVar141[0xb];
    bVar179 = pbVar141[0xc];
    bVar180 = pbVar141[0xd];
    bVar181 = pbVar141[0xe];
    bVar182 = pbVar141[0xf];
    uVar97 = *(undefined6 *)puVar150;
    uVar94 = *puVar150;
    bVar224 = *(byte *)((long)puVar147 + 0xf);
    bVar218 = pbVar142[8];
    bVar183 = pbVar142[9];
    bVar184 = pbVar142[10];
    bVar185 = pbVar142[0xb];
    bVar186 = pbVar142[0xc];
    bVar187 = pbVar142[0xd];
    bVar188 = pbVar142[0xe];
    bVar189 = pbVar142[0xf];
    uVar98 = *(undefined6 *)puVar148;
    uVar95 = *puVar148;
    bVar234 = *(byte *)((long)puVar145 + 0xf);
    auVar274._0_4_ =
         iVar136 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
         (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
         (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
         (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237;
    auVar274._4_4_ =
         iVar154 + (int)(short)(sVar135 + uVar156) * (int)sVar172 +
         (int)(short)(sVar135 + uVar157) * (int)sVar221 +
         (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar228 +
         (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar238;
    auVar274._8_4_ =
         iVar104 + (int)(short)(sVar135 + uVar158) * (int)sVar174 +
         (int)(short)(sVar135 + uVar159) * (int)sVar222 +
         (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar230 +
         (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar240;
    auVar274._12_4_ =
         iVar105 + (int)(short)(sVar135 + uVar114) * (int)sVar173 +
         (int)(short)(sVar135 + uVar120) * (int)sVar223 +
         (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar232 +
         (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar242;
    bVar190 = pbVar140[8];
    bVar191 = pbVar140[9];
    bVar192 = pbVar140[10];
    bVar193 = pbVar140[0xb];
    bVar194 = pbVar140[0xc];
    bVar195 = pbVar140[0xd];
    bVar196 = pbVar140[0xe];
    bVar197 = pbVar140[0xf];
    auVar305._0_4_ =
         iVar106 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
         (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
         (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
         (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246;
    auVar305._4_4_ =
         iVar107 + (int)(short)(sVar135 + uVar116) * (int)sVar161 +
         (int)(short)(sVar135 + uVar122) * (int)sVar162 +
         (int)(short)(sVar135 + uVar126) * (int)sVar160 +
         (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar167;
    auVar305._8_4_ =
         iVar108 + (int)(short)(sVar135 + uVar117) * (int)sVar166 +
         (int)(short)(sVar135 + uVar123) * (int)sVar165 +
         (int)(short)(sVar135 + uVar127) * (int)sVar164 +
         (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar163;
    auVar305._12_4_ =
         iVar109 + (int)(short)(sVar135 + uVar118) * (int)sVar171 +
         (int)(short)(sVar135 + uVar124) * (int)sVar168 +
         (int)(short)(sVar135 + uVar128) * (int)sVar170 +
         (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar169;
    uVar99 = *(undefined6 *)puVar151;
    uVar96 = *puVar151;
    bVar244 = *(byte *)((long)puVar146 + 0xf);
    bVar198 = pbVar153[8];
    bVar199 = pbVar153[9];
    bVar200 = pbVar153[10];
    bVar201 = pbVar153[0xb];
    bVar202 = pbVar153[0xc];
    bVar203 = pbVar153[0xd];
    bVar204 = pbVar153[0xe];
    bVar205 = pbVar153[0xf];
    auVar13._4_4_ = uVar1;
    auVar13._0_4_ = uVar1;
    auVar13._8_4_ = uVar1;
    auVar13._12_4_ = uVar1;
    auVar262 = NEON_sqrdmulh(auVar274,auVar13,4);
    auVar14._4_4_ = uVar1;
    auVar14._0_4_ = uVar1;
    auVar14._8_4_ = uVar1;
    auVar14._12_4_ = uVar1;
    auVar299 = NEON_sqrdmulh(auVar305,auVar14,4);
    auVar67._4_4_ = uVar2;
    auVar67._0_4_ = uVar2;
    auVar67._8_4_ = uVar2;
    auVar67._12_4_ = uVar2;
    auVar262 = NEON_sqrshl(auVar262,auVar67,4);
    auVar68._4_4_ = uVar2;
    auVar68._0_4_ = uVar2;
    auVar68._8_4_ = uVar2;
    auVar68._12_4_ = uVar2;
    auVar299 = NEON_sqrshl(auVar299,auVar68,4);
    auVar275._8_8_ = auVar262._8_8_;
    auVar275._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
    auVar262 = NEON_sqxtn2(auVar275,auVar299,4);
    auVar43._2_2_ = uVar134;
    auVar43._0_2_ = uVar134;
    auVar43._4_2_ = uVar134;
    auVar43._6_2_ = uVar134;
    auVar43._8_2_ = uVar134;
    auVar43._10_2_ = uVar134;
    auVar43._12_2_ = uVar134;
    auVar43._14_2_ = uVar134;
    auVar262 = NEON_sqadd(auVar262,auVar43,2);
    uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
    uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(uVar132,
                                                  CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11(uVar132
                                                  ,uVar132))))))),1);
    uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(uVar137,
                                                  CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11(uVar137
                                                  ,uVar137))))))),1);
    *puVar129 = (char)uVar259;
    puVar129[1] = (char)((ulong)uVar259 >> 8);
    puVar129[2] = (char)((ulong)uVar259 >> 0x10);
    puVar129[3] = (char)((ulong)uVar259 >> 0x18);
    puVar129[4] = (char)((ulong)uVar259 >> 0x20);
    puVar129[5] = (char)((ulong)uVar259 >> 0x28);
    puVar129[6] = (char)((ulong)uVar259 >> 0x30);
    puVar129[7] = (char)((ulong)uVar259 >> 0x38);
    puVar129 = puVar129 + 8;
    uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)uVar93) & 0xff00ff;
    uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar220 = CONCAT26(sVar133 + (ushort)bVar219,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
    iVar136 = piVar112[8];
    iVar154 = piVar112[9];
    iVar104 = piVar112[10];
    iVar105 = piVar112[0xb];
    uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)uVar97) & 0xff00ff;
    uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar226 = CONCAT26(sVar133 + (ushort)bVar224,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
    iVar106 = piVar112[0xc];
    iVar107 = piVar112[0xd];
    iVar108 = piVar112[0xe];
    iVar109 = piVar112[0xf];
    uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)uVar98) & 0xff00ff;
    uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar236 = CONCAT26(sVar133 + (ushort)bVar234,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
    uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)uVar99) & 0xff00ff;
    uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar246 = CONCAT26(sVar133 + (ushort)bVar244,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
    pbVar141 = pbVar141 + 8;
    puVar147 = puVar150;
    puVar145 = puVar148;
    puVar146 = puVar151;
    pbVar142 = pbVar142 + 8;
    pbVar140 = pbVar140 + 8;
    pbVar153 = pbVar153 + 8;
    puVar131 = puVar149;
    piVar112 = piVar112 + 8;
  }
  auVar276._0_4_ =
       iVar136 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
       (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
       (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
       (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237;
  auVar276._4_4_ =
       iVar154 + (int)(short)(sVar135 + uVar156) * (int)sVar172 +
       (int)(short)(sVar135 + uVar157) * (int)sVar221 +
       (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar228 +
       (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar238;
  auVar276._8_4_ =
       iVar104 + (int)(short)(sVar135 + uVar158) * (int)sVar174 +
       (int)(short)(sVar135 + uVar159) * (int)sVar222 +
       (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar230 +
       (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar240;
  auVar276._12_4_ =
       iVar105 + (int)(short)(sVar135 + uVar114) * (int)sVar173 +
       (int)(short)(sVar135 + uVar120) * (int)sVar223 +
       (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar232 +
       (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar242;
  auVar306._0_4_ =
       iVar106 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
       (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
       (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
       (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246;
  auVar306._4_4_ =
       iVar107 + (int)(short)(sVar135 + uVar116) * (int)sVar161 +
       (int)(short)(sVar135 + uVar122) * (int)sVar162 +
       (int)(short)(sVar135 + uVar126) * (int)sVar160 +
       (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar167;
  auVar306._8_4_ =
       iVar108 + (int)(short)(sVar135 + uVar117) * (int)sVar166 +
       (int)(short)(sVar135 + uVar123) * (int)sVar165 +
       (int)(short)(sVar135 + uVar127) * (int)sVar164 +
       (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar163;
  auVar306._12_4_ =
       iVar109 + (int)(short)(sVar135 + uVar118) * (int)sVar171 +
       (int)(short)(sVar135 + uVar124) * (int)sVar168 +
       (int)(short)(sVar135 + uVar128) * (int)sVar170 +
       (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar169;
  auVar15._4_4_ = uVar1;
  auVar15._0_4_ = uVar1;
  auVar15._8_4_ = uVar1;
  auVar15._12_4_ = uVar1;
  auVar262 = NEON_sqrdmulh(auVar276,auVar15,4);
  auVar16._4_4_ = uVar1;
  auVar16._0_4_ = uVar1;
  auVar16._8_4_ = uVar1;
  auVar16._12_4_ = uVar1;
  auVar299 = NEON_sqrdmulh(auVar306,auVar16,4);
  auVar69._4_4_ = uVar2;
  auVar69._0_4_ = uVar2;
  auVar69._8_4_ = uVar2;
  auVar69._12_4_ = uVar2;
  auVar262 = NEON_sqrshl(auVar262,auVar69,4);
  auVar70._4_4_ = uVar2;
  auVar70._0_4_ = uVar2;
  auVar70._8_4_ = uVar2;
  auVar70._12_4_ = uVar2;
  auVar299 = NEON_sqrshl(auVar299,auVar70,4);
  auVar277._8_8_ = auVar262._8_8_;
  auVar277._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
  auVar262 = NEON_sqxtn2(auVar277,auVar299,4);
  auVar44._2_2_ = uVar134;
  auVar44._0_2_ = uVar134;
  auVar44._4_2_ = uVar134;
  auVar44._6_2_ = uVar134;
  auVar44._8_2_ = uVar134;
  auVar44._10_2_ = uVar134;
  auVar44._12_2_ = uVar134;
  auVar44._14_2_ = uVar134;
  auVar262 = NEON_sqadd(auVar262,auVar44,2);
  uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
  uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(uVar132,
                                                  CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11(uVar132
                                                  ,uVar132))))))),1);
  uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(uVar137,
                                                  CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11(uVar137
                                                  ,uVar137))))))),1);
  *puVar129 = (char)uVar259;
  puVar129[1] = (char)((ulong)uVar259 >> 8);
  puVar129[2] = (char)((ulong)uVar259 >> 0x10);
  puVar129[3] = (char)((ulong)uVar259 >> 0x18);
  puVar129[4] = (char)((ulong)uVar259 >> 0x20);
  puVar129[5] = (char)((ulong)uVar259 >> 0x28);
  puVar129[6] = (char)((ulong)uVar259 >> 0x30);
  puVar129[7] = (char)((ulong)uVar259 >> 0x38);
  lVar143 = param_5[1];
  lVar138 = param_5[3];
  iVar136 = iVar103 + -2;
  if (iVar136 != 0 && 1 < iVar103) {
    puVar129 = param_4 + lVar138;
    pbVar141 = param_2 + *param_5;
    puVar131 = (undefined7 *)((long)param_1 + lVar143 * ((long)*(int *)((long)param_5 + 0x4c) + -1))
    ;
    iVar154 = iVar136;
    do {
      lVar144 = *param_5;
      lVar152 = param_5[1];
      lVar138 = param_5[4];
      puVar147 = (undefined7 *)((long)puVar131 + lVar152);
      lVar143 = param_5[2];
      puVar145 = (undefined7 *)((long)puVar147 + lVar152);
      uVar92 = *puVar131;
      puVar146 = (undefined7 *)((long)puVar131 + lVar144);
      pbVar142 = pbVar141 + lVar138;
      uVar94 = *puVar146;
      pbVar140 = pbVar142 + lVar138;
      uVar95 = *puVar147;
      puVar149 = (undefined7 *)((long)puVar147 + lVar144);
      uVar96 = *puVar149;
      uVar100 = *puVar145;
      puVar150 = (undefined7 *)((long)puVar145 + lVar144);
      uVar101 = *puVar150;
      bVar175 = *pbVar141;
      bVar176 = pbVar141[1];
      bVar177 = pbVar141[2];
      bVar178 = pbVar141[3];
      bVar179 = pbVar141[4];
      bVar180 = pbVar141[5];
      bVar181 = pbVar141[6];
      bVar182 = pbVar141[7];
      pbVar153 = pbVar141 + lVar144;
      bVar218 = *pbVar153;
      bVar183 = pbVar153[1];
      bVar184 = pbVar153[2];
      bVar185 = pbVar153[3];
      bVar186 = pbVar153[4];
      bVar187 = pbVar153[5];
      bVar188 = pbVar153[6];
      bVar189 = pbVar153[7];
      bVar190 = *pbVar142;
      bVar191 = pbVar142[1];
      bVar192 = pbVar142[2];
      bVar193 = pbVar142[3];
      bVar194 = pbVar142[4];
      bVar195 = pbVar142[5];
      bVar196 = pbVar142[6];
      bVar197 = pbVar142[7];
      pbVar142 = pbVar142 + lVar144;
      bVar198 = *pbVar142;
      bVar199 = pbVar142[1];
      bVar200 = pbVar142[2];
      bVar201 = pbVar142[3];
      bVar202 = pbVar142[4];
      bVar203 = pbVar142[5];
      bVar204 = pbVar142[6];
      bVar205 = pbVar142[7];
      bVar219 = *pbVar140;
      bVar224 = pbVar140[1];
      bVar234 = pbVar140[2];
      bVar244 = pbVar140[3];
      bVar206 = pbVar140[4];
      bVar207 = pbVar140[5];
      bVar208 = pbVar140[6];
      bVar209 = pbVar140[7];
      pbVar140 = pbVar140 + lVar144;
      bVar210 = *pbVar140;
      bVar211 = pbVar140[1];
      bVar212 = pbVar140[2];
      bVar213 = pbVar140[3];
      bVar214 = pbVar140[4];
      bVar215 = pbVar140[5];
      bVar216 = pbVar140[6];
      bVar217 = pbVar140[7];
      uVar1 = *(undefined4 *)((long)param_5 + 0x34);
      sVar133 = (short)param_5[5];
      uVar2 = (undefined4)param_5[8];
      uVar134 = (undefined2)*(undefined4 *)((long)param_5 + 0x2c);
      uVar132 = (undefined1)param_5[7];
      uVar137 = (undefined1)*(undefined4 *)((long)param_5 + 0x3c);
      sVar135 = (short)param_5[6];
      uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)puVar131) & 0xff00ff;
      uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar131 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
      iVar104 = *param_3;
      iVar105 = param_3[1];
      iVar106 = param_3[2];
      iVar107 = param_3[3];
      uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)*(undefined6 *)puVar146) & 0xff00ff;
      uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar226 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar146 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
      iVar108 = param_3[4];
      iVar109 = param_3[5];
      iVar110 = param_3[6];
      iVar111 = param_3[7];
      uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)*(undefined6 *)puVar147) & 0xff00ff;
      uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar236 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar147 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
      uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)*(undefined6 *)puVar149) & 0xff00ff;
      uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar246 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar149 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
      uVar91 = CONCAT12((char)((uint7)uVar100 >> 8),(short)*(undefined6 *)puVar145) & 0xff00ff;
      uVar247 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar252 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar145 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x20))));
      uVar91 = CONCAT12((char)((uint7)uVar101 >> 8),(short)*(undefined6 *)puVar150) & 0xff00ff;
      uVar253 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar258 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar150 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x20))));
      pbVar142 = pbVar141;
      puVar130 = puVar129;
      puVar147 = puVar131;
      piVar112 = param_3;
      while( true ) {
        uVar128 = (ushort)bVar197;
        uVar127 = (ushort)bVar196;
        uVar126 = (ushort)bVar195;
        uVar125 = (ushort)bVar194;
        uVar124 = (ushort)bVar189;
        uVar123 = (ushort)bVar188;
        uVar122 = (ushort)bVar187;
        uVar121 = (ushort)bVar186;
        uVar120 = (ushort)bVar185;
        uVar159 = (ushort)bVar184;
        uVar157 = (ushort)bVar183;
        uVar119 = (ushort)bVar218;
        uVar118 = (ushort)bVar182;
        uVar117 = (ushort)bVar181;
        uVar116 = (ushort)bVar180;
        uVar115 = (ushort)bVar179;
        uVar114 = (ushort)bVar178;
        uVar158 = (ushort)bVar177;
        uVar156 = (ushort)bVar176;
        uVar113 = (ushort)bVar175;
        sVar167 = (short)((ulong)uVar220 >> 0x10);
        sVar169 = (short)((ulong)uVar220 >> 0x20);
        sVar172 = (short)((ulong)uVar220 >> 0x30);
        sVar238 = (short)((ulong)uVar260 >> 0x10);
        sVar240 = (short)((ulong)uVar260 >> 0x20);
        sVar242 = (short)((ulong)uVar260 >> 0x30);
        sVar161 = (short)((ulong)uVar226 >> 0x10);
        sVar165 = (short)((ulong)uVar226 >> 0x20);
        sVar174 = (short)((ulong)uVar226 >> 0x30);
        sVar229 = (short)((ulong)uVar227 >> 0x10);
        sVar231 = (short)((ulong)uVar227 >> 0x20);
        sVar233 = (short)((ulong)uVar227 >> 0x30);
        sVar163 = (short)((ulong)uVar236 >> 0x10);
        sVar166 = (short)((ulong)uVar236 >> 0x20);
        sVar173 = (short)((ulong)uVar236 >> 0x30);
        sVar239 = (short)((ulong)uVar237 >> 0x10);
        sVar241 = (short)((ulong)uVar237 >> 0x20);
        sVar243 = (short)((ulong)uVar237 >> 0x30);
        sVar164 = (short)((ulong)uVar246 >> 0x10);
        sVar171 = (short)((ulong)uVar246 >> 0x20);
        sVar221 = (short)((ulong)uVar246 >> 0x30);
        sVar248 = (short)((ulong)uVar247 >> 0x10);
        sVar249 = (short)((ulong)uVar247 >> 0x20);
        sVar250 = (short)((ulong)uVar247 >> 0x30);
        sVar162 = (short)((ulong)uVar252 >> 0x10);
        sVar168 = (short)((ulong)uVar252 >> 0x20);
        sVar222 = (short)((ulong)uVar252 >> 0x30);
        sVar254 = (short)((ulong)uVar253 >> 0x10);
        sVar255 = (short)((ulong)uVar253 >> 0x20);
        sVar256 = (short)((ulong)uVar253 >> 0x30);
        sVar160 = (short)((ulong)uVar258 >> 0x10);
        sVar170 = (short)((ulong)uVar258 >> 0x20);
        sVar223 = (short)((ulong)uVar258 >> 0x30);
        sVar228 = (short)((ulong)uVar259 >> 0x10);
        sVar230 = (short)((ulong)uVar259 >> 0x20);
        sVar232 = (short)((ulong)uVar259 >> 0x30);
        if (lVar143 < 0x10) break;
        pbVar155 = pbVar142 + 8;
        puVar150 = puVar147 + 1;
        lVar143 = lVar143 + -8;
        puVar145 = (undefined7 *)((long)puVar150 + lVar152);
        puVar146 = (undefined7 *)((long)puVar145 + lVar152);
        uVar92 = *puVar150;
        puVar149 = (undefined7 *)((long)puVar150 + lVar144);
        pbVar140 = pbVar155 + lVar138;
        pbVar153 = pbVar140 + lVar138;
        uVar93 = *(undefined6 *)puVar149;
        uVar94 = *puVar149;
        bVar225 = *(byte *)((long)puVar149 + 7);
        uVar97 = *(undefined6 *)puVar145;
        uVar95 = *puVar145;
        bVar235 = *(byte *)((long)puVar145 + 7);
        puVar145 = (undefined7 *)((long)puVar145 + lVar144);
        bVar175 = *pbVar155;
        bVar176 = pbVar142[9];
        bVar177 = pbVar142[10];
        bVar178 = pbVar142[0xb];
        bVar179 = pbVar142[0xc];
        bVar180 = pbVar142[0xd];
        bVar181 = pbVar142[0xe];
        bVar182 = pbVar142[0xf];
        pbVar142 = pbVar155 + lVar144;
        uVar98 = *(undefined6 *)puVar145;
        uVar96 = *puVar145;
        bVar245 = *(byte *)((long)puVar145 + 7);
        bVar218 = *pbVar142;
        bVar183 = pbVar142[1];
        bVar184 = pbVar142[2];
        bVar185 = pbVar142[3];
        bVar186 = pbVar142[4];
        bVar187 = pbVar142[5];
        bVar188 = pbVar142[6];
        bVar189 = pbVar142[7];
        uVar99 = *(undefined6 *)puVar146;
        uVar100 = *puVar146;
        bVar251 = *(byte *)((long)puVar146 + 7);
        puVar146 = (undefined7 *)((long)puVar146 + lVar144);
        auVar278._0_4_ =
             iVar104 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
             (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
             (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
             (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237 +
             (int)(short)(sVar135 + (ushort)bVar219) * (int)(short)uVar247 +
             (int)(short)(sVar135 + (ushort)bVar210) * (int)(short)uVar253;
        auVar278._4_4_ =
             iVar105 + (int)(short)(sVar135 + uVar156) * (int)sVar228 +
             (int)(short)(sVar135 + uVar157) * (int)sVar238 +
             (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar229 +
             (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar239 +
             (int)(short)(sVar135 + (ushort)bVar224) * (int)sVar248 +
             (int)(short)(sVar135 + (ushort)bVar211) * (int)sVar254;
        auVar278._8_4_ =
             iVar106 + (int)(short)(sVar135 + uVar158) * (int)sVar230 +
             (int)(short)(sVar135 + uVar159) * (int)sVar240 +
             (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar231 +
             (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar241 +
             (int)(short)(sVar135 + (ushort)bVar234) * (int)sVar249 +
             (int)(short)(sVar135 + (ushort)bVar212) * (int)sVar255;
        auVar278._12_4_ =
             iVar107 + (int)(short)(sVar135 + uVar114) * (int)sVar232 +
             (int)(short)(sVar135 + uVar120) * (int)sVar242 +
             (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar233 +
             (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar243 +
             (int)(short)(sVar135 + (ushort)bVar244) * (int)sVar250 +
             (int)(short)(sVar135 + (ushort)bVar213) * (int)sVar256;
        bVar190 = *pbVar140;
        bVar191 = pbVar140[1];
        bVar192 = pbVar140[2];
        bVar193 = pbVar140[3];
        bVar194 = pbVar140[4];
        bVar195 = pbVar140[5];
        bVar196 = pbVar140[6];
        bVar197 = pbVar140[7];
        pbVar140 = pbVar140 + lVar144;
        auVar307._0_4_ =
             iVar108 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
             (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
             (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
             (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246 +
             (int)(short)(sVar135 + (ushort)bVar206) * (int)(short)uVar252 +
             (int)(short)(sVar135 + (ushort)bVar214) * (int)(short)uVar258;
        auVar307._4_4_ =
             iVar109 + (int)(short)(sVar135 + uVar116) * (int)sVar167 +
             (int)(short)(sVar135 + uVar122) * (int)sVar161 +
             (int)(short)(sVar135 + uVar126) * (int)sVar163 +
             (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar164 +
             (int)(short)(sVar135 + (ushort)bVar207) * (int)sVar162 +
             (int)(short)(sVar135 + (ushort)bVar215) * (int)sVar160;
        auVar307._8_4_ =
             iVar110 + (int)(short)(sVar135 + uVar117) * (int)sVar169 +
             (int)(short)(sVar135 + uVar123) * (int)sVar165 +
             (int)(short)(sVar135 + uVar127) * (int)sVar166 +
             (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar171 +
             (int)(short)(sVar135 + (ushort)bVar208) * (int)sVar168 +
             (int)(short)(sVar135 + (ushort)bVar216) * (int)sVar170;
        auVar307._12_4_ =
             iVar111 + (int)(short)(sVar135 + uVar118) * (int)sVar172 +
             (int)(short)(sVar135 + uVar124) * (int)sVar174 +
             (int)(short)(sVar135 + uVar128) * (int)sVar173 +
             (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar221 +
             (int)(short)(sVar135 + (ushort)bVar209) * (int)sVar222 +
             (int)(short)(sVar135 + (ushort)bVar217) * (int)sVar223;
        uVar102 = *(undefined6 *)puVar146;
        uVar101 = *puVar146;
        bVar257 = *(byte *)((long)puVar146 + 7);
        auVar17._4_4_ = uVar1;
        auVar17._0_4_ = uVar1;
        auVar17._8_4_ = uVar1;
        auVar17._12_4_ = uVar1;
        auVar262 = NEON_sqrdmulh(auVar278,auVar17,4);
        bVar198 = *pbVar140;
        bVar199 = pbVar140[1];
        bVar200 = pbVar140[2];
        bVar201 = pbVar140[3];
        bVar202 = pbVar140[4];
        bVar203 = pbVar140[5];
        bVar204 = pbVar140[6];
        bVar205 = pbVar140[7];
        auVar18._4_4_ = uVar1;
        auVar18._0_4_ = uVar1;
        auVar18._8_4_ = uVar1;
        auVar18._12_4_ = uVar1;
        auVar299 = NEON_sqrdmulh(auVar307,auVar18,4);
        bVar219 = *pbVar153;
        bVar224 = pbVar153[1];
        bVar234 = pbVar153[2];
        bVar244 = pbVar153[3];
        bVar206 = pbVar153[4];
        bVar207 = pbVar153[5];
        bVar208 = pbVar153[6];
        bVar209 = pbVar153[7];
        pbVar153 = pbVar153 + lVar144;
        auVar71._4_4_ = uVar2;
        auVar71._0_4_ = uVar2;
        auVar71._8_4_ = uVar2;
        auVar71._12_4_ = uVar2;
        auVar262 = NEON_sqrshl(auVar262,auVar71,4);
        bVar210 = *pbVar153;
        bVar211 = pbVar153[1];
        bVar212 = pbVar153[2];
        bVar213 = pbVar153[3];
        bVar214 = pbVar153[4];
        bVar215 = pbVar153[5];
        bVar216 = pbVar153[6];
        bVar217 = pbVar153[7];
        auVar72._4_4_ = uVar2;
        auVar72._0_4_ = uVar2;
        auVar72._8_4_ = uVar2;
        auVar72._12_4_ = uVar2;
        auVar299 = NEON_sqrshl(auVar299,auVar72,4);
        auVar279._8_8_ = auVar262._8_8_;
        auVar279._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
        auVar262 = NEON_sqxtn2(auVar279,auVar299,4);
        auVar45._2_2_ = uVar134;
        auVar45._0_2_ = uVar134;
        auVar45._4_2_ = uVar134;
        auVar45._6_2_ = uVar134;
        auVar45._8_2_ = uVar134;
        auVar45._10_2_ = uVar134;
        auVar45._12_2_ = uVar134;
        auVar45._14_2_ = uVar134;
        auVar262 = NEON_sqadd(auVar262,auVar45,2);
        uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
        uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(
                                                  uVar132,CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11
                                                  (uVar132,uVar132))))))),1);
        uVar260 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(
                                                  uVar137,CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11
                                                  (uVar137,uVar137))))))),1);
        uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)puVar150) & 0xff00ff;
        uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar147 + 0xf),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
        *puVar130 = (char)uVar260;
        puVar130[1] = (char)((ulong)uVar260 >> 8);
        puVar130[2] = (char)((ulong)uVar260 >> 0x10);
        puVar130[3] = (char)((ulong)uVar260 >> 0x18);
        puVar130[4] = (char)((ulong)uVar260 >> 0x20);
        puVar130[5] = (char)((ulong)uVar260 >> 0x28);
        puVar130[6] = (char)((ulong)uVar260 >> 0x30);
        puVar130[7] = (char)((ulong)uVar260 >> 0x38);
        puVar130 = puVar130 + 8;
        uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)uVar93) & 0xff00ff;
        uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar226 = CONCAT26(sVar133 + (ushort)bVar225,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)uVar97) & 0xff00ff;
        uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar236 = CONCAT26(sVar133 + (ushort)bVar235,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)uVar98) & 0xff00ff;
        uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar246 = CONCAT26(sVar133 + (ushort)bVar245,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar100 >> 8),(short)uVar99) & 0xff00ff;
        uVar247 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar252 = CONCAT26(sVar133 + (ushort)bVar251,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar101 >> 8),(short)uVar102) & 0xff00ff;
        uVar253 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar258 = CONCAT26(sVar133 + (ushort)bVar257,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x20))));
        iVar104 = piVar112[8];
        iVar105 = piVar112[9];
        iVar106 = piVar112[10];
        iVar107 = piVar112[0xb];
        iVar108 = piVar112[0xc];
        iVar109 = piVar112[0xd];
        iVar110 = piVar112[0xe];
        iVar111 = piVar112[0xf];
        pbVar142 = pbVar155;
        puVar147 = puVar150;
        piVar112 = piVar112 + 8;
      }
      auVar280._0_4_ =
           iVar104 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
           (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
           (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
           (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237 +
           (int)(short)(sVar135 + (ushort)bVar219) * (int)(short)uVar247 +
           (int)(short)(sVar135 + (ushort)bVar210) * (int)(short)uVar253;
      auVar280._4_4_ =
           iVar105 + (int)(short)(sVar135 + uVar156) * (int)sVar228 +
           (int)(short)(sVar135 + uVar157) * (int)sVar238 +
           (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar229 +
           (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar239 +
           (int)(short)(sVar135 + (ushort)bVar224) * (int)sVar248 +
           (int)(short)(sVar135 + (ushort)bVar211) * (int)sVar254;
      auVar280._8_4_ =
           iVar106 + (int)(short)(sVar135 + uVar158) * (int)sVar230 +
           (int)(short)(sVar135 + uVar159) * (int)sVar240 +
           (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar231 +
           (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar241 +
           (int)(short)(sVar135 + (ushort)bVar234) * (int)sVar249 +
           (int)(short)(sVar135 + (ushort)bVar212) * (int)sVar255;
      auVar280._12_4_ =
           iVar107 + (int)(short)(sVar135 + uVar114) * (int)sVar232 +
           (int)(short)(sVar135 + uVar120) * (int)sVar242 +
           (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar233 +
           (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar243 +
           (int)(short)(sVar135 + (ushort)bVar244) * (int)sVar250 +
           (int)(short)(sVar135 + (ushort)bVar213) * (int)sVar256;
      auVar308._0_4_ =
           iVar108 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
           (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
           (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
           (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246 +
           (int)(short)(sVar135 + (ushort)bVar206) * (int)(short)uVar252 +
           (int)(short)(sVar135 + (ushort)bVar214) * (int)(short)uVar258;
      auVar308._4_4_ =
           iVar109 + (int)(short)(sVar135 + uVar116) * (int)sVar167 +
           (int)(short)(sVar135 + uVar122) * (int)sVar161 +
           (int)(short)(sVar135 + uVar126) * (int)sVar163 +
           (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar164 +
           (int)(short)(sVar135 + (ushort)bVar207) * (int)sVar162 +
           (int)(short)(sVar135 + (ushort)bVar215) * (int)sVar160;
      auVar308._8_4_ =
           iVar110 + (int)(short)(sVar135 + uVar117) * (int)sVar169 +
           (int)(short)(sVar135 + uVar123) * (int)sVar165 +
           (int)(short)(sVar135 + uVar127) * (int)sVar166 +
           (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar171 +
           (int)(short)(sVar135 + (ushort)bVar208) * (int)sVar168 +
           (int)(short)(sVar135 + (ushort)bVar216) * (int)sVar170;
      auVar308._12_4_ =
           iVar111 + (int)(short)(sVar135 + uVar118) * (int)sVar172 +
           (int)(short)(sVar135 + uVar124) * (int)sVar174 +
           (int)(short)(sVar135 + uVar128) * (int)sVar173 +
           (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar221 +
           (int)(short)(sVar135 + (ushort)bVar209) * (int)sVar222 +
           (int)(short)(sVar135 + (ushort)bVar217) * (int)sVar223;
      auVar19._4_4_ = uVar1;
      auVar19._0_4_ = uVar1;
      auVar19._8_4_ = uVar1;
      auVar19._12_4_ = uVar1;
      auVar262 = NEON_sqrdmulh(auVar280,auVar19,4);
      auVar20._4_4_ = uVar1;
      auVar20._0_4_ = uVar1;
      auVar20._8_4_ = uVar1;
      auVar20._12_4_ = uVar1;
      auVar299 = NEON_sqrdmulh(auVar308,auVar20,4);
      auVar73._4_4_ = uVar2;
      auVar73._0_4_ = uVar2;
      auVar73._8_4_ = uVar2;
      auVar73._12_4_ = uVar2;
      auVar262 = NEON_sqrshl(auVar262,auVar73,4);
      auVar74._4_4_ = uVar2;
      auVar74._0_4_ = uVar2;
      auVar74._8_4_ = uVar2;
      auVar74._12_4_ = uVar2;
      auVar299 = NEON_sqrshl(auVar299,auVar74,4);
      auVar281._8_8_ = auVar262._8_8_;
      auVar281._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
      auVar262 = NEON_sqxtn2(auVar281,auVar299,4);
      auVar46._2_2_ = uVar134;
      auVar46._0_2_ = uVar134;
      auVar46._4_2_ = uVar134;
      auVar46._6_2_ = uVar134;
      auVar46._8_2_ = uVar134;
      auVar46._10_2_ = uVar134;
      auVar46._12_2_ = uVar134;
      auVar46._14_2_ = uVar134;
      auVar262 = NEON_sqadd(auVar262,auVar46,2);
      uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
      uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(
                                                  uVar132,CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11
                                                  (uVar132,uVar132))))))),1);
      uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(
                                                  uVar137,CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11
                                                  (uVar137,uVar137))))))),1);
      *puVar130 = (char)uVar259;
      puVar130[1] = (char)((ulong)uVar259 >> 8);
      puVar130[2] = (char)((ulong)uVar259 >> 0x10);
      puVar130[3] = (char)((ulong)uVar259 >> 0x18);
      puVar130[4] = (char)((ulong)uVar259 >> 0x20);
      puVar130[5] = (char)((ulong)uVar259 >> 0x28);
      puVar130[6] = (char)((ulong)uVar259 >> 0x30);
      puVar130[7] = (char)((ulong)uVar259 >> 0x38);
      lVar143 = param_5[1];
      lVar138 = param_5[3];
      iVar154 = iVar154 + -1;
      puVar131 = (undefined7 *)((long)puVar131 + lVar143 * *(int *)((long)param_5 + 0x4c));
      puVar129 = puVar129 + lVar138;
    } while (iVar154 != 0);
    lVar144 = param_5[2];
    if (iVar103 < 3) goto LAB_002d9650;
    puVar129 = param_4 + lVar144 * ((long)*(int *)((long)param_5 + 0x54) + -1) + lVar138;
    puVar131 = (undefined7 *)
               ((long)param_1 +
               lVar143 * ((long)*(int *)((long)param_5 + 0x4c) + -1) +
               *param_5 * ((long)*(int *)((long)param_5 + 0x44) + -2));
    do {
      lVar144 = *param_5;
      lVar152 = param_5[1];
      lVar138 = param_5[4];
      puVar147 = (undefined7 *)((long)puVar131 + lVar152);
      lVar143 = param_5[2];
      puVar145 = (undefined7 *)((long)puVar147 + lVar152);
      uVar92 = *puVar131;
      puVar146 = (undefined7 *)((long)puVar131 + lVar144);
      pbVar141 = param_2 + lVar138;
      uVar94 = *puVar146;
      pbVar142 = pbVar141 + lVar138;
      uVar95 = *puVar147;
      puVar149 = (undefined7 *)((long)puVar147 + lVar144);
      uVar96 = *puVar149;
      uVar100 = *puVar145;
      puVar150 = (undefined7 *)((long)puVar145 + lVar144);
      uVar101 = *puVar150;
      bVar175 = *param_2;
      bVar176 = param_2[1];
      bVar177 = param_2[2];
      bVar178 = param_2[3];
      bVar179 = param_2[4];
      bVar180 = param_2[5];
      bVar181 = param_2[6];
      bVar182 = param_2[7];
      pbVar140 = param_2 + lVar144;
      bVar218 = *pbVar140;
      bVar183 = pbVar140[1];
      bVar184 = pbVar140[2];
      bVar185 = pbVar140[3];
      bVar186 = pbVar140[4];
      bVar187 = pbVar140[5];
      bVar188 = pbVar140[6];
      bVar189 = pbVar140[7];
      bVar190 = *pbVar141;
      bVar191 = pbVar141[1];
      bVar192 = pbVar141[2];
      bVar193 = pbVar141[3];
      bVar194 = pbVar141[4];
      bVar195 = pbVar141[5];
      bVar196 = pbVar141[6];
      bVar197 = pbVar141[7];
      pbVar141 = pbVar141 + lVar144;
      bVar198 = *pbVar141;
      bVar199 = pbVar141[1];
      bVar200 = pbVar141[2];
      bVar201 = pbVar141[3];
      bVar202 = pbVar141[4];
      bVar203 = pbVar141[5];
      bVar204 = pbVar141[6];
      bVar205 = pbVar141[7];
      bVar219 = *pbVar142;
      bVar224 = pbVar142[1];
      bVar234 = pbVar142[2];
      bVar244 = pbVar142[3];
      bVar206 = pbVar142[4];
      bVar207 = pbVar142[5];
      bVar208 = pbVar142[6];
      bVar209 = pbVar142[7];
      pbVar142 = pbVar142 + lVar144;
      bVar210 = *pbVar142;
      bVar211 = pbVar142[1];
      bVar212 = pbVar142[2];
      bVar213 = pbVar142[3];
      bVar214 = pbVar142[4];
      bVar215 = pbVar142[5];
      bVar216 = pbVar142[6];
      bVar217 = pbVar142[7];
      uVar1 = *(undefined4 *)((long)param_5 + 0x34);
      sVar133 = (short)param_5[5];
      uVar2 = (undefined4)param_5[8];
      uVar134 = (undefined2)*(undefined4 *)((long)param_5 + 0x2c);
      uVar132 = (undefined1)param_5[7];
      uVar137 = (undefined1)*(undefined4 *)((long)param_5 + 0x3c);
      sVar135 = (short)param_5[6];
      uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)puVar131) & 0xff00ff;
      uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar131 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
      iVar103 = *param_3;
      iVar154 = param_3[1];
      iVar104 = param_3[2];
      iVar105 = param_3[3];
      uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)*(undefined6 *)puVar146) & 0xff00ff;
      uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar226 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar146 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
      iVar106 = param_3[4];
      iVar107 = param_3[5];
      iVar108 = param_3[6];
      iVar109 = param_3[7];
      uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)*(undefined6 *)puVar147) & 0xff00ff;
      uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar236 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar147 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
      uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)*(undefined6 *)puVar149) & 0xff00ff;
      uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar246 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar149 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
      uVar91 = CONCAT12((char)((uint7)uVar100 >> 8),(short)*(undefined6 *)puVar145) & 0xff00ff;
      uVar247 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar252 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar145 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x20))));
      uVar91 = CONCAT12((char)((uint7)uVar101 >> 8),(short)*(undefined6 *)puVar150) & 0xff00ff;
      uVar253 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar258 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar150 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x20))));
      puVar130 = puVar129;
      puVar147 = puVar131;
      pbVar141 = param_2;
      piVar112 = param_3;
      while( true ) {
        uVar128 = (ushort)bVar197;
        uVar127 = (ushort)bVar196;
        uVar126 = (ushort)bVar195;
        uVar125 = (ushort)bVar194;
        uVar124 = (ushort)bVar189;
        uVar123 = (ushort)bVar188;
        uVar122 = (ushort)bVar187;
        uVar121 = (ushort)bVar186;
        uVar120 = (ushort)bVar185;
        uVar159 = (ushort)bVar184;
        uVar157 = (ushort)bVar183;
        uVar119 = (ushort)bVar218;
        uVar118 = (ushort)bVar182;
        uVar117 = (ushort)bVar181;
        uVar116 = (ushort)bVar180;
        uVar115 = (ushort)bVar179;
        uVar114 = (ushort)bVar178;
        uVar158 = (ushort)bVar177;
        uVar156 = (ushort)bVar176;
        uVar113 = (ushort)bVar175;
        sVar162 = (short)((ulong)uVar220 >> 0x10);
        sVar165 = (short)((ulong)uVar220 >> 0x20);
        sVar174 = (short)((ulong)uVar220 >> 0x30);
        sVar238 = (short)((ulong)uVar260 >> 0x10);
        sVar240 = (short)((ulong)uVar260 >> 0x20);
        sVar242 = (short)((ulong)uVar260 >> 0x30);
        sVar160 = (short)((ulong)uVar226 >> 0x10);
        sVar166 = (short)((ulong)uVar226 >> 0x20);
        sVar173 = (short)((ulong)uVar226 >> 0x30);
        sVar229 = (short)((ulong)uVar227 >> 0x10);
        sVar231 = (short)((ulong)uVar227 >> 0x20);
        sVar233 = (short)((ulong)uVar227 >> 0x30);
        sVar167 = (short)((ulong)uVar236 >> 0x10);
        sVar171 = (short)((ulong)uVar236 >> 0x20);
        sVar172 = (short)((ulong)uVar236 >> 0x30);
        sVar239 = (short)((ulong)uVar237 >> 0x10);
        sVar241 = (short)((ulong)uVar237 >> 0x20);
        sVar243 = (short)((ulong)uVar237 >> 0x30);
        sVar161 = (short)((ulong)uVar246 >> 0x10);
        sVar168 = (short)((ulong)uVar246 >> 0x20);
        sVar221 = (short)((ulong)uVar246 >> 0x30);
        sVar248 = (short)((ulong)uVar247 >> 0x10);
        sVar249 = (short)((ulong)uVar247 >> 0x20);
        sVar250 = (short)((ulong)uVar247 >> 0x30);
        sVar163 = (short)((ulong)uVar252 >> 0x10);
        sVar170 = (short)((ulong)uVar252 >> 0x20);
        sVar222 = (short)((ulong)uVar252 >> 0x30);
        sVar254 = (short)((ulong)uVar253 >> 0x10);
        sVar255 = (short)((ulong)uVar253 >> 0x20);
        sVar256 = (short)((ulong)uVar253 >> 0x30);
        sVar164 = (short)((ulong)uVar258 >> 0x10);
        sVar169 = (short)((ulong)uVar258 >> 0x20);
        sVar223 = (short)((ulong)uVar258 >> 0x30);
        sVar228 = (short)((ulong)uVar259 >> 0x10);
        sVar230 = (short)((ulong)uVar259 >> 0x20);
        sVar232 = (short)((ulong)uVar259 >> 0x30);
        if (lVar143 < 0x10) break;
        pbVar153 = pbVar141 + 8;
        puVar150 = puVar147 + 1;
        lVar143 = lVar143 + -8;
        puVar145 = (undefined7 *)((long)puVar150 + lVar152);
        puVar146 = (undefined7 *)((long)puVar145 + lVar152);
        uVar92 = *puVar150;
        puVar149 = (undefined7 *)((long)puVar150 + lVar144);
        pbVar142 = pbVar153 + lVar138;
        pbVar140 = pbVar142 + lVar138;
        uVar93 = *(undefined6 *)puVar149;
        uVar94 = *puVar149;
        bVar225 = *(byte *)((long)puVar149 + 7);
        uVar97 = *(undefined6 *)puVar145;
        uVar95 = *puVar145;
        bVar235 = *(byte *)((long)puVar145 + 7);
        puVar145 = (undefined7 *)((long)puVar145 + lVar144);
        bVar175 = *pbVar153;
        bVar176 = pbVar141[9];
        bVar177 = pbVar141[10];
        bVar178 = pbVar141[0xb];
        bVar179 = pbVar141[0xc];
        bVar180 = pbVar141[0xd];
        bVar181 = pbVar141[0xe];
        bVar182 = pbVar141[0xf];
        pbVar141 = pbVar153 + lVar144;
        uVar98 = *(undefined6 *)puVar145;
        uVar96 = *puVar145;
        bVar245 = *(byte *)((long)puVar145 + 7);
        bVar218 = *pbVar141;
        bVar183 = pbVar141[1];
        bVar184 = pbVar141[2];
        bVar185 = pbVar141[3];
        bVar186 = pbVar141[4];
        bVar187 = pbVar141[5];
        bVar188 = pbVar141[6];
        bVar189 = pbVar141[7];
        uVar99 = *(undefined6 *)puVar146;
        uVar100 = *puVar146;
        bVar251 = *(byte *)((long)puVar146 + 7);
        puVar146 = (undefined7 *)((long)puVar146 + lVar144);
        auVar282._0_4_ =
             iVar103 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
             (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
             (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
             (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237 +
             (int)(short)(sVar135 + (ushort)bVar219) * (int)(short)uVar247 +
             (int)(short)(sVar135 + (ushort)bVar210) * (int)(short)uVar253;
        auVar282._4_4_ =
             iVar154 + (int)(short)(sVar135 + uVar156) * (int)sVar228 +
             (int)(short)(sVar135 + uVar157) * (int)sVar238 +
             (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar229 +
             (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar239 +
             (int)(short)(sVar135 + (ushort)bVar224) * (int)sVar248 +
             (int)(short)(sVar135 + (ushort)bVar211) * (int)sVar254;
        auVar282._8_4_ =
             iVar104 + (int)(short)(sVar135 + uVar158) * (int)sVar230 +
             (int)(short)(sVar135 + uVar159) * (int)sVar240 +
             (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar231 +
             (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar241 +
             (int)(short)(sVar135 + (ushort)bVar234) * (int)sVar249 +
             (int)(short)(sVar135 + (ushort)bVar212) * (int)sVar255;
        auVar282._12_4_ =
             iVar105 + (int)(short)(sVar135 + uVar114) * (int)sVar232 +
             (int)(short)(sVar135 + uVar120) * (int)sVar242 +
             (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar233 +
             (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar243 +
             (int)(short)(sVar135 + (ushort)bVar244) * (int)sVar250 +
             (int)(short)(sVar135 + (ushort)bVar213) * (int)sVar256;
        bVar190 = *pbVar142;
        bVar191 = pbVar142[1];
        bVar192 = pbVar142[2];
        bVar193 = pbVar142[3];
        bVar194 = pbVar142[4];
        bVar195 = pbVar142[5];
        bVar196 = pbVar142[6];
        bVar197 = pbVar142[7];
        pbVar142 = pbVar142 + lVar144;
        auVar309._0_4_ =
             iVar106 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
             (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
             (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
             (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246 +
             (int)(short)(sVar135 + (ushort)bVar206) * (int)(short)uVar252 +
             (int)(short)(sVar135 + (ushort)bVar214) * (int)(short)uVar258;
        auVar309._4_4_ =
             iVar107 + (int)(short)(sVar135 + uVar116) * (int)sVar162 +
             (int)(short)(sVar135 + uVar122) * (int)sVar160 +
             (int)(short)(sVar135 + uVar126) * (int)sVar167 +
             (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar161 +
             (int)(short)(sVar135 + (ushort)bVar207) * (int)sVar163 +
             (int)(short)(sVar135 + (ushort)bVar215) * (int)sVar164;
        auVar309._8_4_ =
             iVar108 + (int)(short)(sVar135 + uVar117) * (int)sVar165 +
             (int)(short)(sVar135 + uVar123) * (int)sVar166 +
             (int)(short)(sVar135 + uVar127) * (int)sVar171 +
             (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar168 +
             (int)(short)(sVar135 + (ushort)bVar208) * (int)sVar170 +
             (int)(short)(sVar135 + (ushort)bVar216) * (int)sVar169;
        auVar309._12_4_ =
             iVar109 + (int)(short)(sVar135 + uVar118) * (int)sVar174 +
             (int)(short)(sVar135 + uVar124) * (int)sVar173 +
             (int)(short)(sVar135 + uVar128) * (int)sVar172 +
             (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar221 +
             (int)(short)(sVar135 + (ushort)bVar209) * (int)sVar222 +
             (int)(short)(sVar135 + (ushort)bVar217) * (int)sVar223;
        uVar102 = *(undefined6 *)puVar146;
        uVar101 = *puVar146;
        bVar257 = *(byte *)((long)puVar146 + 7);
        auVar21._4_4_ = uVar1;
        auVar21._0_4_ = uVar1;
        auVar21._8_4_ = uVar1;
        auVar21._12_4_ = uVar1;
        auVar262 = NEON_sqrdmulh(auVar282,auVar21,4);
        bVar198 = *pbVar142;
        bVar199 = pbVar142[1];
        bVar200 = pbVar142[2];
        bVar201 = pbVar142[3];
        bVar202 = pbVar142[4];
        bVar203 = pbVar142[5];
        bVar204 = pbVar142[6];
        bVar205 = pbVar142[7];
        auVar22._4_4_ = uVar1;
        auVar22._0_4_ = uVar1;
        auVar22._8_4_ = uVar1;
        auVar22._12_4_ = uVar1;
        auVar299 = NEON_sqrdmulh(auVar309,auVar22,4);
        bVar219 = *pbVar140;
        bVar224 = pbVar140[1];
        bVar234 = pbVar140[2];
        bVar244 = pbVar140[3];
        bVar206 = pbVar140[4];
        bVar207 = pbVar140[5];
        bVar208 = pbVar140[6];
        bVar209 = pbVar140[7];
        pbVar140 = pbVar140 + lVar144;
        auVar75._4_4_ = uVar2;
        auVar75._0_4_ = uVar2;
        auVar75._8_4_ = uVar2;
        auVar75._12_4_ = uVar2;
        auVar262 = NEON_sqrshl(auVar262,auVar75,4);
        bVar210 = *pbVar140;
        bVar211 = pbVar140[1];
        bVar212 = pbVar140[2];
        bVar213 = pbVar140[3];
        bVar214 = pbVar140[4];
        bVar215 = pbVar140[5];
        bVar216 = pbVar140[6];
        bVar217 = pbVar140[7];
        auVar76._4_4_ = uVar2;
        auVar76._0_4_ = uVar2;
        auVar76._8_4_ = uVar2;
        auVar76._12_4_ = uVar2;
        auVar299 = NEON_sqrshl(auVar299,auVar76,4);
        auVar283._8_8_ = auVar262._8_8_;
        auVar283._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
        auVar262 = NEON_sqxtn2(auVar283,auVar299,4);
        auVar47._2_2_ = uVar134;
        auVar47._0_2_ = uVar134;
        auVar47._4_2_ = uVar134;
        auVar47._6_2_ = uVar134;
        auVar47._8_2_ = uVar134;
        auVar47._10_2_ = uVar134;
        auVar47._12_2_ = uVar134;
        auVar47._14_2_ = uVar134;
        auVar262 = NEON_sqadd(auVar262,auVar47,2);
        uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
        uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(
                                                  uVar132,CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11
                                                  (uVar132,uVar132))))))),1);
        uVar260 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(
                                                  uVar137,CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11
                                                  (uVar137,uVar137))))))),1);
        uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)puVar150) & 0xff00ff;
        uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar147 + 0xf),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
        *puVar130 = (char)uVar260;
        puVar130[1] = (char)((ulong)uVar260 >> 8);
        puVar130[2] = (char)((ulong)uVar260 >> 0x10);
        puVar130[3] = (char)((ulong)uVar260 >> 0x18);
        puVar130[4] = (char)((ulong)uVar260 >> 0x20);
        puVar130[5] = (char)((ulong)uVar260 >> 0x28);
        puVar130[6] = (char)((ulong)uVar260 >> 0x30);
        puVar130[7] = (char)((ulong)uVar260 >> 0x38);
        puVar130 = puVar130 + 8;
        uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)uVar93) & 0xff00ff;
        uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar226 = CONCAT26(sVar133 + (ushort)bVar225,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)uVar97) & 0xff00ff;
        uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar236 = CONCAT26(sVar133 + (ushort)bVar235,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)uVar98) & 0xff00ff;
        uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar246 = CONCAT26(sVar133 + (ushort)bVar245,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar100 >> 8),(short)uVar99) & 0xff00ff;
        uVar247 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar252 = CONCAT26(sVar133 + (ushort)bVar251,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar101 >> 8),(short)uVar102) & 0xff00ff;
        uVar253 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar258 = CONCAT26(sVar133 + (ushort)bVar257,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x20))));
        iVar103 = piVar112[8];
        iVar154 = piVar112[9];
        iVar104 = piVar112[10];
        iVar105 = piVar112[0xb];
        iVar106 = piVar112[0xc];
        iVar107 = piVar112[0xd];
        iVar108 = piVar112[0xe];
        iVar109 = piVar112[0xf];
        puVar147 = puVar150;
        pbVar141 = pbVar153;
        piVar112 = piVar112 + 8;
      }
      auVar284._0_4_ =
           iVar103 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
           (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
           (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
           (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237 +
           (int)(short)(sVar135 + (ushort)bVar219) * (int)(short)uVar247 +
           (int)(short)(sVar135 + (ushort)bVar210) * (int)(short)uVar253;
      auVar284._4_4_ =
           iVar154 + (int)(short)(sVar135 + uVar156) * (int)sVar228 +
           (int)(short)(sVar135 + uVar157) * (int)sVar238 +
           (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar229 +
           (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar239 +
           (int)(short)(sVar135 + (ushort)bVar224) * (int)sVar248 +
           (int)(short)(sVar135 + (ushort)bVar211) * (int)sVar254;
      auVar284._8_4_ =
           iVar104 + (int)(short)(sVar135 + uVar158) * (int)sVar230 +
           (int)(short)(sVar135 + uVar159) * (int)sVar240 +
           (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar231 +
           (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar241 +
           (int)(short)(sVar135 + (ushort)bVar234) * (int)sVar249 +
           (int)(short)(sVar135 + (ushort)bVar212) * (int)sVar255;
      auVar284._12_4_ =
           iVar105 + (int)(short)(sVar135 + uVar114) * (int)sVar232 +
           (int)(short)(sVar135 + uVar120) * (int)sVar242 +
           (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar233 +
           (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar243 +
           (int)(short)(sVar135 + (ushort)bVar244) * (int)sVar250 +
           (int)(short)(sVar135 + (ushort)bVar213) * (int)sVar256;
      auVar310._0_4_ =
           iVar106 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
           (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
           (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
           (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246 +
           (int)(short)(sVar135 + (ushort)bVar206) * (int)(short)uVar252 +
           (int)(short)(sVar135 + (ushort)bVar214) * (int)(short)uVar258;
      auVar310._4_4_ =
           iVar107 + (int)(short)(sVar135 + uVar116) * (int)sVar162 +
           (int)(short)(sVar135 + uVar122) * (int)sVar160 +
           (int)(short)(sVar135 + uVar126) * (int)sVar167 +
           (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar161 +
           (int)(short)(sVar135 + (ushort)bVar207) * (int)sVar163 +
           (int)(short)(sVar135 + (ushort)bVar215) * (int)sVar164;
      auVar310._8_4_ =
           iVar108 + (int)(short)(sVar135 + uVar117) * (int)sVar165 +
           (int)(short)(sVar135 + uVar123) * (int)sVar166 +
           (int)(short)(sVar135 + uVar127) * (int)sVar171 +
           (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar168 +
           (int)(short)(sVar135 + (ushort)bVar208) * (int)sVar170 +
           (int)(short)(sVar135 + (ushort)bVar216) * (int)sVar169;
      auVar310._12_4_ =
           iVar109 + (int)(short)(sVar135 + uVar118) * (int)sVar174 +
           (int)(short)(sVar135 + uVar124) * (int)sVar173 +
           (int)(short)(sVar135 + uVar128) * (int)sVar172 +
           (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar221 +
           (int)(short)(sVar135 + (ushort)bVar209) * (int)sVar222 +
           (int)(short)(sVar135 + (ushort)bVar217) * (int)sVar223;
      auVar23._4_4_ = uVar1;
      auVar23._0_4_ = uVar1;
      auVar23._8_4_ = uVar1;
      auVar23._12_4_ = uVar1;
      auVar262 = NEON_sqrdmulh(auVar284,auVar23,4);
      auVar24._4_4_ = uVar1;
      auVar24._0_4_ = uVar1;
      auVar24._8_4_ = uVar1;
      auVar24._12_4_ = uVar1;
      auVar299 = NEON_sqrdmulh(auVar310,auVar24,4);
      auVar77._4_4_ = uVar2;
      auVar77._0_4_ = uVar2;
      auVar77._8_4_ = uVar2;
      auVar77._12_4_ = uVar2;
      auVar262 = NEON_sqrshl(auVar262,auVar77,4);
      auVar78._4_4_ = uVar2;
      auVar78._0_4_ = uVar2;
      auVar78._8_4_ = uVar2;
      auVar78._12_4_ = uVar2;
      auVar299 = NEON_sqrshl(auVar299,auVar78,4);
      auVar285._8_8_ = auVar262._8_8_;
      auVar285._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
      auVar262 = NEON_sqxtn2(auVar285,auVar299,4);
      auVar48._2_2_ = uVar134;
      auVar48._0_2_ = uVar134;
      auVar48._4_2_ = uVar134;
      auVar48._6_2_ = uVar134;
      auVar48._8_2_ = uVar134;
      auVar48._10_2_ = uVar134;
      auVar48._12_2_ = uVar134;
      auVar48._14_2_ = uVar134;
      auVar262 = NEON_sqadd(auVar262,auVar48,2);
      uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
      uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(
                                                  uVar132,CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11
                                                  (uVar132,uVar132))))))),1);
      uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(
                                                  uVar137,CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11
                                                  (uVar137,uVar137))))))),1);
      *puVar130 = (char)uVar259;
      puVar130[1] = (char)((ulong)uVar259 >> 8);
      puVar130[2] = (char)((ulong)uVar259 >> 0x10);
      puVar130[3] = (char)((ulong)uVar259 >> 0x18);
      puVar130[4] = (char)((ulong)uVar259 >> 0x20);
      puVar130[5] = (char)((ulong)uVar259 >> 0x28);
      puVar130[6] = (char)((ulong)uVar259 >> 0x30);
      puVar130[7] = (char)((ulong)uVar259 >> 0x38);
      lVar143 = param_5[1];
      lVar138 = param_5[3];
      iVar136 = iVar136 + -1;
      puVar131 = (undefined7 *)((long)puVar131 + lVar143 * *(int *)((long)param_5 + 0x4c));
      puVar129 = puVar129 + lVar138;
    } while (iVar136 != 0);
  }
  lVar144 = param_5[2];
LAB_002d9650:
  lVar152 = param_5[0xb];
  param_1 = (undefined7 *)((long)param_1 + lVar143 * ((long)(int)param_5[9] + -2));
  pbVar141 = param_2 + lVar144;
  lVar143 = param_5[2];
  puVar131 = (undefined7 *)((long)param_1 + lVar143);
  puVar147 = (undefined7 *)((long)param_1 + param_5[1]);
  uVar92 = *param_1;
  puVar145 = (undefined7 *)((long)puVar147 + lVar143);
  uVar94 = *puVar131;
  pbVar142 = pbVar141 + lVar143;
  uVar95 = *puVar147;
  pbVar140 = pbVar141 + param_5[4];
  uVar96 = *puVar145;
  bVar175 = *pbVar141;
  bVar176 = pbVar141[1];
  bVar177 = pbVar141[2];
  bVar178 = pbVar141[3];
  bVar179 = pbVar141[4];
  bVar180 = pbVar141[5];
  bVar181 = pbVar141[6];
  bVar182 = pbVar141[7];
  pbVar153 = pbVar140 + lVar143;
  bVar218 = *pbVar142;
  bVar183 = pbVar142[1];
  bVar184 = pbVar142[2];
  bVar185 = pbVar142[3];
  bVar186 = pbVar142[4];
  bVar187 = pbVar142[5];
  bVar188 = pbVar142[6];
  bVar189 = pbVar142[7];
  bVar190 = *pbVar140;
  bVar191 = pbVar140[1];
  bVar192 = pbVar140[2];
  bVar193 = pbVar140[3];
  bVar194 = pbVar140[4];
  bVar195 = pbVar140[5];
  bVar196 = pbVar140[6];
  bVar197 = pbVar140[7];
  bVar198 = *pbVar153;
  bVar199 = pbVar153[1];
  bVar200 = pbVar153[2];
  bVar201 = pbVar153[3];
  bVar202 = pbVar153[4];
  bVar203 = pbVar153[5];
  bVar204 = pbVar153[6];
  bVar205 = pbVar153[7];
  uVar1 = *(undefined4 *)((long)param_5 + 0x34);
  sVar133 = (short)param_5[5];
  uVar2 = (undefined4)param_5[8];
  uVar134 = (undefined2)*(undefined4 *)((long)param_5 + 0x2c);
  uVar132 = (undefined1)param_5[7];
  uVar137 = (undefined1)*(undefined4 *)((long)param_5 + 0x3c);
  sVar135 = (short)param_5[6];
  uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)param_1) & 0xff00ff;
  uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)param_1 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
  iVar103 = *param_3;
  iVar136 = param_3[1];
  iVar154 = param_3[2];
  iVar104 = param_3[3];
  uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)*(undefined6 *)puVar131) & 0xff00ff;
  uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar226 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar131 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
  iVar105 = param_3[4];
  iVar106 = param_3[5];
  iVar107 = param_3[6];
  iVar108 = param_3[7];
  uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)*(undefined6 *)puVar147) & 0xff00ff;
  uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar236 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar147 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
  uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)*(undefined6 *)puVar145) & 0xff00ff;
  uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar246 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar145 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
  puVar146 = param_1;
  puVar129 = param_4 + lVar138 * ((long)(int)lVar152 + -1);
  piVar112 = param_3;
  while( true ) {
    uVar128 = (ushort)bVar197;
    uVar127 = (ushort)bVar196;
    uVar126 = (ushort)bVar195;
    uVar125 = (ushort)bVar194;
    uVar124 = (ushort)bVar189;
    uVar123 = (ushort)bVar188;
    uVar122 = (ushort)bVar187;
    uVar121 = (ushort)bVar186;
    uVar120 = (ushort)bVar185;
    uVar159 = (ushort)bVar184;
    uVar157 = (ushort)bVar183;
    uVar119 = (ushort)bVar218;
    uVar118 = (ushort)bVar182;
    uVar117 = (ushort)bVar181;
    uVar116 = (ushort)bVar180;
    uVar115 = (ushort)bVar179;
    uVar114 = (ushort)bVar178;
    uVar158 = (ushort)bVar177;
    uVar156 = (ushort)bVar176;
    uVar113 = (ushort)bVar175;
    sVar162 = (short)((ulong)uVar220 >> 0x10);
    sVar163 = (short)((ulong)uVar220 >> 0x20);
    sVar171 = (short)((ulong)uVar220 >> 0x30);
    sVar221 = (short)((ulong)uVar260 >> 0x10);
    sVar222 = (short)((ulong)uVar260 >> 0x20);
    sVar223 = (short)((ulong)uVar260 >> 0x30);
    sVar160 = (short)((ulong)uVar226 >> 0x10);
    sVar164 = (short)((ulong)uVar226 >> 0x20);
    sVar168 = (short)((ulong)uVar226 >> 0x30);
    sVar228 = (short)((ulong)uVar227 >> 0x10);
    sVar230 = (short)((ulong)uVar227 >> 0x20);
    sVar232 = (short)((ulong)uVar227 >> 0x30);
    sVar167 = (short)((ulong)uVar236 >> 0x10);
    sVar166 = (short)((ulong)uVar236 >> 0x20);
    sVar170 = (short)((ulong)uVar236 >> 0x30);
    sVar238 = (short)((ulong)uVar237 >> 0x10);
    sVar240 = (short)((ulong)uVar237 >> 0x20);
    sVar242 = (short)((ulong)uVar237 >> 0x30);
    sVar161 = (short)((ulong)uVar246 >> 0x10);
    sVar165 = (short)((ulong)uVar246 >> 0x20);
    sVar169 = (short)((ulong)uVar246 >> 0x30);
    sVar172 = (short)((ulong)uVar259 >> 0x10);
    sVar174 = (short)((ulong)uVar259 >> 0x20);
    sVar173 = (short)((ulong)uVar259 >> 0x30);
    if (lVar143 < 0x10) break;
    puVar151 = puVar145 + 1;
    puVar148 = puVar147 + 1;
    puVar150 = puVar131 + 1;
    puVar149 = puVar146 + 1;
    lVar143 = lVar143 + -8;
    uVar93 = *(undefined6 *)puVar149;
    uVar92 = *puVar149;
    bVar219 = *(byte *)((long)puVar146 + 0xf);
    bVar175 = pbVar141[8];
    bVar176 = pbVar141[9];
    bVar177 = pbVar141[10];
    bVar178 = pbVar141[0xb];
    bVar179 = pbVar141[0xc];
    bVar180 = pbVar141[0xd];
    bVar181 = pbVar141[0xe];
    bVar182 = pbVar141[0xf];
    uVar97 = *(undefined6 *)puVar150;
    uVar94 = *puVar150;
    bVar224 = *(byte *)((long)puVar131 + 0xf);
    bVar218 = pbVar142[8];
    bVar183 = pbVar142[9];
    bVar184 = pbVar142[10];
    bVar185 = pbVar142[0xb];
    bVar186 = pbVar142[0xc];
    bVar187 = pbVar142[0xd];
    bVar188 = pbVar142[0xe];
    bVar189 = pbVar142[0xf];
    uVar98 = *(undefined6 *)puVar148;
    uVar95 = *puVar148;
    bVar234 = *(byte *)((long)puVar147 + 0xf);
    auVar286._0_4_ =
         iVar103 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
         (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
         (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
         (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237;
    auVar286._4_4_ =
         iVar136 + (int)(short)(sVar135 + uVar156) * (int)sVar172 +
         (int)(short)(sVar135 + uVar157) * (int)sVar221 +
         (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar228 +
         (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar238;
    auVar286._8_4_ =
         iVar154 + (int)(short)(sVar135 + uVar158) * (int)sVar174 +
         (int)(short)(sVar135 + uVar159) * (int)sVar222 +
         (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar230 +
         (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar240;
    auVar286._12_4_ =
         iVar104 + (int)(short)(sVar135 + uVar114) * (int)sVar173 +
         (int)(short)(sVar135 + uVar120) * (int)sVar223 +
         (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar232 +
         (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar242;
    bVar190 = pbVar140[8];
    bVar191 = pbVar140[9];
    bVar192 = pbVar140[10];
    bVar193 = pbVar140[0xb];
    bVar194 = pbVar140[0xc];
    bVar195 = pbVar140[0xd];
    bVar196 = pbVar140[0xe];
    bVar197 = pbVar140[0xf];
    auVar311._0_4_ =
         iVar105 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
         (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
         (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
         (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246;
    auVar311._4_4_ =
         iVar106 + (int)(short)(sVar135 + uVar116) * (int)sVar162 +
         (int)(short)(sVar135 + uVar122) * (int)sVar160 +
         (int)(short)(sVar135 + uVar126) * (int)sVar167 +
         (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar161;
    auVar311._8_4_ =
         iVar107 + (int)(short)(sVar135 + uVar117) * (int)sVar163 +
         (int)(short)(sVar135 + uVar123) * (int)sVar164 +
         (int)(short)(sVar135 + uVar127) * (int)sVar166 +
         (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar165;
    auVar311._12_4_ =
         iVar108 + (int)(short)(sVar135 + uVar118) * (int)sVar171 +
         (int)(short)(sVar135 + uVar124) * (int)sVar168 +
         (int)(short)(sVar135 + uVar128) * (int)sVar170 +
         (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar169;
    uVar99 = *(undefined6 *)puVar151;
    uVar96 = *puVar151;
    bVar244 = *(byte *)((long)puVar145 + 0xf);
    bVar198 = pbVar153[8];
    bVar199 = pbVar153[9];
    bVar200 = pbVar153[10];
    bVar201 = pbVar153[0xb];
    bVar202 = pbVar153[0xc];
    bVar203 = pbVar153[0xd];
    bVar204 = pbVar153[0xe];
    bVar205 = pbVar153[0xf];
    auVar25._4_4_ = uVar1;
    auVar25._0_4_ = uVar1;
    auVar25._8_4_ = uVar1;
    auVar25._12_4_ = uVar1;
    auVar262 = NEON_sqrdmulh(auVar286,auVar25,4);
    auVar26._4_4_ = uVar1;
    auVar26._0_4_ = uVar1;
    auVar26._8_4_ = uVar1;
    auVar26._12_4_ = uVar1;
    auVar299 = NEON_sqrdmulh(auVar311,auVar26,4);
    auVar79._4_4_ = uVar2;
    auVar79._0_4_ = uVar2;
    auVar79._8_4_ = uVar2;
    auVar79._12_4_ = uVar2;
    auVar262 = NEON_sqrshl(auVar262,auVar79,4);
    auVar80._4_4_ = uVar2;
    auVar80._0_4_ = uVar2;
    auVar80._8_4_ = uVar2;
    auVar80._12_4_ = uVar2;
    auVar299 = NEON_sqrshl(auVar299,auVar80,4);
    auVar287._8_8_ = auVar262._8_8_;
    auVar287._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
    auVar262 = NEON_sqxtn2(auVar287,auVar299,4);
    auVar49._2_2_ = uVar134;
    auVar49._0_2_ = uVar134;
    auVar49._4_2_ = uVar134;
    auVar49._6_2_ = uVar134;
    auVar49._8_2_ = uVar134;
    auVar49._10_2_ = uVar134;
    auVar49._12_2_ = uVar134;
    auVar49._14_2_ = uVar134;
    auVar262 = NEON_sqadd(auVar262,auVar49,2);
    uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
    uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(uVar132,
                                                  CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11(uVar132
                                                  ,uVar132))))))),1);
    uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(uVar137,
                                                  CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11(uVar137
                                                  ,uVar137))))))),1);
    *puVar129 = (char)uVar259;
    puVar129[1] = (char)((ulong)uVar259 >> 8);
    puVar129[2] = (char)((ulong)uVar259 >> 0x10);
    puVar129[3] = (char)((ulong)uVar259 >> 0x18);
    puVar129[4] = (char)((ulong)uVar259 >> 0x20);
    puVar129[5] = (char)((ulong)uVar259 >> 0x28);
    puVar129[6] = (char)((ulong)uVar259 >> 0x30);
    puVar129[7] = (char)((ulong)uVar259 >> 0x38);
    puVar129 = puVar129 + 8;
    uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)uVar93) & 0xff00ff;
    uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar220 = CONCAT26(sVar133 + (ushort)bVar219,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
    iVar103 = piVar112[8];
    iVar136 = piVar112[9];
    iVar154 = piVar112[10];
    iVar104 = piVar112[0xb];
    uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)uVar97) & 0xff00ff;
    uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar226 = CONCAT26(sVar133 + (ushort)bVar224,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
    iVar105 = piVar112[0xc];
    iVar106 = piVar112[0xd];
    iVar107 = piVar112[0xe];
    iVar108 = piVar112[0xf];
    uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)uVar98) & 0xff00ff;
    uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar236 = CONCAT26(sVar133 + (ushort)bVar234,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
    uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)uVar99) & 0xff00ff;
    uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar246 = CONCAT26(sVar133 + (ushort)bVar244,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
    puVar146 = puVar149;
    pbVar141 = pbVar141 + 8;
    puVar131 = puVar150;
    puVar147 = puVar148;
    puVar145 = puVar151;
    pbVar142 = pbVar142 + 8;
    pbVar140 = pbVar140 + 8;
    pbVar153 = pbVar153 + 8;
    piVar112 = piVar112 + 8;
  }
  auVar288._0_4_ =
       iVar103 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
       (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
       (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
       (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237;
  auVar288._4_4_ =
       iVar136 + (int)(short)(sVar135 + uVar156) * (int)sVar172 +
       (int)(short)(sVar135 + uVar157) * (int)sVar221 +
       (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar228 +
       (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar238;
  auVar288._8_4_ =
       iVar154 + (int)(short)(sVar135 + uVar158) * (int)sVar174 +
       (int)(short)(sVar135 + uVar159) * (int)sVar222 +
       (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar230 +
       (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar240;
  auVar288._12_4_ =
       iVar104 + (int)(short)(sVar135 + uVar114) * (int)sVar173 +
       (int)(short)(sVar135 + uVar120) * (int)sVar223 +
       (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar232 +
       (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar242;
  auVar312._0_4_ =
       iVar105 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
       (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
       (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
       (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246;
  auVar312._4_4_ =
       iVar106 + (int)(short)(sVar135 + uVar116) * (int)sVar162 +
       (int)(short)(sVar135 + uVar122) * (int)sVar160 +
       (int)(short)(sVar135 + uVar126) * (int)sVar167 +
       (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar161;
  auVar312._8_4_ =
       iVar107 + (int)(short)(sVar135 + uVar117) * (int)sVar163 +
       (int)(short)(sVar135 + uVar123) * (int)sVar164 +
       (int)(short)(sVar135 + uVar127) * (int)sVar166 +
       (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar165;
  auVar312._12_4_ =
       iVar108 + (int)(short)(sVar135 + uVar118) * (int)sVar171 +
       (int)(short)(sVar135 + uVar124) * (int)sVar168 +
       (int)(short)(sVar135 + uVar128) * (int)sVar170 +
       (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar169;
  auVar27._4_4_ = uVar1;
  auVar27._0_4_ = uVar1;
  auVar27._8_4_ = uVar1;
  auVar27._12_4_ = uVar1;
  auVar262 = NEON_sqrdmulh(auVar288,auVar27,4);
  auVar28._4_4_ = uVar1;
  auVar28._0_4_ = uVar1;
  auVar28._8_4_ = uVar1;
  auVar28._12_4_ = uVar1;
  auVar299 = NEON_sqrdmulh(auVar312,auVar28,4);
  auVar81._4_4_ = uVar2;
  auVar81._0_4_ = uVar2;
  auVar81._8_4_ = uVar2;
  auVar81._12_4_ = uVar2;
  auVar262 = NEON_sqrshl(auVar262,auVar81,4);
  auVar82._4_4_ = uVar2;
  auVar82._0_4_ = uVar2;
  auVar82._8_4_ = uVar2;
  auVar82._12_4_ = uVar2;
  auVar299 = NEON_sqrshl(auVar299,auVar82,4);
  auVar289._8_8_ = auVar262._8_8_;
  auVar289._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
  auVar262 = NEON_sqxtn2(auVar289,auVar299,4);
  auVar50._2_2_ = uVar134;
  auVar50._0_2_ = uVar134;
  auVar50._4_2_ = uVar134;
  auVar50._6_2_ = uVar134;
  auVar50._8_2_ = uVar134;
  auVar50._10_2_ = uVar134;
  auVar50._12_2_ = uVar134;
  auVar50._14_2_ = uVar134;
  auVar262 = NEON_sqadd(auVar262,auVar50,2);
  uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
  uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(uVar132,
                                                  CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11(uVar132
                                                  ,uVar132))))))),1);
  uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(uVar137,
                                                  CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11(uVar137
                                                  ,uVar137))))))),1);
  *puVar129 = (char)uVar259;
  puVar129[1] = (char)((ulong)uVar259 >> 8);
  puVar129[2] = (char)((ulong)uVar259 >> 0x10);
  puVar129[3] = (char)((ulong)uVar259 >> 0x18);
  puVar129[4] = (char)((ulong)uVar259 >> 0x20);
  puVar129[5] = (char)((ulong)uVar259 >> 0x28);
  puVar129[6] = (char)((ulong)uVar259 >> 0x30);
  puVar129[7] = (char)((ulong)uVar259 >> 0x38);
  lVar143 = 0;
  if (*(int *)((long)param_5 + 0x4c) != 1) {
    lVar143 = *param_5;
  }
  param_1 = (undefined7 *)((long)param_1 + lVar143);
  puVar129 = param_4 + lVar138 * ((long)(int)lVar152 + -1) + param_5[2];
  if (2 < iVar139) {
    iVar139 = iVar139 + -2;
    do {
      lVar138 = *param_5;
      lVar144 = param_5[1];
      lVar152 = param_5[4];
      puVar131 = (undefined7 *)((long)param_1 + lVar144);
      lVar143 = param_5[2];
      uVar92 = *param_1;
      puVar147 = (undefined7 *)((long)param_1 + lVar138);
      pbVar141 = param_2 + lVar152;
      uVar94 = *puVar147;
      puVar145 = (undefined7 *)((long)puVar147 + lVar138);
      uVar95 = *puVar145;
      uVar96 = *puVar131;
      puVar146 = (undefined7 *)((long)puVar131 + lVar138);
      uVar100 = *puVar146;
      puVar149 = (undefined7 *)((long)puVar146 + lVar138);
      uVar101 = *puVar149;
      bVar175 = *param_2;
      bVar176 = param_2[1];
      bVar177 = param_2[2];
      bVar178 = param_2[3];
      bVar179 = param_2[4];
      bVar180 = param_2[5];
      bVar181 = param_2[6];
      bVar182 = param_2[7];
      pbVar142 = param_2 + lVar138;
      bVar218 = *pbVar142;
      bVar183 = pbVar142[1];
      bVar184 = pbVar142[2];
      bVar185 = pbVar142[3];
      bVar186 = pbVar142[4];
      bVar187 = pbVar142[5];
      bVar188 = pbVar142[6];
      bVar189 = pbVar142[7];
      pbVar142 = pbVar142 + lVar138;
      bVar190 = *pbVar142;
      bVar191 = pbVar142[1];
      bVar192 = pbVar142[2];
      bVar193 = pbVar142[3];
      bVar194 = pbVar142[4];
      bVar195 = pbVar142[5];
      bVar196 = pbVar142[6];
      bVar197 = pbVar142[7];
      bVar198 = *pbVar141;
      bVar199 = pbVar141[1];
      bVar200 = pbVar141[2];
      bVar201 = pbVar141[3];
      bVar202 = pbVar141[4];
      bVar203 = pbVar141[5];
      bVar204 = pbVar141[6];
      bVar205 = pbVar141[7];
      pbVar141 = pbVar141 + lVar138;
      bVar219 = *pbVar141;
      bVar224 = pbVar141[1];
      bVar234 = pbVar141[2];
      bVar244 = pbVar141[3];
      bVar206 = pbVar141[4];
      bVar207 = pbVar141[5];
      bVar208 = pbVar141[6];
      bVar209 = pbVar141[7];
      pbVar141 = pbVar141 + lVar138;
      bVar210 = *pbVar141;
      bVar211 = pbVar141[1];
      bVar212 = pbVar141[2];
      bVar213 = pbVar141[3];
      bVar214 = pbVar141[4];
      bVar215 = pbVar141[5];
      bVar216 = pbVar141[6];
      bVar217 = pbVar141[7];
      uVar1 = *(undefined4 *)((long)param_5 + 0x34);
      sVar133 = (short)param_5[5];
      uVar2 = (undefined4)param_5[8];
      uVar134 = (undefined2)*(undefined4 *)((long)param_5 + 0x2c);
      uVar132 = (undefined1)param_5[7];
      uVar137 = (undefined1)*(undefined4 *)((long)param_5 + 0x3c);
      sVar135 = (short)param_5[6];
      uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)param_1) & 0xff00ff;
      uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)param_1 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
      iVar103 = *param_3;
      iVar136 = param_3[1];
      iVar154 = param_3[2];
      iVar104 = param_3[3];
      uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)*(undefined6 *)puVar147) & 0xff00ff;
      uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar226 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar147 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
      iVar105 = param_3[4];
      iVar106 = param_3[5];
      iVar107 = param_3[6];
      iVar108 = param_3[7];
      uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)*(undefined6 *)puVar145) & 0xff00ff;
      uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar236 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar145 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
      uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)*(undefined6 *)puVar131) & 0xff00ff;
      uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar246 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar131 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
      uVar91 = CONCAT12((char)((uint7)uVar100 >> 8),(short)*(undefined6 *)puVar146) & 0xff00ff;
      uVar247 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar252 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar146 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x20))));
      uVar91 = CONCAT12((char)((uint7)uVar101 >> 8),(short)*(undefined6 *)puVar149) & 0xff00ff;
      uVar253 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x18),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x10),
                                  CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                           sVar133 + (short)uVar91)));
      uVar258 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar149 + 7),
                         CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x30),
                                  CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x28),
                                           sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x20))));
      puVar131 = param_1;
      puVar130 = puVar129;
      pbVar141 = param_2;
      piVar112 = param_3;
      while( true ) {
        uVar128 = (ushort)bVar197;
        uVar127 = (ushort)bVar196;
        uVar126 = (ushort)bVar195;
        uVar125 = (ushort)bVar194;
        uVar124 = (ushort)bVar189;
        uVar123 = (ushort)bVar188;
        uVar122 = (ushort)bVar187;
        uVar121 = (ushort)bVar186;
        uVar120 = (ushort)bVar185;
        uVar159 = (ushort)bVar184;
        uVar157 = (ushort)bVar183;
        uVar119 = (ushort)bVar218;
        uVar118 = (ushort)bVar182;
        uVar117 = (ushort)bVar181;
        uVar116 = (ushort)bVar180;
        uVar115 = (ushort)bVar179;
        uVar114 = (ushort)bVar178;
        uVar158 = (ushort)bVar177;
        uVar156 = (ushort)bVar176;
        uVar113 = (ushort)bVar175;
        sVar164 = (short)((ulong)uVar220 >> 0x10);
        sVar166 = (short)((ulong)uVar220 >> 0x20);
        sVar221 = (short)((ulong)uVar220 >> 0x30);
        sVar238 = (short)((ulong)uVar260 >> 0x10);
        sVar240 = (short)((ulong)uVar260 >> 0x20);
        sVar242 = (short)((ulong)uVar260 >> 0x30);
        sVar163 = (short)((ulong)uVar226 >> 0x10);
        sVar171 = (short)((ulong)uVar226 >> 0x20);
        sVar172 = (short)((ulong)uVar226 >> 0x30);
        sVar229 = (short)((ulong)uVar227 >> 0x10);
        sVar231 = (short)((ulong)uVar227 >> 0x20);
        sVar233 = (short)((ulong)uVar227 >> 0x30);
        sVar161 = (short)((ulong)uVar236 >> 0x10);
        sVar168 = (short)((ulong)uVar236 >> 0x20);
        sVar222 = (short)((ulong)uVar236 >> 0x30);
        sVar239 = (short)((ulong)uVar237 >> 0x10);
        sVar241 = (short)((ulong)uVar237 >> 0x20);
        sVar243 = (short)((ulong)uVar237 >> 0x30);
        sVar167 = (short)((ulong)uVar246 >> 0x10);
        sVar165 = (short)((ulong)uVar246 >> 0x20);
        sVar223 = (short)((ulong)uVar246 >> 0x30);
        sVar248 = (short)((ulong)uVar247 >> 0x10);
        sVar249 = (short)((ulong)uVar247 >> 0x20);
        sVar250 = (short)((ulong)uVar247 >> 0x30);
        sVar162 = (short)((ulong)uVar252 >> 0x10);
        sVar170 = (short)((ulong)uVar252 >> 0x20);
        sVar173 = (short)((ulong)uVar252 >> 0x30);
        sVar254 = (short)((ulong)uVar253 >> 0x10);
        sVar255 = (short)((ulong)uVar253 >> 0x20);
        sVar256 = (short)((ulong)uVar253 >> 0x30);
        sVar160 = (short)((ulong)uVar258 >> 0x10);
        sVar169 = (short)((ulong)uVar258 >> 0x20);
        sVar174 = (short)((ulong)uVar258 >> 0x30);
        sVar228 = (short)((ulong)uVar259 >> 0x10);
        sVar230 = (short)((ulong)uVar259 >> 0x20);
        sVar232 = (short)((ulong)uVar259 >> 0x30);
        if (lVar143 < 0x10) break;
        pbVar140 = pbVar141 + 8;
        puVar145 = puVar131 + 1;
        lVar143 = lVar143 + -8;
        puVar147 = (undefined7 *)((long)puVar145 + lVar144);
        uVar92 = *puVar145;
        puVar146 = (undefined7 *)((long)puVar145 + lVar138);
        pbVar142 = pbVar140 + lVar152;
        uVar93 = *(undefined6 *)puVar146;
        uVar94 = *puVar146;
        bVar225 = *(byte *)((long)puVar146 + 7);
        puVar146 = (undefined7 *)((long)puVar146 + lVar138);
        uVar97 = *(undefined6 *)puVar146;
        uVar95 = *puVar146;
        bVar235 = *(byte *)((long)puVar146 + 7);
        bVar175 = *pbVar140;
        bVar176 = pbVar141[9];
        bVar177 = pbVar141[10];
        bVar178 = pbVar141[0xb];
        bVar179 = pbVar141[0xc];
        bVar180 = pbVar141[0xd];
        bVar181 = pbVar141[0xe];
        bVar182 = pbVar141[0xf];
        pbVar141 = pbVar140 + lVar138;
        uVar98 = *(undefined6 *)puVar147;
        uVar96 = *puVar147;
        bVar245 = *(byte *)((long)puVar147 + 7);
        puVar147 = (undefined7 *)((long)puVar147 + lVar138);
        bVar218 = *pbVar141;
        bVar183 = pbVar141[1];
        bVar184 = pbVar141[2];
        bVar185 = pbVar141[3];
        bVar186 = pbVar141[4];
        bVar187 = pbVar141[5];
        bVar188 = pbVar141[6];
        bVar189 = pbVar141[7];
        pbVar141 = pbVar141 + lVar138;
        uVar99 = *(undefined6 *)puVar147;
        uVar100 = *puVar147;
        bVar251 = *(byte *)((long)puVar147 + 7);
        puVar147 = (undefined7 *)((long)puVar147 + lVar138);
        auVar290._0_4_ =
             iVar103 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
             (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
             (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
             (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237 +
             (int)(short)(sVar135 + (ushort)bVar219) * (int)(short)uVar247 +
             (int)(short)(sVar135 + (ushort)bVar210) * (int)(short)uVar253;
        auVar290._4_4_ =
             iVar136 + (int)(short)(sVar135 + uVar156) * (int)sVar228 +
             (int)(short)(sVar135 + uVar157) * (int)sVar238 +
             (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar229 +
             (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar239 +
             (int)(short)(sVar135 + (ushort)bVar224) * (int)sVar248 +
             (int)(short)(sVar135 + (ushort)bVar211) * (int)sVar254;
        auVar290._8_4_ =
             iVar154 + (int)(short)(sVar135 + uVar158) * (int)sVar230 +
             (int)(short)(sVar135 + uVar159) * (int)sVar240 +
             (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar231 +
             (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar241 +
             (int)(short)(sVar135 + (ushort)bVar234) * (int)sVar249 +
             (int)(short)(sVar135 + (ushort)bVar212) * (int)sVar255;
        auVar290._12_4_ =
             iVar104 + (int)(short)(sVar135 + uVar114) * (int)sVar232 +
             (int)(short)(sVar135 + uVar120) * (int)sVar242 +
             (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar233 +
             (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar243 +
             (int)(short)(sVar135 + (ushort)bVar244) * (int)sVar250 +
             (int)(short)(sVar135 + (ushort)bVar213) * (int)sVar256;
        bVar190 = *pbVar141;
        bVar191 = pbVar141[1];
        bVar192 = pbVar141[2];
        bVar193 = pbVar141[3];
        bVar194 = pbVar141[4];
        bVar195 = pbVar141[5];
        bVar196 = pbVar141[6];
        bVar197 = pbVar141[7];
        auVar313._0_4_ =
             iVar105 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
             (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
             (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
             (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246 +
             (int)(short)(sVar135 + (ushort)bVar206) * (int)(short)uVar252 +
             (int)(short)(sVar135 + (ushort)bVar214) * (int)(short)uVar258;
        auVar313._4_4_ =
             iVar106 + (int)(short)(sVar135 + uVar116) * (int)sVar164 +
             (int)(short)(sVar135 + uVar122) * (int)sVar163 +
             (int)(short)(sVar135 + uVar126) * (int)sVar161 +
             (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar167 +
             (int)(short)(sVar135 + (ushort)bVar207) * (int)sVar162 +
             (int)(short)(sVar135 + (ushort)bVar215) * (int)sVar160;
        auVar313._8_4_ =
             iVar107 + (int)(short)(sVar135 + uVar117) * (int)sVar166 +
             (int)(short)(sVar135 + uVar123) * (int)sVar171 +
             (int)(short)(sVar135 + uVar127) * (int)sVar168 +
             (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar165 +
             (int)(short)(sVar135 + (ushort)bVar208) * (int)sVar170 +
             (int)(short)(sVar135 + (ushort)bVar216) * (int)sVar169;
        auVar313._12_4_ =
             iVar108 + (int)(short)(sVar135 + uVar118) * (int)sVar221 +
             (int)(short)(sVar135 + uVar124) * (int)sVar172 +
             (int)(short)(sVar135 + uVar128) * (int)sVar222 +
             (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar223 +
             (int)(short)(sVar135 + (ushort)bVar209) * (int)sVar173 +
             (int)(short)(sVar135 + (ushort)bVar217) * (int)sVar174;
        uVar102 = *(undefined6 *)puVar147;
        uVar101 = *puVar147;
        bVar257 = *(byte *)((long)puVar147 + 7);
        auVar29._4_4_ = uVar1;
        auVar29._0_4_ = uVar1;
        auVar29._8_4_ = uVar1;
        auVar29._12_4_ = uVar1;
        auVar262 = NEON_sqrdmulh(auVar290,auVar29,4);
        bVar198 = *pbVar142;
        bVar199 = pbVar142[1];
        bVar200 = pbVar142[2];
        bVar201 = pbVar142[3];
        bVar202 = pbVar142[4];
        bVar203 = pbVar142[5];
        bVar204 = pbVar142[6];
        bVar205 = pbVar142[7];
        pbVar142 = pbVar142 + lVar138;
        auVar30._4_4_ = uVar1;
        auVar30._0_4_ = uVar1;
        auVar30._8_4_ = uVar1;
        auVar30._12_4_ = uVar1;
        auVar299 = NEON_sqrdmulh(auVar313,auVar30,4);
        bVar219 = *pbVar142;
        bVar224 = pbVar142[1];
        bVar234 = pbVar142[2];
        bVar244 = pbVar142[3];
        bVar206 = pbVar142[4];
        bVar207 = pbVar142[5];
        bVar208 = pbVar142[6];
        bVar209 = pbVar142[7];
        pbVar142 = pbVar142 + lVar138;
        auVar83._4_4_ = uVar2;
        auVar83._0_4_ = uVar2;
        auVar83._8_4_ = uVar2;
        auVar83._12_4_ = uVar2;
        auVar262 = NEON_sqrshl(auVar262,auVar83,4);
        bVar210 = *pbVar142;
        bVar211 = pbVar142[1];
        bVar212 = pbVar142[2];
        bVar213 = pbVar142[3];
        bVar214 = pbVar142[4];
        bVar215 = pbVar142[5];
        bVar216 = pbVar142[6];
        bVar217 = pbVar142[7];
        auVar84._4_4_ = uVar2;
        auVar84._0_4_ = uVar2;
        auVar84._8_4_ = uVar2;
        auVar84._12_4_ = uVar2;
        auVar299 = NEON_sqrshl(auVar299,auVar84,4);
        auVar291._8_8_ = auVar262._8_8_;
        auVar291._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
        auVar262 = NEON_sqxtn2(auVar291,auVar299,4);
        auVar51._2_2_ = uVar134;
        auVar51._0_2_ = uVar134;
        auVar51._4_2_ = uVar134;
        auVar51._6_2_ = uVar134;
        auVar51._8_2_ = uVar134;
        auVar51._10_2_ = uVar134;
        auVar51._12_2_ = uVar134;
        auVar51._14_2_ = uVar134;
        auVar262 = NEON_sqadd(auVar262,auVar51,2);
        uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
        uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(
                                                  uVar132,CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11
                                                  (uVar132,uVar132))))))),1);
        uVar260 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(
                                                  uVar137,CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11
                                                  (uVar137,uVar137))))))),1);
        uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)puVar145) & 0xff00ff;
        uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar131 + 0xf),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
        *puVar130 = (char)uVar260;
        puVar130[1] = (char)((ulong)uVar260 >> 8);
        puVar130[2] = (char)((ulong)uVar260 >> 0x10);
        puVar130[3] = (char)((ulong)uVar260 >> 0x18);
        puVar130[4] = (char)((ulong)uVar260 >> 0x20);
        puVar130[5] = (char)((ulong)uVar260 >> 0x28);
        puVar130[6] = (char)((ulong)uVar260 >> 0x30);
        puVar130[7] = (char)((ulong)uVar260 >> 0x38);
        puVar130 = puVar130 + 8;
        uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)uVar93) & 0xff00ff;
        uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar226 = CONCAT26(sVar133 + (ushort)bVar225,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)uVar97) & 0xff00ff;
        uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar236 = CONCAT26(sVar133 + (ushort)bVar235,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)uVar98) & 0xff00ff;
        uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar246 = CONCAT26(sVar133 + (ushort)bVar245,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar100 >> 8),(short)uVar99) & 0xff00ff;
        uVar247 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar252 = CONCAT26(sVar133 + (ushort)bVar251,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar100 >> 0x20))));
        uVar91 = CONCAT12((char)((uint7)uVar101 >> 8),(short)uVar102) & 0xff00ff;
        uVar253 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x18),
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x10),
                                    CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                             sVar133 + (short)uVar91)));
        uVar258 = CONCAT26(sVar133 + (ushort)bVar257,
                           CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x30),
                                    CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x28),
                                             sVar133 + (ushort)(byte)((uint7)uVar101 >> 0x20))));
        iVar103 = piVar112[8];
        iVar136 = piVar112[9];
        iVar154 = piVar112[10];
        iVar104 = piVar112[0xb];
        iVar105 = piVar112[0xc];
        iVar106 = piVar112[0xd];
        iVar107 = piVar112[0xe];
        iVar108 = piVar112[0xf];
        puVar131 = puVar145;
        pbVar141 = pbVar140;
        piVar112 = piVar112 + 8;
      }
      auVar292._0_4_ =
           iVar103 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
           (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
           (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
           (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237 +
           (int)(short)(sVar135 + (ushort)bVar219) * (int)(short)uVar247 +
           (int)(short)(sVar135 + (ushort)bVar210) * (int)(short)uVar253;
      auVar292._4_4_ =
           iVar136 + (int)(short)(sVar135 + uVar156) * (int)sVar228 +
           (int)(short)(sVar135 + uVar157) * (int)sVar238 +
           (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar229 +
           (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar239 +
           (int)(short)(sVar135 + (ushort)bVar224) * (int)sVar248 +
           (int)(short)(sVar135 + (ushort)bVar211) * (int)sVar254;
      auVar292._8_4_ =
           iVar154 + (int)(short)(sVar135 + uVar158) * (int)sVar230 +
           (int)(short)(sVar135 + uVar159) * (int)sVar240 +
           (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar231 +
           (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar241 +
           (int)(short)(sVar135 + (ushort)bVar234) * (int)sVar249 +
           (int)(short)(sVar135 + (ushort)bVar212) * (int)sVar255;
      auVar292._12_4_ =
           iVar104 + (int)(short)(sVar135 + uVar114) * (int)sVar232 +
           (int)(short)(sVar135 + uVar120) * (int)sVar242 +
           (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar233 +
           (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar243 +
           (int)(short)(sVar135 + (ushort)bVar244) * (int)sVar250 +
           (int)(short)(sVar135 + (ushort)bVar213) * (int)sVar256;
      auVar314._0_4_ =
           iVar105 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
           (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
           (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
           (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246 +
           (int)(short)(sVar135 + (ushort)bVar206) * (int)(short)uVar252 +
           (int)(short)(sVar135 + (ushort)bVar214) * (int)(short)uVar258;
      auVar314._4_4_ =
           iVar106 + (int)(short)(sVar135 + uVar116) * (int)sVar164 +
           (int)(short)(sVar135 + uVar122) * (int)sVar163 +
           (int)(short)(sVar135 + uVar126) * (int)sVar161 +
           (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar167 +
           (int)(short)(sVar135 + (ushort)bVar207) * (int)sVar162 +
           (int)(short)(sVar135 + (ushort)bVar215) * (int)sVar160;
      auVar314._8_4_ =
           iVar107 + (int)(short)(sVar135 + uVar117) * (int)sVar166 +
           (int)(short)(sVar135 + uVar123) * (int)sVar171 +
           (int)(short)(sVar135 + uVar127) * (int)sVar168 +
           (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar165 +
           (int)(short)(sVar135 + (ushort)bVar208) * (int)sVar170 +
           (int)(short)(sVar135 + (ushort)bVar216) * (int)sVar169;
      auVar314._12_4_ =
           iVar108 + (int)(short)(sVar135 + uVar118) * (int)sVar221 +
           (int)(short)(sVar135 + uVar124) * (int)sVar172 +
           (int)(short)(sVar135 + uVar128) * (int)sVar222 +
           (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar223 +
           (int)(short)(sVar135 + (ushort)bVar209) * (int)sVar173 +
           (int)(short)(sVar135 + (ushort)bVar217) * (int)sVar174;
      auVar31._4_4_ = uVar1;
      auVar31._0_4_ = uVar1;
      auVar31._8_4_ = uVar1;
      auVar31._12_4_ = uVar1;
      auVar262 = NEON_sqrdmulh(auVar292,auVar31,4);
      auVar32._4_4_ = uVar1;
      auVar32._0_4_ = uVar1;
      auVar32._8_4_ = uVar1;
      auVar32._12_4_ = uVar1;
      auVar299 = NEON_sqrdmulh(auVar314,auVar32,4);
      auVar85._4_4_ = uVar2;
      auVar85._0_4_ = uVar2;
      auVar85._8_4_ = uVar2;
      auVar85._12_4_ = uVar2;
      auVar262 = NEON_sqrshl(auVar262,auVar85,4);
      auVar86._4_4_ = uVar2;
      auVar86._0_4_ = uVar2;
      auVar86._8_4_ = uVar2;
      auVar86._12_4_ = uVar2;
      auVar299 = NEON_sqrshl(auVar299,auVar86,4);
      auVar293._8_8_ = auVar262._8_8_;
      auVar293._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
      auVar262 = NEON_sqxtn2(auVar293,auVar299,4);
      auVar52._2_2_ = uVar134;
      auVar52._0_2_ = uVar134;
      auVar52._4_2_ = uVar134;
      auVar52._6_2_ = uVar134;
      auVar52._8_2_ = uVar134;
      auVar52._10_2_ = uVar134;
      auVar52._12_2_ = uVar134;
      auVar52._14_2_ = uVar134;
      auVar262 = NEON_sqadd(auVar262,auVar52,2);
      uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
      uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(
                                                  uVar132,CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11
                                                  (uVar132,uVar132))))))),1);
      uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(
                                                  uVar137,CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11
                                                  (uVar137,uVar137))))))),1);
      *puVar130 = (char)uVar259;
      puVar130[1] = (char)((ulong)uVar259 >> 8);
      puVar130[2] = (char)((ulong)uVar259 >> 0x10);
      puVar130[3] = (char)((ulong)uVar259 >> 0x18);
      puVar130[4] = (char)((ulong)uVar259 >> 0x20);
      puVar130[5] = (char)((ulong)uVar259 >> 0x28);
      puVar130[6] = (char)((ulong)uVar259 >> 0x30);
      puVar130[7] = (char)((ulong)uVar259 >> 0x38);
      iVar139 = iVar139 + -1;
      param_1 = (undefined7 *)((long)param_1 + *param_5 * (long)*(int *)((long)param_5 + 0x4c));
      puVar129 = puVar129 + param_5[2];
    } while (iVar139 != 0);
  }
  lVar143 = param_5[2];
  puVar131 = (undefined7 *)((long)param_1 + lVar143);
  puVar147 = (undefined7 *)((long)param_1 + param_5[1]);
  uVar92 = *param_1;
  puVar145 = (undefined7 *)((long)puVar147 + lVar143);
  uVar94 = *puVar131;
  pbVar141 = param_2 + lVar143;
  uVar95 = *puVar147;
  pbVar142 = param_2 + param_5[4];
  uVar96 = *puVar145;
  bVar175 = *param_2;
  bVar176 = param_2[1];
  bVar177 = param_2[2];
  bVar178 = param_2[3];
  bVar179 = param_2[4];
  bVar180 = param_2[5];
  bVar181 = param_2[6];
  bVar182 = param_2[7];
  pbVar140 = pbVar142 + lVar143;
  bVar218 = *pbVar141;
  bVar183 = pbVar141[1];
  bVar184 = pbVar141[2];
  bVar185 = pbVar141[3];
  bVar186 = pbVar141[4];
  bVar187 = pbVar141[5];
  bVar188 = pbVar141[6];
  bVar189 = pbVar141[7];
  bVar190 = *pbVar142;
  bVar191 = pbVar142[1];
  bVar192 = pbVar142[2];
  bVar193 = pbVar142[3];
  bVar194 = pbVar142[4];
  bVar195 = pbVar142[5];
  bVar196 = pbVar142[6];
  bVar197 = pbVar142[7];
  bVar198 = *pbVar140;
  bVar199 = pbVar140[1];
  bVar200 = pbVar140[2];
  bVar201 = pbVar140[3];
  bVar202 = pbVar140[4];
  bVar203 = pbVar140[5];
  bVar204 = pbVar140[6];
  bVar205 = pbVar140[7];
  uVar1 = *(undefined4 *)((long)param_5 + 0x34);
  sVar133 = (short)param_5[5];
  uVar2 = (undefined4)param_5[8];
  uVar134 = (undefined2)*(undefined4 *)((long)param_5 + 0x2c);
  uVar132 = (undefined1)param_5[7];
  uVar137 = (undefined1)*(undefined4 *)((long)param_5 + 0x3c);
  sVar135 = (short)param_5[6];
  uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)*(undefined6 *)param_1) & 0xff00ff;
  uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar220 = CONCAT26(sVar133 + (ushort)*(byte *)((long)param_1 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
  iVar139 = *param_3;
  iVar103 = param_3[1];
  iVar136 = param_3[2];
  iVar154 = param_3[3];
  uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)*(undefined6 *)puVar131) & 0xff00ff;
  uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar226 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar131 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
  iVar104 = param_3[4];
  iVar105 = param_3[5];
  iVar106 = param_3[6];
  iVar107 = param_3[7];
  uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)*(undefined6 *)puVar147) & 0xff00ff;
  uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar236 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar147 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
  uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)*(undefined6 *)puVar145) & 0xff00ff;
  uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                              CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                       sVar133 + (short)uVar91)));
  uVar246 = CONCAT26(sVar133 + (ushort)*(byte *)((long)puVar145 + 7),
                     CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                              CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                       sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
  while( true ) {
    uVar128 = (ushort)bVar197;
    uVar127 = (ushort)bVar196;
    uVar126 = (ushort)bVar195;
    uVar125 = (ushort)bVar194;
    uVar124 = (ushort)bVar189;
    uVar123 = (ushort)bVar188;
    uVar122 = (ushort)bVar187;
    uVar121 = (ushort)bVar186;
    uVar120 = (ushort)bVar185;
    uVar159 = (ushort)bVar184;
    uVar157 = (ushort)bVar183;
    uVar119 = (ushort)bVar218;
    uVar118 = (ushort)bVar182;
    uVar117 = (ushort)bVar181;
    uVar116 = (ushort)bVar180;
    uVar115 = (ushort)bVar179;
    uVar114 = (ushort)bVar178;
    uVar158 = (ushort)bVar177;
    uVar156 = (ushort)bVar176;
    uVar113 = (ushort)bVar175;
    sVar160 = (short)((ulong)uVar220 >> 0x10);
    sVar163 = (short)((ulong)uVar220 >> 0x20);
    sVar169 = (short)((ulong)uVar220 >> 0x30);
    sVar221 = (short)((ulong)uVar260 >> 0x10);
    sVar222 = (short)((ulong)uVar260 >> 0x20);
    sVar223 = (short)((ulong)uVar260 >> 0x30);
    sVar162 = (short)((ulong)uVar226 >> 0x10);
    sVar165 = (short)((ulong)uVar226 >> 0x20);
    sVar170 = (short)((ulong)uVar226 >> 0x30);
    sVar228 = (short)((ulong)uVar227 >> 0x10);
    sVar230 = (short)((ulong)uVar227 >> 0x20);
    sVar232 = (short)((ulong)uVar227 >> 0x30);
    sVar167 = (short)((ulong)uVar236 >> 0x10);
    sVar166 = (short)((ulong)uVar236 >> 0x20);
    sVar168 = (short)((ulong)uVar236 >> 0x30);
    sVar238 = (short)((ulong)uVar237 >> 0x10);
    sVar240 = (short)((ulong)uVar237 >> 0x20);
    sVar242 = (short)((ulong)uVar237 >> 0x30);
    sVar161 = (short)((ulong)uVar246 >> 0x10);
    sVar164 = (short)((ulong)uVar246 >> 0x20);
    sVar171 = (short)((ulong)uVar246 >> 0x30);
    sVar172 = (short)((ulong)uVar259 >> 0x10);
    sVar174 = (short)((ulong)uVar259 >> 0x20);
    sVar173 = (short)((ulong)uVar259 >> 0x30);
    if (lVar143 < 0x10) break;
    puVar148 = param_1 + 1;
    puVar150 = puVar145 + 1;
    puVar149 = puVar147 + 1;
    puVar146 = puVar131 + 1;
    lVar143 = lVar143 + -8;
    uVar93 = *(undefined6 *)puVar148;
    uVar92 = *puVar148;
    bVar219 = *(byte *)((long)param_1 + 0xf);
    bVar175 = param_2[8];
    bVar176 = param_2[9];
    bVar177 = param_2[10];
    bVar178 = param_2[0xb];
    bVar179 = param_2[0xc];
    bVar180 = param_2[0xd];
    bVar181 = param_2[0xe];
    bVar182 = param_2[0xf];
    uVar97 = *(undefined6 *)puVar146;
    uVar94 = *puVar146;
    bVar224 = *(byte *)((long)puVar131 + 0xf);
    bVar218 = pbVar141[8];
    bVar183 = pbVar141[9];
    bVar184 = pbVar141[10];
    bVar185 = pbVar141[0xb];
    bVar186 = pbVar141[0xc];
    bVar187 = pbVar141[0xd];
    bVar188 = pbVar141[0xe];
    bVar189 = pbVar141[0xf];
    uVar98 = *(undefined6 *)puVar149;
    uVar95 = *puVar149;
    bVar234 = *(byte *)((long)puVar147 + 0xf);
    auVar294._0_4_ =
         iVar139 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
         (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
         (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
         (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237;
    auVar294._4_4_ =
         iVar103 + (int)(short)(sVar135 + uVar156) * (int)sVar172 +
         (int)(short)(sVar135 + uVar157) * (int)sVar221 +
         (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar228 +
         (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar238;
    auVar294._8_4_ =
         iVar136 + (int)(short)(sVar135 + uVar158) * (int)sVar174 +
         (int)(short)(sVar135 + uVar159) * (int)sVar222 +
         (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar230 +
         (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar240;
    auVar294._12_4_ =
         iVar154 + (int)(short)(sVar135 + uVar114) * (int)sVar173 +
         (int)(short)(sVar135 + uVar120) * (int)sVar223 +
         (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar232 +
         (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar242;
    bVar190 = pbVar142[8];
    bVar191 = pbVar142[9];
    bVar192 = pbVar142[10];
    bVar193 = pbVar142[0xb];
    bVar194 = pbVar142[0xc];
    bVar195 = pbVar142[0xd];
    bVar196 = pbVar142[0xe];
    bVar197 = pbVar142[0xf];
    auVar315._0_4_ =
         iVar104 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
         (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
         (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
         (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246;
    auVar315._4_4_ =
         iVar105 + (int)(short)(sVar135 + uVar116) * (int)sVar160 +
         (int)(short)(sVar135 + uVar122) * (int)sVar162 +
         (int)(short)(sVar135 + uVar126) * (int)sVar167 +
         (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar161;
    auVar315._8_4_ =
         iVar106 + (int)(short)(sVar135 + uVar117) * (int)sVar163 +
         (int)(short)(sVar135 + uVar123) * (int)sVar165 +
         (int)(short)(sVar135 + uVar127) * (int)sVar166 +
         (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar164;
    auVar315._12_4_ =
         iVar107 + (int)(short)(sVar135 + uVar118) * (int)sVar169 +
         (int)(short)(sVar135 + uVar124) * (int)sVar170 +
         (int)(short)(sVar135 + uVar128) * (int)sVar168 +
         (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar171;
    uVar99 = *(undefined6 *)puVar150;
    uVar96 = *puVar150;
    bVar244 = *(byte *)((long)puVar145 + 0xf);
    bVar198 = pbVar140[8];
    bVar199 = pbVar140[9];
    bVar200 = pbVar140[10];
    bVar201 = pbVar140[0xb];
    bVar202 = pbVar140[0xc];
    bVar203 = pbVar140[0xd];
    bVar204 = pbVar140[0xe];
    bVar205 = pbVar140[0xf];
    auVar33._4_4_ = uVar1;
    auVar33._0_4_ = uVar1;
    auVar33._8_4_ = uVar1;
    auVar33._12_4_ = uVar1;
    auVar262 = NEON_sqrdmulh(auVar294,auVar33,4);
    auVar34._4_4_ = uVar1;
    auVar34._0_4_ = uVar1;
    auVar34._8_4_ = uVar1;
    auVar34._12_4_ = uVar1;
    auVar299 = NEON_sqrdmulh(auVar315,auVar34,4);
    auVar87._4_4_ = uVar2;
    auVar87._0_4_ = uVar2;
    auVar87._8_4_ = uVar2;
    auVar87._12_4_ = uVar2;
    auVar262 = NEON_sqrshl(auVar262,auVar87,4);
    auVar88._4_4_ = uVar2;
    auVar88._0_4_ = uVar2;
    auVar88._8_4_ = uVar2;
    auVar88._12_4_ = uVar2;
    auVar299 = NEON_sqrshl(auVar299,auVar88,4);
    auVar295._8_8_ = auVar262._8_8_;
    auVar295._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
    auVar262 = NEON_sqxtn2(auVar295,auVar299,4);
    auVar53._2_2_ = uVar134;
    auVar53._0_2_ = uVar134;
    auVar53._4_2_ = uVar134;
    auVar53._6_2_ = uVar134;
    auVar53._8_2_ = uVar134;
    auVar53._10_2_ = uVar134;
    auVar53._12_2_ = uVar134;
    auVar53._14_2_ = uVar134;
    auVar262 = NEON_sqadd(auVar262,auVar53,2);
    uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
    uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(uVar132,
                                                  CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11(uVar132
                                                  ,uVar132))))))),1);
    uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(uVar137,
                                                  CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11(uVar137
                                                  ,uVar137))))))),1);
    *puVar129 = (char)uVar259;
    puVar129[1] = (char)((ulong)uVar259 >> 8);
    puVar129[2] = (char)((ulong)uVar259 >> 0x10);
    puVar129[3] = (char)((ulong)uVar259 >> 0x18);
    puVar129[4] = (char)((ulong)uVar259 >> 0x20);
    puVar129[5] = (char)((ulong)uVar259 >> 0x28);
    puVar129[6] = (char)((ulong)uVar259 >> 0x30);
    puVar129[7] = (char)((ulong)uVar259 >> 0x38);
    puVar129 = puVar129 + 8;
    uVar91 = CONCAT12((char)((uint7)uVar92 >> 8),(short)uVar93) & 0xff00ff;
    uVar259 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar220 = CONCAT26(sVar133 + (ushort)bVar219,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar92 >> 0x20))));
    iVar139 = param_3[8];
    iVar103 = param_3[9];
    iVar136 = param_3[10];
    iVar154 = param_3[0xb];
    uVar91 = CONCAT12((char)((uint7)uVar94 >> 8),(short)uVar97) & 0xff00ff;
    uVar260 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar226 = CONCAT26(sVar133 + (ushort)bVar224,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar94 >> 0x20))));
    iVar104 = param_3[0xc];
    iVar105 = param_3[0xd];
    iVar106 = param_3[0xe];
    iVar107 = param_3[0xf];
    uVar91 = CONCAT12((char)((uint7)uVar95 >> 8),(short)uVar98) & 0xff00ff;
    uVar227 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar236 = CONCAT26(sVar133 + (ushort)bVar234,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar95 >> 0x20))));
    uVar91 = CONCAT12((char)((uint7)uVar96 >> 8),(short)uVar99) & 0xff00ff;
    uVar237 = CONCAT26(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x18),
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x10),
                                CONCAT22(sVar133 + (ushort)(byte)(uVar91 >> 0x10),
                                         sVar133 + (short)uVar91)));
    uVar246 = CONCAT26(sVar133 + (ushort)bVar244,
                       CONCAT24(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x30),
                                CONCAT22(sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x28),
                                         sVar133 + (ushort)(byte)((uint7)uVar96 >> 0x20))));
    puVar131 = puVar146;
    puVar147 = puVar149;
    puVar145 = puVar150;
    pbVar141 = pbVar141 + 8;
    pbVar142 = pbVar142 + 8;
    pbVar140 = pbVar140 + 8;
    param_1 = puVar148;
    param_2 = param_2 + 8;
    param_3 = param_3 + 8;
  }
  auVar296._0_4_ =
       iVar139 + (int)(short)(sVar135 + uVar113) * (int)(short)uVar259 +
       (int)(short)(sVar135 + uVar119) * (int)(short)uVar260 +
       (int)(short)(sVar135 + (ushort)bVar190) * (int)(short)uVar227 +
       (int)(short)(sVar135 + (ushort)bVar198) * (int)(short)uVar237;
  auVar296._4_4_ =
       iVar103 + (int)(short)(sVar135 + uVar156) * (int)sVar172 +
       (int)(short)(sVar135 + uVar157) * (int)sVar221 +
       (int)(short)(sVar135 + (ushort)bVar191) * (int)sVar228 +
       (int)(short)(sVar135 + (ushort)bVar199) * (int)sVar238;
  auVar296._8_4_ =
       iVar136 + (int)(short)(sVar135 + uVar158) * (int)sVar174 +
       (int)(short)(sVar135 + uVar159) * (int)sVar222 +
       (int)(short)(sVar135 + (ushort)bVar192) * (int)sVar230 +
       (int)(short)(sVar135 + (ushort)bVar200) * (int)sVar240;
  auVar296._12_4_ =
       iVar154 + (int)(short)(sVar135 + uVar114) * (int)sVar173 +
       (int)(short)(sVar135 + uVar120) * (int)sVar223 +
       (int)(short)(sVar135 + (ushort)bVar193) * (int)sVar232 +
       (int)(short)(sVar135 + (ushort)bVar201) * (int)sVar242;
  auVar316._0_4_ =
       iVar104 + (int)(short)(sVar135 + uVar115) * (int)(short)uVar220 +
       (int)(short)(sVar135 + uVar121) * (int)(short)uVar226 +
       (int)(short)(sVar135 + uVar125) * (int)(short)uVar236 +
       (int)(short)(sVar135 + (ushort)bVar202) * (int)(short)uVar246;
  auVar316._4_4_ =
       iVar105 + (int)(short)(sVar135 + uVar116) * (int)sVar160 +
       (int)(short)(sVar135 + uVar122) * (int)sVar162 +
       (int)(short)(sVar135 + uVar126) * (int)sVar167 +
       (int)(short)(sVar135 + (ushort)bVar203) * (int)sVar161;
  auVar316._8_4_ =
       iVar106 + (int)(short)(sVar135 + uVar117) * (int)sVar163 +
       (int)(short)(sVar135 + uVar123) * (int)sVar165 +
       (int)(short)(sVar135 + uVar127) * (int)sVar166 +
       (int)(short)(sVar135 + (ushort)bVar204) * (int)sVar164;
  auVar316._12_4_ =
       iVar107 + (int)(short)(sVar135 + uVar118) * (int)sVar169 +
       (int)(short)(sVar135 + uVar124) * (int)sVar170 +
       (int)(short)(sVar135 + uVar128) * (int)sVar168 +
       (int)(short)(sVar135 + (ushort)bVar205) * (int)sVar171;
  auVar35._4_4_ = uVar1;
  auVar35._0_4_ = uVar1;
  auVar35._8_4_ = uVar1;
  auVar35._12_4_ = uVar1;
  auVar262 = NEON_sqrdmulh(auVar296,auVar35,4);
  auVar36._4_4_ = uVar1;
  auVar36._0_4_ = uVar1;
  auVar36._8_4_ = uVar1;
  auVar36._12_4_ = uVar1;
  auVar299 = NEON_sqrdmulh(auVar316,auVar36,4);
  auVar89._4_4_ = uVar2;
  auVar89._0_4_ = uVar2;
  auVar89._8_4_ = uVar2;
  auVar89._12_4_ = uVar2;
  auVar262 = NEON_sqrshl(auVar262,auVar89,4);
  auVar90._4_4_ = uVar2;
  auVar90._0_4_ = uVar2;
  auVar90._8_4_ = uVar2;
  auVar90._12_4_ = uVar2;
  auVar299 = NEON_sqrshl(auVar299,auVar90,4);
  auVar297._8_8_ = auVar262._8_8_;
  auVar297._0_8_ = NEON_sqxtn(auVar262._0_8_,auVar262,4);
  auVar262 = NEON_sqxtn2(auVar297,auVar299,4);
  auVar54._2_2_ = uVar134;
  auVar54._0_2_ = uVar134;
  auVar54._4_2_ = uVar134;
  auVar54._6_2_ = uVar134;
  auVar54._8_2_ = uVar134;
  auVar54._10_2_ = uVar134;
  auVar54._12_2_ = uVar134;
  auVar54._14_2_ = uVar134;
  auVar262 = NEON_sqadd(auVar262,auVar54,2);
  uVar259 = NEON_sqxtun(auVar262._0_8_,auVar262,2);
  uVar259 = NEON_umax(uVar259,CONCAT17(uVar132,CONCAT16(uVar132,CONCAT15(uVar132,CONCAT14(uVar132,
                                                  CONCAT13(uVar132,CONCAT12(uVar132,CONCAT11(uVar132
                                                  ,uVar132))))))),1);
  uVar259 = NEON_umin(uVar259,CONCAT17(uVar137,CONCAT16(uVar137,CONCAT15(uVar137,CONCAT14(uVar137,
                                                  CONCAT13(uVar137,CONCAT12(uVar137,CONCAT11(uVar137
                                                  ,uVar137))))))),1);
  *puVar129 = (char)uVar259;
  puVar129[1] = (char)((ulong)uVar259 >> 8);
  puVar129[2] = (char)((ulong)uVar259 >> 0x10);
  puVar129[3] = (char)((ulong)uVar259 >> 0x18);
  puVar129[4] = (char)((ulong)uVar259 >> 0x20);
  puVar129[5] = (char)((ulong)uVar259 >> 0x28);
  puVar129[6] = (char)((ulong)uVar259 >> 0x30);
  puVar129[7] = (char)((ulong)uVar259 >> 0x38);
  return;
}

