// rea decompile_all
// name: FUN_002ccde0
// address: 0x2ccde0
// body: available
// range: 0x2ccde0-0x2ce15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ccde0(float *param_1,undefined7 *param_2,undefined7 *param_3,float *param_4,
                 undefined4 *param_5,float *param_6,long *param_7)

{
  int iVar1;
  float fVar2;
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
  undefined7 uVar75;
  undefined7 uVar76;
  undefined7 uVar77;
  undefined7 uVar78;
  undefined7 uVar79;
  undefined7 uVar80;
  undefined7 uVar81;
  undefined7 uVar82;
  undefined7 uVar83;
  undefined7 uVar84;
  undefined7 uVar85;
  undefined7 uVar86;
  float *pfVar87;
  float *pfVar88;
  undefined4 *puVar89;
  undefined4 *puVar90;
  short sVar91;
  int iVar92;
  long lVar93;
  undefined7 *puVar94;
  undefined7 *puVar95;
  undefined7 *puVar96;
  long lVar97;
  long lVar98;
  undefined7 *puVar99;
  undefined7 *puVar100;
  long lVar101;
  int iVar102;
  undefined7 *puVar103;
  undefined7 *puVar104;
  undefined7 *puVar105;
  int iVar106;
  undefined7 *puVar107;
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
  char cVar133;
  char cVar134;
  char cVar135;
  char cVar136;
  char cVar137;
  char cVar138;
  char cVar139;
  char cVar140;
  short sVar141;
  short sVar145;
  short sVar144;
  short sVar143;
  short sVar142;
  short sVar146;
  short sVar150;
  short sVar149;
  short sVar148;
  short sVar147;
  short sVar151;
  short sVar155;
  short sVar154;
  short sVar153;
  short sVar152;
  short sVar158;
  short sVar157;
  short sVar156;
  char cVar159;
  char cVar160;
  char cVar161;
  char cVar162;
  char cVar163;
  char cVar164;
  char cVar165;
  char cVar166;
  char cVar167;
  undefined1 uVar168;
  undefined1 uVar169;
  undefined1 uVar170;
  undefined1 uVar171;
  undefined1 uVar172;
  undefined1 uVar173;
  undefined1 uVar174;
  undefined1 uVar175;
  char cVar176;
  undefined2 uVar177;
  undefined2 uVar178;
  undefined2 uVar179;
  undefined2 uVar180;
  undefined1 uVar181;
  undefined1 uVar182;
  undefined1 uVar183;
  undefined1 uVar184;
  undefined1 uVar185;
  undefined1 uVar186;
  undefined1 uVar187;
  undefined1 uVar188;
  char cVar189;
  undefined2 uVar190;
  undefined2 uVar191;
  undefined2 uVar192;
  undefined2 uVar193;
  float fVar194;
  float fVar195;
  float fVar196;
  float fVar197;
  float fVar198;
  float fVar199;
  float fVar200;
  float fVar201;
  undefined8 uVar202;
  char cVar203;
  char cVar204;
  undefined8 uVar205;
  short sVar207;
  short sVar208;
  undefined8 uVar206;
  short sVar209;
  char cVar210;
  char cVar211;
  undefined8 uVar212;
  float fVar213;
  short sVar215;
  short sVar216;
  short sVar217;
  short sVar218;
  float fVar219;
  undefined8 uVar214;
  short sVar220;
  char cVar222;
  short sVar221;
  char cVar223;
  float fVar224;
  float fVar226;
  undefined8 uVar225;
  float fVar227;
  short sVar229;
  short sVar230;
  short sVar231;
  short sVar232;
  float fVar233;
  undefined8 uVar228;
  short sVar234;
  short sVar235;
  char cVar236;
  float fVar237;
  float fVar239;
  undefined8 uVar238;
  short sVar241;
  short sVar242;
  undefined8 uVar240;
  short sVar243;
  char cVar244;
  char cVar245;
  undefined8 uVar246;
  short sVar248;
  short sVar249;
  undefined8 uVar247;
  short sVar250;
  undefined8 uVar251;
  undefined1 auVar252 [16];
  undefined1 auVar253 [16];
  undefined1 auVar254 [16];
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
  
  if ((*(int *)((long)param_7 + 0x44) == 1) && ((int)param_7[9] == 1)) {
    param_3 = (undefined7 *)((long)param_3 + param_7[2] + param_7[4]);
    uVar76 = *param_2;
    lVar97 = param_7[2];
    uVar75 = *param_3;
    cVar159 = *(char *)((long)param_3 + 7);
    sVar91 = (short)param_7[5];
    fVar2 = *param_1;
    uVar3 = *(undefined4 *)((long)param_7 + 0x5c);
    uVar4 = (undefined4)param_7[0xc];
    uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar76 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar76 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar76 >> 8),sVar91 + (char)uVar76))
                      );
    uVar205 = CONCAT26(sVar91 + *(char *)((long)param_2 + 7),
                       CONCAT24(sVar91 + (char)((uint7)uVar76 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar76 >> 0x28),
                                         sVar91 + (char)((uint7)uVar76 >> 0x20))));
    cVar203 = (char)uVar75;
    cVar113 = (char)((uint7)uVar75 >> 8);
    cVar119 = (char)((uint7)uVar75 >> 0x10);
    cVar125 = (char)((uint7)uVar75 >> 0x18);
    cVar108 = (char)((uint7)uVar75 >> 0x20);
    cVar114 = (char)((uint7)uVar75 >> 0x28);
    cVar120 = (char)((uint7)uVar75 >> 0x30);
    fVar194 = *param_6;
    fVar195 = param_6[1];
    fVar196 = param_6[2];
    fVar197 = param_6[3];
    fVar213 = *param_4;
    fVar219 = param_4[1];
    fVar224 = param_4[2];
    fVar226 = param_4[3];
    fVar198 = param_6[4];
    fVar199 = param_6[5];
    fVar200 = param_6[6];
    fVar201 = param_6[7];
    fVar227 = param_4[4];
    fVar233 = param_4[5];
    fVar237 = param_4[6];
    fVar239 = param_4[7];
    while( true ) {
      sVar141 = (short)((ulong)uVar205 >> 0x10);
      sVar146 = (short)((ulong)uVar205 >> 0x20);
      sVar151 = (short)((ulong)uVar205 >> 0x30);
      sVar142 = (short)((ulong)uVar202 >> 0x10);
      sVar143 = (short)((ulong)uVar202 >> 0x20);
      sVar144 = (short)((ulong)uVar202 >> 0x30);
      if (lVar97 < 0x10) break;
      auVar252._4_4_ = (int)(short)cVar113 * (int)sVar142;
      auVar252._0_4_ = (int)(short)cVar203 * (int)(short)uVar202;
      auVar252._8_4_ = (int)(short)cVar119 * (int)sVar143;
      auVar252._12_4_ = (int)(short)cVar125 * (int)sVar144;
      lVar97 = lVar97 + -8;
      auVar289._4_4_ = (int)(short)cVar114 * (int)sVar141;
      auVar289._0_4_ = (int)(short)cVar108 * (int)(short)uVar205;
      auVar289._8_4_ = (int)(short)cVar120 * (int)sVar146;
      auVar289._12_4_ = (int)(short)cVar159 * (int)sVar151;
      uVar76 = param_2[1];
      cVar203 = *(char *)((long)param_2 + 0xf);
      uVar75 = param_3[1];
      cVar159 = *(char *)((long)param_3 + 0xf);
      auVar253 = NEON_scvtf(auVar252,4);
      auVar290 = NEON_scvtf(auVar289,4);
      auVar254._0_4_ = auVar253._0_4_ * fVar194 * fVar2 + fVar213;
      auVar254._4_4_ = auVar253._4_4_ * fVar195 * fVar2 + fVar219;
      auVar254._8_4_ = auVar253._8_4_ * fVar196 * fVar2 + fVar224;
      auVar254._12_4_ = auVar253._12_4_ * fVar197 * fVar2 + fVar226;
      auVar291._0_4_ = auVar290._0_4_ * fVar198 * fVar2 + fVar227;
      auVar291._4_4_ = auVar290._4_4_ * fVar199 * fVar2 + fVar233;
      auVar291._8_4_ = auVar290._8_4_ * fVar200 * fVar2 + fVar237;
      auVar291._12_4_ = auVar290._12_4_ * fVar201 * fVar2 + fVar239;
      auVar5._4_4_ = uVar3;
      auVar5._0_4_ = uVar3;
      auVar5._8_4_ = uVar3;
      auVar5._12_4_ = uVar3;
      auVar253 = NEON_fmax(auVar254,auVar5,4);
      auVar39._4_4_ = uVar4;
      auVar39._0_4_ = uVar4;
      auVar39._8_4_ = uVar4;
      auVar39._12_4_ = uVar4;
      auVar253 = NEON_fmin(auVar253,auVar39,4);
      auVar6._4_4_ = uVar3;
      auVar6._0_4_ = uVar3;
      auVar6._8_4_ = uVar3;
      auVar6._12_4_ = uVar3;
      auVar290 = NEON_fmax(auVar291,auVar6,4);
      auVar40._4_4_ = uVar4;
      auVar40._0_4_ = uVar4;
      auVar40._8_4_ = uVar4;
      auVar40._12_4_ = uVar4;
      auVar290 = NEON_fmin(auVar290,auVar40,4);
      *param_5 = auVar253._0_4_;
      param_5[1] = auVar253._4_4_;
      param_5[2] = auVar253._8_4_;
      param_5[3] = auVar253._12_4_;
      param_5[4] = auVar290._0_4_;
      param_5[5] = auVar290._4_4_;
      param_5[6] = auVar290._8_4_;
      param_5[7] = auVar290._12_4_;
      param_5 = param_5 + 8;
      uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar76 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar76 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar76 >> 8),sVar91 + (char)uVar76
                                          )));
      uVar205 = CONCAT26(sVar91 + cVar203,
                         CONCAT24(sVar91 + (char)((uint7)uVar76 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar76 >> 0x28),
                                           sVar91 + (char)((uint7)uVar76 >> 0x20))));
      cVar203 = (char)uVar75;
      cVar113 = (char)((uint7)uVar75 >> 8);
      cVar119 = (char)((uint7)uVar75 >> 0x10);
      cVar125 = (char)((uint7)uVar75 >> 0x18);
      cVar108 = (char)((uint7)uVar75 >> 0x20);
      cVar114 = (char)((uint7)uVar75 >> 0x28);
      cVar120 = (char)((uint7)uVar75 >> 0x30);
      fVar194 = param_6[8];
      fVar195 = param_6[9];
      fVar196 = param_6[10];
      fVar197 = param_6[0xb];
      fVar213 = param_4[8];
      fVar219 = param_4[9];
      fVar224 = param_4[10];
      fVar226 = param_4[0xb];
      fVar198 = param_6[0xc];
      fVar199 = param_6[0xd];
      fVar200 = param_6[0xe];
      fVar201 = param_6[0xf];
      fVar227 = param_4[0xc];
      fVar233 = param_4[0xd];
      fVar237 = param_4[0xe];
      fVar239 = param_4[0xf];
      param_2 = param_2 + 1;
      param_4 = param_4 + 8;
      param_3 = param_3 + 1;
      param_6 = param_6 + 8;
    }
    auVar255._4_4_ = (int)(short)cVar113 * (int)sVar142;
    auVar255._0_4_ = (int)(short)cVar203 * (int)(short)uVar202;
    auVar255._8_4_ = (int)(short)cVar119 * (int)sVar143;
    auVar255._12_4_ = (int)(short)cVar125 * (int)sVar144;
    auVar292._4_4_ = (int)(short)cVar114 * (int)sVar141;
    auVar292._0_4_ = (int)(short)cVar108 * (int)(short)uVar205;
    auVar292._8_4_ = (int)(short)cVar120 * (int)sVar146;
    auVar292._12_4_ = (int)(short)cVar159 * (int)sVar151;
    auVar253 = NEON_scvtf(auVar255,4);
    auVar290 = NEON_scvtf(auVar292,4);
    auVar256._0_4_ = auVar253._0_4_ * fVar194 * fVar2 + fVar213;
    auVar256._4_4_ = auVar253._4_4_ * fVar195 * fVar2 + fVar219;
    auVar256._8_4_ = auVar253._8_4_ * fVar196 * fVar2 + fVar224;
    auVar256._12_4_ = auVar253._12_4_ * fVar197 * fVar2 + fVar226;
    auVar293._0_4_ = auVar290._0_4_ * fVar198 * fVar2 + fVar227;
    auVar293._4_4_ = auVar290._4_4_ * fVar199 * fVar2 + fVar233;
    auVar293._8_4_ = auVar290._8_4_ * fVar200 * fVar2 + fVar237;
    auVar293._12_4_ = auVar290._12_4_ * fVar201 * fVar2 + fVar239;
    auVar253._4_4_ = uVar3;
    auVar253._0_4_ = uVar3;
    auVar253._8_4_ = uVar3;
    auVar253._12_4_ = uVar3;
    auVar253 = NEON_fmax(auVar256,auVar253,4);
    auVar41._4_4_ = uVar4;
    auVar41._0_4_ = uVar4;
    auVar41._8_4_ = uVar4;
    auVar41._12_4_ = uVar4;
    auVar253 = NEON_fmin(auVar253,auVar41,4);
    auVar290._4_4_ = uVar3;
    auVar290._0_4_ = uVar3;
    auVar290._8_4_ = uVar3;
    auVar290._12_4_ = uVar3;
    auVar290 = NEON_fmax(auVar293,auVar290,4);
    auVar42._4_4_ = uVar4;
    auVar42._0_4_ = uVar4;
    auVar42._8_4_ = uVar4;
    auVar42._12_4_ = uVar4;
    auVar290 = NEON_fmin(auVar290,auVar42,4);
    *param_5 = auVar253._0_4_;
    param_5[1] = auVar253._4_4_;
    param_5[2] = auVar253._8_4_;
    param_5[3] = auVar253._12_4_;
    param_5[4] = auVar290._0_4_;
    param_5[5] = auVar290._4_4_;
    param_5[6] = auVar290._8_4_;
    param_5[7] = auVar290._12_4_;
    return;
  }
  puVar104 = (undefined7 *)((long)param_3 + param_7[2] + param_7[4]);
  iVar102 = *(int *)((long)param_7 + 0x54);
  iVar1 = (int)param_7[0xb];
  lVar97 = param_7[2];
  puVar103 = (undefined7 *)((long)param_2 + lVar97);
  puVar95 = (undefined7 *)((long)param_2 + param_7[1]);
  uVar79 = *param_2;
  puVar96 = (undefined7 *)((long)puVar95 + lVar97);
  uVar80 = *puVar103;
  puVar94 = (undefined7 *)((long)puVar104 + lVar97);
  uVar81 = *puVar95;
  puVar99 = (undefined7 *)((long)puVar104 + param_7[4]);
  uVar82 = *puVar96;
  uVar75 = *puVar104;
  cVar160 = *(char *)((long)puVar104 + 7);
  puVar100 = (undefined7 *)((long)puVar99 + lVar97);
  uVar76 = *puVar94;
  cVar162 = *(char *)((long)puVar94 + 7);
  uVar77 = *puVar99;
  cVar164 = *(char *)((long)puVar99 + 7);
  uVar78 = *puVar100;
  cVar166 = *(char *)((long)puVar100 + 7);
  sVar91 = (short)param_7[5];
  fVar2 = *param_1;
  uVar3 = *(undefined4 *)((long)param_7 + 0x5c);
  uVar4 = (undefined4)param_7[0xc];
  fVar213 = *param_4;
  uVar168 = SUB41(fVar213,0);
  uVar169 = (undefined1)((uint)fVar213 >> 8);
  uVar170 = (undefined1)((uint)fVar213 >> 0x10);
  uVar171 = (undefined1)((uint)fVar213 >> 0x18);
  fVar213 = param_4[1];
  uVar172 = SUB41(fVar213,0);
  uVar173 = (undefined1)((uint)fVar213 >> 8);
  uVar174 = (undefined1)((uint)fVar213 >> 0x10);
  uVar175 = (undefined1)((uint)fVar213 >> 0x18);
  uVar177 = SUB42(param_4[2],0);
  uVar178 = (undefined2)((uint)param_4[2] >> 0x10);
  uVar179 = SUB42(param_4[3],0);
  uVar180 = (undefined2)((uint)param_4[3] >> 0x10);
  fVar219 = *param_6;
  fVar224 = param_6[1];
  fVar226 = param_6[2];
  fVar227 = param_6[3];
  fVar213 = param_4[4];
  uVar181 = SUB41(fVar213,0);
  uVar182 = (undefined1)((uint)fVar213 >> 8);
  uVar183 = (undefined1)((uint)fVar213 >> 0x10);
  uVar184 = (undefined1)((uint)fVar213 >> 0x18);
  fVar213 = param_4[5];
  uVar185 = SUB41(fVar213,0);
  uVar186 = (undefined1)((uint)fVar213 >> 8);
  uVar187 = (undefined1)((uint)fVar213 >> 0x10);
  uVar188 = (undefined1)((uint)fVar213 >> 0x18);
  uVar190 = SUB42(param_4[6],0);
  uVar191 = (undefined2)((uint)param_4[6] >> 0x10);
  uVar192 = SUB42(param_4[7],0);
  uVar193 = (undefined2)((uint)param_4[7] >> 0x10);
  fVar213 = param_6[4];
  fVar233 = param_6[5];
  fVar237 = param_6[6];
  fVar239 = param_6[7];
  uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar79 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar79 >> 8),sVar91 + (char)uVar79)));
  uVar205 = CONCAT26(sVar91 + *(char *)((long)param_2 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar79 >> 0x28),
                                       sVar91 + (char)((uint7)uVar79 >> 0x20))));
  uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar80 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar80 >> 8),sVar91 + (char)uVar80)));
  uVar212 = CONCAT26(sVar91 + *(char *)((long)puVar103 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar80 >> 0x28),
                                       sVar91 + (char)((uint7)uVar80 >> 0x20))));
  uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),sVar91 + (char)uVar81)));
  uVar225 = CONCAT26(sVar91 + *(char *)((long)puVar95 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                       sVar91 + (char)((uint7)uVar81 >> 0x20))));
  uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),sVar91 + (char)uVar82)));
  uVar238 = CONCAT26(sVar91 + *(char *)((long)puVar96 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                       sVar91 + (char)((uint7)uVar82 >> 0x20))));
  cVar203 = (char)uVar75;
  cVar113 = (char)((uint7)uVar75 >> 8);
  cVar119 = (char)((uint7)uVar75 >> 0x10);
  cVar125 = (char)((uint7)uVar75 >> 0x18);
  cVar128 = (char)((uint7)uVar75 >> 0x20);
  cVar112 = (char)((uint7)uVar75 >> 0x28);
  cVar131 = (char)((uint7)uVar75 >> 0x30);
  cVar108 = (char)uVar76;
  cVar114 = (char)((uint7)uVar76 >> 8);
  cVar120 = (char)((uint7)uVar76 >> 0x10);
  cVar159 = (char)((uint7)uVar76 >> 0x18);
  cVar123 = (char)((uint7)uVar76 >> 0x20);
  cVar118 = (char)((uint7)uVar76 >> 0x28);
  cVar130 = (char)((uint7)uVar76 >> 0x30);
  cVar109 = (char)uVar77;
  cVar115 = (char)((uint7)uVar77 >> 8);
  cVar121 = (char)((uint7)uVar77 >> 0x10);
  cVar126 = (char)((uint7)uVar77 >> 0x18);
  cVar117 = (char)((uint7)uVar77 >> 0x20);
  cVar124 = (char)((uint7)uVar77 >> 0x28);
  cVar133 = (char)((uint7)uVar77 >> 0x30);
  cVar110 = (char)uVar78;
  cVar116 = (char)((uint7)uVar78 >> 8);
  cVar122 = (char)((uint7)uVar78 >> 0x10);
  cVar127 = (char)((uint7)uVar78 >> 0x18);
  cVar111 = (char)((uint7)uVar78 >> 0x20);
  cVar129 = (char)((uint7)uVar78 >> 0x28);
  cVar132 = (char)((uint7)uVar78 >> 0x30);
  pfVar87 = param_6;
  puVar105 = param_2;
  pfVar88 = param_4;
  puVar90 = param_5;
  while( true ) {
    sVar151 = (short)cVar164;
    sVar146 = (short)cVar162;
    sVar141 = (short)cVar160;
    sVar142 = (short)((ulong)uVar205 >> 0x10);
    sVar147 = (short)((ulong)uVar205 >> 0x20);
    sVar152 = (short)((ulong)uVar205 >> 0x30);
    sVar207 = (short)((ulong)uVar206 >> 0x10);
    sVar208 = (short)((ulong)uVar206 >> 0x20);
    sVar209 = (short)((ulong)uVar206 >> 0x30);
    sVar143 = (short)((ulong)uVar212 >> 0x10);
    sVar148 = (short)((ulong)uVar212 >> 0x20);
    sVar153 = (short)((ulong)uVar212 >> 0x30);
    sVar215 = (short)((ulong)uVar214 >> 0x10);
    sVar217 = (short)((ulong)uVar214 >> 0x20);
    sVar220 = (short)((ulong)uVar214 >> 0x30);
    sVar144 = (short)((ulong)uVar225 >> 0x10);
    sVar149 = (short)((ulong)uVar225 >> 0x20);
    sVar154 = (short)((ulong)uVar225 >> 0x30);
    sVar229 = (short)((ulong)uVar228 >> 0x10);
    sVar231 = (short)((ulong)uVar228 >> 0x20);
    sVar234 = (short)((ulong)uVar228 >> 0x30);
    sVar145 = (short)((ulong)uVar238 >> 0x10);
    sVar150 = (short)((ulong)uVar238 >> 0x20);
    sVar155 = (short)((ulong)uVar238 >> 0x30);
    sVar156 = (short)((ulong)uVar202 >> 0x10);
    sVar157 = (short)((ulong)uVar202 >> 0x20);
    sVar158 = (short)((ulong)uVar202 >> 0x30);
    if (lVar97 < 0x10) break;
    lVar97 = lVar97 + -8;
    uVar79 = puVar105[1];
    cVar204 = *(char *)((long)puVar105 + 0xf);
    uVar75 = puVar104[1];
    cVar160 = *(char *)((long)puVar104 + 0xf);
    uVar80 = puVar103[1];
    cVar210 = *(char *)((long)puVar103 + 0xf);
    uVar76 = puVar94[1];
    cVar162 = *(char *)((long)puVar94 + 0xf);
    uVar81 = puVar95[1];
    cVar222 = *(char *)((long)puVar95 + 0xf);
    auVar257._0_4_ =
         (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
         (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228;
    auVar257._4_4_ =
         (int)(short)cVar113 * (int)sVar156 + (int)(short)cVar114 * (int)sVar207 +
         (int)(short)cVar115 * (int)sVar215 + (int)(short)cVar116 * (int)sVar229;
    auVar257._8_4_ =
         (int)(short)cVar119 * (int)sVar157 + (int)(short)cVar120 * (int)sVar208 +
         (int)(short)cVar121 * (int)sVar217 + (int)(short)cVar122 * (int)sVar231;
    auVar257._12_4_ =
         (int)(short)cVar125 * (int)sVar158 + (int)(short)cVar159 * (int)sVar209 +
         (int)(short)cVar126 * (int)sVar220 + (int)(short)cVar127 * (int)sVar234;
    uVar77 = puVar99[1];
    cVar164 = *(char *)((long)puVar99 + 0xf);
    auVar294._0_4_ =
         (int)(short)cVar128 * (int)(short)uVar205 + (int)(short)cVar123 * (int)(short)uVar212 +
         (int)(short)cVar117 * (int)(short)uVar225 + (int)(short)cVar111 * (int)(short)uVar238;
    auVar294._4_4_ =
         (int)(short)cVar112 * (int)sVar142 + (int)(short)cVar118 * (int)sVar143 +
         (int)(short)cVar124 * (int)sVar144 + (int)(short)cVar129 * (int)sVar145;
    auVar294._8_4_ =
         (int)(short)cVar131 * (int)sVar147 + (int)(short)cVar130 * (int)sVar148 +
         (int)(short)cVar133 * (int)sVar149 + (int)(short)cVar132 * (int)sVar150;
    auVar294._12_4_ =
         (int)sVar141 * (int)sVar152 + (int)sVar146 * (int)sVar153 + (int)sVar151 * (int)sVar154 +
         (int)(short)cVar166 * (int)sVar155;
    uVar82 = puVar96[1];
    cVar203 = *(char *)((long)puVar96 + 0xf);
    uVar78 = puVar100[1];
    cVar166 = *(char *)((long)puVar100 + 0xf);
    auVar253 = NEON_scvtf(auVar257,4);
    auVar290 = NEON_scvtf(auVar294,4);
    auVar258._0_4_ =
         auVar253._0_4_ * fVar219 * fVar2 +
         (float)CONCAT13(uVar171,CONCAT12(uVar170,CONCAT11(uVar169,uVar168)));
    auVar258._4_4_ =
         auVar253._4_4_ * fVar224 * fVar2 +
         (float)CONCAT13(uVar175,CONCAT12(uVar174,CONCAT11(uVar173,uVar172)));
    auVar258._8_4_ = auVar253._8_4_ * fVar226 * fVar2 + (float)CONCAT22(uVar178,uVar177);
    auVar258._12_4_ = auVar253._12_4_ * fVar227 * fVar2 + (float)CONCAT22(uVar180,uVar179);
    auVar295._0_4_ =
         auVar290._0_4_ * fVar213 * fVar2 +
         (float)CONCAT13(uVar184,CONCAT12(uVar183,CONCAT11(uVar182,uVar181)));
    auVar295._4_4_ =
         auVar290._4_4_ * fVar233 * fVar2 +
         (float)CONCAT13(uVar188,CONCAT12(uVar187,CONCAT11(uVar186,uVar185)));
    auVar295._8_4_ = auVar290._8_4_ * fVar237 * fVar2 + (float)CONCAT22(uVar191,uVar190);
    auVar295._12_4_ = auVar290._12_4_ * fVar239 * fVar2 + (float)CONCAT22(uVar193,uVar192);
    auVar7._4_4_ = uVar3;
    auVar7._0_4_ = uVar3;
    auVar7._8_4_ = uVar3;
    auVar7._12_4_ = uVar3;
    auVar253 = NEON_fmax(auVar258,auVar7,4);
    auVar43._4_4_ = uVar4;
    auVar43._0_4_ = uVar4;
    auVar43._8_4_ = uVar4;
    auVar43._12_4_ = uVar4;
    auVar253 = NEON_fmin(auVar253,auVar43,4);
    auVar8._4_4_ = uVar3;
    auVar8._0_4_ = uVar3;
    auVar8._8_4_ = uVar3;
    auVar8._12_4_ = uVar3;
    auVar290 = NEON_fmax(auVar295,auVar8,4);
    auVar44._4_4_ = uVar4;
    auVar44._0_4_ = uVar4;
    auVar44._8_4_ = uVar4;
    auVar44._12_4_ = uVar4;
    auVar290 = NEON_fmin(auVar290,auVar44,4);
    *puVar90 = auVar253._0_4_;
    puVar90[1] = auVar253._4_4_;
    puVar90[2] = auVar253._8_4_;
    puVar90[3] = auVar253._12_4_;
    puVar90[4] = auVar290._0_4_;
    puVar90[5] = auVar290._4_4_;
    puVar90[6] = auVar290._8_4_;
    puVar90[7] = auVar290._12_4_;
    puVar90 = puVar90 + 8;
    uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar79 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar79 >> 8),sVar91 + (char)uVar79))
                      );
    uVar205 = CONCAT26(sVar91 + cVar204,
                       CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar79 >> 0x28),
                                         sVar91 + (char)((uint7)uVar79 >> 0x20))));
    uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar80 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar80 >> 8),sVar91 + (char)uVar80))
                      );
    uVar212 = CONCAT26(sVar91 + cVar210,
                       CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar80 >> 0x28),
                                         sVar91 + (char)((uint7)uVar80 >> 0x20))));
    uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),sVar91 + (char)uVar81))
                      );
    uVar225 = CONCAT26(sVar91 + cVar222,
                       CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                         sVar91 + (char)((uint7)uVar81 >> 0x20))));
    uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),sVar91 + (char)uVar82))
                      );
    uVar238 = CONCAT26(sVar91 + cVar203,
                       CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                         sVar91 + (char)((uint7)uVar82 >> 0x20))));
    cVar203 = (char)uVar75;
    cVar113 = (char)((uint7)uVar75 >> 8);
    cVar119 = (char)((uint7)uVar75 >> 0x10);
    cVar125 = (char)((uint7)uVar75 >> 0x18);
    cVar128 = (char)((uint7)uVar75 >> 0x20);
    cVar112 = (char)((uint7)uVar75 >> 0x28);
    cVar131 = (char)((uint7)uVar75 >> 0x30);
    cVar108 = (char)uVar76;
    cVar114 = (char)((uint7)uVar76 >> 8);
    cVar120 = (char)((uint7)uVar76 >> 0x10);
    cVar159 = (char)((uint7)uVar76 >> 0x18);
    cVar123 = (char)((uint7)uVar76 >> 0x20);
    cVar118 = (char)((uint7)uVar76 >> 0x28);
    cVar130 = (char)((uint7)uVar76 >> 0x30);
    cVar109 = (char)uVar77;
    cVar115 = (char)((uint7)uVar77 >> 8);
    cVar121 = (char)((uint7)uVar77 >> 0x10);
    cVar126 = (char)((uint7)uVar77 >> 0x18);
    cVar117 = (char)((uint7)uVar77 >> 0x20);
    cVar124 = (char)((uint7)uVar77 >> 0x28);
    cVar133 = (char)((uint7)uVar77 >> 0x30);
    cVar110 = (char)uVar78;
    cVar116 = (char)((uint7)uVar78 >> 8);
    cVar122 = (char)((uint7)uVar78 >> 0x10);
    cVar127 = (char)((uint7)uVar78 >> 0x18);
    cVar111 = (char)((uint7)uVar78 >> 0x20);
    cVar129 = (char)((uint7)uVar78 >> 0x28);
    cVar132 = (char)((uint7)uVar78 >> 0x30);
    fVar213 = pfVar88[8];
    uVar168 = SUB41(fVar213,0);
    uVar169 = (undefined1)((uint)fVar213 >> 8);
    uVar170 = (undefined1)((uint)fVar213 >> 0x10);
    uVar171 = (undefined1)((uint)fVar213 >> 0x18);
    fVar213 = pfVar88[9];
    uVar172 = SUB41(fVar213,0);
    uVar173 = (undefined1)((uint)fVar213 >> 8);
    uVar174 = (undefined1)((uint)fVar213 >> 0x10);
    uVar175 = (undefined1)((uint)fVar213 >> 0x18);
    uVar177 = SUB42(pfVar88[10],0);
    uVar178 = (undefined2)((uint)pfVar88[10] >> 0x10);
    uVar179 = SUB42(pfVar88[0xb],0);
    uVar180 = (undefined2)((uint)pfVar88[0xb] >> 0x10);
    fVar219 = pfVar87[8];
    fVar224 = pfVar87[9];
    fVar226 = pfVar87[10];
    fVar227 = pfVar87[0xb];
    fVar213 = pfVar88[0xc];
    uVar181 = SUB41(fVar213,0);
    uVar182 = (undefined1)((uint)fVar213 >> 8);
    uVar183 = (undefined1)((uint)fVar213 >> 0x10);
    uVar184 = (undefined1)((uint)fVar213 >> 0x18);
    fVar213 = pfVar88[0xd];
    uVar185 = SUB41(fVar213,0);
    uVar186 = (undefined1)((uint)fVar213 >> 8);
    uVar187 = (undefined1)((uint)fVar213 >> 0x10);
    uVar188 = (undefined1)((uint)fVar213 >> 0x18);
    uVar190 = SUB42(pfVar88[0xe],0);
    uVar191 = (undefined2)((uint)pfVar88[0xe] >> 0x10);
    uVar192 = SUB42(pfVar88[0xf],0);
    uVar193 = (undefined2)((uint)pfVar88[0xf] >> 0x10);
    fVar213 = pfVar87[0xc];
    fVar233 = pfVar87[0xd];
    fVar237 = pfVar87[0xe];
    fVar239 = pfVar87[0xf];
    puVar104 = puVar104 + 1;
    puVar103 = puVar103 + 1;
    puVar95 = puVar95 + 1;
    puVar96 = puVar96 + 1;
    puVar94 = puVar94 + 1;
    puVar99 = puVar99 + 1;
    puVar100 = puVar100 + 1;
    pfVar87 = pfVar87 + 8;
    puVar105 = puVar105 + 1;
    pfVar88 = pfVar88 + 8;
  }
  auVar259._0_4_ =
       (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
       (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228;
  auVar259._4_4_ =
       (int)(short)cVar113 * (int)sVar156 + (int)(short)cVar114 * (int)sVar207 +
       (int)(short)cVar115 * (int)sVar215 + (int)(short)cVar116 * (int)sVar229;
  auVar259._8_4_ =
       (int)(short)cVar119 * (int)sVar157 + (int)(short)cVar120 * (int)sVar208 +
       (int)(short)cVar121 * (int)sVar217 + (int)(short)cVar122 * (int)sVar231;
  auVar259._12_4_ =
       (int)(short)cVar125 * (int)sVar158 + (int)(short)cVar159 * (int)sVar209 +
       (int)(short)cVar126 * (int)sVar220 + (int)(short)cVar127 * (int)sVar234;
  auVar296._0_4_ =
       (int)(short)cVar128 * (int)(short)uVar205 + (int)(short)cVar123 * (int)(short)uVar212 +
       (int)(short)cVar117 * (int)(short)uVar225 + (int)(short)cVar111 * (int)(short)uVar238;
  auVar296._4_4_ =
       (int)(short)cVar112 * (int)sVar142 + (int)(short)cVar118 * (int)sVar143 +
       (int)(short)cVar124 * (int)sVar144 + (int)(short)cVar129 * (int)sVar145;
  auVar296._8_4_ =
       (int)(short)cVar131 * (int)sVar147 + (int)(short)cVar130 * (int)sVar148 +
       (int)(short)cVar133 * (int)sVar149 + (int)(short)cVar132 * (int)sVar150;
  auVar296._12_4_ =
       (int)sVar141 * (int)sVar152 + (int)sVar146 * (int)sVar153 + (int)sVar151 * (int)sVar154 +
       (int)(short)cVar166 * (int)sVar155;
  auVar253 = NEON_scvtf(auVar259,4);
  auVar290 = NEON_scvtf(auVar296,4);
  auVar260._0_4_ =
       auVar253._0_4_ * fVar219 * fVar2 +
       (float)CONCAT13(uVar171,CONCAT12(uVar170,CONCAT11(uVar169,uVar168)));
  auVar260._4_4_ =
       auVar253._4_4_ * fVar224 * fVar2 +
       (float)CONCAT13(uVar175,CONCAT12(uVar174,CONCAT11(uVar173,uVar172)));
  auVar260._8_4_ = auVar253._8_4_ * fVar226 * fVar2 + (float)CONCAT22(uVar178,uVar177);
  auVar260._12_4_ = auVar253._12_4_ * fVar227 * fVar2 + (float)CONCAT22(uVar180,uVar179);
  auVar297._0_4_ =
       auVar290._0_4_ * fVar213 * fVar2 +
       (float)CONCAT13(uVar184,CONCAT12(uVar183,CONCAT11(uVar182,uVar181)));
  auVar297._4_4_ =
       auVar290._4_4_ * fVar233 * fVar2 +
       (float)CONCAT13(uVar188,CONCAT12(uVar187,CONCAT11(uVar186,uVar185)));
  auVar297._8_4_ = auVar290._8_4_ * fVar237 * fVar2 + (float)CONCAT22(uVar191,uVar190);
  auVar297._12_4_ = auVar290._12_4_ * fVar239 * fVar2 + (float)CONCAT22(uVar193,uVar192);
  auVar9._4_4_ = uVar3;
  auVar9._0_4_ = uVar3;
  auVar9._8_4_ = uVar3;
  auVar9._12_4_ = uVar3;
  auVar253 = NEON_fmax(auVar260,auVar9,4);
  auVar45._4_4_ = uVar4;
  auVar45._0_4_ = uVar4;
  auVar45._8_4_ = uVar4;
  auVar45._12_4_ = uVar4;
  auVar253 = NEON_fmin(auVar253,auVar45,4);
  auVar10._4_4_ = uVar3;
  auVar10._0_4_ = uVar3;
  auVar10._8_4_ = uVar3;
  auVar10._12_4_ = uVar3;
  auVar290 = NEON_fmax(auVar297,auVar10,4);
  auVar46._4_4_ = uVar4;
  auVar46._0_4_ = uVar4;
  auVar46._8_4_ = uVar4;
  auVar46._12_4_ = uVar4;
  auVar290 = NEON_fmin(auVar290,auVar46,4);
  *puVar90 = auVar253._0_4_;
  puVar90[1] = auVar253._4_4_;
  puVar90[2] = auVar253._8_4_;
  puVar90[3] = auVar253._12_4_;
  puVar90[4] = auVar290._0_4_;
  puVar90[5] = auVar290._4_4_;
  puVar90[6] = auVar290._8_4_;
  puVar90[7] = auVar290._12_4_;
  puVar104 = (undefined7 *)((long)param_3 + param_7[4]);
  puVar103 = (undefined7 *)((long)param_2 + *param_7 * ((long)*(int *)((long)param_7 + 0x4c) + -1));
  puVar90 = param_5 + param_7[2];
  if (2 < iVar102) {
    iVar92 = iVar102 + -2;
    do {
      lVar93 = *param_7;
      lVar98 = param_7[1];
      lVar101 = param_7[4];
      puVar95 = (undefined7 *)((long)puVar103 + lVar98);
      lVar97 = param_7[2];
      uVar81 = *puVar103;
      puVar99 = (undefined7 *)((long)puVar103 + lVar93);
      puVar96 = (undefined7 *)((long)puVar104 + lVar101);
      uVar82 = *puVar99;
      uVar83 = *(undefined7 *)((long)puVar99 + lVar93);
      uVar84 = *puVar95;
      puVar100 = (undefined7 *)((long)puVar95 + lVar93);
      uVar85 = *puVar100;
      uVar86 = *(undefined7 *)((long)puVar100 + lVar93);
      uVar75 = *puVar104;
      cVar161 = *(char *)((long)puVar104 + 7);
      puVar94 = (undefined7 *)((long)puVar104 + lVar93);
      uVar76 = *puVar94;
      cVar163 = *(char *)((long)puVar94 + 7);
      uVar77 = *(undefined7 *)((long)puVar94 + lVar93);
      cVar165 = *(char *)((long)puVar94 + lVar93 + 7);
      uVar78 = *puVar96;
      cVar167 = *(char *)((long)puVar96 + 7);
      puVar96 = (undefined7 *)((long)puVar96 + lVar93);
      uVar79 = *puVar96;
      cVar176 = *(char *)((long)puVar96 + 7);
      uVar80 = *(undefined7 *)((long)puVar96 + lVar93);
      cVar189 = *(char *)((long)puVar96 + lVar93 + 7);
      sVar91 = (short)param_7[5];
      fVar2 = *param_1;
      uVar3 = *(undefined4 *)((long)param_7 + 0x5c);
      uVar4 = (undefined4)param_7[0xc];
      fVar213 = *param_4;
      fVar219 = param_4[1];
      fVar224 = param_4[2];
      fVar226 = param_4[3];
      fVar194 = *param_6;
      fVar195 = param_6[1];
      fVar196 = param_6[2];
      fVar197 = param_6[3];
      fVar227 = param_4[4];
      fVar233 = param_4[5];
      fVar237 = param_4[6];
      fVar239 = param_4[7];
      fVar198 = param_6[4];
      fVar199 = param_6[5];
      fVar200 = param_6[6];
      fVar201 = param_6[7];
      uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),sVar91 + (char)uVar81
                                          )));
      uVar205 = CONCAT26(sVar91 + *(char *)((long)puVar103 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                           sVar91 + (char)((uint7)uVar81 >> 0x20))));
      uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),sVar91 + (char)uVar82
                                          )));
      uVar212 = CONCAT26(sVar91 + *(char *)((long)puVar99 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                           sVar91 + (char)((uint7)uVar82 >> 0x20))));
      uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar83 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar83 >> 8),sVar91 + (char)uVar83
                                          )));
      uVar225 = CONCAT26(sVar91 + *(char *)((long)puVar99 + lVar93 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar83 >> 0x28),
                                           sVar91 + (char)((uint7)uVar83 >> 0x20))));
      uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar84 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar84 >> 8),sVar91 + (char)uVar84
                                          )));
      uVar238 = CONCAT26(sVar91 + *(char *)((long)puVar95 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar84 >> 0x28),
                                           sVar91 + (char)((uint7)uVar84 >> 0x20))));
      uVar240 = CONCAT26(sVar91 + (char)((uint7)uVar85 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar85 >> 8),sVar91 + (char)uVar85
                                          )));
      uVar246 = CONCAT26(sVar91 + *(char *)((long)puVar100 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar85 >> 0x28),
                                           sVar91 + (char)((uint7)uVar85 >> 0x20))));
      uVar247 = CONCAT26(sVar91 + (char)((uint7)uVar86 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar86 >> 8),sVar91 + (char)uVar86
                                          )));
      uVar251 = CONCAT26(sVar91 + *(char *)((long)puVar100 + lVar93 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar86 >> 0x28),
                                           sVar91 + (char)((uint7)uVar86 >> 0x20))));
      cVar203 = (char)uVar75;
      cVar113 = (char)((uint7)uVar75 >> 8);
      cVar119 = (char)((uint7)uVar75 >> 0x10);
      cVar125 = (char)((uint7)uVar75 >> 0x18);
      cVar130 = (char)((uint7)uVar75 >> 0x20);
      cVar210 = (char)((uint7)uVar75 >> 0x28);
      cVar135 = (char)((uint7)uVar75 >> 0x30);
      cVar108 = (char)uVar76;
      cVar114 = (char)((uint7)uVar76 >> 8);
      cVar120 = (char)((uint7)uVar76 >> 0x10);
      cVar159 = (char)((uint7)uVar76 >> 0x18);
      cVar131 = (char)((uint7)uVar76 >> 0x20);
      cVar204 = (char)((uint7)uVar76 >> 0x28);
      cVar136 = (char)((uint7)uVar76 >> 0x30);
      cVar109 = (char)uVar77;
      cVar115 = (char)((uint7)uVar77 >> 8);
      cVar121 = (char)((uint7)uVar77 >> 0x10);
      cVar126 = (char)((uint7)uVar77 >> 0x18);
      cVar162 = (char)((uint7)uVar77 >> 0x20);
      cVar166 = (char)((uint7)uVar77 >> 0x28);
      cVar137 = (char)((uint7)uVar77 >> 0x30);
      cVar110 = (char)uVar78;
      cVar116 = (char)((uint7)uVar78 >> 8);
      cVar122 = (char)((uint7)uVar78 >> 0x10);
      cVar127 = (char)((uint7)uVar78 >> 0x18);
      cVar160 = (char)((uint7)uVar78 >> 0x20);
      cVar164 = (char)((uint7)uVar78 >> 0x28);
      cVar138 = (char)((uint7)uVar78 >> 0x30);
      cVar111 = (char)uVar79;
      cVar117 = (char)((uint7)uVar79 >> 8);
      cVar123 = (char)((uint7)uVar79 >> 0x10);
      cVar128 = (char)((uint7)uVar79 >> 0x18);
      cVar132 = (char)((uint7)uVar79 >> 0x20);
      cVar134 = (char)((uint7)uVar79 >> 0x28);
      cVar139 = (char)((uint7)uVar79 >> 0x30);
      cVar112 = (char)uVar80;
      cVar118 = (char)((uint7)uVar80 >> 8);
      cVar124 = (char)((uint7)uVar80 >> 0x10);
      cVar129 = (char)((uint7)uVar80 >> 0x18);
      cVar133 = (char)((uint7)uVar80 >> 0x20);
      cVar222 = (char)((uint7)uVar80 >> 0x28);
      cVar140 = (char)((uint7)uVar80 >> 0x30);
      puVar95 = puVar104;
      puVar96 = puVar103;
      puVar89 = puVar90;
      pfVar87 = param_6;
      pfVar88 = param_4;
      while( true ) {
        sVar151 = (short)cVar165;
        sVar146 = (short)cVar163;
        sVar141 = (short)cVar161;
        sVar142 = (short)((ulong)uVar205 >> 0x10);
        sVar148 = (short)((ulong)uVar205 >> 0x20);
        sVar156 = (short)((ulong)uVar205 >> 0x30);
        sVar229 = (short)((ulong)uVar206 >> 0x10);
        sVar231 = (short)((ulong)uVar206 >> 0x20);
        sVar234 = (short)((ulong)uVar206 >> 0x30);
        sVar143 = (short)((ulong)uVar212 >> 0x10);
        sVar155 = (short)((ulong)uVar212 >> 0x20);
        sVar157 = (short)((ulong)uVar212 >> 0x30);
        sVar216 = (short)((ulong)uVar214 >> 0x10);
        sVar218 = (short)((ulong)uVar214 >> 0x20);
        sVar221 = (short)((ulong)uVar214 >> 0x30);
        sVar144 = (short)((ulong)uVar225 >> 0x10);
        sVar147 = (short)((ulong)uVar225 >> 0x20);
        sVar158 = (short)((ulong)uVar225 >> 0x30);
        sVar230 = (short)((ulong)uVar228 >> 0x10);
        sVar232 = (short)((ulong)uVar228 >> 0x20);
        sVar235 = (short)((ulong)uVar228 >> 0x30);
        sVar145 = (short)((ulong)uVar238 >> 0x10);
        sVar154 = (short)((ulong)uVar238 >> 0x20);
        sVar207 = (short)((ulong)uVar238 >> 0x30);
        sVar241 = (short)((ulong)uVar240 >> 0x10);
        sVar242 = (short)((ulong)uVar240 >> 0x20);
        sVar243 = (short)((ulong)uVar240 >> 0x30);
        sVar150 = (short)((ulong)uVar246 >> 0x10);
        sVar152 = (short)((ulong)uVar246 >> 0x20);
        sVar208 = (short)((ulong)uVar246 >> 0x30);
        sVar248 = (short)((ulong)uVar247 >> 0x10);
        sVar249 = (short)((ulong)uVar247 >> 0x20);
        sVar250 = (short)((ulong)uVar247 >> 0x30);
        sVar149 = (short)((ulong)uVar251 >> 0x10);
        sVar153 = (short)((ulong)uVar251 >> 0x20);
        sVar209 = (short)((ulong)uVar251 >> 0x30);
        sVar215 = (short)((ulong)uVar202 >> 0x10);
        sVar217 = (short)((ulong)uVar202 >> 0x20);
        sVar220 = (short)((ulong)uVar202 >> 0x30);
        if (lVar97 < 0x10) break;
        puVar107 = puVar96 + 1;
        puVar105 = puVar95 + 1;
        lVar97 = lVar97 + -8;
        puVar94 = (undefined7 *)((long)puVar107 + lVar98);
        uVar81 = *puVar107;
        puVar100 = (undefined7 *)((long)puVar107 + lVar93);
        puVar99 = (undefined7 *)((long)puVar105 + lVar101);
        uVar82 = *puVar100;
        cVar211 = *(char *)((long)puVar100 + 7);
        uVar83 = *(undefined7 *)((long)puVar100 + lVar93);
        cVar223 = *(char *)((long)puVar100 + lVar93 + 7);
        uVar75 = *puVar105;
        cVar161 = *(char *)((long)puVar95 + 0xf);
        puVar95 = (undefined7 *)((long)puVar105 + lVar93);
        uVar84 = *puVar94;
        cVar236 = *(char *)((long)puVar94 + 7);
        puVar94 = (undefined7 *)((long)puVar94 + lVar93);
        uVar76 = *puVar95;
        cVar163 = *(char *)((long)puVar95 + 7);
        uVar85 = *puVar94;
        cVar244 = *(char *)((long)puVar94 + 7);
        auVar261._0_4_ =
             (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
             (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228 +
             (int)(short)cVar111 * (int)(short)uVar240 + (int)(short)cVar112 * (int)(short)uVar247;
        auVar261._4_4_ =
             (int)(short)cVar113 * (int)sVar215 + (int)(short)cVar114 * (int)sVar229 +
             (int)(short)cVar115 * (int)sVar216 + (int)(short)cVar116 * (int)sVar230 +
             (int)(short)cVar117 * (int)sVar241 + (int)(short)cVar118 * (int)sVar248;
        auVar261._8_4_ =
             (int)(short)cVar119 * (int)sVar217 + (int)(short)cVar120 * (int)sVar231 +
             (int)(short)cVar121 * (int)sVar218 + (int)(short)cVar122 * (int)sVar232 +
             (int)(short)cVar123 * (int)sVar242 + (int)(short)cVar124 * (int)sVar249;
        auVar261._12_4_ =
             (int)(short)cVar125 * (int)sVar220 + (int)(short)cVar159 * (int)sVar234 +
             (int)(short)cVar126 * (int)sVar221 + (int)(short)cVar127 * (int)sVar235 +
             (int)(short)cVar128 * (int)sVar243 + (int)(short)cVar129 * (int)sVar250;
        uVar77 = *(undefined7 *)((long)puVar95 + lVar93);
        cVar165 = *(char *)((long)puVar95 + lVar93 + 7);
        auVar298._0_4_ =
             (int)(short)cVar130 * (int)(short)uVar205 + (int)(short)cVar131 * (int)(short)uVar212 +
             (int)(short)cVar162 * (int)(short)uVar225 + (int)(short)cVar160 * (int)(short)uVar238 +
             (int)(short)cVar132 * (int)(short)uVar246 + (int)(short)cVar133 * (int)(short)uVar251;
        auVar298._4_4_ =
             (int)(short)cVar210 * (int)sVar142 + (int)(short)cVar204 * (int)sVar143 +
             (int)(short)cVar166 * (int)sVar144 + (int)(short)cVar164 * (int)sVar145 +
             (int)(short)cVar134 * (int)sVar150 + (int)(short)cVar222 * (int)sVar149;
        auVar298._8_4_ =
             (int)(short)cVar135 * (int)sVar148 + (int)(short)cVar136 * (int)sVar155 +
             (int)(short)cVar137 * (int)sVar147 + (int)(short)cVar138 * (int)sVar154 +
             (int)(short)cVar139 * (int)sVar152 + (int)(short)cVar140 * (int)sVar153;
        auVar298._12_4_ =
             (int)sVar141 * (int)sVar156 + (int)sVar146 * (int)sVar157 + (int)sVar151 * (int)sVar158
             + (int)(short)cVar167 * (int)sVar207 + (int)(short)cVar176 * (int)sVar208 +
             (int)(short)cVar189 * (int)sVar209;
        uVar86 = *(undefined7 *)((long)puVar94 + lVar93);
        cVar203 = *(char *)((long)puVar94 + lVar93 + 7);
        auVar253 = NEON_scvtf(auVar261,4);
        uVar78 = *puVar99;
        cVar167 = *(char *)((long)puVar99 + 7);
        puVar99 = (undefined7 *)((long)puVar99 + lVar93);
        auVar290 = NEON_scvtf(auVar298,4);
        uVar79 = *puVar99;
        cVar176 = *(char *)((long)puVar99 + 7);
        auVar262._0_4_ = auVar253._0_4_ * fVar194 * fVar2 + fVar213;
        auVar262._4_4_ = auVar253._4_4_ * fVar195 * fVar2 + fVar219;
        auVar262._8_4_ = auVar253._8_4_ * fVar196 * fVar2 + fVar224;
        auVar262._12_4_ = auVar253._12_4_ * fVar197 * fVar2 + fVar226;
        uVar80 = *(undefined7 *)((long)puVar99 + lVar93);
        cVar189 = *(char *)((long)puVar99 + lVar93 + 7);
        auVar299._0_4_ = auVar290._0_4_ * fVar198 * fVar2 + fVar227;
        auVar299._4_4_ = auVar290._4_4_ * fVar199 * fVar2 + fVar233;
        auVar299._8_4_ = auVar290._8_4_ * fVar200 * fVar2 + fVar237;
        auVar299._12_4_ = auVar290._12_4_ * fVar201 * fVar2 + fVar239;
        auVar11._4_4_ = uVar3;
        auVar11._0_4_ = uVar3;
        auVar11._8_4_ = uVar3;
        auVar11._12_4_ = uVar3;
        auVar253 = NEON_fmax(auVar262,auVar11,4);
        auVar47._4_4_ = uVar4;
        auVar47._0_4_ = uVar4;
        auVar47._8_4_ = uVar4;
        auVar47._12_4_ = uVar4;
        auVar253 = NEON_fmin(auVar253,auVar47,4);
        auVar12._4_4_ = uVar3;
        auVar12._0_4_ = uVar3;
        auVar12._8_4_ = uVar3;
        auVar12._12_4_ = uVar3;
        auVar290 = NEON_fmax(auVar299,auVar12,4);
        auVar48._4_4_ = uVar4;
        auVar48._0_4_ = uVar4;
        auVar48._8_4_ = uVar4;
        auVar48._12_4_ = uVar4;
        auVar290 = NEON_fmin(auVar290,auVar48,4);
        uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),
                                             sVar91 + (char)uVar81)));
        uVar205 = CONCAT26(sVar91 + *(char *)((long)puVar96 + 0xf),
                           CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                             sVar91 + (char)((uint7)uVar81 >> 0x20))));
        *puVar89 = auVar253._0_4_;
        puVar89[1] = auVar253._4_4_;
        puVar89[2] = auVar253._8_4_;
        puVar89[3] = auVar253._12_4_;
        puVar89[4] = auVar290._0_4_;
        puVar89[5] = auVar290._4_4_;
        puVar89[6] = auVar290._8_4_;
        puVar89[7] = auVar290._12_4_;
        puVar89 = puVar89 + 8;
        uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),
                                             sVar91 + (char)uVar82)));
        uVar212 = CONCAT26(sVar91 + cVar211,
                           CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                             sVar91 + (char)((uint7)uVar82 >> 0x20))));
        uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar83 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar83 >> 8),
                                             sVar91 + (char)uVar83)));
        uVar225 = CONCAT26(sVar91 + cVar223,
                           CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar83 >> 0x28),
                                             sVar91 + (char)((uint7)uVar83 >> 0x20))));
        uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar84 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar84 >> 8),
                                             sVar91 + (char)uVar84)));
        uVar238 = CONCAT26(sVar91 + cVar236,
                           CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar84 >> 0x28),
                                             sVar91 + (char)((uint7)uVar84 >> 0x20))));
        uVar240 = CONCAT26(sVar91 + (char)((uint7)uVar85 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar85 >> 8),
                                             sVar91 + (char)uVar85)));
        uVar246 = CONCAT26(sVar91 + cVar244,
                           CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar85 >> 0x28),
                                             sVar91 + (char)((uint7)uVar85 >> 0x20))));
        uVar247 = CONCAT26(sVar91 + (char)((uint7)uVar86 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar86 >> 8),
                                             sVar91 + (char)uVar86)));
        uVar251 = CONCAT26(sVar91 + cVar203,
                           CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar86 >> 0x28),
                                             sVar91 + (char)((uint7)uVar86 >> 0x20))));
        cVar203 = (char)uVar75;
        cVar113 = (char)((uint7)uVar75 >> 8);
        cVar119 = (char)((uint7)uVar75 >> 0x10);
        cVar125 = (char)((uint7)uVar75 >> 0x18);
        cVar130 = (char)((uint7)uVar75 >> 0x20);
        cVar210 = (char)((uint7)uVar75 >> 0x28);
        cVar135 = (char)((uint7)uVar75 >> 0x30);
        cVar108 = (char)uVar76;
        cVar114 = (char)((uint7)uVar76 >> 8);
        cVar120 = (char)((uint7)uVar76 >> 0x10);
        cVar159 = (char)((uint7)uVar76 >> 0x18);
        cVar131 = (char)((uint7)uVar76 >> 0x20);
        cVar204 = (char)((uint7)uVar76 >> 0x28);
        cVar136 = (char)((uint7)uVar76 >> 0x30);
        cVar109 = (char)uVar77;
        cVar115 = (char)((uint7)uVar77 >> 8);
        cVar121 = (char)((uint7)uVar77 >> 0x10);
        cVar126 = (char)((uint7)uVar77 >> 0x18);
        cVar162 = (char)((uint7)uVar77 >> 0x20);
        cVar166 = (char)((uint7)uVar77 >> 0x28);
        cVar137 = (char)((uint7)uVar77 >> 0x30);
        cVar110 = (char)uVar78;
        cVar116 = (char)((uint7)uVar78 >> 8);
        cVar122 = (char)((uint7)uVar78 >> 0x10);
        cVar127 = (char)((uint7)uVar78 >> 0x18);
        cVar160 = (char)((uint7)uVar78 >> 0x20);
        cVar164 = (char)((uint7)uVar78 >> 0x28);
        cVar138 = (char)((uint7)uVar78 >> 0x30);
        cVar111 = (char)uVar79;
        cVar117 = (char)((uint7)uVar79 >> 8);
        cVar123 = (char)((uint7)uVar79 >> 0x10);
        cVar128 = (char)((uint7)uVar79 >> 0x18);
        cVar132 = (char)((uint7)uVar79 >> 0x20);
        cVar134 = (char)((uint7)uVar79 >> 0x28);
        cVar139 = (char)((uint7)uVar79 >> 0x30);
        cVar112 = (char)uVar80;
        cVar118 = (char)((uint7)uVar80 >> 8);
        cVar124 = (char)((uint7)uVar80 >> 0x10);
        cVar129 = (char)((uint7)uVar80 >> 0x18);
        cVar133 = (char)((uint7)uVar80 >> 0x20);
        cVar222 = (char)((uint7)uVar80 >> 0x28);
        cVar140 = (char)((uint7)uVar80 >> 0x30);
        fVar213 = pfVar88[8];
        fVar219 = pfVar88[9];
        fVar224 = pfVar88[10];
        fVar226 = pfVar88[0xb];
        fVar194 = pfVar87[8];
        fVar195 = pfVar87[9];
        fVar196 = pfVar87[10];
        fVar197 = pfVar87[0xb];
        fVar227 = pfVar88[0xc];
        fVar233 = pfVar88[0xd];
        fVar237 = pfVar88[0xe];
        fVar239 = pfVar88[0xf];
        fVar198 = pfVar87[0xc];
        fVar199 = pfVar87[0xd];
        fVar200 = pfVar87[0xe];
        fVar201 = pfVar87[0xf];
        puVar95 = puVar105;
        puVar96 = puVar107;
        pfVar87 = pfVar87 + 8;
        pfVar88 = pfVar88 + 8;
      }
      auVar263._0_4_ =
           (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
           (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228 +
           (int)(short)cVar111 * (int)(short)uVar240 + (int)(short)cVar112 * (int)(short)uVar247;
      auVar263._4_4_ =
           (int)(short)cVar113 * (int)sVar215 + (int)(short)cVar114 * (int)sVar229 +
           (int)(short)cVar115 * (int)sVar216 + (int)(short)cVar116 * (int)sVar230 +
           (int)(short)cVar117 * (int)sVar241 + (int)(short)cVar118 * (int)sVar248;
      auVar263._8_4_ =
           (int)(short)cVar119 * (int)sVar217 + (int)(short)cVar120 * (int)sVar231 +
           (int)(short)cVar121 * (int)sVar218 + (int)(short)cVar122 * (int)sVar232 +
           (int)(short)cVar123 * (int)sVar242 + (int)(short)cVar124 * (int)sVar249;
      auVar263._12_4_ =
           (int)(short)cVar125 * (int)sVar220 + (int)(short)cVar159 * (int)sVar234 +
           (int)(short)cVar126 * (int)sVar221 + (int)(short)cVar127 * (int)sVar235 +
           (int)(short)cVar128 * (int)sVar243 + (int)(short)cVar129 * (int)sVar250;
      auVar300._0_4_ =
           (int)(short)cVar130 * (int)(short)uVar205 + (int)(short)cVar131 * (int)(short)uVar212 +
           (int)(short)cVar162 * (int)(short)uVar225 + (int)(short)cVar160 * (int)(short)uVar238 +
           (int)(short)cVar132 * (int)(short)uVar246 + (int)(short)cVar133 * (int)(short)uVar251;
      auVar300._4_4_ =
           (int)(short)cVar210 * (int)sVar142 + (int)(short)cVar204 * (int)sVar143 +
           (int)(short)cVar166 * (int)sVar144 + (int)(short)cVar164 * (int)sVar145 +
           (int)(short)cVar134 * (int)sVar150 + (int)(short)cVar222 * (int)sVar149;
      auVar300._8_4_ =
           (int)(short)cVar135 * (int)sVar148 + (int)(short)cVar136 * (int)sVar155 +
           (int)(short)cVar137 * (int)sVar147 + (int)(short)cVar138 * (int)sVar154 +
           (int)(short)cVar139 * (int)sVar152 + (int)(short)cVar140 * (int)sVar153;
      auVar300._12_4_ =
           (int)sVar141 * (int)sVar156 + (int)sVar146 * (int)sVar157 + (int)sVar151 * (int)sVar158 +
           (int)(short)cVar167 * (int)sVar207 + (int)(short)cVar176 * (int)sVar208 +
           (int)(short)cVar189 * (int)sVar209;
      auVar253 = NEON_scvtf(auVar263,4);
      auVar290 = NEON_scvtf(auVar300,4);
      auVar264._0_4_ = auVar253._0_4_ * fVar194 * fVar2 + fVar213;
      auVar264._4_4_ = auVar253._4_4_ * fVar195 * fVar2 + fVar219;
      auVar264._8_4_ = auVar253._8_4_ * fVar196 * fVar2 + fVar224;
      auVar264._12_4_ = auVar253._12_4_ * fVar197 * fVar2 + fVar226;
      auVar301._0_4_ = auVar290._0_4_ * fVar198 * fVar2 + fVar227;
      auVar301._4_4_ = auVar290._4_4_ * fVar199 * fVar2 + fVar233;
      auVar301._8_4_ = auVar290._8_4_ * fVar200 * fVar2 + fVar237;
      auVar301._12_4_ = auVar290._12_4_ * fVar201 * fVar2 + fVar239;
      auVar13._4_4_ = uVar3;
      auVar13._0_4_ = uVar3;
      auVar13._8_4_ = uVar3;
      auVar13._12_4_ = uVar3;
      auVar253 = NEON_fmax(auVar264,auVar13,4);
      auVar49._4_4_ = uVar4;
      auVar49._0_4_ = uVar4;
      auVar49._8_4_ = uVar4;
      auVar49._12_4_ = uVar4;
      auVar253 = NEON_fmin(auVar253,auVar49,4);
      auVar14._4_4_ = uVar3;
      auVar14._0_4_ = uVar3;
      auVar14._8_4_ = uVar3;
      auVar14._12_4_ = uVar3;
      auVar290 = NEON_fmax(auVar301,auVar14,4);
      auVar50._4_4_ = uVar4;
      auVar50._0_4_ = uVar4;
      auVar50._8_4_ = uVar4;
      auVar50._12_4_ = uVar4;
      auVar290 = NEON_fmin(auVar290,auVar50,4);
      *puVar89 = auVar253._0_4_;
      puVar89[1] = auVar253._4_4_;
      puVar89[2] = auVar253._8_4_;
      puVar89[3] = auVar253._12_4_;
      puVar89[4] = auVar290._0_4_;
      puVar89[5] = auVar290._4_4_;
      puVar89[6] = auVar290._8_4_;
      puVar89[7] = auVar290._12_4_;
      iVar92 = iVar92 + -1;
      puVar103 = (undefined7 *)((long)puVar103 + *param_7 * (long)*(int *)((long)param_7 + 0x4c));
      puVar90 = puVar90 + param_7[2];
    } while (iVar92 != 0);
  }
  lVar97 = param_7[2];
  puVar95 = (undefined7 *)((long)puVar103 + lVar97);
  puVar96 = (undefined7 *)((long)puVar103 + param_7[1]);
  uVar79 = *puVar103;
  puVar94 = (undefined7 *)((long)puVar96 + lVar97);
  uVar80 = *puVar95;
  puVar99 = (undefined7 *)((long)puVar104 + lVar97);
  uVar81 = *puVar96;
  puVar100 = (undefined7 *)((long)puVar104 + param_7[4]);
  uVar82 = *puVar94;
  uVar75 = *puVar104;
  cVar160 = *(char *)((long)puVar104 + 7);
  puVar105 = (undefined7 *)((long)puVar100 + lVar97);
  uVar76 = *puVar99;
  cVar162 = *(char *)((long)puVar99 + 7);
  uVar77 = *puVar100;
  cVar164 = *(char *)((long)puVar100 + 7);
  uVar78 = *puVar105;
  cVar166 = *(char *)((long)puVar105 + 7);
  sVar91 = (short)param_7[5];
  fVar2 = *param_1;
  uVar3 = *(undefined4 *)((long)param_7 + 0x5c);
  uVar4 = (undefined4)param_7[0xc];
  fVar213 = *param_4;
  uVar168 = SUB41(fVar213,0);
  uVar169 = (undefined1)((uint)fVar213 >> 8);
  uVar170 = (undefined1)((uint)fVar213 >> 0x10);
  uVar171 = (undefined1)((uint)fVar213 >> 0x18);
  fVar213 = param_4[1];
  uVar172 = SUB41(fVar213,0);
  uVar173 = (undefined1)((uint)fVar213 >> 8);
  uVar174 = (undefined1)((uint)fVar213 >> 0x10);
  uVar175 = (undefined1)((uint)fVar213 >> 0x18);
  uVar177 = SUB42(param_4[2],0);
  uVar178 = (undefined2)((uint)param_4[2] >> 0x10);
  uVar179 = SUB42(param_4[3],0);
  uVar180 = (undefined2)((uint)param_4[3] >> 0x10);
  fVar219 = *param_6;
  fVar224 = param_6[1];
  fVar226 = param_6[2];
  fVar227 = param_6[3];
  fVar213 = param_4[4];
  uVar181 = SUB41(fVar213,0);
  uVar182 = (undefined1)((uint)fVar213 >> 8);
  uVar183 = (undefined1)((uint)fVar213 >> 0x10);
  uVar184 = (undefined1)((uint)fVar213 >> 0x18);
  fVar213 = param_4[5];
  uVar185 = SUB41(fVar213,0);
  uVar186 = (undefined1)((uint)fVar213 >> 8);
  uVar187 = (undefined1)((uint)fVar213 >> 0x10);
  uVar188 = (undefined1)((uint)fVar213 >> 0x18);
  uVar190 = SUB42(param_4[6],0);
  uVar191 = (undefined2)((uint)param_4[6] >> 0x10);
  uVar192 = SUB42(param_4[7],0);
  uVar193 = (undefined2)((uint)param_4[7] >> 0x10);
  fVar213 = param_6[4];
  fVar233 = param_6[5];
  fVar237 = param_6[6];
  fVar239 = param_6[7];
  uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar79 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar79 >> 8),sVar91 + (char)uVar79)));
  uVar205 = CONCAT26(sVar91 + *(char *)((long)puVar103 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar79 >> 0x28),
                                       sVar91 + (char)((uint7)uVar79 >> 0x20))));
  uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar80 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar80 >> 8),sVar91 + (char)uVar80)));
  uVar212 = CONCAT26(sVar91 + *(char *)((long)puVar95 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar80 >> 0x28),
                                       sVar91 + (char)((uint7)uVar80 >> 0x20))));
  uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),sVar91 + (char)uVar81)));
  uVar225 = CONCAT26(sVar91 + *(char *)((long)puVar96 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                       sVar91 + (char)((uint7)uVar81 >> 0x20))));
  uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),sVar91 + (char)uVar82)));
  uVar238 = CONCAT26(sVar91 + *(char *)((long)puVar94 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                       sVar91 + (char)((uint7)uVar82 >> 0x20))));
  cVar203 = (char)uVar75;
  cVar113 = (char)((uint7)uVar75 >> 8);
  cVar119 = (char)((uint7)uVar75 >> 0x10);
  cVar125 = (char)((uint7)uVar75 >> 0x18);
  cVar128 = (char)((uint7)uVar75 >> 0x20);
  cVar112 = (char)((uint7)uVar75 >> 0x28);
  cVar130 = (char)((uint7)uVar75 >> 0x30);
  cVar108 = (char)uVar76;
  cVar114 = (char)((uint7)uVar76 >> 8);
  cVar120 = (char)((uint7)uVar76 >> 0x10);
  cVar159 = (char)((uint7)uVar76 >> 0x18);
  cVar123 = (char)((uint7)uVar76 >> 0x20);
  cVar118 = (char)((uint7)uVar76 >> 0x28);
  cVar133 = (char)((uint7)uVar76 >> 0x30);
  cVar109 = (char)uVar77;
  cVar115 = (char)((uint7)uVar77 >> 8);
  cVar121 = (char)((uint7)uVar77 >> 0x10);
  cVar126 = (char)((uint7)uVar77 >> 0x18);
  cVar117 = (char)((uint7)uVar77 >> 0x20);
  cVar124 = (char)((uint7)uVar77 >> 0x28);
  cVar132 = (char)((uint7)uVar77 >> 0x30);
  cVar110 = (char)uVar78;
  cVar116 = (char)((uint7)uVar78 >> 8);
  cVar122 = (char)((uint7)uVar78 >> 0x10);
  cVar127 = (char)((uint7)uVar78 >> 0x18);
  cVar111 = (char)((uint7)uVar78 >> 0x20);
  cVar129 = (char)((uint7)uVar78 >> 0x28);
  cVar131 = (char)((uint7)uVar78 >> 0x30);
  pfVar87 = param_6;
  pfVar88 = param_4;
  while( true ) {
    sVar151 = (short)cVar164;
    sVar146 = (short)cVar162;
    sVar141 = (short)cVar160;
    sVar142 = (short)((ulong)uVar205 >> 0x10);
    sVar150 = (short)((ulong)uVar205 >> 0x20);
    sVar155 = (short)((ulong)uVar205 >> 0x30);
    sVar207 = (short)((ulong)uVar206 >> 0x10);
    sVar208 = (short)((ulong)uVar206 >> 0x20);
    sVar209 = (short)((ulong)uVar206 >> 0x30);
    sVar143 = (short)((ulong)uVar212 >> 0x10);
    sVar149 = (short)((ulong)uVar212 >> 0x20);
    sVar153 = (short)((ulong)uVar212 >> 0x30);
    sVar215 = (short)((ulong)uVar214 >> 0x10);
    sVar217 = (short)((ulong)uVar214 >> 0x20);
    sVar220 = (short)((ulong)uVar214 >> 0x30);
    sVar144 = (short)((ulong)uVar225 >> 0x10);
    sVar148 = (short)((ulong)uVar225 >> 0x20);
    sVar152 = (short)((ulong)uVar225 >> 0x30);
    sVar229 = (short)((ulong)uVar228 >> 0x10);
    sVar231 = (short)((ulong)uVar228 >> 0x20);
    sVar234 = (short)((ulong)uVar228 >> 0x30);
    sVar145 = (short)((ulong)uVar238 >> 0x10);
    sVar147 = (short)((ulong)uVar238 >> 0x20);
    sVar154 = (short)((ulong)uVar238 >> 0x30);
    sVar156 = (short)((ulong)uVar202 >> 0x10);
    sVar157 = (short)((ulong)uVar202 >> 0x20);
    sVar158 = (short)((ulong)uVar202 >> 0x30);
    if (lVar97 < 0x10) break;
    lVar97 = lVar97 + -8;
    uVar79 = puVar103[1];
    cVar204 = *(char *)((long)puVar103 + 0xf);
    uVar75 = puVar104[1];
    cVar160 = *(char *)((long)puVar104 + 0xf);
    uVar80 = puVar95[1];
    cVar210 = *(char *)((long)puVar95 + 0xf);
    uVar76 = puVar99[1];
    cVar162 = *(char *)((long)puVar99 + 0xf);
    uVar81 = puVar96[1];
    cVar222 = *(char *)((long)puVar96 + 0xf);
    auVar265._0_4_ =
         (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
         (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228;
    auVar265._4_4_ =
         (int)(short)cVar113 * (int)sVar156 + (int)(short)cVar114 * (int)sVar207 +
         (int)(short)cVar115 * (int)sVar215 + (int)(short)cVar116 * (int)sVar229;
    auVar265._8_4_ =
         (int)(short)cVar119 * (int)sVar157 + (int)(short)cVar120 * (int)sVar208 +
         (int)(short)cVar121 * (int)sVar217 + (int)(short)cVar122 * (int)sVar231;
    auVar265._12_4_ =
         (int)(short)cVar125 * (int)sVar158 + (int)(short)cVar159 * (int)sVar209 +
         (int)(short)cVar126 * (int)sVar220 + (int)(short)cVar127 * (int)sVar234;
    uVar77 = puVar100[1];
    cVar164 = *(char *)((long)puVar100 + 0xf);
    auVar302._0_4_ =
         (int)(short)cVar128 * (int)(short)uVar205 + (int)(short)cVar123 * (int)(short)uVar212 +
         (int)(short)cVar117 * (int)(short)uVar225 + (int)(short)cVar111 * (int)(short)uVar238;
    auVar302._4_4_ =
         (int)(short)cVar112 * (int)sVar142 + (int)(short)cVar118 * (int)sVar143 +
         (int)(short)cVar124 * (int)sVar144 + (int)(short)cVar129 * (int)sVar145;
    auVar302._8_4_ =
         (int)(short)cVar130 * (int)sVar150 + (int)(short)cVar133 * (int)sVar149 +
         (int)(short)cVar132 * (int)sVar148 + (int)(short)cVar131 * (int)sVar147;
    auVar302._12_4_ =
         (int)sVar141 * (int)sVar155 + (int)sVar146 * (int)sVar153 + (int)sVar151 * (int)sVar152 +
         (int)(short)cVar166 * (int)sVar154;
    uVar82 = puVar94[1];
    cVar203 = *(char *)((long)puVar94 + 0xf);
    uVar78 = puVar105[1];
    cVar166 = *(char *)((long)puVar105 + 0xf);
    auVar253 = NEON_scvtf(auVar265,4);
    auVar290 = NEON_scvtf(auVar302,4);
    auVar266._0_4_ =
         auVar253._0_4_ * fVar219 * fVar2 +
         (float)CONCAT13(uVar171,CONCAT12(uVar170,CONCAT11(uVar169,uVar168)));
    auVar266._4_4_ =
         auVar253._4_4_ * fVar224 * fVar2 +
         (float)CONCAT13(uVar175,CONCAT12(uVar174,CONCAT11(uVar173,uVar172)));
    auVar266._8_4_ = auVar253._8_4_ * fVar226 * fVar2 + (float)CONCAT22(uVar178,uVar177);
    auVar266._12_4_ = auVar253._12_4_ * fVar227 * fVar2 + (float)CONCAT22(uVar180,uVar179);
    auVar303._0_4_ =
         auVar290._0_4_ * fVar213 * fVar2 +
         (float)CONCAT13(uVar184,CONCAT12(uVar183,CONCAT11(uVar182,uVar181)));
    auVar303._4_4_ =
         auVar290._4_4_ * fVar233 * fVar2 +
         (float)CONCAT13(uVar188,CONCAT12(uVar187,CONCAT11(uVar186,uVar185)));
    auVar303._8_4_ = auVar290._8_4_ * fVar237 * fVar2 + (float)CONCAT22(uVar191,uVar190);
    auVar303._12_4_ = auVar290._12_4_ * fVar239 * fVar2 + (float)CONCAT22(uVar193,uVar192);
    auVar15._4_4_ = uVar3;
    auVar15._0_4_ = uVar3;
    auVar15._8_4_ = uVar3;
    auVar15._12_4_ = uVar3;
    auVar253 = NEON_fmax(auVar266,auVar15,4);
    auVar51._4_4_ = uVar4;
    auVar51._0_4_ = uVar4;
    auVar51._8_4_ = uVar4;
    auVar51._12_4_ = uVar4;
    auVar253 = NEON_fmin(auVar253,auVar51,4);
    auVar16._4_4_ = uVar3;
    auVar16._0_4_ = uVar3;
    auVar16._8_4_ = uVar3;
    auVar16._12_4_ = uVar3;
    auVar290 = NEON_fmax(auVar303,auVar16,4);
    auVar52._4_4_ = uVar4;
    auVar52._0_4_ = uVar4;
    auVar52._8_4_ = uVar4;
    auVar52._12_4_ = uVar4;
    auVar290 = NEON_fmin(auVar290,auVar52,4);
    *puVar90 = auVar253._0_4_;
    puVar90[1] = auVar253._4_4_;
    puVar90[2] = auVar253._8_4_;
    puVar90[3] = auVar253._12_4_;
    puVar90[4] = auVar290._0_4_;
    puVar90[5] = auVar290._4_4_;
    puVar90[6] = auVar290._8_4_;
    puVar90[7] = auVar290._12_4_;
    puVar90 = puVar90 + 8;
    uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar79 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar79 >> 8),sVar91 + (char)uVar79))
                      );
    uVar205 = CONCAT26(sVar91 + cVar204,
                       CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar79 >> 0x28),
                                         sVar91 + (char)((uint7)uVar79 >> 0x20))));
    uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar80 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar80 >> 8),sVar91 + (char)uVar80))
                      );
    uVar212 = CONCAT26(sVar91 + cVar210,
                       CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar80 >> 0x28),
                                         sVar91 + (char)((uint7)uVar80 >> 0x20))));
    uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),sVar91 + (char)uVar81))
                      );
    uVar225 = CONCAT26(sVar91 + cVar222,
                       CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                         sVar91 + (char)((uint7)uVar81 >> 0x20))));
    uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),sVar91 + (char)uVar82))
                      );
    uVar238 = CONCAT26(sVar91 + cVar203,
                       CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                         sVar91 + (char)((uint7)uVar82 >> 0x20))));
    cVar203 = (char)uVar75;
    cVar113 = (char)((uint7)uVar75 >> 8);
    cVar119 = (char)((uint7)uVar75 >> 0x10);
    cVar125 = (char)((uint7)uVar75 >> 0x18);
    cVar128 = (char)((uint7)uVar75 >> 0x20);
    cVar112 = (char)((uint7)uVar75 >> 0x28);
    cVar130 = (char)((uint7)uVar75 >> 0x30);
    cVar108 = (char)uVar76;
    cVar114 = (char)((uint7)uVar76 >> 8);
    cVar120 = (char)((uint7)uVar76 >> 0x10);
    cVar159 = (char)((uint7)uVar76 >> 0x18);
    cVar123 = (char)((uint7)uVar76 >> 0x20);
    cVar118 = (char)((uint7)uVar76 >> 0x28);
    cVar133 = (char)((uint7)uVar76 >> 0x30);
    cVar109 = (char)uVar77;
    cVar115 = (char)((uint7)uVar77 >> 8);
    cVar121 = (char)((uint7)uVar77 >> 0x10);
    cVar126 = (char)((uint7)uVar77 >> 0x18);
    cVar117 = (char)((uint7)uVar77 >> 0x20);
    cVar124 = (char)((uint7)uVar77 >> 0x28);
    cVar132 = (char)((uint7)uVar77 >> 0x30);
    cVar110 = (char)uVar78;
    cVar116 = (char)((uint7)uVar78 >> 8);
    cVar122 = (char)((uint7)uVar78 >> 0x10);
    cVar127 = (char)((uint7)uVar78 >> 0x18);
    cVar111 = (char)((uint7)uVar78 >> 0x20);
    cVar129 = (char)((uint7)uVar78 >> 0x28);
    cVar131 = (char)((uint7)uVar78 >> 0x30);
    fVar213 = pfVar88[8];
    uVar168 = SUB41(fVar213,0);
    uVar169 = (undefined1)((uint)fVar213 >> 8);
    uVar170 = (undefined1)((uint)fVar213 >> 0x10);
    uVar171 = (undefined1)((uint)fVar213 >> 0x18);
    fVar213 = pfVar88[9];
    uVar172 = SUB41(fVar213,0);
    uVar173 = (undefined1)((uint)fVar213 >> 8);
    uVar174 = (undefined1)((uint)fVar213 >> 0x10);
    uVar175 = (undefined1)((uint)fVar213 >> 0x18);
    uVar177 = SUB42(pfVar88[10],0);
    uVar178 = (undefined2)((uint)pfVar88[10] >> 0x10);
    uVar179 = SUB42(pfVar88[0xb],0);
    uVar180 = (undefined2)((uint)pfVar88[0xb] >> 0x10);
    fVar219 = pfVar87[8];
    fVar224 = pfVar87[9];
    fVar226 = pfVar87[10];
    fVar227 = pfVar87[0xb];
    fVar213 = pfVar88[0xc];
    uVar181 = SUB41(fVar213,0);
    uVar182 = (undefined1)((uint)fVar213 >> 8);
    uVar183 = (undefined1)((uint)fVar213 >> 0x10);
    uVar184 = (undefined1)((uint)fVar213 >> 0x18);
    fVar213 = pfVar88[0xd];
    uVar185 = SUB41(fVar213,0);
    uVar186 = (undefined1)((uint)fVar213 >> 8);
    uVar187 = (undefined1)((uint)fVar213 >> 0x10);
    uVar188 = (undefined1)((uint)fVar213 >> 0x18);
    uVar190 = SUB42(pfVar88[0xe],0);
    uVar191 = (undefined2)((uint)pfVar88[0xe] >> 0x10);
    uVar192 = SUB42(pfVar88[0xf],0);
    uVar193 = (undefined2)((uint)pfVar88[0xf] >> 0x10);
    fVar213 = pfVar87[0xc];
    fVar233 = pfVar87[0xd];
    fVar237 = pfVar87[0xe];
    fVar239 = pfVar87[0xf];
    puVar104 = puVar104 + 1;
    puVar95 = puVar95 + 1;
    puVar96 = puVar96 + 1;
    puVar94 = puVar94 + 1;
    puVar99 = puVar99 + 1;
    puVar100 = puVar100 + 1;
    puVar105 = puVar105 + 1;
    puVar103 = puVar103 + 1;
    pfVar87 = pfVar87 + 8;
    pfVar88 = pfVar88 + 8;
  }
  auVar267._0_4_ =
       (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
       (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228;
  auVar267._4_4_ =
       (int)(short)cVar113 * (int)sVar156 + (int)(short)cVar114 * (int)sVar207 +
       (int)(short)cVar115 * (int)sVar215 + (int)(short)cVar116 * (int)sVar229;
  auVar267._8_4_ =
       (int)(short)cVar119 * (int)sVar157 + (int)(short)cVar120 * (int)sVar208 +
       (int)(short)cVar121 * (int)sVar217 + (int)(short)cVar122 * (int)sVar231;
  auVar267._12_4_ =
       (int)(short)cVar125 * (int)sVar158 + (int)(short)cVar159 * (int)sVar209 +
       (int)(short)cVar126 * (int)sVar220 + (int)(short)cVar127 * (int)sVar234;
  auVar304._0_4_ =
       (int)(short)cVar128 * (int)(short)uVar205 + (int)(short)cVar123 * (int)(short)uVar212 +
       (int)(short)cVar117 * (int)(short)uVar225 + (int)(short)cVar111 * (int)(short)uVar238;
  auVar304._4_4_ =
       (int)(short)cVar112 * (int)sVar142 + (int)(short)cVar118 * (int)sVar143 +
       (int)(short)cVar124 * (int)sVar144 + (int)(short)cVar129 * (int)sVar145;
  auVar304._8_4_ =
       (int)(short)cVar130 * (int)sVar150 + (int)(short)cVar133 * (int)sVar149 +
       (int)(short)cVar132 * (int)sVar148 + (int)(short)cVar131 * (int)sVar147;
  auVar304._12_4_ =
       (int)sVar141 * (int)sVar155 + (int)sVar146 * (int)sVar153 + (int)sVar151 * (int)sVar152 +
       (int)(short)cVar166 * (int)sVar154;
  auVar253 = NEON_scvtf(auVar267,4);
  auVar290 = NEON_scvtf(auVar304,4);
  auVar268._0_4_ =
       auVar253._0_4_ * fVar219 * fVar2 +
       (float)CONCAT13(uVar171,CONCAT12(uVar170,CONCAT11(uVar169,uVar168)));
  auVar268._4_4_ =
       auVar253._4_4_ * fVar224 * fVar2 +
       (float)CONCAT13(uVar175,CONCAT12(uVar174,CONCAT11(uVar173,uVar172)));
  auVar268._8_4_ = auVar253._8_4_ * fVar226 * fVar2 + (float)CONCAT22(uVar178,uVar177);
  auVar268._12_4_ = auVar253._12_4_ * fVar227 * fVar2 + (float)CONCAT22(uVar180,uVar179);
  auVar305._0_4_ =
       auVar290._0_4_ * fVar213 * fVar2 +
       (float)CONCAT13(uVar184,CONCAT12(uVar183,CONCAT11(uVar182,uVar181)));
  auVar305._4_4_ =
       auVar290._4_4_ * fVar233 * fVar2 +
       (float)CONCAT13(uVar188,CONCAT12(uVar187,CONCAT11(uVar186,uVar185)));
  auVar305._8_4_ = auVar290._8_4_ * fVar237 * fVar2 + (float)CONCAT22(uVar191,uVar190);
  auVar305._12_4_ = auVar290._12_4_ * fVar239 * fVar2 + (float)CONCAT22(uVar193,uVar192);
  auVar17._4_4_ = uVar3;
  auVar17._0_4_ = uVar3;
  auVar17._8_4_ = uVar3;
  auVar17._12_4_ = uVar3;
  auVar253 = NEON_fmax(auVar268,auVar17,4);
  auVar53._4_4_ = uVar4;
  auVar53._0_4_ = uVar4;
  auVar53._8_4_ = uVar4;
  auVar53._12_4_ = uVar4;
  auVar253 = NEON_fmin(auVar253,auVar53,4);
  auVar18._4_4_ = uVar3;
  auVar18._0_4_ = uVar3;
  auVar18._8_4_ = uVar3;
  auVar18._12_4_ = uVar3;
  auVar290 = NEON_fmax(auVar305,auVar18,4);
  auVar54._4_4_ = uVar4;
  auVar54._0_4_ = uVar4;
  auVar54._8_4_ = uVar4;
  auVar54._12_4_ = uVar4;
  auVar290 = NEON_fmin(auVar290,auVar54,4);
  *puVar90 = auVar253._0_4_;
  puVar90[1] = auVar253._4_4_;
  puVar90[2] = auVar253._8_4_;
  puVar90[3] = auVar253._12_4_;
  puVar90[4] = auVar290._0_4_;
  puVar90[5] = auVar290._4_4_;
  puVar90[6] = auVar290._8_4_;
  puVar90[7] = auVar290._12_4_;
  lVar97 = param_7[1];
  lVar93 = param_7[3];
  iVar92 = iVar1 + -2;
  if (iVar92 != 0 && 1 < iVar1) {
    puVar90 = param_5 + lVar93;
    puVar104 = (undefined7 *)((long)param_3 + *param_7);
    puVar103 = (undefined7 *)((long)param_2 + lVar97 * ((long)*(int *)((long)param_7 + 0x4c) + -1));
    iVar106 = iVar92;
    do {
      lVar98 = *param_7;
      lVar101 = param_7[1];
      lVar93 = param_7[4];
      puVar95 = (undefined7 *)((long)puVar103 + lVar101);
      lVar97 = param_7[2];
      puVar96 = (undefined7 *)((long)puVar95 + lVar101);
      uVar81 = *puVar103;
      puVar94 = (undefined7 *)((long)puVar104 + lVar93);
      uVar82 = *(undefined7 *)((long)puVar103 + lVar98);
      puVar99 = (undefined7 *)((long)puVar94 + lVar93);
      uVar83 = *puVar95;
      uVar84 = *(undefined7 *)((long)puVar95 + lVar98);
      uVar85 = *puVar96;
      uVar86 = *(undefined7 *)((long)puVar96 + lVar98);
      uVar75 = *puVar104;
      cVar161 = *(char *)((long)puVar104 + 7);
      uVar76 = *(undefined7 *)((long)puVar104 + lVar98);
      cVar163 = *(char *)((long)puVar104 + lVar98 + 7);
      uVar77 = *puVar94;
      cVar165 = *(char *)((long)puVar94 + 7);
      uVar78 = *(undefined7 *)((long)puVar94 + lVar98);
      cVar167 = *(char *)((long)puVar94 + lVar98 + 7);
      uVar79 = *puVar99;
      cVar176 = *(char *)((long)puVar99 + 7);
      uVar80 = *(undefined7 *)((long)puVar99 + lVar98);
      cVar189 = *(char *)((long)puVar99 + lVar98 + 7);
      sVar91 = (short)param_7[5];
      fVar2 = *param_1;
      uVar3 = *(undefined4 *)((long)param_7 + 0x5c);
      uVar4 = (undefined4)param_7[0xc];
      fVar213 = *param_4;
      fVar219 = param_4[1];
      fVar224 = param_4[2];
      fVar226 = param_4[3];
      fVar194 = *param_6;
      fVar195 = param_6[1];
      fVar196 = param_6[2];
      fVar197 = param_6[3];
      fVar227 = param_4[4];
      fVar233 = param_4[5];
      fVar237 = param_4[6];
      fVar239 = param_4[7];
      fVar198 = param_6[4];
      fVar199 = param_6[5];
      fVar200 = param_6[6];
      fVar201 = param_6[7];
      uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),sVar91 + (char)uVar81
                                          )));
      uVar205 = CONCAT26(sVar91 + *(char *)((long)puVar103 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                           sVar91 + (char)((uint7)uVar81 >> 0x20))));
      uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),sVar91 + (char)uVar82
                                          )));
      uVar212 = CONCAT26(sVar91 + *(char *)((long)puVar103 + lVar98 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                           sVar91 + (char)((uint7)uVar82 >> 0x20))));
      uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar83 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar83 >> 8),sVar91 + (char)uVar83
                                          )));
      uVar225 = CONCAT26(sVar91 + *(char *)((long)puVar95 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar83 >> 0x28),
                                           sVar91 + (char)((uint7)uVar83 >> 0x20))));
      uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar84 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar84 >> 8),sVar91 + (char)uVar84
                                          )));
      uVar238 = CONCAT26(sVar91 + *(char *)((long)puVar95 + lVar98 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar84 >> 0x28),
                                           sVar91 + (char)((uint7)uVar84 >> 0x20))));
      uVar240 = CONCAT26(sVar91 + (char)((uint7)uVar85 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar85 >> 8),sVar91 + (char)uVar85
                                          )));
      uVar246 = CONCAT26(sVar91 + *(char *)((long)puVar96 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar85 >> 0x28),
                                           sVar91 + (char)((uint7)uVar85 >> 0x20))));
      uVar247 = CONCAT26(sVar91 + (char)((uint7)uVar86 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar86 >> 8),sVar91 + (char)uVar86
                                          )));
      uVar251 = CONCAT26(sVar91 + *(char *)((long)puVar96 + lVar98 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar86 >> 0x28),
                                           sVar91 + (char)((uint7)uVar86 >> 0x20))));
      cVar203 = (char)uVar75;
      cVar113 = (char)((uint7)uVar75 >> 8);
      cVar119 = (char)((uint7)uVar75 >> 0x10);
      cVar125 = (char)((uint7)uVar75 >> 0x18);
      cVar131 = (char)((uint7)uVar75 >> 0x20);
      cVar164 = (char)((uint7)uVar75 >> 0x28);
      cVar136 = (char)((uint7)uVar75 >> 0x30);
      cVar108 = (char)uVar76;
      cVar114 = (char)((uint7)uVar76 >> 8);
      cVar120 = (char)((uint7)uVar76 >> 0x10);
      cVar159 = (char)((uint7)uVar76 >> 0x18);
      cVar130 = (char)((uint7)uVar76 >> 0x20);
      cVar204 = (char)((uint7)uVar76 >> 0x28);
      cVar138 = (char)((uint7)uVar76 >> 0x30);
      cVar109 = (char)uVar77;
      cVar115 = (char)((uint7)uVar77 >> 8);
      cVar121 = (char)((uint7)uVar77 >> 0x10);
      cVar126 = (char)((uint7)uVar77 >> 0x18);
      cVar133 = (char)((uint7)uVar77 >> 0x20);
      cVar134 = (char)((uint7)uVar77 >> 0x28);
      cVar137 = (char)((uint7)uVar77 >> 0x30);
      cVar110 = (char)uVar78;
      cVar116 = (char)((uint7)uVar78 >> 8);
      cVar122 = (char)((uint7)uVar78 >> 0x10);
      cVar127 = (char)((uint7)uVar78 >> 0x18);
      cVar132 = (char)((uint7)uVar78 >> 0x20);
      cVar222 = (char)((uint7)uVar78 >> 0x28);
      cVar140 = (char)((uint7)uVar78 >> 0x30);
      cVar111 = (char)uVar79;
      cVar117 = (char)((uint7)uVar79 >> 8);
      cVar123 = (char)((uint7)uVar79 >> 0x10);
      cVar128 = (char)((uint7)uVar79 >> 0x18);
      cVar162 = (char)((uint7)uVar79 >> 0x20);
      cVar210 = (char)((uint7)uVar79 >> 0x28);
      cVar139 = (char)((uint7)uVar79 >> 0x30);
      cVar112 = (char)uVar80;
      cVar118 = (char)((uint7)uVar80 >> 8);
      cVar124 = (char)((uint7)uVar80 >> 0x10);
      cVar129 = (char)((uint7)uVar80 >> 0x18);
      cVar160 = (char)((uint7)uVar80 >> 0x20);
      cVar166 = (char)((uint7)uVar80 >> 0x28);
      cVar135 = (char)((uint7)uVar80 >> 0x30);
      puVar95 = puVar104;
      puVar89 = puVar90;
      puVar96 = puVar103;
      pfVar87 = param_6;
      pfVar88 = param_4;
      while( true ) {
        sVar151 = (short)cVar165;
        sVar146 = (short)cVar163;
        sVar141 = (short)cVar161;
        sVar145 = (short)((ulong)uVar205 >> 0x10);
        sVar153 = (short)((ulong)uVar205 >> 0x20);
        sVar209 = (short)((ulong)uVar205 >> 0x30);
        sVar229 = (short)((ulong)uVar206 >> 0x10);
        sVar231 = (short)((ulong)uVar206 >> 0x20);
        sVar234 = (short)((ulong)uVar206 >> 0x30);
        sVar143 = (short)((ulong)uVar212 >> 0x10);
        sVar155 = (short)((ulong)uVar212 >> 0x20);
        sVar208 = (short)((ulong)uVar212 >> 0x30);
        sVar216 = (short)((ulong)uVar214 >> 0x10);
        sVar218 = (short)((ulong)uVar214 >> 0x20);
        sVar221 = (short)((ulong)uVar214 >> 0x30);
        sVar142 = (short)((ulong)uVar225 >> 0x10);
        sVar152 = (short)((ulong)uVar225 >> 0x20);
        sVar207 = (short)((ulong)uVar225 >> 0x30);
        sVar230 = (short)((ulong)uVar228 >> 0x10);
        sVar232 = (short)((ulong)uVar228 >> 0x20);
        sVar235 = (short)((ulong)uVar228 >> 0x30);
        sVar149 = (short)((ulong)uVar238 >> 0x10);
        sVar147 = (short)((ulong)uVar238 >> 0x20);
        sVar158 = (short)((ulong)uVar238 >> 0x30);
        sVar241 = (short)((ulong)uVar240 >> 0x10);
        sVar242 = (short)((ulong)uVar240 >> 0x20);
        sVar243 = (short)((ulong)uVar240 >> 0x30);
        sVar150 = (short)((ulong)uVar246 >> 0x10);
        sVar148 = (short)((ulong)uVar246 >> 0x20);
        sVar157 = (short)((ulong)uVar246 >> 0x30);
        sVar248 = (short)((ulong)uVar247 >> 0x10);
        sVar249 = (short)((ulong)uVar247 >> 0x20);
        sVar250 = (short)((ulong)uVar247 >> 0x30);
        sVar144 = (short)((ulong)uVar251 >> 0x10);
        sVar154 = (short)((ulong)uVar251 >> 0x20);
        sVar156 = (short)((ulong)uVar251 >> 0x30);
        sVar215 = (short)((ulong)uVar202 >> 0x10);
        sVar217 = (short)((ulong)uVar202 >> 0x20);
        sVar220 = (short)((ulong)uVar202 >> 0x30);
        if (lVar97 < 0x10) break;
        puVar107 = puVar95 + 1;
        puVar105 = puVar96 + 1;
        lVar97 = lVar97 + -8;
        puVar94 = (undefined7 *)((long)puVar105 + lVar101);
        puVar99 = (undefined7 *)((long)puVar94 + lVar101);
        uVar81 = *puVar105;
        cVar211 = *(char *)((long)puVar96 + 0xf);
        puVar96 = (undefined7 *)((long)puVar107 + lVar93);
        puVar100 = (undefined7 *)((long)puVar96 + lVar93);
        uVar82 = *(undefined7 *)((long)puVar105 + lVar98);
        cVar223 = *(char *)((long)puVar105 + lVar98 + 7);
        uVar83 = *puVar94;
        cVar236 = *(char *)((long)puVar94 + 7);
        uVar75 = *puVar107;
        cVar161 = *(char *)((long)puVar95 + 0xf);
        uVar84 = *(undefined7 *)((long)puVar94 + lVar98);
        cVar244 = *(char *)((long)puVar94 + lVar98 + 7);
        uVar76 = *(undefined7 *)((long)puVar107 + lVar98);
        cVar163 = *(char *)((long)puVar107 + lVar98 + 7);
        uVar85 = *puVar99;
        cVar245 = *(char *)((long)puVar99 + 7);
        auVar269._0_4_ =
             (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
             (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228 +
             (int)(short)cVar111 * (int)(short)uVar240 + (int)(short)cVar112 * (int)(short)uVar247;
        auVar269._4_4_ =
             (int)(short)cVar113 * (int)sVar215 + (int)(short)cVar114 * (int)sVar229 +
             (int)(short)cVar115 * (int)sVar216 + (int)(short)cVar116 * (int)sVar230 +
             (int)(short)cVar117 * (int)sVar241 + (int)(short)cVar118 * (int)sVar248;
        auVar269._8_4_ =
             (int)(short)cVar119 * (int)sVar217 + (int)(short)cVar120 * (int)sVar231 +
             (int)(short)cVar121 * (int)sVar218 + (int)(short)cVar122 * (int)sVar232 +
             (int)(short)cVar123 * (int)sVar242 + (int)(short)cVar124 * (int)sVar249;
        auVar269._12_4_ =
             (int)(short)cVar125 * (int)sVar220 + (int)(short)cVar159 * (int)sVar234 +
             (int)(short)cVar126 * (int)sVar221 + (int)(short)cVar127 * (int)sVar235 +
             (int)(short)cVar128 * (int)sVar243 + (int)(short)cVar129 * (int)sVar250;
        uVar77 = *puVar96;
        cVar165 = *(char *)((long)puVar96 + 7);
        auVar306._0_4_ =
             (int)(short)cVar131 * (int)(short)uVar205 + (int)(short)cVar130 * (int)(short)uVar212 +
             (int)(short)cVar133 * (int)(short)uVar225 + (int)(short)cVar132 * (int)(short)uVar238 +
             (int)(short)cVar162 * (int)(short)uVar246 + (int)(short)cVar160 * (int)(short)uVar251;
        auVar306._4_4_ =
             (int)(short)cVar164 * (int)sVar145 + (int)(short)cVar204 * (int)sVar143 +
             (int)(short)cVar134 * (int)sVar142 + (int)(short)cVar222 * (int)sVar149 +
             (int)(short)cVar210 * (int)sVar150 + (int)(short)cVar166 * (int)sVar144;
        auVar306._8_4_ =
             (int)(short)cVar136 * (int)sVar153 + (int)(short)cVar138 * (int)sVar155 +
             (int)(short)cVar137 * (int)sVar152 + (int)(short)cVar140 * (int)sVar147 +
             (int)(short)cVar139 * (int)sVar148 + (int)(short)cVar135 * (int)sVar154;
        auVar306._12_4_ =
             (int)sVar141 * (int)sVar209 + (int)sVar146 * (int)sVar208 + (int)sVar151 * (int)sVar207
             + (int)(short)cVar167 * (int)sVar158 + (int)(short)cVar176 * (int)sVar157 +
             (int)(short)cVar189 * (int)sVar156;
        uVar86 = *(undefined7 *)((long)puVar99 + lVar98);
        cVar203 = *(char *)((long)puVar99 + lVar98 + 7);
        auVar253 = NEON_scvtf(auVar269,4);
        uVar78 = *(undefined7 *)((long)puVar96 + lVar98);
        cVar167 = *(char *)((long)puVar96 + lVar98 + 7);
        auVar290 = NEON_scvtf(auVar306,4);
        uVar79 = *puVar100;
        cVar176 = *(char *)((long)puVar100 + 7);
        auVar270._0_4_ = auVar253._0_4_ * fVar194 * fVar2 + fVar213;
        auVar270._4_4_ = auVar253._4_4_ * fVar195 * fVar2 + fVar219;
        auVar270._8_4_ = auVar253._8_4_ * fVar196 * fVar2 + fVar224;
        auVar270._12_4_ = auVar253._12_4_ * fVar197 * fVar2 + fVar226;
        uVar80 = *(undefined7 *)((long)puVar100 + lVar98);
        cVar189 = *(char *)((long)puVar100 + lVar98 + 7);
        auVar307._0_4_ = auVar290._0_4_ * fVar198 * fVar2 + fVar227;
        auVar307._4_4_ = auVar290._4_4_ * fVar199 * fVar2 + fVar233;
        auVar307._8_4_ = auVar290._8_4_ * fVar200 * fVar2 + fVar237;
        auVar307._12_4_ = auVar290._12_4_ * fVar201 * fVar2 + fVar239;
        auVar19._4_4_ = uVar3;
        auVar19._0_4_ = uVar3;
        auVar19._8_4_ = uVar3;
        auVar19._12_4_ = uVar3;
        auVar253 = NEON_fmax(auVar270,auVar19,4);
        auVar55._4_4_ = uVar4;
        auVar55._0_4_ = uVar4;
        auVar55._8_4_ = uVar4;
        auVar55._12_4_ = uVar4;
        auVar253 = NEON_fmin(auVar253,auVar55,4);
        auVar20._4_4_ = uVar3;
        auVar20._0_4_ = uVar3;
        auVar20._8_4_ = uVar3;
        auVar20._12_4_ = uVar3;
        auVar290 = NEON_fmax(auVar307,auVar20,4);
        auVar56._4_4_ = uVar4;
        auVar56._0_4_ = uVar4;
        auVar56._8_4_ = uVar4;
        auVar56._12_4_ = uVar4;
        auVar290 = NEON_fmin(auVar290,auVar56,4);
        *puVar89 = auVar253._0_4_;
        puVar89[1] = auVar253._4_4_;
        puVar89[2] = auVar253._8_4_;
        puVar89[3] = auVar253._12_4_;
        puVar89[4] = auVar290._0_4_;
        puVar89[5] = auVar290._4_4_;
        puVar89[6] = auVar290._8_4_;
        puVar89[7] = auVar290._12_4_;
        puVar89 = puVar89 + 8;
        uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),
                                             sVar91 + (char)uVar81)));
        uVar205 = CONCAT26(sVar91 + cVar211,
                           CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                             sVar91 + (char)((uint7)uVar81 >> 0x20))));
        uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),
                                             sVar91 + (char)uVar82)));
        uVar212 = CONCAT26(sVar91 + cVar223,
                           CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                             sVar91 + (char)((uint7)uVar82 >> 0x20))));
        uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar83 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar83 >> 8),
                                             sVar91 + (char)uVar83)));
        uVar225 = CONCAT26(sVar91 + cVar236,
                           CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar83 >> 0x28),
                                             sVar91 + (char)((uint7)uVar83 >> 0x20))));
        uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar84 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar84 >> 8),
                                             sVar91 + (char)uVar84)));
        uVar238 = CONCAT26(sVar91 + cVar244,
                           CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar84 >> 0x28),
                                             sVar91 + (char)((uint7)uVar84 >> 0x20))));
        uVar240 = CONCAT26(sVar91 + (char)((uint7)uVar85 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar85 >> 8),
                                             sVar91 + (char)uVar85)));
        uVar246 = CONCAT26(sVar91 + cVar245,
                           CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar85 >> 0x28),
                                             sVar91 + (char)((uint7)uVar85 >> 0x20))));
        uVar247 = CONCAT26(sVar91 + (char)((uint7)uVar86 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar86 >> 8),
                                             sVar91 + (char)uVar86)));
        uVar251 = CONCAT26(sVar91 + cVar203,
                           CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar86 >> 0x28),
                                             sVar91 + (char)((uint7)uVar86 >> 0x20))));
        cVar203 = (char)uVar75;
        cVar113 = (char)((uint7)uVar75 >> 8);
        cVar119 = (char)((uint7)uVar75 >> 0x10);
        cVar125 = (char)((uint7)uVar75 >> 0x18);
        cVar131 = (char)((uint7)uVar75 >> 0x20);
        cVar164 = (char)((uint7)uVar75 >> 0x28);
        cVar136 = (char)((uint7)uVar75 >> 0x30);
        cVar108 = (char)uVar76;
        cVar114 = (char)((uint7)uVar76 >> 8);
        cVar120 = (char)((uint7)uVar76 >> 0x10);
        cVar159 = (char)((uint7)uVar76 >> 0x18);
        cVar130 = (char)((uint7)uVar76 >> 0x20);
        cVar204 = (char)((uint7)uVar76 >> 0x28);
        cVar138 = (char)((uint7)uVar76 >> 0x30);
        cVar109 = (char)uVar77;
        cVar115 = (char)((uint7)uVar77 >> 8);
        cVar121 = (char)((uint7)uVar77 >> 0x10);
        cVar126 = (char)((uint7)uVar77 >> 0x18);
        cVar133 = (char)((uint7)uVar77 >> 0x20);
        cVar134 = (char)((uint7)uVar77 >> 0x28);
        cVar137 = (char)((uint7)uVar77 >> 0x30);
        cVar110 = (char)uVar78;
        cVar116 = (char)((uint7)uVar78 >> 8);
        cVar122 = (char)((uint7)uVar78 >> 0x10);
        cVar127 = (char)((uint7)uVar78 >> 0x18);
        cVar132 = (char)((uint7)uVar78 >> 0x20);
        cVar222 = (char)((uint7)uVar78 >> 0x28);
        cVar140 = (char)((uint7)uVar78 >> 0x30);
        cVar111 = (char)uVar79;
        cVar117 = (char)((uint7)uVar79 >> 8);
        cVar123 = (char)((uint7)uVar79 >> 0x10);
        cVar128 = (char)((uint7)uVar79 >> 0x18);
        cVar162 = (char)((uint7)uVar79 >> 0x20);
        cVar210 = (char)((uint7)uVar79 >> 0x28);
        cVar139 = (char)((uint7)uVar79 >> 0x30);
        cVar112 = (char)uVar80;
        cVar118 = (char)((uint7)uVar80 >> 8);
        cVar124 = (char)((uint7)uVar80 >> 0x10);
        cVar129 = (char)((uint7)uVar80 >> 0x18);
        cVar160 = (char)((uint7)uVar80 >> 0x20);
        cVar166 = (char)((uint7)uVar80 >> 0x28);
        cVar135 = (char)((uint7)uVar80 >> 0x30);
        fVar213 = pfVar88[8];
        fVar219 = pfVar88[9];
        fVar224 = pfVar88[10];
        fVar226 = pfVar88[0xb];
        fVar194 = pfVar87[8];
        fVar195 = pfVar87[9];
        fVar196 = pfVar87[10];
        fVar197 = pfVar87[0xb];
        fVar227 = pfVar88[0xc];
        fVar233 = pfVar88[0xd];
        fVar237 = pfVar88[0xe];
        fVar239 = pfVar88[0xf];
        fVar198 = pfVar87[0xc];
        fVar199 = pfVar87[0xd];
        fVar200 = pfVar87[0xe];
        fVar201 = pfVar87[0xf];
        puVar95 = puVar107;
        puVar96 = puVar105;
        pfVar87 = pfVar87 + 8;
        pfVar88 = pfVar88 + 8;
      }
      auVar271._0_4_ =
           (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
           (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228 +
           (int)(short)cVar111 * (int)(short)uVar240 + (int)(short)cVar112 * (int)(short)uVar247;
      auVar271._4_4_ =
           (int)(short)cVar113 * (int)sVar215 + (int)(short)cVar114 * (int)sVar229 +
           (int)(short)cVar115 * (int)sVar216 + (int)(short)cVar116 * (int)sVar230 +
           (int)(short)cVar117 * (int)sVar241 + (int)(short)cVar118 * (int)sVar248;
      auVar271._8_4_ =
           (int)(short)cVar119 * (int)sVar217 + (int)(short)cVar120 * (int)sVar231 +
           (int)(short)cVar121 * (int)sVar218 + (int)(short)cVar122 * (int)sVar232 +
           (int)(short)cVar123 * (int)sVar242 + (int)(short)cVar124 * (int)sVar249;
      auVar271._12_4_ =
           (int)(short)cVar125 * (int)sVar220 + (int)(short)cVar159 * (int)sVar234 +
           (int)(short)cVar126 * (int)sVar221 + (int)(short)cVar127 * (int)sVar235 +
           (int)(short)cVar128 * (int)sVar243 + (int)(short)cVar129 * (int)sVar250;
      auVar308._0_4_ =
           (int)(short)cVar131 * (int)(short)uVar205 + (int)(short)cVar130 * (int)(short)uVar212 +
           (int)(short)cVar133 * (int)(short)uVar225 + (int)(short)cVar132 * (int)(short)uVar238 +
           (int)(short)cVar162 * (int)(short)uVar246 + (int)(short)cVar160 * (int)(short)uVar251;
      auVar308._4_4_ =
           (int)(short)cVar164 * (int)sVar145 + (int)(short)cVar204 * (int)sVar143 +
           (int)(short)cVar134 * (int)sVar142 + (int)(short)cVar222 * (int)sVar149 +
           (int)(short)cVar210 * (int)sVar150 + (int)(short)cVar166 * (int)sVar144;
      auVar308._8_4_ =
           (int)(short)cVar136 * (int)sVar153 + (int)(short)cVar138 * (int)sVar155 +
           (int)(short)cVar137 * (int)sVar152 + (int)(short)cVar140 * (int)sVar147 +
           (int)(short)cVar139 * (int)sVar148 + (int)(short)cVar135 * (int)sVar154;
      auVar308._12_4_ =
           (int)sVar141 * (int)sVar209 + (int)sVar146 * (int)sVar208 + (int)sVar151 * (int)sVar207 +
           (int)(short)cVar167 * (int)sVar158 + (int)(short)cVar176 * (int)sVar157 +
           (int)(short)cVar189 * (int)sVar156;
      auVar253 = NEON_scvtf(auVar271,4);
      auVar290 = NEON_scvtf(auVar308,4);
      auVar272._0_4_ = auVar253._0_4_ * fVar194 * fVar2 + fVar213;
      auVar272._4_4_ = auVar253._4_4_ * fVar195 * fVar2 + fVar219;
      auVar272._8_4_ = auVar253._8_4_ * fVar196 * fVar2 + fVar224;
      auVar272._12_4_ = auVar253._12_4_ * fVar197 * fVar2 + fVar226;
      auVar309._0_4_ = auVar290._0_4_ * fVar198 * fVar2 + fVar227;
      auVar309._4_4_ = auVar290._4_4_ * fVar199 * fVar2 + fVar233;
      auVar309._8_4_ = auVar290._8_4_ * fVar200 * fVar2 + fVar237;
      auVar309._12_4_ = auVar290._12_4_ * fVar201 * fVar2 + fVar239;
      auVar21._4_4_ = uVar3;
      auVar21._0_4_ = uVar3;
      auVar21._8_4_ = uVar3;
      auVar21._12_4_ = uVar3;
      auVar253 = NEON_fmax(auVar272,auVar21,4);
      auVar57._4_4_ = uVar4;
      auVar57._0_4_ = uVar4;
      auVar57._8_4_ = uVar4;
      auVar57._12_4_ = uVar4;
      auVar253 = NEON_fmin(auVar253,auVar57,4);
      auVar22._4_4_ = uVar3;
      auVar22._0_4_ = uVar3;
      auVar22._8_4_ = uVar3;
      auVar22._12_4_ = uVar3;
      auVar290 = NEON_fmax(auVar309,auVar22,4);
      auVar58._4_4_ = uVar4;
      auVar58._0_4_ = uVar4;
      auVar58._8_4_ = uVar4;
      auVar58._12_4_ = uVar4;
      auVar290 = NEON_fmin(auVar290,auVar58,4);
      *puVar89 = auVar253._0_4_;
      puVar89[1] = auVar253._4_4_;
      puVar89[2] = auVar253._8_4_;
      puVar89[3] = auVar253._12_4_;
      puVar89[4] = auVar290._0_4_;
      puVar89[5] = auVar290._4_4_;
      puVar89[6] = auVar290._8_4_;
      puVar89[7] = auVar290._12_4_;
      lVar97 = param_7[1];
      lVar93 = param_7[3];
      iVar106 = iVar106 + -1;
      puVar103 = (undefined7 *)((long)puVar103 + lVar97 * *(int *)((long)param_7 + 0x4c));
      puVar90 = puVar90 + lVar93;
    } while (iVar106 != 0);
    lVar98 = param_7[2];
    if (iVar1 < 3) goto LAB_002cdaf0;
    puVar90 = param_5 + lVar93 + lVar98 * ((long)*(int *)((long)param_7 + 0x54) + -1);
    puVar104 = (undefined7 *)
               ((long)param_2 +
               lVar97 * ((long)*(int *)((long)param_7 + 0x4c) + -1) +
               *param_7 * ((long)*(int *)((long)param_7 + 0x44) + -2));
    do {
      lVar98 = *param_7;
      lVar101 = param_7[1];
      lVar93 = param_7[4];
      puVar103 = (undefined7 *)((long)puVar104 + lVar101);
      lVar97 = param_7[2];
      puVar95 = (undefined7 *)((long)puVar103 + lVar101);
      uVar81 = *puVar104;
      puVar96 = (undefined7 *)((long)param_3 + lVar93);
      uVar82 = *(undefined7 *)((long)puVar104 + lVar98);
      puVar94 = (undefined7 *)((long)puVar96 + lVar93);
      uVar83 = *puVar103;
      uVar84 = *(undefined7 *)((long)puVar103 + lVar98);
      uVar85 = *puVar95;
      uVar86 = *(undefined7 *)((long)puVar95 + lVar98);
      uVar75 = *param_3;
      cVar161 = *(char *)((long)param_3 + 7);
      uVar76 = *(undefined7 *)((long)param_3 + lVar98);
      cVar163 = *(char *)((long)param_3 + lVar98 + 7);
      uVar77 = *puVar96;
      cVar165 = *(char *)((long)puVar96 + 7);
      uVar78 = *(undefined7 *)((long)puVar96 + lVar98);
      cVar167 = *(char *)((long)puVar96 + lVar98 + 7);
      uVar79 = *puVar94;
      cVar176 = *(char *)((long)puVar94 + 7);
      uVar80 = *(undefined7 *)((long)puVar94 + lVar98);
      cVar189 = *(char *)((long)puVar94 + lVar98 + 7);
      sVar91 = (short)param_7[5];
      fVar2 = *param_1;
      uVar3 = *(undefined4 *)((long)param_7 + 0x5c);
      uVar4 = (undefined4)param_7[0xc];
      fVar213 = *param_4;
      fVar219 = param_4[1];
      fVar224 = param_4[2];
      fVar226 = param_4[3];
      fVar194 = *param_6;
      fVar195 = param_6[1];
      fVar196 = param_6[2];
      fVar197 = param_6[3];
      fVar227 = param_4[4];
      fVar233 = param_4[5];
      fVar237 = param_4[6];
      fVar239 = param_4[7];
      fVar198 = param_6[4];
      fVar199 = param_6[5];
      fVar200 = param_6[6];
      fVar201 = param_6[7];
      uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),sVar91 + (char)uVar81
                                          )));
      uVar205 = CONCAT26(sVar91 + *(char *)((long)puVar104 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                           sVar91 + (char)((uint7)uVar81 >> 0x20))));
      uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),sVar91 + (char)uVar82
                                          )));
      uVar212 = CONCAT26(sVar91 + *(char *)((long)puVar104 + lVar98 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                           sVar91 + (char)((uint7)uVar82 >> 0x20))));
      uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar83 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar83 >> 8),sVar91 + (char)uVar83
                                          )));
      uVar225 = CONCAT26(sVar91 + *(char *)((long)puVar103 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar83 >> 0x28),
                                           sVar91 + (char)((uint7)uVar83 >> 0x20))));
      uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar84 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar84 >> 8),sVar91 + (char)uVar84
                                          )));
      uVar238 = CONCAT26(sVar91 + *(char *)((long)puVar103 + lVar98 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar84 >> 0x28),
                                           sVar91 + (char)((uint7)uVar84 >> 0x20))));
      uVar240 = CONCAT26(sVar91 + (char)((uint7)uVar85 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar85 >> 8),sVar91 + (char)uVar85
                                          )));
      uVar246 = CONCAT26(sVar91 + *(char *)((long)puVar95 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar85 >> 0x28),
                                           sVar91 + (char)((uint7)uVar85 >> 0x20))));
      uVar247 = CONCAT26(sVar91 + (char)((uint7)uVar86 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar86 >> 8),sVar91 + (char)uVar86
                                          )));
      uVar251 = CONCAT26(sVar91 + *(char *)((long)puVar95 + lVar98 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar86 >> 0x28),
                                           sVar91 + (char)((uint7)uVar86 >> 0x20))));
      cVar203 = (char)uVar75;
      cVar113 = (char)((uint7)uVar75 >> 8);
      cVar119 = (char)((uint7)uVar75 >> 0x10);
      cVar125 = (char)((uint7)uVar75 >> 0x18);
      cVar162 = (char)((uint7)uVar75 >> 0x20);
      cVar166 = (char)((uint7)uVar75 >> 0x28);
      cVar135 = (char)((uint7)uVar75 >> 0x30);
      cVar108 = (char)uVar76;
      cVar114 = (char)((uint7)uVar76 >> 8);
      cVar120 = (char)((uint7)uVar76 >> 0x10);
      cVar159 = (char)((uint7)uVar76 >> 0x18);
      cVar160 = (char)((uint7)uVar76 >> 0x20);
      cVar164 = (char)((uint7)uVar76 >> 0x28);
      cVar136 = (char)((uint7)uVar76 >> 0x30);
      cVar109 = (char)uVar77;
      cVar115 = (char)((uint7)uVar77 >> 8);
      cVar121 = (char)((uint7)uVar77 >> 0x10);
      cVar126 = (char)((uint7)uVar77 >> 0x18);
      cVar132 = (char)((uint7)uVar77 >> 0x20);
      cVar204 = (char)((uint7)uVar77 >> 0x28);
      cVar137 = (char)((uint7)uVar77 >> 0x30);
      cVar110 = (char)uVar78;
      cVar116 = (char)((uint7)uVar78 >> 8);
      cVar122 = (char)((uint7)uVar78 >> 0x10);
      cVar127 = (char)((uint7)uVar78 >> 0x18);
      cVar133 = (char)((uint7)uVar78 >> 0x20);
      cVar210 = (char)((uint7)uVar78 >> 0x28);
      cVar138 = (char)((uint7)uVar78 >> 0x30);
      cVar111 = (char)uVar79;
      cVar117 = (char)((uint7)uVar79 >> 8);
      cVar123 = (char)((uint7)uVar79 >> 0x10);
      cVar128 = (char)((uint7)uVar79 >> 0x18);
      cVar130 = (char)((uint7)uVar79 >> 0x20);
      cVar222 = (char)((uint7)uVar79 >> 0x28);
      cVar140 = (char)((uint7)uVar79 >> 0x30);
      cVar112 = (char)uVar80;
      cVar118 = (char)((uint7)uVar80 >> 8);
      cVar124 = (char)((uint7)uVar80 >> 0x10);
      cVar129 = (char)((uint7)uVar80 >> 0x18);
      cVar131 = (char)((uint7)uVar80 >> 0x20);
      cVar134 = (char)((uint7)uVar80 >> 0x28);
      cVar139 = (char)((uint7)uVar80 >> 0x30);
      puVar89 = puVar90;
      puVar103 = puVar104;
      pfVar87 = param_6;
      puVar95 = param_3;
      pfVar88 = param_4;
      while( true ) {
        sVar151 = (short)cVar165;
        sVar146 = (short)cVar163;
        sVar141 = (short)cVar161;
        sVar150 = (short)((ulong)uVar205 >> 0x10);
        sVar155 = (short)((ulong)uVar205 >> 0x20);
        sVar157 = (short)((ulong)uVar205 >> 0x30);
        sVar229 = (short)((ulong)uVar206 >> 0x10);
        sVar231 = (short)((ulong)uVar206 >> 0x20);
        sVar234 = (short)((ulong)uVar206 >> 0x30);
        sVar145 = (short)((ulong)uVar212 >> 0x10);
        sVar153 = (short)((ulong)uVar212 >> 0x20);
        sVar158 = (short)((ulong)uVar212 >> 0x30);
        sVar216 = (short)((ulong)uVar214 >> 0x10);
        sVar218 = (short)((ulong)uVar214 >> 0x20);
        sVar221 = (short)((ulong)uVar214 >> 0x30);
        sVar144 = (short)((ulong)uVar225 >> 0x10);
        sVar152 = (short)((ulong)uVar225 >> 0x20);
        sVar207 = (short)((ulong)uVar225 >> 0x30);
        sVar230 = (short)((ulong)uVar228 >> 0x10);
        sVar232 = (short)((ulong)uVar228 >> 0x20);
        sVar235 = (short)((ulong)uVar228 >> 0x30);
        sVar142 = (short)((ulong)uVar238 >> 0x10);
        sVar154 = (short)((ulong)uVar238 >> 0x20);
        sVar156 = (short)((ulong)uVar238 >> 0x30);
        sVar241 = (short)((ulong)uVar240 >> 0x10);
        sVar242 = (short)((ulong)uVar240 >> 0x20);
        sVar243 = (short)((ulong)uVar240 >> 0x30);
        sVar143 = (short)((ulong)uVar246 >> 0x10);
        sVar147 = (short)((ulong)uVar246 >> 0x20);
        sVar208 = (short)((ulong)uVar246 >> 0x30);
        sVar248 = (short)((ulong)uVar247 >> 0x10);
        sVar249 = (short)((ulong)uVar247 >> 0x20);
        sVar250 = (short)((ulong)uVar247 >> 0x30);
        sVar149 = (short)((ulong)uVar251 >> 0x10);
        sVar148 = (short)((ulong)uVar251 >> 0x20);
        sVar209 = (short)((ulong)uVar251 >> 0x30);
        sVar215 = (short)((ulong)uVar202 >> 0x10);
        sVar217 = (short)((ulong)uVar202 >> 0x20);
        sVar220 = (short)((ulong)uVar202 >> 0x30);
        if (lVar97 < 0x10) break;
        puVar105 = puVar103 + 1;
        puVar100 = puVar95 + 1;
        lVar97 = lVar97 + -8;
        puVar96 = (undefined7 *)((long)puVar105 + lVar101);
        puVar94 = (undefined7 *)((long)puVar96 + lVar101);
        uVar81 = *puVar105;
        cVar211 = *(char *)((long)puVar103 + 0xf);
        puVar103 = (undefined7 *)((long)puVar100 + lVar93);
        puVar99 = (undefined7 *)((long)puVar103 + lVar93);
        uVar82 = *(undefined7 *)((long)puVar105 + lVar98);
        cVar223 = *(char *)((long)puVar105 + lVar98 + 7);
        uVar83 = *puVar96;
        cVar236 = *(char *)((long)puVar96 + 7);
        uVar75 = *puVar100;
        cVar161 = *(char *)((long)puVar95 + 0xf);
        uVar84 = *(undefined7 *)((long)puVar96 + lVar98);
        cVar244 = *(char *)((long)puVar96 + lVar98 + 7);
        uVar76 = *(undefined7 *)((long)puVar100 + lVar98);
        cVar163 = *(char *)((long)puVar100 + lVar98 + 7);
        uVar85 = *puVar94;
        cVar245 = *(char *)((long)puVar94 + 7);
        auVar273._0_4_ =
             (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
             (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228 +
             (int)(short)cVar111 * (int)(short)uVar240 + (int)(short)cVar112 * (int)(short)uVar247;
        auVar273._4_4_ =
             (int)(short)cVar113 * (int)sVar215 + (int)(short)cVar114 * (int)sVar229 +
             (int)(short)cVar115 * (int)sVar216 + (int)(short)cVar116 * (int)sVar230 +
             (int)(short)cVar117 * (int)sVar241 + (int)(short)cVar118 * (int)sVar248;
        auVar273._8_4_ =
             (int)(short)cVar119 * (int)sVar217 + (int)(short)cVar120 * (int)sVar231 +
             (int)(short)cVar121 * (int)sVar218 + (int)(short)cVar122 * (int)sVar232 +
             (int)(short)cVar123 * (int)sVar242 + (int)(short)cVar124 * (int)sVar249;
        auVar273._12_4_ =
             (int)(short)cVar125 * (int)sVar220 + (int)(short)cVar159 * (int)sVar234 +
             (int)(short)cVar126 * (int)sVar221 + (int)(short)cVar127 * (int)sVar235 +
             (int)(short)cVar128 * (int)sVar243 + (int)(short)cVar129 * (int)sVar250;
        uVar77 = *puVar103;
        cVar165 = *(char *)((long)puVar103 + 7);
        auVar310._0_4_ =
             (int)(short)cVar162 * (int)(short)uVar205 + (int)(short)cVar160 * (int)(short)uVar212 +
             (int)(short)cVar132 * (int)(short)uVar225 + (int)(short)cVar133 * (int)(short)uVar238 +
             (int)(short)cVar130 * (int)(short)uVar246 + (int)(short)cVar131 * (int)(short)uVar251;
        auVar310._4_4_ =
             (int)(short)cVar166 * (int)sVar150 + (int)(short)cVar164 * (int)sVar145 +
             (int)(short)cVar204 * (int)sVar144 + (int)(short)cVar210 * (int)sVar142 +
             (int)(short)cVar222 * (int)sVar143 + (int)(short)cVar134 * (int)sVar149;
        auVar310._8_4_ =
             (int)(short)cVar135 * (int)sVar155 + (int)(short)cVar136 * (int)sVar153 +
             (int)(short)cVar137 * (int)sVar152 + (int)(short)cVar138 * (int)sVar154 +
             (int)(short)cVar140 * (int)sVar147 + (int)(short)cVar139 * (int)sVar148;
        auVar310._12_4_ =
             (int)sVar141 * (int)sVar157 + (int)sVar146 * (int)sVar158 + (int)sVar151 * (int)sVar207
             + (int)(short)cVar167 * (int)sVar156 + (int)(short)cVar176 * (int)sVar208 +
             (int)(short)cVar189 * (int)sVar209;
        uVar86 = *(undefined7 *)((long)puVar94 + lVar98);
        cVar203 = *(char *)((long)puVar94 + lVar98 + 7);
        auVar253 = NEON_scvtf(auVar273,4);
        uVar78 = *(undefined7 *)((long)puVar103 + lVar98);
        cVar167 = *(char *)((long)puVar103 + lVar98 + 7);
        auVar290 = NEON_scvtf(auVar310,4);
        uVar79 = *puVar99;
        cVar176 = *(char *)((long)puVar99 + 7);
        auVar274._0_4_ = auVar253._0_4_ * fVar194 * fVar2 + fVar213;
        auVar274._4_4_ = auVar253._4_4_ * fVar195 * fVar2 + fVar219;
        auVar274._8_4_ = auVar253._8_4_ * fVar196 * fVar2 + fVar224;
        auVar274._12_4_ = auVar253._12_4_ * fVar197 * fVar2 + fVar226;
        uVar80 = *(undefined7 *)((long)puVar99 + lVar98);
        cVar189 = *(char *)((long)puVar99 + lVar98 + 7);
        auVar311._0_4_ = auVar290._0_4_ * fVar198 * fVar2 + fVar227;
        auVar311._4_4_ = auVar290._4_4_ * fVar199 * fVar2 + fVar233;
        auVar311._8_4_ = auVar290._8_4_ * fVar200 * fVar2 + fVar237;
        auVar311._12_4_ = auVar290._12_4_ * fVar201 * fVar2 + fVar239;
        auVar23._4_4_ = uVar3;
        auVar23._0_4_ = uVar3;
        auVar23._8_4_ = uVar3;
        auVar23._12_4_ = uVar3;
        auVar253 = NEON_fmax(auVar274,auVar23,4);
        auVar59._4_4_ = uVar4;
        auVar59._0_4_ = uVar4;
        auVar59._8_4_ = uVar4;
        auVar59._12_4_ = uVar4;
        auVar253 = NEON_fmin(auVar253,auVar59,4);
        auVar24._4_4_ = uVar3;
        auVar24._0_4_ = uVar3;
        auVar24._8_4_ = uVar3;
        auVar24._12_4_ = uVar3;
        auVar290 = NEON_fmax(auVar311,auVar24,4);
        auVar60._4_4_ = uVar4;
        auVar60._0_4_ = uVar4;
        auVar60._8_4_ = uVar4;
        auVar60._12_4_ = uVar4;
        auVar290 = NEON_fmin(auVar290,auVar60,4);
        *puVar89 = auVar253._0_4_;
        puVar89[1] = auVar253._4_4_;
        puVar89[2] = auVar253._8_4_;
        puVar89[3] = auVar253._12_4_;
        puVar89[4] = auVar290._0_4_;
        puVar89[5] = auVar290._4_4_;
        puVar89[6] = auVar290._8_4_;
        puVar89[7] = auVar290._12_4_;
        puVar89 = puVar89 + 8;
        uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),
                                             sVar91 + (char)uVar81)));
        uVar205 = CONCAT26(sVar91 + cVar211,
                           CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                             sVar91 + (char)((uint7)uVar81 >> 0x20))));
        uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),
                                             sVar91 + (char)uVar82)));
        uVar212 = CONCAT26(sVar91 + cVar223,
                           CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                             sVar91 + (char)((uint7)uVar82 >> 0x20))));
        uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar83 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar83 >> 8),
                                             sVar91 + (char)uVar83)));
        uVar225 = CONCAT26(sVar91 + cVar236,
                           CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar83 >> 0x28),
                                             sVar91 + (char)((uint7)uVar83 >> 0x20))));
        uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar84 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar84 >> 8),
                                             sVar91 + (char)uVar84)));
        uVar238 = CONCAT26(sVar91 + cVar244,
                           CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar84 >> 0x28),
                                             sVar91 + (char)((uint7)uVar84 >> 0x20))));
        uVar240 = CONCAT26(sVar91 + (char)((uint7)uVar85 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar85 >> 8),
                                             sVar91 + (char)uVar85)));
        uVar246 = CONCAT26(sVar91 + cVar245,
                           CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar85 >> 0x28),
                                             sVar91 + (char)((uint7)uVar85 >> 0x20))));
        uVar247 = CONCAT26(sVar91 + (char)((uint7)uVar86 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar86 >> 8),
                                             sVar91 + (char)uVar86)));
        uVar251 = CONCAT26(sVar91 + cVar203,
                           CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar86 >> 0x28),
                                             sVar91 + (char)((uint7)uVar86 >> 0x20))));
        cVar203 = (char)uVar75;
        cVar113 = (char)((uint7)uVar75 >> 8);
        cVar119 = (char)((uint7)uVar75 >> 0x10);
        cVar125 = (char)((uint7)uVar75 >> 0x18);
        cVar162 = (char)((uint7)uVar75 >> 0x20);
        cVar166 = (char)((uint7)uVar75 >> 0x28);
        cVar135 = (char)((uint7)uVar75 >> 0x30);
        cVar108 = (char)uVar76;
        cVar114 = (char)((uint7)uVar76 >> 8);
        cVar120 = (char)((uint7)uVar76 >> 0x10);
        cVar159 = (char)((uint7)uVar76 >> 0x18);
        cVar160 = (char)((uint7)uVar76 >> 0x20);
        cVar164 = (char)((uint7)uVar76 >> 0x28);
        cVar136 = (char)((uint7)uVar76 >> 0x30);
        cVar109 = (char)uVar77;
        cVar115 = (char)((uint7)uVar77 >> 8);
        cVar121 = (char)((uint7)uVar77 >> 0x10);
        cVar126 = (char)((uint7)uVar77 >> 0x18);
        cVar132 = (char)((uint7)uVar77 >> 0x20);
        cVar204 = (char)((uint7)uVar77 >> 0x28);
        cVar137 = (char)((uint7)uVar77 >> 0x30);
        cVar110 = (char)uVar78;
        cVar116 = (char)((uint7)uVar78 >> 8);
        cVar122 = (char)((uint7)uVar78 >> 0x10);
        cVar127 = (char)((uint7)uVar78 >> 0x18);
        cVar133 = (char)((uint7)uVar78 >> 0x20);
        cVar210 = (char)((uint7)uVar78 >> 0x28);
        cVar138 = (char)((uint7)uVar78 >> 0x30);
        cVar111 = (char)uVar79;
        cVar117 = (char)((uint7)uVar79 >> 8);
        cVar123 = (char)((uint7)uVar79 >> 0x10);
        cVar128 = (char)((uint7)uVar79 >> 0x18);
        cVar130 = (char)((uint7)uVar79 >> 0x20);
        cVar222 = (char)((uint7)uVar79 >> 0x28);
        cVar140 = (char)((uint7)uVar79 >> 0x30);
        cVar112 = (char)uVar80;
        cVar118 = (char)((uint7)uVar80 >> 8);
        cVar124 = (char)((uint7)uVar80 >> 0x10);
        cVar129 = (char)((uint7)uVar80 >> 0x18);
        cVar131 = (char)((uint7)uVar80 >> 0x20);
        cVar134 = (char)((uint7)uVar80 >> 0x28);
        cVar139 = (char)((uint7)uVar80 >> 0x30);
        fVar213 = pfVar88[8];
        fVar219 = pfVar88[9];
        fVar224 = pfVar88[10];
        fVar226 = pfVar88[0xb];
        fVar194 = pfVar87[8];
        fVar195 = pfVar87[9];
        fVar196 = pfVar87[10];
        fVar197 = pfVar87[0xb];
        fVar227 = pfVar88[0xc];
        fVar233 = pfVar88[0xd];
        fVar237 = pfVar88[0xe];
        fVar239 = pfVar88[0xf];
        fVar198 = pfVar87[0xc];
        fVar199 = pfVar87[0xd];
        fVar200 = pfVar87[0xe];
        fVar201 = pfVar87[0xf];
        puVar103 = puVar105;
        pfVar87 = pfVar87 + 8;
        puVar95 = puVar100;
        pfVar88 = pfVar88 + 8;
      }
      auVar275._0_4_ =
           (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
           (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228 +
           (int)(short)cVar111 * (int)(short)uVar240 + (int)(short)cVar112 * (int)(short)uVar247;
      auVar275._4_4_ =
           (int)(short)cVar113 * (int)sVar215 + (int)(short)cVar114 * (int)sVar229 +
           (int)(short)cVar115 * (int)sVar216 + (int)(short)cVar116 * (int)sVar230 +
           (int)(short)cVar117 * (int)sVar241 + (int)(short)cVar118 * (int)sVar248;
      auVar275._8_4_ =
           (int)(short)cVar119 * (int)sVar217 + (int)(short)cVar120 * (int)sVar231 +
           (int)(short)cVar121 * (int)sVar218 + (int)(short)cVar122 * (int)sVar232 +
           (int)(short)cVar123 * (int)sVar242 + (int)(short)cVar124 * (int)sVar249;
      auVar275._12_4_ =
           (int)(short)cVar125 * (int)sVar220 + (int)(short)cVar159 * (int)sVar234 +
           (int)(short)cVar126 * (int)sVar221 + (int)(short)cVar127 * (int)sVar235 +
           (int)(short)cVar128 * (int)sVar243 + (int)(short)cVar129 * (int)sVar250;
      auVar312._0_4_ =
           (int)(short)cVar162 * (int)(short)uVar205 + (int)(short)cVar160 * (int)(short)uVar212 +
           (int)(short)cVar132 * (int)(short)uVar225 + (int)(short)cVar133 * (int)(short)uVar238 +
           (int)(short)cVar130 * (int)(short)uVar246 + (int)(short)cVar131 * (int)(short)uVar251;
      auVar312._4_4_ =
           (int)(short)cVar166 * (int)sVar150 + (int)(short)cVar164 * (int)sVar145 +
           (int)(short)cVar204 * (int)sVar144 + (int)(short)cVar210 * (int)sVar142 +
           (int)(short)cVar222 * (int)sVar143 + (int)(short)cVar134 * (int)sVar149;
      auVar312._8_4_ =
           (int)(short)cVar135 * (int)sVar155 + (int)(short)cVar136 * (int)sVar153 +
           (int)(short)cVar137 * (int)sVar152 + (int)(short)cVar138 * (int)sVar154 +
           (int)(short)cVar140 * (int)sVar147 + (int)(short)cVar139 * (int)sVar148;
      auVar312._12_4_ =
           (int)sVar141 * (int)sVar157 + (int)sVar146 * (int)sVar158 + (int)sVar151 * (int)sVar207 +
           (int)(short)cVar167 * (int)sVar156 + (int)(short)cVar176 * (int)sVar208 +
           (int)(short)cVar189 * (int)sVar209;
      auVar253 = NEON_scvtf(auVar275,4);
      auVar290 = NEON_scvtf(auVar312,4);
      auVar276._0_4_ = auVar253._0_4_ * fVar194 * fVar2 + fVar213;
      auVar276._4_4_ = auVar253._4_4_ * fVar195 * fVar2 + fVar219;
      auVar276._8_4_ = auVar253._8_4_ * fVar196 * fVar2 + fVar224;
      auVar276._12_4_ = auVar253._12_4_ * fVar197 * fVar2 + fVar226;
      auVar313._0_4_ = auVar290._0_4_ * fVar198 * fVar2 + fVar227;
      auVar313._4_4_ = auVar290._4_4_ * fVar199 * fVar2 + fVar233;
      auVar313._8_4_ = auVar290._8_4_ * fVar200 * fVar2 + fVar237;
      auVar313._12_4_ = auVar290._12_4_ * fVar201 * fVar2 + fVar239;
      auVar25._4_4_ = uVar3;
      auVar25._0_4_ = uVar3;
      auVar25._8_4_ = uVar3;
      auVar25._12_4_ = uVar3;
      auVar253 = NEON_fmax(auVar276,auVar25,4);
      auVar61._4_4_ = uVar4;
      auVar61._0_4_ = uVar4;
      auVar61._8_4_ = uVar4;
      auVar61._12_4_ = uVar4;
      auVar253 = NEON_fmin(auVar253,auVar61,4);
      auVar26._4_4_ = uVar3;
      auVar26._0_4_ = uVar3;
      auVar26._8_4_ = uVar3;
      auVar26._12_4_ = uVar3;
      auVar290 = NEON_fmax(auVar313,auVar26,4);
      auVar62._4_4_ = uVar4;
      auVar62._0_4_ = uVar4;
      auVar62._8_4_ = uVar4;
      auVar62._12_4_ = uVar4;
      auVar290 = NEON_fmin(auVar290,auVar62,4);
      *puVar89 = auVar253._0_4_;
      puVar89[1] = auVar253._4_4_;
      puVar89[2] = auVar253._8_4_;
      puVar89[3] = auVar253._12_4_;
      puVar89[4] = auVar290._0_4_;
      puVar89[5] = auVar290._4_4_;
      puVar89[6] = auVar290._8_4_;
      puVar89[7] = auVar290._12_4_;
      lVar97 = param_7[1];
      lVar93 = param_7[3];
      iVar92 = iVar92 + -1;
      puVar104 = (undefined7 *)((long)puVar104 + lVar97 * *(int *)((long)param_7 + 0x4c));
      puVar90 = puVar90 + lVar93;
    } while (iVar92 != 0);
  }
  lVar98 = param_7[2];
LAB_002cdaf0:
  lVar101 = param_7[0xb];
  puVar104 = (undefined7 *)((long)param_3 + lVar98);
  param_2 = (undefined7 *)((long)param_2 + lVar97 * ((long)(int)param_7[9] + -2));
  lVar97 = param_7[2];
  puVar103 = (undefined7 *)((long)param_2 + lVar97);
  puVar95 = (undefined7 *)((long)param_2 + param_7[1]);
  uVar79 = *param_2;
  puVar96 = (undefined7 *)((long)puVar95 + lVar97);
  uVar80 = *puVar103;
  puVar94 = (undefined7 *)((long)puVar104 + lVar97);
  uVar81 = *puVar95;
  puVar99 = (undefined7 *)((long)puVar104 + param_7[4]);
  uVar82 = *puVar96;
  uVar75 = *puVar104;
  cVar160 = *(char *)((long)puVar104 + 7);
  puVar100 = (undefined7 *)((long)puVar99 + lVar97);
  uVar76 = *puVar94;
  cVar162 = *(char *)((long)puVar94 + 7);
  uVar77 = *puVar99;
  cVar164 = *(char *)((long)puVar99 + 7);
  uVar78 = *puVar100;
  cVar166 = *(char *)((long)puVar100 + 7);
  sVar91 = (short)param_7[5];
  fVar2 = *param_1;
  uVar3 = *(undefined4 *)((long)param_7 + 0x5c);
  uVar4 = (undefined4)param_7[0xc];
  fVar213 = *param_4;
  uVar168 = SUB41(fVar213,0);
  uVar169 = (undefined1)((uint)fVar213 >> 8);
  uVar170 = (undefined1)((uint)fVar213 >> 0x10);
  uVar171 = (undefined1)((uint)fVar213 >> 0x18);
  fVar213 = param_4[1];
  uVar172 = SUB41(fVar213,0);
  uVar173 = (undefined1)((uint)fVar213 >> 8);
  uVar174 = (undefined1)((uint)fVar213 >> 0x10);
  uVar175 = (undefined1)((uint)fVar213 >> 0x18);
  uVar177 = SUB42(param_4[2],0);
  uVar178 = (undefined2)((uint)param_4[2] >> 0x10);
  uVar179 = SUB42(param_4[3],0);
  uVar180 = (undefined2)((uint)param_4[3] >> 0x10);
  fVar219 = *param_6;
  fVar224 = param_6[1];
  fVar226 = param_6[2];
  fVar227 = param_6[3];
  fVar213 = param_4[4];
  uVar181 = SUB41(fVar213,0);
  uVar182 = (undefined1)((uint)fVar213 >> 8);
  uVar183 = (undefined1)((uint)fVar213 >> 0x10);
  uVar184 = (undefined1)((uint)fVar213 >> 0x18);
  fVar213 = param_4[5];
  uVar185 = SUB41(fVar213,0);
  uVar186 = (undefined1)((uint)fVar213 >> 8);
  uVar187 = (undefined1)((uint)fVar213 >> 0x10);
  uVar188 = (undefined1)((uint)fVar213 >> 0x18);
  uVar190 = SUB42(param_4[6],0);
  uVar191 = (undefined2)((uint)param_4[6] >> 0x10);
  uVar192 = SUB42(param_4[7],0);
  uVar193 = (undefined2)((uint)param_4[7] >> 0x10);
  fVar213 = param_6[4];
  fVar233 = param_6[5];
  fVar237 = param_6[6];
  fVar239 = param_6[7];
  uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar79 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar79 >> 8),sVar91 + (char)uVar79)));
  uVar205 = CONCAT26(sVar91 + *(char *)((long)param_2 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar79 >> 0x28),
                                       sVar91 + (char)((uint7)uVar79 >> 0x20))));
  uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar80 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar80 >> 8),sVar91 + (char)uVar80)));
  uVar212 = CONCAT26(sVar91 + *(char *)((long)puVar103 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar80 >> 0x28),
                                       sVar91 + (char)((uint7)uVar80 >> 0x20))));
  uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),sVar91 + (char)uVar81)));
  uVar225 = CONCAT26(sVar91 + *(char *)((long)puVar95 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                       sVar91 + (char)((uint7)uVar81 >> 0x20))));
  uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),sVar91 + (char)uVar82)));
  uVar238 = CONCAT26(sVar91 + *(char *)((long)puVar96 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                       sVar91 + (char)((uint7)uVar82 >> 0x20))));
  cVar203 = (char)uVar75;
  cVar113 = (char)((uint7)uVar75 >> 8);
  cVar119 = (char)((uint7)uVar75 >> 0x10);
  cVar125 = (char)((uint7)uVar75 >> 0x18);
  cVar128 = (char)((uint7)uVar75 >> 0x20);
  cVar129 = (char)((uint7)uVar75 >> 0x28);
  cVar131 = (char)((uint7)uVar75 >> 0x30);
  cVar108 = (char)uVar76;
  cVar114 = (char)((uint7)uVar76 >> 8);
  cVar120 = (char)((uint7)uVar76 >> 0x10);
  cVar159 = (char)((uint7)uVar76 >> 0x18);
  cVar123 = (char)((uint7)uVar76 >> 0x20);
  cVar124 = (char)((uint7)uVar76 >> 0x28);
  cVar130 = (char)((uint7)uVar76 >> 0x30);
  cVar109 = (char)uVar77;
  cVar115 = (char)((uint7)uVar77 >> 8);
  cVar121 = (char)((uint7)uVar77 >> 0x10);
  cVar126 = (char)((uint7)uVar77 >> 0x18);
  cVar117 = (char)((uint7)uVar77 >> 0x20);
  cVar118 = (char)((uint7)uVar77 >> 0x28);
  cVar133 = (char)((uint7)uVar77 >> 0x30);
  cVar110 = (char)uVar78;
  cVar116 = (char)((uint7)uVar78 >> 8);
  cVar122 = (char)((uint7)uVar78 >> 0x10);
  cVar127 = (char)((uint7)uVar78 >> 0x18);
  cVar111 = (char)((uint7)uVar78 >> 0x20);
  cVar112 = (char)((uint7)uVar78 >> 0x28);
  cVar132 = (char)((uint7)uVar78 >> 0x30);
  puVar105 = param_2;
  puVar90 = param_5 + lVar93 * ((long)(int)lVar101 + -1);
  pfVar87 = param_6;
  pfVar88 = param_4;
  while( true ) {
    sVar151 = (short)cVar164;
    sVar146 = (short)cVar162;
    sVar141 = (short)cVar160;
    sVar142 = (short)((ulong)uVar205 >> 0x10);
    sVar148 = (short)((ulong)uVar205 >> 0x20);
    sVar154 = (short)((ulong)uVar205 >> 0x30);
    sVar207 = (short)((ulong)uVar206 >> 0x10);
    sVar208 = (short)((ulong)uVar206 >> 0x20);
    sVar209 = (short)((ulong)uVar206 >> 0x30);
    sVar144 = (short)((ulong)uVar212 >> 0x10);
    sVar147 = (short)((ulong)uVar212 >> 0x20);
    sVar152 = (short)((ulong)uVar212 >> 0x30);
    sVar215 = (short)((ulong)uVar214 >> 0x10);
    sVar217 = (short)((ulong)uVar214 >> 0x20);
    sVar220 = (short)((ulong)uVar214 >> 0x30);
    sVar145 = (short)((ulong)uVar225 >> 0x10);
    sVar149 = (short)((ulong)uVar225 >> 0x20);
    sVar153 = (short)((ulong)uVar225 >> 0x30);
    sVar229 = (short)((ulong)uVar228 >> 0x10);
    sVar231 = (short)((ulong)uVar228 >> 0x20);
    sVar234 = (short)((ulong)uVar228 >> 0x30);
    sVar143 = (short)((ulong)uVar238 >> 0x10);
    sVar150 = (short)((ulong)uVar238 >> 0x20);
    sVar155 = (short)((ulong)uVar238 >> 0x30);
    sVar156 = (short)((ulong)uVar202 >> 0x10);
    sVar157 = (short)((ulong)uVar202 >> 0x20);
    sVar158 = (short)((ulong)uVar202 >> 0x30);
    if (lVar97 < 0x10) break;
    lVar97 = lVar97 + -8;
    uVar79 = puVar105[1];
    cVar204 = *(char *)((long)puVar105 + 0xf);
    uVar75 = puVar104[1];
    cVar160 = *(char *)((long)puVar104 + 0xf);
    uVar80 = puVar103[1];
    cVar210 = *(char *)((long)puVar103 + 0xf);
    uVar76 = puVar94[1];
    cVar162 = *(char *)((long)puVar94 + 0xf);
    uVar81 = puVar95[1];
    cVar222 = *(char *)((long)puVar95 + 0xf);
    auVar277._0_4_ =
         (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
         (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228;
    auVar277._4_4_ =
         (int)(short)cVar113 * (int)sVar156 + (int)(short)cVar114 * (int)sVar207 +
         (int)(short)cVar115 * (int)sVar215 + (int)(short)cVar116 * (int)sVar229;
    auVar277._8_4_ =
         (int)(short)cVar119 * (int)sVar157 + (int)(short)cVar120 * (int)sVar208 +
         (int)(short)cVar121 * (int)sVar217 + (int)(short)cVar122 * (int)sVar231;
    auVar277._12_4_ =
         (int)(short)cVar125 * (int)sVar158 + (int)(short)cVar159 * (int)sVar209 +
         (int)(short)cVar126 * (int)sVar220 + (int)(short)cVar127 * (int)sVar234;
    uVar77 = puVar99[1];
    cVar164 = *(char *)((long)puVar99 + 0xf);
    auVar314._0_4_ =
         (int)(short)cVar128 * (int)(short)uVar205 + (int)(short)cVar123 * (int)(short)uVar212 +
         (int)(short)cVar117 * (int)(short)uVar225 + (int)(short)cVar111 * (int)(short)uVar238;
    auVar314._4_4_ =
         (int)(short)cVar129 * (int)sVar142 + (int)(short)cVar124 * (int)sVar144 +
         (int)(short)cVar118 * (int)sVar145 + (int)(short)cVar112 * (int)sVar143;
    auVar314._8_4_ =
         (int)(short)cVar131 * (int)sVar148 + (int)(short)cVar130 * (int)sVar147 +
         (int)(short)cVar133 * (int)sVar149 + (int)(short)cVar132 * (int)sVar150;
    auVar314._12_4_ =
         (int)sVar141 * (int)sVar154 + (int)sVar146 * (int)sVar152 + (int)sVar151 * (int)sVar153 +
         (int)(short)cVar166 * (int)sVar155;
    uVar82 = puVar96[1];
    cVar203 = *(char *)((long)puVar96 + 0xf);
    uVar78 = puVar100[1];
    cVar166 = *(char *)((long)puVar100 + 0xf);
    auVar253 = NEON_scvtf(auVar277,4);
    auVar290 = NEON_scvtf(auVar314,4);
    auVar278._0_4_ =
         auVar253._0_4_ * fVar219 * fVar2 +
         (float)CONCAT13(uVar171,CONCAT12(uVar170,CONCAT11(uVar169,uVar168)));
    auVar278._4_4_ =
         auVar253._4_4_ * fVar224 * fVar2 +
         (float)CONCAT13(uVar175,CONCAT12(uVar174,CONCAT11(uVar173,uVar172)));
    auVar278._8_4_ = auVar253._8_4_ * fVar226 * fVar2 + (float)CONCAT22(uVar178,uVar177);
    auVar278._12_4_ = auVar253._12_4_ * fVar227 * fVar2 + (float)CONCAT22(uVar180,uVar179);
    auVar315._0_4_ =
         auVar290._0_4_ * fVar213 * fVar2 +
         (float)CONCAT13(uVar184,CONCAT12(uVar183,CONCAT11(uVar182,uVar181)));
    auVar315._4_4_ =
         auVar290._4_4_ * fVar233 * fVar2 +
         (float)CONCAT13(uVar188,CONCAT12(uVar187,CONCAT11(uVar186,uVar185)));
    auVar315._8_4_ = auVar290._8_4_ * fVar237 * fVar2 + (float)CONCAT22(uVar191,uVar190);
    auVar315._12_4_ = auVar290._12_4_ * fVar239 * fVar2 + (float)CONCAT22(uVar193,uVar192);
    auVar27._4_4_ = uVar3;
    auVar27._0_4_ = uVar3;
    auVar27._8_4_ = uVar3;
    auVar27._12_4_ = uVar3;
    auVar253 = NEON_fmax(auVar278,auVar27,4);
    auVar63._4_4_ = uVar4;
    auVar63._0_4_ = uVar4;
    auVar63._8_4_ = uVar4;
    auVar63._12_4_ = uVar4;
    auVar253 = NEON_fmin(auVar253,auVar63,4);
    auVar28._4_4_ = uVar3;
    auVar28._0_4_ = uVar3;
    auVar28._8_4_ = uVar3;
    auVar28._12_4_ = uVar3;
    auVar290 = NEON_fmax(auVar315,auVar28,4);
    auVar64._4_4_ = uVar4;
    auVar64._0_4_ = uVar4;
    auVar64._8_4_ = uVar4;
    auVar64._12_4_ = uVar4;
    auVar290 = NEON_fmin(auVar290,auVar64,4);
    *puVar90 = auVar253._0_4_;
    puVar90[1] = auVar253._4_4_;
    puVar90[2] = auVar253._8_4_;
    puVar90[3] = auVar253._12_4_;
    puVar90[4] = auVar290._0_4_;
    puVar90[5] = auVar290._4_4_;
    puVar90[6] = auVar290._8_4_;
    puVar90[7] = auVar290._12_4_;
    puVar90 = puVar90 + 8;
    uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar79 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar79 >> 8),sVar91 + (char)uVar79))
                      );
    uVar205 = CONCAT26(sVar91 + cVar204,
                       CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar79 >> 0x28),
                                         sVar91 + (char)((uint7)uVar79 >> 0x20))));
    uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar80 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar80 >> 8),sVar91 + (char)uVar80))
                      );
    uVar212 = CONCAT26(sVar91 + cVar210,
                       CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar80 >> 0x28),
                                         sVar91 + (char)((uint7)uVar80 >> 0x20))));
    uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),sVar91 + (char)uVar81))
                      );
    uVar225 = CONCAT26(sVar91 + cVar222,
                       CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                         sVar91 + (char)((uint7)uVar81 >> 0x20))));
    uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),sVar91 + (char)uVar82))
                      );
    uVar238 = CONCAT26(sVar91 + cVar203,
                       CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                         sVar91 + (char)((uint7)uVar82 >> 0x20))));
    cVar203 = (char)uVar75;
    cVar113 = (char)((uint7)uVar75 >> 8);
    cVar119 = (char)((uint7)uVar75 >> 0x10);
    cVar125 = (char)((uint7)uVar75 >> 0x18);
    cVar128 = (char)((uint7)uVar75 >> 0x20);
    cVar129 = (char)((uint7)uVar75 >> 0x28);
    cVar131 = (char)((uint7)uVar75 >> 0x30);
    cVar108 = (char)uVar76;
    cVar114 = (char)((uint7)uVar76 >> 8);
    cVar120 = (char)((uint7)uVar76 >> 0x10);
    cVar159 = (char)((uint7)uVar76 >> 0x18);
    cVar123 = (char)((uint7)uVar76 >> 0x20);
    cVar124 = (char)((uint7)uVar76 >> 0x28);
    cVar130 = (char)((uint7)uVar76 >> 0x30);
    cVar109 = (char)uVar77;
    cVar115 = (char)((uint7)uVar77 >> 8);
    cVar121 = (char)((uint7)uVar77 >> 0x10);
    cVar126 = (char)((uint7)uVar77 >> 0x18);
    cVar117 = (char)((uint7)uVar77 >> 0x20);
    cVar118 = (char)((uint7)uVar77 >> 0x28);
    cVar133 = (char)((uint7)uVar77 >> 0x30);
    cVar110 = (char)uVar78;
    cVar116 = (char)((uint7)uVar78 >> 8);
    cVar122 = (char)((uint7)uVar78 >> 0x10);
    cVar127 = (char)((uint7)uVar78 >> 0x18);
    cVar111 = (char)((uint7)uVar78 >> 0x20);
    cVar112 = (char)((uint7)uVar78 >> 0x28);
    cVar132 = (char)((uint7)uVar78 >> 0x30);
    fVar213 = pfVar88[8];
    uVar168 = SUB41(fVar213,0);
    uVar169 = (undefined1)((uint)fVar213 >> 8);
    uVar170 = (undefined1)((uint)fVar213 >> 0x10);
    uVar171 = (undefined1)((uint)fVar213 >> 0x18);
    fVar213 = pfVar88[9];
    uVar172 = SUB41(fVar213,0);
    uVar173 = (undefined1)((uint)fVar213 >> 8);
    uVar174 = (undefined1)((uint)fVar213 >> 0x10);
    uVar175 = (undefined1)((uint)fVar213 >> 0x18);
    uVar177 = SUB42(pfVar88[10],0);
    uVar178 = (undefined2)((uint)pfVar88[10] >> 0x10);
    uVar179 = SUB42(pfVar88[0xb],0);
    uVar180 = (undefined2)((uint)pfVar88[0xb] >> 0x10);
    fVar219 = pfVar87[8];
    fVar224 = pfVar87[9];
    fVar226 = pfVar87[10];
    fVar227 = pfVar87[0xb];
    fVar213 = pfVar88[0xc];
    uVar181 = SUB41(fVar213,0);
    uVar182 = (undefined1)((uint)fVar213 >> 8);
    uVar183 = (undefined1)((uint)fVar213 >> 0x10);
    uVar184 = (undefined1)((uint)fVar213 >> 0x18);
    fVar213 = pfVar88[0xd];
    uVar185 = SUB41(fVar213,0);
    uVar186 = (undefined1)((uint)fVar213 >> 8);
    uVar187 = (undefined1)((uint)fVar213 >> 0x10);
    uVar188 = (undefined1)((uint)fVar213 >> 0x18);
    uVar190 = SUB42(pfVar88[0xe],0);
    uVar191 = (undefined2)((uint)pfVar88[0xe] >> 0x10);
    uVar192 = SUB42(pfVar88[0xf],0);
    uVar193 = (undefined2)((uint)pfVar88[0xf] >> 0x10);
    fVar213 = pfVar87[0xc];
    fVar233 = pfVar87[0xd];
    fVar237 = pfVar87[0xe];
    fVar239 = pfVar87[0xf];
    puVar104 = puVar104 + 1;
    puVar105 = puVar105 + 1;
    puVar103 = puVar103 + 1;
    puVar95 = puVar95 + 1;
    puVar96 = puVar96 + 1;
    puVar94 = puVar94 + 1;
    puVar99 = puVar99 + 1;
    puVar100 = puVar100 + 1;
    pfVar87 = pfVar87 + 8;
    pfVar88 = pfVar88 + 8;
  }
  auVar279._0_4_ =
       (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
       (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228;
  auVar279._4_4_ =
       (int)(short)cVar113 * (int)sVar156 + (int)(short)cVar114 * (int)sVar207 +
       (int)(short)cVar115 * (int)sVar215 + (int)(short)cVar116 * (int)sVar229;
  auVar279._8_4_ =
       (int)(short)cVar119 * (int)sVar157 + (int)(short)cVar120 * (int)sVar208 +
       (int)(short)cVar121 * (int)sVar217 + (int)(short)cVar122 * (int)sVar231;
  auVar279._12_4_ =
       (int)(short)cVar125 * (int)sVar158 + (int)(short)cVar159 * (int)sVar209 +
       (int)(short)cVar126 * (int)sVar220 + (int)(short)cVar127 * (int)sVar234;
  auVar316._0_4_ =
       (int)(short)cVar128 * (int)(short)uVar205 + (int)(short)cVar123 * (int)(short)uVar212 +
       (int)(short)cVar117 * (int)(short)uVar225 + (int)(short)cVar111 * (int)(short)uVar238;
  auVar316._4_4_ =
       (int)(short)cVar129 * (int)sVar142 + (int)(short)cVar124 * (int)sVar144 +
       (int)(short)cVar118 * (int)sVar145 + (int)(short)cVar112 * (int)sVar143;
  auVar316._8_4_ =
       (int)(short)cVar131 * (int)sVar148 + (int)(short)cVar130 * (int)sVar147 +
       (int)(short)cVar133 * (int)sVar149 + (int)(short)cVar132 * (int)sVar150;
  auVar316._12_4_ =
       (int)sVar141 * (int)sVar154 + (int)sVar146 * (int)sVar152 + (int)sVar151 * (int)sVar153 +
       (int)(short)cVar166 * (int)sVar155;
  auVar253 = NEON_scvtf(auVar279,4);
  auVar290 = NEON_scvtf(auVar316,4);
  auVar280._0_4_ =
       auVar253._0_4_ * fVar219 * fVar2 +
       (float)CONCAT13(uVar171,CONCAT12(uVar170,CONCAT11(uVar169,uVar168)));
  auVar280._4_4_ =
       auVar253._4_4_ * fVar224 * fVar2 +
       (float)CONCAT13(uVar175,CONCAT12(uVar174,CONCAT11(uVar173,uVar172)));
  auVar280._8_4_ = auVar253._8_4_ * fVar226 * fVar2 + (float)CONCAT22(uVar178,uVar177);
  auVar280._12_4_ = auVar253._12_4_ * fVar227 * fVar2 + (float)CONCAT22(uVar180,uVar179);
  auVar317._0_4_ =
       auVar290._0_4_ * fVar213 * fVar2 +
       (float)CONCAT13(uVar184,CONCAT12(uVar183,CONCAT11(uVar182,uVar181)));
  auVar317._4_4_ =
       auVar290._4_4_ * fVar233 * fVar2 +
       (float)CONCAT13(uVar188,CONCAT12(uVar187,CONCAT11(uVar186,uVar185)));
  auVar317._8_4_ = auVar290._8_4_ * fVar237 * fVar2 + (float)CONCAT22(uVar191,uVar190);
  auVar317._12_4_ = auVar290._12_4_ * fVar239 * fVar2 + (float)CONCAT22(uVar193,uVar192);
  auVar29._4_4_ = uVar3;
  auVar29._0_4_ = uVar3;
  auVar29._8_4_ = uVar3;
  auVar29._12_4_ = uVar3;
  auVar253 = NEON_fmax(auVar280,auVar29,4);
  auVar65._4_4_ = uVar4;
  auVar65._0_4_ = uVar4;
  auVar65._8_4_ = uVar4;
  auVar65._12_4_ = uVar4;
  auVar253 = NEON_fmin(auVar253,auVar65,4);
  auVar30._4_4_ = uVar3;
  auVar30._0_4_ = uVar3;
  auVar30._8_4_ = uVar3;
  auVar30._12_4_ = uVar3;
  auVar290 = NEON_fmax(auVar317,auVar30,4);
  auVar66._4_4_ = uVar4;
  auVar66._0_4_ = uVar4;
  auVar66._8_4_ = uVar4;
  auVar66._12_4_ = uVar4;
  auVar290 = NEON_fmin(auVar290,auVar66,4);
  *puVar90 = auVar253._0_4_;
  puVar90[1] = auVar253._4_4_;
  puVar90[2] = auVar253._8_4_;
  puVar90[3] = auVar253._12_4_;
  puVar90[4] = auVar290._0_4_;
  puVar90[5] = auVar290._4_4_;
  puVar90[6] = auVar290._8_4_;
  puVar90[7] = auVar290._12_4_;
  lVar97 = 0;
  if (*(int *)((long)param_7 + 0x4c) != 1) {
    lVar97 = *param_7;
  }
  param_2 = (undefined7 *)((long)param_2 + lVar97);
  puVar90 = param_5 + lVar93 * ((long)(int)lVar101 + -1) + param_7[2];
  if (2 < iVar102) {
    iVar102 = iVar102 + -2;
    do {
      lVar93 = *param_7;
      lVar98 = param_7[1];
      lVar101 = param_7[4];
      puVar104 = (undefined7 *)((long)param_2 + lVar98);
      lVar97 = param_7[2];
      uVar81 = *param_2;
      puVar96 = (undefined7 *)((long)param_2 + lVar93);
      puVar103 = (undefined7 *)((long)param_3 + lVar101);
      uVar82 = *puVar96;
      uVar83 = *(undefined7 *)((long)puVar96 + lVar93);
      uVar84 = *puVar104;
      puVar94 = (undefined7 *)((long)puVar104 + lVar93);
      uVar85 = *puVar94;
      uVar86 = *(undefined7 *)((long)puVar94 + lVar93);
      uVar75 = *param_3;
      cVar161 = *(char *)((long)param_3 + 7);
      puVar95 = (undefined7 *)((long)param_3 + lVar93);
      uVar76 = *puVar95;
      cVar163 = *(char *)((long)puVar95 + 7);
      uVar77 = *(undefined7 *)((long)puVar95 + lVar93);
      cVar165 = *(char *)((long)puVar95 + lVar93 + 7);
      uVar78 = *puVar103;
      cVar167 = *(char *)((long)puVar103 + 7);
      puVar103 = (undefined7 *)((long)puVar103 + lVar93);
      uVar79 = *puVar103;
      cVar176 = *(char *)((long)puVar103 + 7);
      uVar80 = *(undefined7 *)((long)puVar103 + lVar93);
      cVar189 = *(char *)((long)puVar103 + lVar93 + 7);
      sVar91 = (short)param_7[5];
      fVar2 = *param_1;
      uVar3 = *(undefined4 *)((long)param_7 + 0x5c);
      uVar4 = (undefined4)param_7[0xc];
      fVar213 = *param_4;
      fVar219 = param_4[1];
      fVar224 = param_4[2];
      fVar226 = param_4[3];
      fVar194 = *param_6;
      fVar195 = param_6[1];
      fVar196 = param_6[2];
      fVar197 = param_6[3];
      fVar227 = param_4[4];
      fVar233 = param_4[5];
      fVar237 = param_4[6];
      fVar239 = param_4[7];
      fVar198 = param_6[4];
      fVar199 = param_6[5];
      fVar200 = param_6[6];
      fVar201 = param_6[7];
      uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),sVar91 + (char)uVar81
                                          )));
      uVar205 = CONCAT26(sVar91 + *(char *)((long)param_2 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                           sVar91 + (char)((uint7)uVar81 >> 0x20))));
      uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),sVar91 + (char)uVar82
                                          )));
      uVar212 = CONCAT26(sVar91 + *(char *)((long)puVar96 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                           sVar91 + (char)((uint7)uVar82 >> 0x20))));
      uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar83 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar83 >> 8),sVar91 + (char)uVar83
                                          )));
      uVar225 = CONCAT26(sVar91 + *(char *)((long)puVar96 + lVar93 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar83 >> 0x28),
                                           sVar91 + (char)((uint7)uVar83 >> 0x20))));
      uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar84 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar84 >> 8),sVar91 + (char)uVar84
                                          )));
      uVar238 = CONCAT26(sVar91 + *(char *)((long)puVar104 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar84 >> 0x28),
                                           sVar91 + (char)((uint7)uVar84 >> 0x20))));
      uVar240 = CONCAT26(sVar91 + (char)((uint7)uVar85 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar85 >> 8),sVar91 + (char)uVar85
                                          )));
      uVar246 = CONCAT26(sVar91 + *(char *)((long)puVar94 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar85 >> 0x28),
                                           sVar91 + (char)((uint7)uVar85 >> 0x20))));
      uVar247 = CONCAT26(sVar91 + (char)((uint7)uVar86 >> 0x18),
                         CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x10),
                                  CONCAT22(sVar91 + (char)((uint7)uVar86 >> 8),sVar91 + (char)uVar86
                                          )));
      uVar251 = CONCAT26(sVar91 + *(char *)((long)puVar94 + lVar93 + 7),
                         CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x30),
                                  CONCAT22(sVar91 + (char)((uint7)uVar86 >> 0x28),
                                           sVar91 + (char)((uint7)uVar86 >> 0x20))));
      cVar203 = (char)uVar75;
      cVar113 = (char)((uint7)uVar75 >> 8);
      cVar119 = (char)((uint7)uVar75 >> 0x10);
      cVar125 = (char)((uint7)uVar75 >> 0x18);
      cVar133 = (char)((uint7)uVar75 >> 0x20);
      cVar164 = (char)((uint7)uVar75 >> 0x28);
      cVar138 = (char)((uint7)uVar75 >> 0x30);
      cVar108 = (char)uVar76;
      cVar114 = (char)((uint7)uVar76 >> 8);
      cVar120 = (char)((uint7)uVar76 >> 0x10);
      cVar159 = (char)((uint7)uVar76 >> 0x18);
      cVar132 = (char)((uint7)uVar76 >> 0x20);
      cVar166 = (char)((uint7)uVar76 >> 0x28);
      cVar139 = (char)((uint7)uVar76 >> 0x30);
      cVar109 = (char)uVar77;
      cVar115 = (char)((uint7)uVar77 >> 8);
      cVar121 = (char)((uint7)uVar77 >> 0x10);
      cVar126 = (char)((uint7)uVar77 >> 0x18);
      cVar131 = (char)((uint7)uVar77 >> 0x20);
      cVar204 = (char)((uint7)uVar77 >> 0x28);
      cVar140 = (char)((uint7)uVar77 >> 0x30);
      cVar110 = (char)uVar78;
      cVar116 = (char)((uint7)uVar78 >> 8);
      cVar122 = (char)((uint7)uVar78 >> 0x10);
      cVar127 = (char)((uint7)uVar78 >> 0x18);
      cVar162 = (char)((uint7)uVar78 >> 0x20);
      cVar210 = (char)((uint7)uVar78 >> 0x28);
      cVar137 = (char)((uint7)uVar78 >> 0x30);
      cVar111 = (char)uVar79;
      cVar117 = (char)((uint7)uVar79 >> 8);
      cVar123 = (char)((uint7)uVar79 >> 0x10);
      cVar128 = (char)((uint7)uVar79 >> 0x18);
      cVar160 = (char)((uint7)uVar79 >> 0x20);
      cVar222 = (char)((uint7)uVar79 >> 0x28);
      cVar136 = (char)((uint7)uVar79 >> 0x30);
      cVar112 = (char)uVar80;
      cVar118 = (char)((uint7)uVar80 >> 8);
      cVar124 = (char)((uint7)uVar80 >> 0x10);
      cVar129 = (char)((uint7)uVar80 >> 0x18);
      cVar130 = (char)((uint7)uVar80 >> 0x20);
      cVar134 = (char)((uint7)uVar80 >> 0x28);
      cVar135 = (char)((uint7)uVar80 >> 0x30);
      puVar104 = param_2;
      puVar89 = puVar90;
      pfVar87 = param_6;
      puVar103 = param_3;
      pfVar88 = param_4;
      while( true ) {
        sVar151 = (short)cVar165;
        sVar146 = (short)cVar163;
        sVar141 = (short)cVar161;
        sVar142 = (short)((ulong)uVar205 >> 0x10);
        sVar155 = (short)((ulong)uVar205 >> 0x20);
        sVar158 = (short)((ulong)uVar205 >> 0x30);
        sVar229 = (short)((ulong)uVar206 >> 0x10);
        sVar231 = (short)((ulong)uVar206 >> 0x20);
        sVar234 = (short)((ulong)uVar206 >> 0x30);
        sVar143 = (short)((ulong)uVar212 >> 0x10);
        sVar153 = (short)((ulong)uVar212 >> 0x20);
        sVar208 = (short)((ulong)uVar212 >> 0x30);
        sVar216 = (short)((ulong)uVar214 >> 0x10);
        sVar218 = (short)((ulong)uVar214 >> 0x20);
        sVar221 = (short)((ulong)uVar214 >> 0x30);
        sVar144 = (short)((ulong)uVar225 >> 0x10);
        sVar147 = (short)((ulong)uVar225 >> 0x20);
        sVar209 = (short)((ulong)uVar225 >> 0x30);
        sVar230 = (short)((ulong)uVar228 >> 0x10);
        sVar232 = (short)((ulong)uVar228 >> 0x20);
        sVar235 = (short)((ulong)uVar228 >> 0x30);
        sVar145 = (short)((ulong)uVar238 >> 0x10);
        sVar154 = (short)((ulong)uVar238 >> 0x20);
        sVar156 = (short)((ulong)uVar238 >> 0x30);
        sVar241 = (short)((ulong)uVar240 >> 0x10);
        sVar242 = (short)((ulong)uVar240 >> 0x20);
        sVar243 = (short)((ulong)uVar240 >> 0x30);
        sVar150 = (short)((ulong)uVar246 >> 0x10);
        sVar152 = (short)((ulong)uVar246 >> 0x20);
        sVar157 = (short)((ulong)uVar246 >> 0x30);
        sVar248 = (short)((ulong)uVar247 >> 0x10);
        sVar249 = (short)((ulong)uVar247 >> 0x20);
        sVar250 = (short)((ulong)uVar247 >> 0x30);
        sVar149 = (short)((ulong)uVar251 >> 0x10);
        sVar148 = (short)((ulong)uVar251 >> 0x20);
        sVar207 = (short)((ulong)uVar251 >> 0x30);
        sVar215 = (short)((ulong)uVar202 >> 0x10);
        sVar217 = (short)((ulong)uVar202 >> 0x20);
        sVar220 = (short)((ulong)uVar202 >> 0x30);
        if (lVar97 < 0x10) break;
        puVar100 = puVar103 + 1;
        puVar94 = puVar104 + 1;
        lVar97 = lVar97 + -8;
        puVar95 = (undefined7 *)((long)puVar94 + lVar98);
        uVar81 = *puVar94;
        puVar99 = (undefined7 *)((long)puVar94 + lVar93);
        puVar96 = (undefined7 *)((long)puVar100 + lVar101);
        uVar82 = *puVar99;
        cVar211 = *(char *)((long)puVar99 + 7);
        uVar83 = *(undefined7 *)((long)puVar99 + lVar93);
        cVar223 = *(char *)((long)puVar99 + lVar93 + 7);
        uVar75 = *puVar100;
        cVar161 = *(char *)((long)puVar103 + 0xf);
        puVar103 = (undefined7 *)((long)puVar100 + lVar93);
        uVar84 = *puVar95;
        cVar236 = *(char *)((long)puVar95 + 7);
        puVar95 = (undefined7 *)((long)puVar95 + lVar93);
        uVar76 = *puVar103;
        cVar163 = *(char *)((long)puVar103 + 7);
        uVar85 = *puVar95;
        cVar244 = *(char *)((long)puVar95 + 7);
        auVar281._0_4_ =
             (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
             (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228 +
             (int)(short)cVar111 * (int)(short)uVar240 + (int)(short)cVar112 * (int)(short)uVar247;
        auVar281._4_4_ =
             (int)(short)cVar113 * (int)sVar215 + (int)(short)cVar114 * (int)sVar229 +
             (int)(short)cVar115 * (int)sVar216 + (int)(short)cVar116 * (int)sVar230 +
             (int)(short)cVar117 * (int)sVar241 + (int)(short)cVar118 * (int)sVar248;
        auVar281._8_4_ =
             (int)(short)cVar119 * (int)sVar217 + (int)(short)cVar120 * (int)sVar231 +
             (int)(short)cVar121 * (int)sVar218 + (int)(short)cVar122 * (int)sVar232 +
             (int)(short)cVar123 * (int)sVar242 + (int)(short)cVar124 * (int)sVar249;
        auVar281._12_4_ =
             (int)(short)cVar125 * (int)sVar220 + (int)(short)cVar159 * (int)sVar234 +
             (int)(short)cVar126 * (int)sVar221 + (int)(short)cVar127 * (int)sVar235 +
             (int)(short)cVar128 * (int)sVar243 + (int)(short)cVar129 * (int)sVar250;
        uVar77 = *(undefined7 *)((long)puVar103 + lVar93);
        cVar165 = *(char *)((long)puVar103 + lVar93 + 7);
        auVar318._0_4_ =
             (int)(short)cVar133 * (int)(short)uVar205 + (int)(short)cVar132 * (int)(short)uVar212 +
             (int)(short)cVar131 * (int)(short)uVar225 + (int)(short)cVar162 * (int)(short)uVar238 +
             (int)(short)cVar160 * (int)(short)uVar246 + (int)(short)cVar130 * (int)(short)uVar251;
        auVar318._4_4_ =
             (int)(short)cVar164 * (int)sVar142 + (int)(short)cVar166 * (int)sVar143 +
             (int)(short)cVar204 * (int)sVar144 + (int)(short)cVar210 * (int)sVar145 +
             (int)(short)cVar222 * (int)sVar150 + (int)(short)cVar134 * (int)sVar149;
        auVar318._8_4_ =
             (int)(short)cVar138 * (int)sVar155 + (int)(short)cVar139 * (int)sVar153 +
             (int)(short)cVar140 * (int)sVar147 + (int)(short)cVar137 * (int)sVar154 +
             (int)(short)cVar136 * (int)sVar152 + (int)(short)cVar135 * (int)sVar148;
        auVar318._12_4_ =
             (int)sVar141 * (int)sVar158 + (int)sVar146 * (int)sVar208 + (int)sVar151 * (int)sVar209
             + (int)(short)cVar167 * (int)sVar156 + (int)(short)cVar176 * (int)sVar157 +
             (int)(short)cVar189 * (int)sVar207;
        uVar86 = *(undefined7 *)((long)puVar95 + lVar93);
        cVar203 = *(char *)((long)puVar95 + lVar93 + 7);
        auVar253 = NEON_scvtf(auVar281,4);
        uVar78 = *puVar96;
        cVar167 = *(char *)((long)puVar96 + 7);
        puVar96 = (undefined7 *)((long)puVar96 + lVar93);
        auVar290 = NEON_scvtf(auVar318,4);
        uVar79 = *puVar96;
        cVar176 = *(char *)((long)puVar96 + 7);
        auVar282._0_4_ = auVar253._0_4_ * fVar194 * fVar2 + fVar213;
        auVar282._4_4_ = auVar253._4_4_ * fVar195 * fVar2 + fVar219;
        auVar282._8_4_ = auVar253._8_4_ * fVar196 * fVar2 + fVar224;
        auVar282._12_4_ = auVar253._12_4_ * fVar197 * fVar2 + fVar226;
        uVar80 = *(undefined7 *)((long)puVar96 + lVar93);
        cVar189 = *(char *)((long)puVar96 + lVar93 + 7);
        auVar319._0_4_ = auVar290._0_4_ * fVar198 * fVar2 + fVar227;
        auVar319._4_4_ = auVar290._4_4_ * fVar199 * fVar2 + fVar233;
        auVar319._8_4_ = auVar290._8_4_ * fVar200 * fVar2 + fVar237;
        auVar319._12_4_ = auVar290._12_4_ * fVar201 * fVar2 + fVar239;
        auVar31._4_4_ = uVar3;
        auVar31._0_4_ = uVar3;
        auVar31._8_4_ = uVar3;
        auVar31._12_4_ = uVar3;
        auVar253 = NEON_fmax(auVar282,auVar31,4);
        auVar67._4_4_ = uVar4;
        auVar67._0_4_ = uVar4;
        auVar67._8_4_ = uVar4;
        auVar67._12_4_ = uVar4;
        auVar253 = NEON_fmin(auVar253,auVar67,4);
        auVar32._4_4_ = uVar3;
        auVar32._0_4_ = uVar3;
        auVar32._8_4_ = uVar3;
        auVar32._12_4_ = uVar3;
        auVar290 = NEON_fmax(auVar319,auVar32,4);
        auVar68._4_4_ = uVar4;
        auVar68._0_4_ = uVar4;
        auVar68._8_4_ = uVar4;
        auVar68._12_4_ = uVar4;
        auVar290 = NEON_fmin(auVar290,auVar68,4);
        uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),
                                             sVar91 + (char)uVar81)));
        uVar205 = CONCAT26(sVar91 + *(char *)((long)puVar104 + 0xf),
                           CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                             sVar91 + (char)((uint7)uVar81 >> 0x20))));
        *puVar89 = auVar253._0_4_;
        puVar89[1] = auVar253._4_4_;
        puVar89[2] = auVar253._8_4_;
        puVar89[3] = auVar253._12_4_;
        puVar89[4] = auVar290._0_4_;
        puVar89[5] = auVar290._4_4_;
        puVar89[6] = auVar290._8_4_;
        puVar89[7] = auVar290._12_4_;
        puVar89 = puVar89 + 8;
        uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),
                                             sVar91 + (char)uVar82)));
        uVar212 = CONCAT26(sVar91 + cVar211,
                           CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                             sVar91 + (char)((uint7)uVar82 >> 0x20))));
        uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar83 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar83 >> 8),
                                             sVar91 + (char)uVar83)));
        uVar225 = CONCAT26(sVar91 + cVar223,
                           CONCAT24(sVar91 + (char)((uint7)uVar83 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar83 >> 0x28),
                                             sVar91 + (char)((uint7)uVar83 >> 0x20))));
        uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar84 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar84 >> 8),
                                             sVar91 + (char)uVar84)));
        uVar238 = CONCAT26(sVar91 + cVar236,
                           CONCAT24(sVar91 + (char)((uint7)uVar84 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar84 >> 0x28),
                                             sVar91 + (char)((uint7)uVar84 >> 0x20))));
        uVar240 = CONCAT26(sVar91 + (char)((uint7)uVar85 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar85 >> 8),
                                             sVar91 + (char)uVar85)));
        uVar246 = CONCAT26(sVar91 + cVar244,
                           CONCAT24(sVar91 + (char)((uint7)uVar85 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar85 >> 0x28),
                                             sVar91 + (char)((uint7)uVar85 >> 0x20))));
        uVar247 = CONCAT26(sVar91 + (char)((uint7)uVar86 >> 0x18),
                           CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x10),
                                    CONCAT22(sVar91 + (char)((uint7)uVar86 >> 8),
                                             sVar91 + (char)uVar86)));
        uVar251 = CONCAT26(sVar91 + cVar203,
                           CONCAT24(sVar91 + (char)((uint7)uVar86 >> 0x30),
                                    CONCAT22(sVar91 + (char)((uint7)uVar86 >> 0x28),
                                             sVar91 + (char)((uint7)uVar86 >> 0x20))));
        cVar203 = (char)uVar75;
        cVar113 = (char)((uint7)uVar75 >> 8);
        cVar119 = (char)((uint7)uVar75 >> 0x10);
        cVar125 = (char)((uint7)uVar75 >> 0x18);
        cVar133 = (char)((uint7)uVar75 >> 0x20);
        cVar164 = (char)((uint7)uVar75 >> 0x28);
        cVar138 = (char)((uint7)uVar75 >> 0x30);
        cVar108 = (char)uVar76;
        cVar114 = (char)((uint7)uVar76 >> 8);
        cVar120 = (char)((uint7)uVar76 >> 0x10);
        cVar159 = (char)((uint7)uVar76 >> 0x18);
        cVar132 = (char)((uint7)uVar76 >> 0x20);
        cVar166 = (char)((uint7)uVar76 >> 0x28);
        cVar139 = (char)((uint7)uVar76 >> 0x30);
        cVar109 = (char)uVar77;
        cVar115 = (char)((uint7)uVar77 >> 8);
        cVar121 = (char)((uint7)uVar77 >> 0x10);
        cVar126 = (char)((uint7)uVar77 >> 0x18);
        cVar131 = (char)((uint7)uVar77 >> 0x20);
        cVar204 = (char)((uint7)uVar77 >> 0x28);
        cVar140 = (char)((uint7)uVar77 >> 0x30);
        cVar110 = (char)uVar78;
        cVar116 = (char)((uint7)uVar78 >> 8);
        cVar122 = (char)((uint7)uVar78 >> 0x10);
        cVar127 = (char)((uint7)uVar78 >> 0x18);
        cVar162 = (char)((uint7)uVar78 >> 0x20);
        cVar210 = (char)((uint7)uVar78 >> 0x28);
        cVar137 = (char)((uint7)uVar78 >> 0x30);
        cVar111 = (char)uVar79;
        cVar117 = (char)((uint7)uVar79 >> 8);
        cVar123 = (char)((uint7)uVar79 >> 0x10);
        cVar128 = (char)((uint7)uVar79 >> 0x18);
        cVar160 = (char)((uint7)uVar79 >> 0x20);
        cVar222 = (char)((uint7)uVar79 >> 0x28);
        cVar136 = (char)((uint7)uVar79 >> 0x30);
        cVar112 = (char)uVar80;
        cVar118 = (char)((uint7)uVar80 >> 8);
        cVar124 = (char)((uint7)uVar80 >> 0x10);
        cVar129 = (char)((uint7)uVar80 >> 0x18);
        cVar130 = (char)((uint7)uVar80 >> 0x20);
        cVar134 = (char)((uint7)uVar80 >> 0x28);
        cVar135 = (char)((uint7)uVar80 >> 0x30);
        fVar213 = pfVar88[8];
        fVar219 = pfVar88[9];
        fVar224 = pfVar88[10];
        fVar226 = pfVar88[0xb];
        fVar194 = pfVar87[8];
        fVar195 = pfVar87[9];
        fVar196 = pfVar87[10];
        fVar197 = pfVar87[0xb];
        fVar227 = pfVar88[0xc];
        fVar233 = pfVar88[0xd];
        fVar237 = pfVar88[0xe];
        fVar239 = pfVar88[0xf];
        fVar198 = pfVar87[0xc];
        fVar199 = pfVar87[0xd];
        fVar200 = pfVar87[0xe];
        fVar201 = pfVar87[0xf];
        puVar104 = puVar94;
        pfVar87 = pfVar87 + 8;
        puVar103 = puVar100;
        pfVar88 = pfVar88 + 8;
      }
      auVar283._0_4_ =
           (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
           (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228 +
           (int)(short)cVar111 * (int)(short)uVar240 + (int)(short)cVar112 * (int)(short)uVar247;
      auVar283._4_4_ =
           (int)(short)cVar113 * (int)sVar215 + (int)(short)cVar114 * (int)sVar229 +
           (int)(short)cVar115 * (int)sVar216 + (int)(short)cVar116 * (int)sVar230 +
           (int)(short)cVar117 * (int)sVar241 + (int)(short)cVar118 * (int)sVar248;
      auVar283._8_4_ =
           (int)(short)cVar119 * (int)sVar217 + (int)(short)cVar120 * (int)sVar231 +
           (int)(short)cVar121 * (int)sVar218 + (int)(short)cVar122 * (int)sVar232 +
           (int)(short)cVar123 * (int)sVar242 + (int)(short)cVar124 * (int)sVar249;
      auVar283._12_4_ =
           (int)(short)cVar125 * (int)sVar220 + (int)(short)cVar159 * (int)sVar234 +
           (int)(short)cVar126 * (int)sVar221 + (int)(short)cVar127 * (int)sVar235 +
           (int)(short)cVar128 * (int)sVar243 + (int)(short)cVar129 * (int)sVar250;
      auVar320._0_4_ =
           (int)(short)cVar133 * (int)(short)uVar205 + (int)(short)cVar132 * (int)(short)uVar212 +
           (int)(short)cVar131 * (int)(short)uVar225 + (int)(short)cVar162 * (int)(short)uVar238 +
           (int)(short)cVar160 * (int)(short)uVar246 + (int)(short)cVar130 * (int)(short)uVar251;
      auVar320._4_4_ =
           (int)(short)cVar164 * (int)sVar142 + (int)(short)cVar166 * (int)sVar143 +
           (int)(short)cVar204 * (int)sVar144 + (int)(short)cVar210 * (int)sVar145 +
           (int)(short)cVar222 * (int)sVar150 + (int)(short)cVar134 * (int)sVar149;
      auVar320._8_4_ =
           (int)(short)cVar138 * (int)sVar155 + (int)(short)cVar139 * (int)sVar153 +
           (int)(short)cVar140 * (int)sVar147 + (int)(short)cVar137 * (int)sVar154 +
           (int)(short)cVar136 * (int)sVar152 + (int)(short)cVar135 * (int)sVar148;
      auVar320._12_4_ =
           (int)sVar141 * (int)sVar158 + (int)sVar146 * (int)sVar208 + (int)sVar151 * (int)sVar209 +
           (int)(short)cVar167 * (int)sVar156 + (int)(short)cVar176 * (int)sVar157 +
           (int)(short)cVar189 * (int)sVar207;
      auVar253 = NEON_scvtf(auVar283,4);
      auVar290 = NEON_scvtf(auVar320,4);
      auVar284._0_4_ = auVar253._0_4_ * fVar194 * fVar2 + fVar213;
      auVar284._4_4_ = auVar253._4_4_ * fVar195 * fVar2 + fVar219;
      auVar284._8_4_ = auVar253._8_4_ * fVar196 * fVar2 + fVar224;
      auVar284._12_4_ = auVar253._12_4_ * fVar197 * fVar2 + fVar226;
      auVar321._0_4_ = auVar290._0_4_ * fVar198 * fVar2 + fVar227;
      auVar321._4_4_ = auVar290._4_4_ * fVar199 * fVar2 + fVar233;
      auVar321._8_4_ = auVar290._8_4_ * fVar200 * fVar2 + fVar237;
      auVar321._12_4_ = auVar290._12_4_ * fVar201 * fVar2 + fVar239;
      auVar33._4_4_ = uVar3;
      auVar33._0_4_ = uVar3;
      auVar33._8_4_ = uVar3;
      auVar33._12_4_ = uVar3;
      auVar253 = NEON_fmax(auVar284,auVar33,4);
      auVar69._4_4_ = uVar4;
      auVar69._0_4_ = uVar4;
      auVar69._8_4_ = uVar4;
      auVar69._12_4_ = uVar4;
      auVar253 = NEON_fmin(auVar253,auVar69,4);
      auVar34._4_4_ = uVar3;
      auVar34._0_4_ = uVar3;
      auVar34._8_4_ = uVar3;
      auVar34._12_4_ = uVar3;
      auVar290 = NEON_fmax(auVar321,auVar34,4);
      auVar70._4_4_ = uVar4;
      auVar70._0_4_ = uVar4;
      auVar70._8_4_ = uVar4;
      auVar70._12_4_ = uVar4;
      auVar290 = NEON_fmin(auVar290,auVar70,4);
      *puVar89 = auVar253._0_4_;
      puVar89[1] = auVar253._4_4_;
      puVar89[2] = auVar253._8_4_;
      puVar89[3] = auVar253._12_4_;
      puVar89[4] = auVar290._0_4_;
      puVar89[5] = auVar290._4_4_;
      puVar89[6] = auVar290._8_4_;
      puVar89[7] = auVar290._12_4_;
      iVar102 = iVar102 + -1;
      param_2 = (undefined7 *)((long)param_2 + *param_7 * (long)*(int *)((long)param_7 + 0x4c));
      puVar90 = puVar90 + param_7[2];
    } while (iVar102 != 0);
  }
  lVar97 = param_7[2];
  puVar104 = (undefined7 *)((long)param_2 + lVar97);
  puVar103 = (undefined7 *)((long)param_2 + param_7[1]);
  uVar79 = *param_2;
  puVar95 = (undefined7 *)((long)puVar103 + lVar97);
  uVar80 = *puVar104;
  puVar96 = (undefined7 *)((long)param_3 + lVar97);
  uVar81 = *puVar103;
  puVar94 = (undefined7 *)((long)param_3 + param_7[4]);
  uVar82 = *puVar95;
  uVar75 = *param_3;
  cVar160 = *(char *)((long)param_3 + 7);
  puVar99 = (undefined7 *)((long)puVar94 + lVar97);
  uVar76 = *puVar96;
  cVar162 = *(char *)((long)puVar96 + 7);
  uVar77 = *puVar94;
  cVar164 = *(char *)((long)puVar94 + 7);
  uVar78 = *puVar99;
  cVar166 = *(char *)((long)puVar99 + 7);
  sVar91 = (short)param_7[5];
  fVar2 = *param_1;
  uVar3 = *(undefined4 *)((long)param_7 + 0x5c);
  uVar4 = (undefined4)param_7[0xc];
  fVar213 = *param_4;
  uVar168 = SUB41(fVar213,0);
  uVar169 = (undefined1)((uint)fVar213 >> 8);
  uVar170 = (undefined1)((uint)fVar213 >> 0x10);
  uVar171 = (undefined1)((uint)fVar213 >> 0x18);
  fVar213 = param_4[1];
  uVar172 = SUB41(fVar213,0);
  uVar173 = (undefined1)((uint)fVar213 >> 8);
  uVar174 = (undefined1)((uint)fVar213 >> 0x10);
  uVar175 = (undefined1)((uint)fVar213 >> 0x18);
  uVar177 = SUB42(param_4[2],0);
  uVar178 = (undefined2)((uint)param_4[2] >> 0x10);
  uVar179 = SUB42(param_4[3],0);
  uVar180 = (undefined2)((uint)param_4[3] >> 0x10);
  fVar219 = *param_6;
  fVar224 = param_6[1];
  fVar226 = param_6[2];
  fVar227 = param_6[3];
  fVar213 = param_4[4];
  uVar181 = SUB41(fVar213,0);
  uVar182 = (undefined1)((uint)fVar213 >> 8);
  uVar183 = (undefined1)((uint)fVar213 >> 0x10);
  uVar184 = (undefined1)((uint)fVar213 >> 0x18);
  fVar213 = param_4[5];
  uVar185 = SUB41(fVar213,0);
  uVar186 = (undefined1)((uint)fVar213 >> 8);
  uVar187 = (undefined1)((uint)fVar213 >> 0x10);
  uVar188 = (undefined1)((uint)fVar213 >> 0x18);
  uVar190 = SUB42(param_4[6],0);
  uVar191 = (undefined2)((uint)param_4[6] >> 0x10);
  uVar192 = SUB42(param_4[7],0);
  uVar193 = (undefined2)((uint)param_4[7] >> 0x10);
  fVar213 = param_6[4];
  fVar233 = param_6[5];
  fVar237 = param_6[6];
  fVar239 = param_6[7];
  uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar79 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar79 >> 8),sVar91 + (char)uVar79)));
  uVar205 = CONCAT26(sVar91 + *(char *)((long)param_2 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar79 >> 0x28),
                                       sVar91 + (char)((uint7)uVar79 >> 0x20))));
  uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar80 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar80 >> 8),sVar91 + (char)uVar80)));
  uVar212 = CONCAT26(sVar91 + *(char *)((long)puVar104 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar80 >> 0x28),
                                       sVar91 + (char)((uint7)uVar80 >> 0x20))));
  uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),sVar91 + (char)uVar81)));
  uVar225 = CONCAT26(sVar91 + *(char *)((long)puVar103 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                       sVar91 + (char)((uint7)uVar81 >> 0x20))));
  uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                     CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                              CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),sVar91 + (char)uVar82)));
  uVar238 = CONCAT26(sVar91 + *(char *)((long)puVar95 + 7),
                     CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                              CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                       sVar91 + (char)((uint7)uVar82 >> 0x20))));
  cVar203 = (char)uVar75;
  cVar113 = (char)((uint7)uVar75 >> 8);
  cVar119 = (char)((uint7)uVar75 >> 0x10);
  cVar125 = (char)((uint7)uVar75 >> 0x18);
  cVar128 = (char)((uint7)uVar75 >> 0x20);
  cVar124 = (char)((uint7)uVar75 >> 0x28);
  cVar131 = (char)((uint7)uVar75 >> 0x30);
  cVar108 = (char)uVar76;
  cVar114 = (char)((uint7)uVar76 >> 8);
  cVar120 = (char)((uint7)uVar76 >> 0x10);
  cVar159 = (char)((uint7)uVar76 >> 0x18);
  cVar123 = (char)((uint7)uVar76 >> 0x20);
  cVar112 = (char)((uint7)uVar76 >> 0x28);
  cVar130 = (char)((uint7)uVar76 >> 0x30);
  cVar109 = (char)uVar77;
  cVar115 = (char)((uint7)uVar77 >> 8);
  cVar121 = (char)((uint7)uVar77 >> 0x10);
  cVar126 = (char)((uint7)uVar77 >> 0x18);
  cVar117 = (char)((uint7)uVar77 >> 0x20);
  cVar129 = (char)((uint7)uVar77 >> 0x28);
  cVar133 = (char)((uint7)uVar77 >> 0x30);
  cVar110 = (char)uVar78;
  cVar116 = (char)((uint7)uVar78 >> 8);
  cVar122 = (char)((uint7)uVar78 >> 0x10);
  cVar127 = (char)((uint7)uVar78 >> 0x18);
  cVar111 = (char)((uint7)uVar78 >> 0x20);
  cVar118 = (char)((uint7)uVar78 >> 0x28);
  cVar132 = (char)((uint7)uVar78 >> 0x30);
  while( true ) {
    sVar151 = (short)cVar164;
    sVar146 = (short)cVar162;
    sVar141 = (short)cVar160;
    sVar142 = (short)((ulong)uVar205 >> 0x10);
    sVar147 = (short)((ulong)uVar205 >> 0x20);
    sVar155 = (short)((ulong)uVar205 >> 0x30);
    sVar207 = (short)((ulong)uVar206 >> 0x10);
    sVar208 = (short)((ulong)uVar206 >> 0x20);
    sVar209 = (short)((ulong)uVar206 >> 0x30);
    sVar143 = (short)((ulong)uVar212 >> 0x10);
    sVar148 = (short)((ulong)uVar212 >> 0x20);
    sVar153 = (short)((ulong)uVar212 >> 0x30);
    sVar215 = (short)((ulong)uVar214 >> 0x10);
    sVar217 = (short)((ulong)uVar214 >> 0x20);
    sVar220 = (short)((ulong)uVar214 >> 0x30);
    sVar144 = (short)((ulong)uVar225 >> 0x10);
    sVar149 = (short)((ulong)uVar225 >> 0x20);
    sVar152 = (short)((ulong)uVar225 >> 0x30);
    sVar229 = (short)((ulong)uVar228 >> 0x10);
    sVar231 = (short)((ulong)uVar228 >> 0x20);
    sVar234 = (short)((ulong)uVar228 >> 0x30);
    sVar145 = (short)((ulong)uVar238 >> 0x10);
    sVar150 = (short)((ulong)uVar238 >> 0x20);
    sVar154 = (short)((ulong)uVar238 >> 0x30);
    sVar156 = (short)((ulong)uVar202 >> 0x10);
    sVar157 = (short)((ulong)uVar202 >> 0x20);
    sVar158 = (short)((ulong)uVar202 >> 0x30);
    if (lVar97 < 0x10) break;
    lVar97 = lVar97 + -8;
    uVar79 = param_2[1];
    cVar204 = *(char *)((long)param_2 + 0xf);
    uVar75 = param_3[1];
    cVar160 = *(char *)((long)param_3 + 0xf);
    uVar80 = puVar104[1];
    cVar210 = *(char *)((long)puVar104 + 0xf);
    uVar76 = puVar96[1];
    cVar162 = *(char *)((long)puVar96 + 0xf);
    uVar81 = puVar103[1];
    cVar222 = *(char *)((long)puVar103 + 0xf);
    auVar285._0_4_ =
         (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
         (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228;
    auVar285._4_4_ =
         (int)(short)cVar113 * (int)sVar156 + (int)(short)cVar114 * (int)sVar207 +
         (int)(short)cVar115 * (int)sVar215 + (int)(short)cVar116 * (int)sVar229;
    auVar285._8_4_ =
         (int)(short)cVar119 * (int)sVar157 + (int)(short)cVar120 * (int)sVar208 +
         (int)(short)cVar121 * (int)sVar217 + (int)(short)cVar122 * (int)sVar231;
    auVar285._12_4_ =
         (int)(short)cVar125 * (int)sVar158 + (int)(short)cVar159 * (int)sVar209 +
         (int)(short)cVar126 * (int)sVar220 + (int)(short)cVar127 * (int)sVar234;
    uVar77 = puVar94[1];
    cVar164 = *(char *)((long)puVar94 + 0xf);
    auVar322._0_4_ =
         (int)(short)cVar128 * (int)(short)uVar205 + (int)(short)cVar123 * (int)(short)uVar212 +
         (int)(short)cVar117 * (int)(short)uVar225 + (int)(short)cVar111 * (int)(short)uVar238;
    auVar322._4_4_ =
         (int)(short)cVar124 * (int)sVar142 + (int)(short)cVar112 * (int)sVar143 +
         (int)(short)cVar129 * (int)sVar144 + (int)(short)cVar118 * (int)sVar145;
    auVar322._8_4_ =
         (int)(short)cVar131 * (int)sVar147 + (int)(short)cVar130 * (int)sVar148 +
         (int)(short)cVar133 * (int)sVar149 + (int)(short)cVar132 * (int)sVar150;
    auVar322._12_4_ =
         (int)sVar141 * (int)sVar155 + (int)sVar146 * (int)sVar153 + (int)sVar151 * (int)sVar152 +
         (int)(short)cVar166 * (int)sVar154;
    uVar82 = puVar95[1];
    cVar203 = *(char *)((long)puVar95 + 0xf);
    uVar78 = puVar99[1];
    cVar166 = *(char *)((long)puVar99 + 0xf);
    auVar253 = NEON_scvtf(auVar285,4);
    auVar290 = NEON_scvtf(auVar322,4);
    auVar286._0_4_ =
         auVar253._0_4_ * fVar219 * fVar2 +
         (float)CONCAT13(uVar171,CONCAT12(uVar170,CONCAT11(uVar169,uVar168)));
    auVar286._4_4_ =
         auVar253._4_4_ * fVar224 * fVar2 +
         (float)CONCAT13(uVar175,CONCAT12(uVar174,CONCAT11(uVar173,uVar172)));
    auVar286._8_4_ = auVar253._8_4_ * fVar226 * fVar2 + (float)CONCAT22(uVar178,uVar177);
    auVar286._12_4_ = auVar253._12_4_ * fVar227 * fVar2 + (float)CONCAT22(uVar180,uVar179);
    auVar323._0_4_ =
         auVar290._0_4_ * fVar213 * fVar2 +
         (float)CONCAT13(uVar184,CONCAT12(uVar183,CONCAT11(uVar182,uVar181)));
    auVar323._4_4_ =
         auVar290._4_4_ * fVar233 * fVar2 +
         (float)CONCAT13(uVar188,CONCAT12(uVar187,CONCAT11(uVar186,uVar185)));
    auVar323._8_4_ = auVar290._8_4_ * fVar237 * fVar2 + (float)CONCAT22(uVar191,uVar190);
    auVar323._12_4_ = auVar290._12_4_ * fVar239 * fVar2 + (float)CONCAT22(uVar193,uVar192);
    auVar35._4_4_ = uVar3;
    auVar35._0_4_ = uVar3;
    auVar35._8_4_ = uVar3;
    auVar35._12_4_ = uVar3;
    auVar253 = NEON_fmax(auVar286,auVar35,4);
    auVar71._4_4_ = uVar4;
    auVar71._0_4_ = uVar4;
    auVar71._8_4_ = uVar4;
    auVar71._12_4_ = uVar4;
    auVar253 = NEON_fmin(auVar253,auVar71,4);
    auVar36._4_4_ = uVar3;
    auVar36._0_4_ = uVar3;
    auVar36._8_4_ = uVar3;
    auVar36._12_4_ = uVar3;
    auVar290 = NEON_fmax(auVar323,auVar36,4);
    auVar72._4_4_ = uVar4;
    auVar72._0_4_ = uVar4;
    auVar72._8_4_ = uVar4;
    auVar72._12_4_ = uVar4;
    auVar290 = NEON_fmin(auVar290,auVar72,4);
    *puVar90 = auVar253._0_4_;
    puVar90[1] = auVar253._4_4_;
    puVar90[2] = auVar253._8_4_;
    puVar90[3] = auVar253._12_4_;
    puVar90[4] = auVar290._0_4_;
    puVar90[5] = auVar290._4_4_;
    puVar90[6] = auVar290._8_4_;
    puVar90[7] = auVar290._12_4_;
    puVar90 = puVar90 + 8;
    uVar202 = CONCAT26(sVar91 + (char)((uint7)uVar79 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar79 >> 8),sVar91 + (char)uVar79))
                      );
    uVar205 = CONCAT26(sVar91 + cVar204,
                       CONCAT24(sVar91 + (char)((uint7)uVar79 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar79 >> 0x28),
                                         sVar91 + (char)((uint7)uVar79 >> 0x20))));
    uVar206 = CONCAT26(sVar91 + (char)((uint7)uVar80 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar80 >> 8),sVar91 + (char)uVar80))
                      );
    uVar212 = CONCAT26(sVar91 + cVar210,
                       CONCAT24(sVar91 + (char)((uint7)uVar80 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar80 >> 0x28),
                                         sVar91 + (char)((uint7)uVar80 >> 0x20))));
    uVar214 = CONCAT26(sVar91 + (char)((uint7)uVar81 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar81 >> 8),sVar91 + (char)uVar81))
                      );
    uVar225 = CONCAT26(sVar91 + cVar222,
                       CONCAT24(sVar91 + (char)((uint7)uVar81 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar81 >> 0x28),
                                         sVar91 + (char)((uint7)uVar81 >> 0x20))));
    uVar228 = CONCAT26(sVar91 + (char)((uint7)uVar82 >> 0x18),
                       CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x10),
                                CONCAT22(sVar91 + (char)((uint7)uVar82 >> 8),sVar91 + (char)uVar82))
                      );
    uVar238 = CONCAT26(sVar91 + cVar203,
                       CONCAT24(sVar91 + (char)((uint7)uVar82 >> 0x30),
                                CONCAT22(sVar91 + (char)((uint7)uVar82 >> 0x28),
                                         sVar91 + (char)((uint7)uVar82 >> 0x20))));
    cVar203 = (char)uVar75;
    cVar113 = (char)((uint7)uVar75 >> 8);
    cVar119 = (char)((uint7)uVar75 >> 0x10);
    cVar125 = (char)((uint7)uVar75 >> 0x18);
    cVar128 = (char)((uint7)uVar75 >> 0x20);
    cVar124 = (char)((uint7)uVar75 >> 0x28);
    cVar131 = (char)((uint7)uVar75 >> 0x30);
    cVar108 = (char)uVar76;
    cVar114 = (char)((uint7)uVar76 >> 8);
    cVar120 = (char)((uint7)uVar76 >> 0x10);
    cVar159 = (char)((uint7)uVar76 >> 0x18);
    cVar123 = (char)((uint7)uVar76 >> 0x20);
    cVar112 = (char)((uint7)uVar76 >> 0x28);
    cVar130 = (char)((uint7)uVar76 >> 0x30);
    cVar109 = (char)uVar77;
    cVar115 = (char)((uint7)uVar77 >> 8);
    cVar121 = (char)((uint7)uVar77 >> 0x10);
    cVar126 = (char)((uint7)uVar77 >> 0x18);
    cVar117 = (char)((uint7)uVar77 >> 0x20);
    cVar129 = (char)((uint7)uVar77 >> 0x28);
    cVar133 = (char)((uint7)uVar77 >> 0x30);
    cVar110 = (char)uVar78;
    cVar116 = (char)((uint7)uVar78 >> 8);
    cVar122 = (char)((uint7)uVar78 >> 0x10);
    cVar127 = (char)((uint7)uVar78 >> 0x18);
    cVar111 = (char)((uint7)uVar78 >> 0x20);
    cVar118 = (char)((uint7)uVar78 >> 0x28);
    cVar132 = (char)((uint7)uVar78 >> 0x30);
    fVar213 = param_4[8];
    uVar168 = SUB41(fVar213,0);
    uVar169 = (undefined1)((uint)fVar213 >> 8);
    uVar170 = (undefined1)((uint)fVar213 >> 0x10);
    uVar171 = (undefined1)((uint)fVar213 >> 0x18);
    fVar213 = param_4[9];
    uVar172 = SUB41(fVar213,0);
    uVar173 = (undefined1)((uint)fVar213 >> 8);
    uVar174 = (undefined1)((uint)fVar213 >> 0x10);
    uVar175 = (undefined1)((uint)fVar213 >> 0x18);
    uVar177 = SUB42(param_4[10],0);
    uVar178 = (undefined2)((uint)param_4[10] >> 0x10);
    uVar179 = SUB42(param_4[0xb],0);
    uVar180 = (undefined2)((uint)param_4[0xb] >> 0x10);
    fVar219 = param_6[8];
    fVar224 = param_6[9];
    fVar226 = param_6[10];
    fVar227 = param_6[0xb];
    fVar213 = param_4[0xc];
    uVar181 = SUB41(fVar213,0);
    uVar182 = (undefined1)((uint)fVar213 >> 8);
    uVar183 = (undefined1)((uint)fVar213 >> 0x10);
    uVar184 = (undefined1)((uint)fVar213 >> 0x18);
    fVar213 = param_4[0xd];
    uVar185 = SUB41(fVar213,0);
    uVar186 = (undefined1)((uint)fVar213 >> 8);
    uVar187 = (undefined1)((uint)fVar213 >> 0x10);
    uVar188 = (undefined1)((uint)fVar213 >> 0x18);
    uVar190 = SUB42(param_4[0xe],0);
    uVar191 = (undefined2)((uint)param_4[0xe] >> 0x10);
    uVar192 = SUB42(param_4[0xf],0);
    uVar193 = (undefined2)((uint)param_4[0xf] >> 0x10);
    fVar213 = param_6[0xc];
    fVar233 = param_6[0xd];
    fVar237 = param_6[0xe];
    fVar239 = param_6[0xf];
    puVar104 = puVar104 + 1;
    puVar103 = puVar103 + 1;
    puVar95 = puVar95 + 1;
    puVar96 = puVar96 + 1;
    puVar94 = puVar94 + 1;
    puVar99 = puVar99 + 1;
    param_2 = param_2 + 1;
    param_6 = param_6 + 8;
    param_3 = param_3 + 1;
    param_4 = param_4 + 8;
  }
  auVar287._0_4_ =
       (int)(short)cVar203 * (int)(short)uVar202 + (int)(short)cVar108 * (int)(short)uVar206 +
       (int)(short)cVar109 * (int)(short)uVar214 + (int)(short)cVar110 * (int)(short)uVar228;
  auVar287._4_4_ =
       (int)(short)cVar113 * (int)sVar156 + (int)(short)cVar114 * (int)sVar207 +
       (int)(short)cVar115 * (int)sVar215 + (int)(short)cVar116 * (int)sVar229;
  auVar287._8_4_ =
       (int)(short)cVar119 * (int)sVar157 + (int)(short)cVar120 * (int)sVar208 +
       (int)(short)cVar121 * (int)sVar217 + (int)(short)cVar122 * (int)sVar231;
  auVar287._12_4_ =
       (int)(short)cVar125 * (int)sVar158 + (int)(short)cVar159 * (int)sVar209 +
       (int)(short)cVar126 * (int)sVar220 + (int)(short)cVar127 * (int)sVar234;
  auVar324._0_4_ =
       (int)(short)cVar128 * (int)(short)uVar205 + (int)(short)cVar123 * (int)(short)uVar212 +
       (int)(short)cVar117 * (int)(short)uVar225 + (int)(short)cVar111 * (int)(short)uVar238;
  auVar324._4_4_ =
       (int)(short)cVar124 * (int)sVar142 + (int)(short)cVar112 * (int)sVar143 +
       (int)(short)cVar129 * (int)sVar144 + (int)(short)cVar118 * (int)sVar145;
  auVar324._8_4_ =
       (int)(short)cVar131 * (int)sVar147 + (int)(short)cVar130 * (int)sVar148 +
       (int)(short)cVar133 * (int)sVar149 + (int)(short)cVar132 * (int)sVar150;
  auVar324._12_4_ =
       (int)sVar141 * (int)sVar155 + (int)sVar146 * (int)sVar153 + (int)sVar151 * (int)sVar152 +
       (int)(short)cVar166 * (int)sVar154;
  auVar253 = NEON_scvtf(auVar287,4);
  auVar290 = NEON_scvtf(auVar324,4);
  auVar288._0_4_ =
       auVar253._0_4_ * fVar219 * fVar2 +
       (float)CONCAT13(uVar171,CONCAT12(uVar170,CONCAT11(uVar169,uVar168)));
  auVar288._4_4_ =
       auVar253._4_4_ * fVar224 * fVar2 +
       (float)CONCAT13(uVar175,CONCAT12(uVar174,CONCAT11(uVar173,uVar172)));
  auVar288._8_4_ = auVar253._8_4_ * fVar226 * fVar2 + (float)CONCAT22(uVar178,uVar177);
  auVar288._12_4_ = auVar253._12_4_ * fVar227 * fVar2 + (float)CONCAT22(uVar180,uVar179);
  auVar325._0_4_ =
       auVar290._0_4_ * fVar213 * fVar2 +
       (float)CONCAT13(uVar184,CONCAT12(uVar183,CONCAT11(uVar182,uVar181)));
  auVar325._4_4_ =
       auVar290._4_4_ * fVar233 * fVar2 +
       (float)CONCAT13(uVar188,CONCAT12(uVar187,CONCAT11(uVar186,uVar185)));
  auVar325._8_4_ = auVar290._8_4_ * fVar237 * fVar2 + (float)CONCAT22(uVar191,uVar190);
  auVar325._12_4_ = auVar290._12_4_ * fVar239 * fVar2 + (float)CONCAT22(uVar193,uVar192);
  auVar37._4_4_ = uVar3;
  auVar37._0_4_ = uVar3;
  auVar37._8_4_ = uVar3;
  auVar37._12_4_ = uVar3;
  auVar253 = NEON_fmax(auVar288,auVar37,4);
  auVar73._4_4_ = uVar4;
  auVar73._0_4_ = uVar4;
  auVar73._8_4_ = uVar4;
  auVar73._12_4_ = uVar4;
  auVar253 = NEON_fmin(auVar253,auVar73,4);
  auVar38._4_4_ = uVar3;
  auVar38._0_4_ = uVar3;
  auVar38._8_4_ = uVar3;
  auVar38._12_4_ = uVar3;
  auVar290 = NEON_fmax(auVar325,auVar38,4);
  auVar74._4_4_ = uVar4;
  auVar74._0_4_ = uVar4;
  auVar74._8_4_ = uVar4;
  auVar74._12_4_ = uVar4;
  auVar290 = NEON_fmin(auVar290,auVar74,4);
  *puVar90 = auVar253._0_4_;
  puVar90[1] = auVar253._4_4_;
  puVar90[2] = auVar253._8_4_;
  puVar90[3] = auVar253._12_4_;
  puVar90[4] = auVar290._0_4_;
  puVar90[5] = auVar290._4_4_;
  puVar90[6] = auVar290._8_4_;
  puVar90[7] = auVar290._12_4_;
  return;
}

