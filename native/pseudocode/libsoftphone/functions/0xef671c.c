// rea decompile_all
// name: FUN_00ef671c
// address: 0xef671c
// body: available
// range: 0xef671c-0xefabff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00ef671c(undefined8 *param_1,float *param_2,int param_3,undefined8 param_4,uint param_5,
                 undefined1 *param_6)

{
  undefined1 (*pauVar1) [12];
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 (*pauVar6) [12];
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  short sVar17;
  void *pvVar18;
  void *pvVar19;
  undefined1 *puVar20;
  void *pvVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  int iVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  undefined4 uVar39;
  undefined8 *puVar40;
  float *pfVar41;
  float *pfVar42;
  ulong *puVar43;
  ulong uVar44;
  long lVar45;
  uint uVar46;
  undefined8 *puVar47;
  undefined8 *puVar48;
  undefined4 *puVar49;
  ulong uVar50;
  int *piVar51;
  undefined8 *puVar52;
  uint uVar53;
  uint uVar54;
  ulong uVar55;
  undefined8 uVar56;
  short *psVar57;
  float *pfVar58;
  long lVar59;
  int *piVar60;
  ulong uVar61;
  long lVar62;
  float *pfVar63;
  undefined1 (*pauVar64) [16];
  float *pfVar65;
  uint uVar66;
  ulong uVar67;
  ulong uVar68;
  int *piVar69;
  ulong uVar70;
  ulong uVar71;
  ulong uVar72;
  int iVar73;
  ulong *puVar74;
  ulong uVar75;
  unkbyte9 *pVar76;
  ulong *puVar77;
  ulong *puVar78;
  long lVar79;
  int *piVar80;
  long lVar81;
  undefined4 uVar82;
  long lVar83;
  ulong uVar84;
  ulong uVar85;
  uint *puVar86;
  ulong uVar87;
  ulong uVar88;
  long lVar89;
  size_t __n;
  void *pvVar90;
  undefined8 *puVar91;
  undefined8 *puVar92;
  long lVar93;
  undefined8 *puVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  double dVar100;
  double dVar101;
  undefined1 auVar102 [16];
  undefined8 uVar103;
  float fVar104;
  float fVar105;
  undefined1 uVar106;
  undefined1 uVar107;
  undefined1 uVar108;
  undefined1 uVar109;
  byte bVar110;
  float fVar111;
  int iVar112;
  int iVar113;
  float fVar114;
  int iVar115;
  int iVar118;
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  float fVar119;
  int iVar120;
  ulong in_d7;
  int iVar121;
  float fVar122;
  double __x;
  undefined1 auVar123 [16];
  int iVar124;
  uint uVar126;
  uint uVar127;
  undefined1 auVar125 [16];
  uint uVar128;
  int iVar129;
  undefined1 auVar130 [12];
  undefined1 auVar131 [12];
  int iVar138;
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  int iVar139;
  int iVar140;
  undefined1 auVar137 [16];
  undefined1 uVar141;
  undefined1 uVar142;
  undefined1 uVar143;
  undefined1 uVar144;
  undefined1 uVar145;
  bool bVar146;
  undefined1 uVar147;
  undefined1 uVar148;
  undefined1 uVar149;
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  float fVar156;
  undefined1 auVar155 [16];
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
  undefined8 uStack_330;
  uint auStack_328 [4];
  long lStack_318;
  float afStack_310 [2];
  long local_308;
  undefined8 uStack_300;
  undefined8 *local_2f8;
  uint local_2ec;
  long local_2e8;
  int local_2dc;
  void *local_2d8;
  void *local_2d0;
  int local_2c8;
  uint local_2c4;
  ulong local_2c0;
  uint local_2b8;
  undefined4 local_2b4;
  void *local_2b0;
  int local_2a4;
  undefined1 *local_2a0;
  uint local_298;
  int local_294;
  ulong local_290;
  float local_284;
  long local_280;
  float local_274;
  long local_270;
  long local_268;
  ulong local_260;
  ulong local_258;
  undefined8 *local_250;
  uint local_244;
  int *local_240;
  float *local_238;
  float *local_230;
  uint local_224;
  void *local_220;
  int local_214;
  ulong local_210;
  float local_204;
  long local_200;
  short *local_1f8;
  ulong local_1f0;
  ulong local_1e8;
  int *local_1e0;
  ulong local_1d8;
  ulong local_1d0;
  long local_1c8;
  ulong local_1c0;
  ulong local_1b8;
  ulong local_1b0;
  long local_1a8;
  ulong local_1a0;
  ulong local_198;
  ulong local_190;
  undefined8 *local_188;
  ulong local_180;
  undefined8 local_178;
  int *local_170;
  int local_164;
  int local_160;
  float local_15c;
  undefined4 local_158;
  uint local_154;
  float local_150;
  int local_14c;
  undefined1 auStack_148 [56];
  float local_110 [28];
  
  local_150 = 0.0;
  local_154 = 0;
  local_1e0 = (int *)*param_1;
  local_158 = 0;
  local_164 = 0;
  local_14c = 0xf;
  uVar53 = *(uint *)((long)param_1 + 0xc);
  local_210 = (ulong)uVar53;
  iVar115 = local_1e0[1];
  local_290 = (ulong)(uint)local_1e0[2];
  local_1d0 = (ulong)(int)*(uint *)((long)param_1 + 0x24);
  uVar54 = *(uint *)(param_1 + 5);
  local_1f8 = *(short **)(local_1e0 + 8);
  local_190 = (ulong)*(int *)(param_1 + 1);
  local_15c = 0.0;
  if (((param_2 == (float *)0x0) || ((int)param_5 < 2)) || (local_1e0[10] < 0)) {
    return 0xffffffff;
  }
  local_1a0 = (ulong)*(uint *)((long)param_1 + 0x24);
  local_280 = 0;
  local_1a8 = (long)local_1e0[2];
  local_1b0 = (ulong)uVar54;
  uVar66 = *(int *)(param_1 + 4) * param_3;
  uVar37 = 0;
  while (local_1e0[0xc] << (ulong)(uVar37 & 0x1f) != uVar66) {
    local_280 = local_280 + 8;
    bVar34 = local_1e0[10] <= (int)uVar37;
    uVar37 = uVar37 + 1;
    if (bVar34) {
      return 0xffffffff;
    }
  }
  local_1b8 = CONCAT44(local_1b8._4_4_,uVar37);
  local_200 = CONCAT44(local_200._4_4_,param_3);
  local_230 = (float *)CONCAT44(local_230._4_4_,*(int *)(param_1 + 4));
  local_188 = param_1;
  if (param_6 == (undefined1 *)0x0) {
    iVar118 = 0;
    local_2c8 = 1;
    iVar35 = 1;
  }
  else {
    local_2c8 = FUN_00ee3bec(param_6);
    iVar118 = *(int *)(param_6 + 0x18) + (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20));
    iVar35 = iVar118 + -0x20;
    iVar118 = iVar118 + -0x1c >> 3;
  }
  if (0x4fa < (int)param_5) {
    param_5 = 0x4fb;
  }
  iVar38 = *(int *)((long)local_188 + 0x2c);
  local_178._0_4_ = param_5 - iVar118;
  if (*(int *)(local_188 + 6) == 0) {
    if (iVar38 == -1) goto LAB_00ef69b8;
    local_214 = 0;
    iVar112 = iVar35;
    if (iVar35 < 2) {
      iVar112 = 0;
    }
    iVar113 = *local_1e0 << 3;
    iVar36 = 0;
    if (iVar113 != 0) {
      iVar36 = (int)(iVar112 + iVar38 * uVar66 + *local_1e0 * 4) / iVar113;
    }
    uVar37 = iVar36 - (uint)(*(int *)((long)local_188 + 0x34) != 0);
    if ((int)uVar37 <= (int)param_5) {
      param_5 = uVar37;
    }
    if ((int)param_5 < 3) {
      param_5 = 2;
    }
    local_204 = (float)(param_5 - iVar118);
  }
  else if (iVar38 == -1) {
LAB_00ef69b8:
    local_214 = 0;
    local_204 = (float)(uint)local_178;
  }
  else {
    iVar112 = *local_1e0 >> 3;
    local_214 = 0;
    if (iVar112 != 0) {
      local_214 = (int)(iVar38 * uVar66 + (*local_1e0 >> 4)) / iVar112;
    }
    local_204 = (float)(local_214 >> 6);
  }
  local_298 = 3 - (uint)local_1b8;
  local_2dc = uVar53 * 0x28 + 0x14;
  iVar112 = ((400U >> (ulong)((uint)local_1b8 & 0x1f)) - 0x32) * local_2dc;
  local_294 = ((int)(param_5 * 400) >> (local_298 & 0x1f)) - iVar112;
  if (iVar38 != -1) {
    iVar38 = iVar38 - iVar112;
    if (iVar38 <= local_294) {
      local_294 = iVar38;
    }
  }
  uVar88 = (ulong)(uint)((int)local_1a8 * (int)local_190);
  local_1f0 = (ulong)uVar66;
  local_1c0 = (long)(int)uVar53;
  if (param_6 == (undefined1 *)0x0) {
    param_6 = auStack_148;
    FUN_00ee1bb4(auStack_148,param_4,param_5);
  }
  puVar40 = local_188;
  iVar38 = (iVar115 + 0x400) * (int)local_190;
  local_170 = (int *)uVar88;
  uVar53 = (uint)local_1b8;
  if ((0 < local_214) && (*(int *)(local_188 + 7) != 0)) {
    uVar37 = (uint)(iVar35 == 1) * 2;
    uVar66 = local_214 * 2 - *(int *)((long)local_188 + 0xd4) >> 6;
    if ((int)uVar37 <= (int)uVar66) {
      uVar37 = uVar66;
    }
    if ((int)uVar37 < (int)(uint)local_178) {
      param_5 = uVar37 + iVar118;
      FUN_00ee2350(param_6,param_5);
      uVar53 = (uint)local_1b8;
      local_178._0_4_ = uVar37;
    }
  }
  local_220 = (void *)((long)puVar40 + (long)iVar38 * 4 + 0xfc);
  uVar88 = -((ulong)local_170 >> 0x1f & 1) & 0xfffffffc00000000 |
           ((ulong)local_170 & 0xffffffff) << 2;
  local_2c4 = local_1e0[3];
  iVar112 = (int)local_1f0 + iVar115;
  local_250 = (undefined8 *)CONCAT44(local_250._4_4_,iVar112);
  uVar66 = local_2c4;
  if ((int)uVar54 <= (int)local_2c4) {
    uVar66 = (uint)local_1b0;
  }
  local_180 = (ulong)uVar66;
  lVar59 = -((ulong)(uint)(iVar112 * (int)local_190) * 4 + 0xf & 0x7fffffff0);
  lVar89 = (long)afStack_310 + lVar59;
  iVar112 = *(int *)(local_188 + 4);
  uVar66 = 0;
  if (iVar112 != 0) {
    uVar66 = (((int)local_1f0 - iVar115) * (int)local_1c0) / iVar112;
  }
  if ((int)uVar66 < 1) {
    fVar122 = 0.0;
    fVar95 = 0.0;
  }
  else {
    uVar70 = (ulong)uVar66;
    fVar95 = 0.0;
    fVar122 = 0.0;
    pfVar63 = param_2;
    do {
      fVar104 = *pfVar63;
      if (fVar122 <= fVar104) {
        fVar122 = fVar104;
      }
      if (fVar104 <= fVar95) {
        fVar95 = fVar104;
      }
      uVar70 = uVar70 - 1;
      pfVar63 = pfVar63 + 1;
    } while (uVar70 != 0);
  }
  if (fVar122 <= -fVar95) {
    fVar122 = -fVar95;
  }
  local_2d0 = (void *)((long)local_220 + uVar88);
  fVar95 = *(float *)((long)local_188 + 0xe4);
  if (*(float *)((long)local_188 + 0xe4) <= fVar122) {
    if ((int)uVar66 < 1) {
      fVar95 = 0.0;
      fVar122 = 0.0;
    }
    else {
      uVar70 = (ulong)uVar66;
      fVar122 = 0.0;
      fVar95 = 0.0;
      pfVar63 = param_2;
      do {
        fVar104 = *pfVar63;
        if (fVar95 <= fVar104) {
          fVar95 = fVar104;
        }
        if (fVar104 <= fVar122) {
          fVar122 = fVar104;
        }
        uVar70 = uVar70 - 1;
        pfVar63 = pfVar63 + 1;
      } while (uVar70 != 0);
    }
    if (fVar95 <= -fVar122) {
      fVar95 = -fVar122;
    }
  }
  local_2d8 = (void *)((long)local_2d0 + uVar88);
  uVar37 = 0;
  if (iVar112 != 0) {
    uVar37 = (iVar115 * (int)local_1c0) / iVar112;
  }
  local_1d8 = CONCAT44(local_1d8._4_4_,param_5 << 3);
  if ((int)uVar37 < 1) {
    fVar122 = 0.0;
    fVar104 = 0.0;
  }
  else {
    uVar70 = (ulong)uVar37;
    fVar104 = 0.0;
    fVar122 = 0.0;
    pfVar63 = param_2 + (int)uVar66;
    do {
      fVar111 = *pfVar63;
      if (fVar122 <= fVar111) {
        fVar122 = fVar111;
      }
      if (fVar111 <= fVar104) {
        fVar104 = fVar111;
      }
      uVar70 = uVar70 - 1;
      pfVar63 = pfVar63 + 1;
    } while (uVar70 != 0);
  }
  local_284 = (float)(1 << (ulong)(uVar53 & 0x1f));
  local_238 = (float *)((long)puVar40 + (long)(iVar115 * (int)local_190) * 4 + 0xfc);
  local_258 = (ulong)(int)local_170;
  local_2b0 = (void *)((long)local_2d8 + uVar88);
  if (fVar122 <= -fVar104) {
    fVar122 = -fVar104;
  }
  if (fVar95 <= fVar122) {
    fVar95 = fVar122;
  }
  *(float *)((long)local_188 + 0xe4) = fVar122;
  local_170 = (int *)lVar89;
  local_224 = param_5;
  local_198 = (long)(int)uVar54;
  if (iVar35 == 1) {
    fVar122 = 1.0 / (float)(1 << (ulong)(*(uint *)(local_188 + 8) & 0x1f));
    local_2a0 = (undefined1 *)afStack_310;
    FUN_00ee1e78(param_6,fVar95 <= fVar122,0xf);
    if (fVar122 < fVar95) {
      local_244 = 0;
      local_1e8 = CONCAT44(local_1e8._4_4_,1);
    }
    else {
      if (local_214 < 1) {
        iVar118 = (int)local_1d8;
      }
      else {
        if ((int)(iVar118 + 2U) <= (int)param_5) {
          param_5 = iVar118 + 2U;
        }
        FUN_00ee2350(param_6,param_5);
        local_178._0_4_ = 2;
        local_204 = (float)param_5;
        local_224 = param_5;
        iVar118 = param_5 << 3;
      }
      *(int *)(param_6 + 0x18) = (iVar118 + 0x20) - (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20));
      local_244 = 1;
      local_1d8 = CONCAT44(local_1d8._4_4_,iVar118);
      local_1e8 = CONCAT44(local_1e8._4_4_,iVar118);
    }
  }
  else {
    local_1e8 = CONCAT44(local_1e8._4_4_,iVar35);
    local_244 = 0;
    local_2a0 = (undefined1 *)afStack_310;
  }
  puVar40 = local_188;
  uVar88 = local_1f0;
  local_1c8 = (long)iVar38;
  lVar79 = 0;
  piVar60 = local_1e0 + 4;
  iVar118 = 0;
  lVar83 = 0;
  lVar45 = (long)local_170 + (long)iVar115 * 4;
  iVar35 = (int)local_230 * (int)local_200;
  do {
    FUN_00ef6528((long)param_2 + lVar79,lVar45 + (long)iVar118 * 4,uVar88 & 0xffffffff,local_190,
                 *(undefined4 *)(puVar40 + 4),piVar60,(long)puVar40 + lVar79 + 0xc4,
                 65536.0 < fVar95 && *(int *)((long)puVar40 + 0x14) != 0);
    uVar70 = local_190;
    lVar83 = lVar83 + 1;
    iVar118 = iVar118 + iVar115 + iVar35;
    lVar79 = lVar79 + 4;
  } while (lVar83 < (long)local_190);
  iVar115 = (int)local_1d0;
  if (((int)(uint)local_178 < 4) || (*(int *)((long)puVar40 + 0x44) == 0)) {
    uVar53 = 0;
    if ((local_244 == 0 && iVar115 == 0) && ((int)local_1c0 * 0xc < (int)(uint)local_178))
    goto LAB_00ef6f84;
  }
  else {
    if (local_244 == 0 && iVar115 == 0) {
LAB_00ef6f84:
      if (*(int *)(puVar40 + 3) == 0) {
        uVar53 = (uint)(4 < *(int *)((long)puVar40 + 0x1c));
        goto LAB_00ef6fa0;
      }
    }
    uVar53 = 0;
  }
LAB_00ef6fa0:
  local_2f8 = puVar40 + 0xd;
  uVar39 = *(undefined4 *)local_2f8;
  *(uint *)((long)auStack_328 + lVar59) = uVar53;
  *(float **)((long)auStack_328 + lVar59 + -8) = local_110;
  piVar60 = local_170;
  local_240 = (int *)((long)puVar40 + 0x7c);
  *(int **)((long)auStack_328 + lVar59 + 0x10) = (int *)((long)puVar40 + 0x7c);
  uVar88 = local_1f0;
  pfVar63 = local_238;
  *(uint *)((long)auStack_328 + lVar59 + 8) = (uint)local_178;
  uStack_300._4_4_ =
       FUN_00efac00(puVar40,piVar60,pfVar63,uVar70,uVar88,uVar39,&local_14c,&local_150);
  uVar70 = local_1b0;
  piVar60 = local_1e0;
  uVar88 = local_258;
  if ((0.4 < local_150) || (0.4 < *(float *)(puVar40 + 0xe))) {
    if ((*local_240 != 0) && (*(float *)(puVar40 + 0x10) <= 0.3)) {
      local_2ec = 0;
      goto joined_r0x00ef7248;
    }
    local_2ec = (uint)((double)(long)*(int *)((long)puVar40 + 0x6c) * 1.26 < (double)(long)local_14c
                      || (double)(long)local_14c <
                         (double)(long)*(int *)((long)puVar40 + 0x6c) * 0.79);
    if (uStack_300._4_4_ == 0) goto LAB_00ef7180;
LAB_00ef70c4:
    FUN_00ee1e78(param_6,1,1);
    iVar35 = local_14c;
    iVar118 = local_14c + 1;
    iVar38 = (int)LZCOUNT(iVar118);
    uVar53 = 0x1b - iVar38;
    FUN_00ee20fc(param_6,uVar53,6);
    FUN_00ee2214(param_6,iVar118 - (0x10 << (ulong)(uVar53 & 0x1f)),0x1f - iVar38);
    local_14c = iVar35;
    FUN_00ee2214(param_6,local_110[0],3);
    FUN_00ee1fa4(param_6,uVar39,&DAT_002e13f8,2);
    uVar70 = local_1b0;
    piVar60 = local_1e0;
  }
  else {
    local_2ec = 0;
joined_r0x00ef7248:
    local_2ec = 0;
    if (uStack_300._4_4_ != 0) goto LAB_00ef70c4;
LAB_00ef7180:
    if ((iVar115 == 0) && ((int)local_1e8 + 0x10 <= (int)local_1d8)) {
      FUN_00ee1e78(param_6,0,1);
    }
  }
  uVar67 = local_1c0;
  iVar118 = (int)local_1a8;
  uVar50 = local_1b8 & 0xffffffff;
  if ((*(int *)((long)puVar40 + 0x1c) < 1) || (*(int *)((long)puVar40 + 0x44) != 0)) {
    local_1e8 = 0;
    local_2b4 = uVar39;
    if ((uint)local_1b8 != 0) goto LAB_00ef72a0;
LAB_00ef72c4:
    local_1e8 = 0;
    local_274 = 0.0;
    local_2a4 = 1;
  }
  else {
    bVar34 = false;
    if ((iVar115 != 0) && ((int)local_204 < 0xf)) {
      bVar34 = *(int *)((long)puVar40 + 0xbc) != 2;
    }
    local_1e8 = FUN_00efb344(local_170,(ulong)local_250 & 0xffffffff,local_190 & 0xffffffff,
                             &local_15c,&local_158,bVar34,&local_164);
    iVar118 = (int)local_1a8;
    uVar50 = local_1b8 & 0xffffffff;
    local_2b4 = uVar39;
    if ((uint)local_1b8 == 0) goto LAB_00ef72c4;
LAB_00ef72a0:
    local_2b4 = uVar39;
    if ((int)local_1d8 <
        *(int *)(param_6 + 0x18) + (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)) + -0x1d)
    goto LAB_00ef72c4;
    local_2a4 = 0;
    local_274 = 0.0;
    if ((int)local_1e8 != 0) {
      local_274 = local_284;
    }
  }
  uVar72 = local_190;
  lVar89 = lVar89 - ((ulong)(uint)((int)local_1f0 * (int)local_190) * 4 + 0xf & 0x7fffffff0);
  local_2c0 = uVar88 & 0xffffffff;
  local_2e8 = local_2c0 * 4;
  uVar88 = local_2e8 + 0xfU & 0x7fffffff0;
  local_238 = (float *)(lVar89 - uVar88);
  local_230 = (float *)((long)local_238 - uVar88);
  if (local_274 == 0.0) {
    uVar88 = (ulong)(uint)(iVar118 * (int)local_210);
    pvVar90 = (void *)((long)local_230 - (uVar88 * 4 + 0xf & 0x7fffffff0));
LAB_00ef749c:
    bVar34 = false;
    fVar122 = local_274;
  }
  else {
    uVar53 = iVar118 * (int)uVar67;
    uVar88 = (ulong)uVar53;
    pvVar90 = (void *)((long)local_230 - (uVar88 * 4 + 0xf & 0x7fffffff0));
    if (*(int *)((long)puVar40 + 0x1c) < 8) goto LAB_00ef749c;
    uVar39 = *(undefined4 *)(puVar40 + 4);
    *(undefined4 *)((long)pvVar90 + -0x10) = *(undefined4 *)((long)puVar40 + 0x4c);
    FUN_00efb930(piVar60,0,local_170,lVar89,uVar67 & 0xffffffff,uVar72 & 0xffffffff,uVar50,uVar39);
    uVar72 = local_180;
    pfVar63 = local_238;
    FUN_00edbf8c(piVar60,lVar89,local_238,local_180 & 0xffffffff,local_210,uVar50,
                 *(undefined4 *)((long)puVar40 + 0x4c));
    uVar67 = local_1c0;
    FUN_00ee3814(piVar60,uVar72 & 0xffffffff,uVar70 & 0xffffffff,pfVar63,pvVar90,
                 local_1c0 & 0xffffffff);
    uVar72 = local_190;
    fVar122 = local_274;
    if ((int)uVar53 < 1) {
      bVar34 = true;
    }
    else {
      fVar95 = (float)(int)uVar50 * 0.5;
      if (7 < uVar53) {
        uVar55 = uVar88 & 0xfffffff8;
        puVar40 = (undefined8 *)((long)pvVar90 + 0x10);
        uVar44 = uVar55;
        do {
          uVar44 = uVar44 - 8;
          auVar102._0_8_ =
               CONCAT44(fVar95 + *(float *)((long)puVar40 + -0xc),fVar95 + *(float *)(puVar40 + -2))
          ;
          auVar102._8_4_ = fVar95 + *(float *)(puVar40 + -1);
          auVar102._12_4_ = fVar95 + *(float *)((long)puVar40 + -4);
          fVar104 = fVar95 + (float)((ulong)*puVar40 >> 0x20);
          fVar111 = fVar95 + (float)((ulong)puVar40[1] >> 0x20);
          puVar40[-1] = auVar102._8_8_;
          puVar40[-2] = auVar102._0_8_;
          puVar40[1] = CONCAT17((char)((uint)fVar111 >> 0x18),
                                CONCAT16((char)((uint)fVar111 >> 0x10),
                                         CONCAT15((char)((uint)fVar111 >> 8),
                                                  CONCAT14(SUB41(fVar111,0),
                                                           fVar95 + (float)puVar40[1]))));
          *puVar40 = CONCAT17((char)((uint)fVar104 >> 0x18),
                              CONCAT16((char)((uint)fVar104 >> 0x10),
                                       CONCAT15((char)((uint)fVar104 >> 8),
                                                CONCAT14(SUB41(fVar104,0),fVar95 + (float)*puVar40))
                                      ));
          puVar40 = puVar40 + 4;
          if (uVar44 == 0) goto joined_r0x00ef750c;
        } while( true );
      }
      uVar55 = 0;
      do {
        lVar59 = uVar55 * 4;
        uVar55 = uVar55 + 1;
        *(float *)((long)pvVar90 + lVar59) = fVar95 + *(float *)((long)pvVar90 + lVar59);
joined_r0x00ef750c:
      } while (uVar55 != uVar88);
      bVar34 = true;
    }
  }
  uVar39 = *(undefined4 *)(local_188 + 4);
  *(undefined4 *)((long)pvVar90 + -0x10) = *(undefined4 *)((long)local_188 + 0x4c);
  FUN_00efb930(piVar60,fVar122,local_170,lVar89,uVar67 & 0xffffffff,uVar72 & 0xffffffff,uVar50,
               uVar39);
  puVar40 = local_188;
  pfVar63 = local_238;
  iVar115 = (int)uVar67;
  local_2b8 = (uint)((int)uVar72 == 2 && iVar115 == 1);
  if (local_2b8 == 1) {
    local_158 = 0;
  }
  FUN_00edbf8c(piVar60,lVar89,local_238,local_180,uVar67 & 0xffffffff,local_1b8 & 0xffffffff,
               *(undefined4 *)((long)local_188 + 0x4c));
  uVar67 = local_180;
  iVar118 = (int)uVar70;
  if ((*(int *)((long)puVar40 + 0x44) != 0) && (2 < iVar118)) {
    uVar50 = 2;
    do {
      uVar72 = uVar50 + 1;
      fVar122 = pfVar63[uVar50];
      if (*pfVar63 * 0.0001 <= pfVar63[uVar50]) {
        fVar122 = *pfVar63 * 0.0001;
      }
      if (fVar122 <= 1e-15) {
        fVar122 = 1e-15;
      }
      pfVar63[uVar50] = fVar122;
      uVar50 = uVar72;
    } while (uVar70 != uVar72);
  }
  FUN_00ee3814(piVar60,local_180 & 0xffffffff,uVar70 & 0xffffffff,pfVar63,local_230,local_210);
  local_268 = uVar88 * 4;
  puVar40 = (undefined8 *)((long)pvVar90 - (local_268 + 0xfU & 0x7fffffff0));
  local_250 = puVar40;
  memset(puVar40,0,local_198 << 2);
  uVar50 = local_1b8 & 0xffffffff;
  if (((int)local_1d0 == 0) && (uVar72 = local_188[0x1e], uVar72 != 0)) {
    fVar95 = 0.0;
    fVar122 = 0.0;
    fVar104 = 0.0;
    if (*(int *)((long)local_188 + 0x44) == 0) {
      iVar35 = 0;
      fVar95 = 0.0;
      uVar53 = *(uint *)(local_188 + 0xc);
      if ((int)uVar53 < 3) {
        uVar53 = 2;
      }
      if (iVar115 < 1) {
        fVar122 = 0.0;
      }
      else {
        fVar122 = 0.0;
        if (0 < (int)uVar53) {
          uVar55 = 0;
          iVar35 = 0;
          fVar122 = 0.0;
          fVar95 = 0.0;
          uVar44 = uVar72;
          do {
            uVar84 = 0;
            iVar38 = 1 - uVar53;
            sVar17 = *local_1f8;
            do {
              fVar111 = *(float *)(uVar44 + uVar84 * 4);
              lVar59 = uVar84 + 1;
              uVar84 = uVar84 + 1;
              fVar104 = fVar111;
              if (0.25 <= fVar111) {
                fVar104 = 0.25;
              }
              fVar96 = -2.0;
              if (-2.0 < fVar104) {
                fVar96 = 0.25;
              }
              bVar31 = false;
              bVar33 = true;
              bVar32 = false;
              if (fVar111 < 0.25) {
                bVar31 = false;
                bVar33 = false;
                bVar32 = true;
                if (!NAN(fVar104)) {
                  bVar31 = fVar104 < -2.0;
                  bVar33 = fVar104 == -2.0;
                  bVar32 = false;
                }
              }
              if (!bVar33 && bVar31 == bVar32) {
                fVar96 = fVar111;
              }
              iVar112 = (int)local_1f8[lVar59] - (int)sVar17;
              fVar104 = fVar96 * 0.5;
              if (fVar96 <= 0.0) {
                fVar104 = fVar96;
              }
              fVar111 = fVar104 * (float)iVar112;
              in_d7 = (ulong)(uint)fVar111;
              iVar35 = iVar112 + iVar35;
              fVar95 = fVar95 + fVar111;
              fVar122 = fVar122 + fVar104 * (float)iVar38;
              iVar38 = iVar38 + 2;
              sVar17 = local_1f8[lVar59];
            } while (uVar84 < uVar53);
            uVar55 = uVar55 + 1;
            uVar44 = uVar44 + local_1a8 * 4;
          } while (uVar55 != local_210);
        }
      }
      uVar55 = (ulong)uVar53;
      fVar122 = (float)NEON_fminnm(((fVar122 * 6.0) /
                                   (float)(int)(uVar53 * iVar115 * (uVar53 - 1) * (uVar53 + 1))) *
                                   0.5,0x3cfdf3b6);
      iVar38 = -1;
      psVar57 = local_1f8;
      do {
        psVar57 = psVar57 + 1;
        iVar38 = iVar38 + 1;
      } while ((int)*psVar57 <
               (int)(((uint)(ushort)local_1f8[uVar53] + (uint)((ushort)local_1f8[uVar53] >> 0xf)) *
                    0x10000) >> 0x11);
      fVar95 = fVar95 / (float)iVar35 + 0.2;
      if (fVar122 <= -0.031) {
        fVar122 = -0.031;
      }
      if (0 < (int)uVar53) {
        if (iVar115 == 2) {
          if (uVar53 < 8) {
            uVar44 = 0;
            iVar35 = 0;
          }
          else {
            uVar84 = (long)local_250 + uVar55 * 4;
            uVar44 = 0;
            if (local_250 < (undefined8 *)(uVar72 + (local_1a8 + uVar55) * 4) &&
                uVar72 + local_1a8 * 4 < uVar84) {
              iVar35 = 0;
            }
            else {
              iVar35 = 0;
              if ((undefined8 *)(uVar72 + uVar55 * 4) <= local_250 || uVar84 <= uVar72) {
                iVar35 = 2;
                iVar112 = 3;
                in_d7 = 0x100000000;
                uVar44 = uVar55 & 0x7ffffff8;
                pVar76 = (unkbyte9 *)(uVar72 + 0x10);
                pfVar58 = (float *)(local_250 + 2);
                auVar123 = NEON_fmov(0x3e800000,4);
                iVar113 = 0;
                iVar36 = 0;
                iVar73 = 0;
                iVar124 = 0;
                uVar84 = uVar44;
                auVar102 = ZEXT816(0);
                do {
                  pauVar6 = (undefined1 (*) [12])((long)pVar76 + local_1a8 * 4);
                  uVar103 = *(undefined8 *)((long)pVar76 + -8);
                  uVar56 = *(undefined8 *)(pVar76 + -1);
                  uVar14 = *(undefined8 *)((long)pVar76 + 8);
                  pauVar1 = (undefined1 (*) [12])(pauVar6[-2] + 8);
                  fVar104 = (float)((ulong)*(undefined8 *)(pauVar6[-1] + 4) >> 0x20);
                  fVar99 = (float)((ulong)*(undefined8 *)(*pauVar6 + 8) >> 0x20);
                  iVar139 = (int)in_d7;
                  iVar140 = (int)(in_d7 >> 0x20);
                  auVar132._0_4_ = iVar139 - iVar38;
                  auVar132._4_4_ = iVar140 - iVar38;
                  auVar132._8_4_ = iVar35 - iVar38;
                  auVar132._12_4_ = iVar112 - iVar38;
                  auVar125._0_4_ = (iVar139 + 4) - iVar38;
                  auVar125._4_4_ = (iVar140 + 4) - iVar38;
                  auVar125._8_4_ = (iVar35 + 4) - iVar38;
                  auVar125._12_4_ = (iVar112 + 4) - iVar38;
                  auVar133 = NEON_scvtf(auVar132,4);
                  auVar154 = NEON_scvtf(auVar125,4);
                  auVar134._0_4_ = -(uint)((float)*(undefined8 *)*pauVar1 < (float)uVar56);
                  auVar134._4_4_ =
                       -(uint)((float)((ulong)*(undefined8 *)*pauVar1 >> 0x20) <
                              (float)((ulong)uVar56 >> 0x20));
                  auVar134._8_4_ = -(uint)((float)*(undefined8 *)(pauVar6[-1] + 4) < (float)uVar103)
                  ;
                  auVar134._12_4_ = -(uint)(fVar104 < (float)((ulong)uVar103 >> 0x20));
                  auVar12[9] = (char)((ulong)uVar103 >> 8);
                  auVar12._0_9_ = pVar76[-1];
                  auVar12[10] = (char)((ulong)uVar103 >> 0x10);
                  auVar12[0xb] = (char)((ulong)uVar103 >> 0x18);
                  auVar12[0xc] = (char)((ulong)uVar103 >> 0x20);
                  auVar12[0xd] = (char)((ulong)uVar103 >> 0x28);
                  auVar12[0xe] = (char)((ulong)uVar103 >> 0x30);
                  auVar12[0xf] = (char)((ulong)uVar103 >> 0x38);
                  auVar15._12_4_ = fVar104;
                  auVar15._0_12_ = *pauVar1;
                  auVar135._12_4_ = fVar104;
                  auVar135._0_12_ = *pauVar1;
                  auVar135 = auVar135 ^ (auVar15 ^ auVar12) & auVar134;
                  iVar120 = -(uint)(auVar135._0_4_ < 0.0);
                  iVar121 = -(uint)(auVar135._4_4_ < 0.0);
                  iVar129 = -(uint)(auVar135._8_4_ < 0.0);
                  iVar138 = -(uint)(auVar135._12_4_ < 0.0);
                  fVar104 = (float)CONCAT13(auVar135[3] & (byte)((uint)iVar120 >> 0x18),
                                            CONCAT12(auVar135[2] & (byte)((uint)iVar120 >> 0x10),
                                                     CONCAT11(auVar135[1] &
                                                              (byte)((uint)iVar120 >> 8),
                                                              auVar135[0] & (byte)iVar120)));
                  auVar130._0_8_ =
                       CONCAT17(auVar135[7] & (byte)((uint)iVar121 >> 0x18),
                                CONCAT16(auVar135[6] & (byte)((uint)iVar121 >> 0x10),
                                         CONCAT15(auVar135[5] & (byte)((uint)iVar121 >> 8),
                                                  CONCAT14(auVar135[4] & (byte)iVar121,fVar104))));
                  auVar130[8] = auVar135[8] & (byte)iVar129;
                  auVar130[9] = auVar135[9] & (byte)((uint)iVar129 >> 8);
                  auVar130[10] = auVar135[10] & (byte)((uint)iVar129 >> 0x10);
                  auVar130[0xb] = auVar135[0xb] & (byte)((uint)iVar129 >> 0x18);
                  auVar136[0xc] = auVar135[0xc] & (byte)iVar138;
                  auVar136._0_12_ = auVar130;
                  auVar136[0xd] = auVar135[0xd] & (byte)((uint)iVar138 >> 8);
                  auVar136[0xe] = auVar135[0xe] & (byte)((uint)iVar138 >> 0x10);
                  auVar136[0xf] = auVar135[0xf] & (byte)((uint)iVar138 >> 0x18);
                  fVar104 = fVar104 - (fVar95 + fVar122 * auVar133._0_4_);
                  fVar111 = (float)((ulong)auVar130._0_8_ >> 0x20) -
                            (fVar95 + fVar122 * auVar133._4_4_);
                  fVar96 = auVar130._8_4_ - (fVar95 + fVar122 * auVar133._8_4_);
                  fVar114 = auVar136._12_4_ - (fVar95 + fVar122 * auVar133._12_4_);
                  fVar119 = auVar123._0_4_;
                  uVar54 = (uint)(fVar119 < fVar104);
                  fVar105 = auVar123._4_4_;
                  uVar66 = (uint)(fVar105 < fVar111);
                  uVar126 = -uVar66;
                  fVar97 = auVar123._8_4_;
                  uVar37 = (uint)(fVar97 < fVar96);
                  uVar127 = -uVar37;
                  fVar98 = auVar123._12_4_;
                  uVar46 = (uint)(fVar98 < fVar114);
                  uVar128 = -uVar46;
                  auVar150._0_4_ =
                       -(uint)((float)*(undefined8 *)*pauVar6 < (float)*(undefined8 *)pVar76);
                  auVar150._4_4_ =
                       -(uint)((float)((ulong)*(undefined8 *)*pauVar6 >> 0x20) <
                              (float)((ulong)*(undefined8 *)pVar76 >> 0x20));
                  auVar150._8_4_ = -(uint)((float)*(undefined8 *)(*pauVar6 + 8) < (float)uVar14);
                  auVar150._12_4_ = -(uint)(fVar99 < (float)((ulong)uVar14 >> 0x20));
                  auVar13[9] = (char)((ulong)uVar14 >> 8);
                  auVar13._0_9_ = *pVar76;
                  auVar13[10] = (char)((ulong)uVar14 >> 0x10);
                  auVar13[0xb] = (char)((ulong)uVar14 >> 0x18);
                  auVar13[0xc] = (char)((ulong)uVar14 >> 0x20);
                  auVar13[0xd] = (char)((ulong)uVar14 >> 0x28);
                  auVar13[0xe] = (char)((ulong)uVar14 >> 0x30);
                  auVar13[0xf] = (char)((ulong)uVar14 >> 0x38);
                  auVar16._12_4_ = fVar99;
                  auVar16._0_12_ = *pauVar6;
                  auVar151._12_4_ = fVar99;
                  auVar151._0_12_ = *pauVar6;
                  auVar151 = auVar151 ^ (auVar16 ^ auVar13) & auVar150;
                  if ((-uVar54 & 1) == 0) {
                    iVar120 = -(uint)(auVar151._0_4_ < 0.0);
                    bVar110 = (byte)iVar120;
                    bVar157 = (byte)((uint)iVar120 >> 8);
                    bVar158 = (byte)((uint)iVar120 >> 0x10);
                    bVar159 = (byte)((uint)iVar120 >> 0x18);
                    iVar120 = -(uint)(auVar151._4_4_ < 0.0);
                    bVar160 = (byte)iVar120;
                    bVar161 = (byte)((uint)iVar120 >> 8);
                    bVar162 = (byte)((uint)iVar120 >> 0x10);
                    bVar163 = (byte)((uint)iVar120 >> 0x18);
                    iVar120 = -(uint)(auVar151._8_4_ < 0.0);
                    bVar164 = (byte)iVar120;
                    bVar165 = (byte)((uint)iVar120 >> 8);
                    bVar166 = (byte)((uint)iVar120 >> 0x10);
                    bVar167 = (byte)((uint)iVar120 >> 0x18);
                    iVar120 = -(uint)(auVar151._12_4_ < 0.0);
                    bVar168 = (byte)iVar120;
                    bVar169 = (byte)((uint)iVar120 >> 8);
                    bVar170 = (byte)((uint)iVar120 >> 0x10);
                    bVar171 = (byte)((uint)iVar120 >> 0x18);
                    if ((uVar126 & 1) != 0) goto LAB_00efa430;
LAB_00efa3b8:
                    fVar104 = fVar95 + fVar122 * auVar154._0_4_;
                    fVar111 = fVar95 + fVar122 * auVar154._4_4_;
                    fVar99 = fVar95 + fVar122 * auVar154._8_4_;
                    fVar156 = fVar95 + fVar122 * auVar154._12_4_;
                    auVar152[0] = auVar151[0] & bVar110;
                    auVar152[1] = auVar151[1] & bVar157;
                    auVar152[2] = auVar151[2] & bVar158;
                    auVar152[3] = auVar151[3] & bVar159;
                    auVar152[4] = auVar151[4] & bVar160;
                    auVar152[5] = auVar151[5] & bVar161;
                    auVar152[6] = auVar151[6] & bVar162;
                    auVar152[7] = auVar151[7] & bVar163;
                    auVar152[8] = auVar151[8] & bVar164;
                    auVar152[9] = auVar151[9] & bVar165;
                    auVar152[10] = auVar151[10] & bVar166;
                    auVar152[0xb] = auVar151[0xb] & bVar167;
                    auVar152[0xc] = auVar151[0xc] & bVar168;
                    auVar152[0xd] = auVar151[0xd] & bVar169;
                    auVar152[0xe] = auVar151[0xe] & bVar170;
                    auVar152[0xf] = auVar151[0xf] & bVar171;
                    if ((uVar127 & 1) != 0) goto LAB_00efa3c8;
LAB_00efa44c:
                    fVar104 = auVar152._0_4_ - fVar104;
                    fVar111 = auVar152._4_4_ - fVar111;
                    fVar99 = auVar152._8_4_ - fVar99;
                    fVar156 = auVar152._12_4_ - fVar156;
                    if ((uVar128 & 1) != 0) goto LAB_00efa458;
LAB_00efa3e0:
                    bVar31 = fVar119 < fVar104;
                    iVar120 = -(uint)bVar31;
                    uVar106 = (undefined1)((uint)iVar120 >> 8);
                    uVar107 = (undefined1)((uint)iVar120 >> 0x10);
                    uVar108 = (undefined1)((uint)iVar120 >> 0x18);
                    bVar33 = fVar105 < fVar111;
                    iVar120 = -(uint)bVar33;
                    uVar109 = (undefined1)((uint)iVar120 >> 8);
                    uVar141 = (undefined1)((uint)iVar120 >> 0x10);
                    uVar142 = (undefined1)((uint)iVar120 >> 0x18);
                    bVar32 = fVar97 < fVar99;
                    iVar120 = -(uint)bVar32;
                    uVar143 = (undefined1)((uint)iVar120 >> 8);
                    uVar144 = (undefined1)((uint)iVar120 >> 0x10);
                    uVar145 = (undefined1)((uint)iVar120 >> 0x18);
                    bVar146 = fVar98 < fVar156;
                    iVar120 = -(uint)bVar146;
                    uVar147 = (undefined1)((uint)iVar120 >> 8);
                    uVar148 = (undefined1)((uint)iVar120 >> 0x10);
                    uVar149 = (undefined1)((uint)iVar120 >> 0x18);
                    if (bVar31) goto LAB_00efa3f0;
LAB_00efa474:
                    if (bVar33 != false) goto LAB_00efa47c;
LAB_00efa400:
                    if (bVar32) goto LAB_00efa408;
LAB_00efa490:
                    if (bVar146 != false) goto LAB_00efa498;
                  }
                  else {
                    pfVar58[-4] = fVar104 + -0.25;
                    iVar120 = -(uint)(auVar151._0_4_ < 0.0);
                    bVar110 = (byte)iVar120;
                    bVar157 = (byte)((uint)iVar120 >> 8);
                    bVar158 = (byte)((uint)iVar120 >> 0x10);
                    bVar159 = (byte)((uint)iVar120 >> 0x18);
                    iVar120 = -(uint)(auVar151._4_4_ < 0.0);
                    bVar160 = (byte)iVar120;
                    bVar161 = (byte)((uint)iVar120 >> 8);
                    bVar162 = (byte)((uint)iVar120 >> 0x10);
                    bVar163 = (byte)((uint)iVar120 >> 0x18);
                    iVar120 = -(uint)(auVar151._8_4_ < 0.0);
                    bVar164 = (byte)iVar120;
                    bVar165 = (byte)((uint)iVar120 >> 8);
                    bVar166 = (byte)((uint)iVar120 >> 0x10);
                    bVar167 = (byte)((uint)iVar120 >> 0x18);
                    iVar120 = -(uint)(auVar151._12_4_ < 0.0);
                    bVar168 = (byte)iVar120;
                    bVar169 = (byte)((uint)iVar120 >> 8);
                    bVar170 = (byte)((uint)iVar120 >> 0x10);
                    bVar171 = (byte)((uint)iVar120 >> 0x18);
                    if ((uVar126 & 1) == 0) goto LAB_00efa3b8;
LAB_00efa430:
                    pfVar58[-3] = fVar111 + -0.25;
                    fVar104 = fVar95 + fVar122 * auVar154._0_4_;
                    fVar111 = fVar95 + fVar122 * auVar154._4_4_;
                    fVar99 = fVar95 + fVar122 * auVar154._8_4_;
                    fVar156 = fVar95 + fVar122 * auVar154._12_4_;
                    auVar152[0] = auVar151[0] & bVar110;
                    auVar152[1] = auVar151[1] & bVar157;
                    auVar152[2] = auVar151[2] & bVar158;
                    auVar152[3] = auVar151[3] & bVar159;
                    auVar152[4] = auVar151[4] & bVar160;
                    auVar152[5] = auVar151[5] & bVar161;
                    auVar152[6] = auVar151[6] & bVar162;
                    auVar152[7] = auVar151[7] & bVar163;
                    auVar152[8] = auVar151[8] & bVar164;
                    auVar152[9] = auVar151[9] & bVar165;
                    auVar152[10] = auVar151[10] & bVar166;
                    auVar152[0xb] = auVar151[0xb] & bVar167;
                    auVar152[0xc] = auVar151[0xc] & bVar168;
                    auVar152[0xd] = auVar151[0xd] & bVar169;
                    auVar152[0xe] = auVar151[0xe] & bVar170;
                    auVar152[0xf] = auVar151[0xf] & bVar171;
                    if ((uVar127 & 1) == 0) goto LAB_00efa44c;
LAB_00efa3c8:
                    pfVar58[-2] = fVar96 + -0.25;
                    fVar104 = auVar152._0_4_ - fVar104;
                    fVar111 = auVar152._4_4_ - fVar111;
                    fVar99 = auVar152._8_4_ - fVar99;
                    fVar156 = auVar152._12_4_ - fVar156;
                    if ((uVar128 & 1) == 0) goto LAB_00efa3e0;
LAB_00efa458:
                    pfVar58[-1] = fVar114 + -0.25;
                    bVar31 = fVar119 < fVar104;
                    iVar120 = -(uint)bVar31;
                    uVar106 = (undefined1)((uint)iVar120 >> 8);
                    uVar107 = (undefined1)((uint)iVar120 >> 0x10);
                    uVar108 = (undefined1)((uint)iVar120 >> 0x18);
                    bVar33 = fVar105 < fVar111;
                    iVar120 = -(uint)bVar33;
                    uVar109 = (undefined1)((uint)iVar120 >> 8);
                    uVar141 = (undefined1)((uint)iVar120 >> 0x10);
                    uVar142 = (undefined1)((uint)iVar120 >> 0x18);
                    bVar32 = fVar97 < fVar99;
                    iVar120 = -(uint)bVar32;
                    uVar143 = (undefined1)((uint)iVar120 >> 8);
                    uVar144 = (undefined1)((uint)iVar120 >> 0x10);
                    uVar145 = (undefined1)((uint)iVar120 >> 0x18);
                    bVar146 = fVar98 < fVar156;
                    iVar120 = -(uint)bVar146;
                    uVar147 = (undefined1)((uint)iVar120 >> 8);
                    uVar148 = (undefined1)((uint)iVar120 >> 0x10);
                    uVar149 = (undefined1)((uint)iVar120 >> 0x18);
                    if (!bVar31) goto LAB_00efa474;
LAB_00efa3f0:
                    *pfVar58 = fVar104 + -0.25;
                    if (!bVar33) goto LAB_00efa400;
LAB_00efa47c:
                    pfVar58[1] = fVar111 + -0.25;
                    if (bVar32 == false) goto LAB_00efa490;
LAB_00efa408:
                    pfVar58[2] = fVar99 + -0.25;
                    if (bVar146) {
LAB_00efa498:
                      pfVar58[3] = fVar156 + -0.25;
                    }
                  }
                  auVar117._0_4_ = auVar102._0_4_ + uVar54;
                  auVar117._4_4_ = auVar102._4_4_ + uVar66;
                  auVar117._8_4_ = auVar102._8_4_ + uVar37;
                  auVar117._12_4_ = auVar102._12_4_ + uVar46;
                  iVar113 = iVar113 - CONCAT13(uVar108,CONCAT12(uVar107,CONCAT11(uVar106,bVar31)));
                  iVar36 = iVar36 - CONCAT13(uVar142,CONCAT12(uVar141,CONCAT11(uVar109,bVar33)));
                  iVar73 = iVar73 - CONCAT13(uVar145,CONCAT12(uVar144,CONCAT11(uVar143,bVar32)));
                  iVar124 = iVar124 - CONCAT13(uVar149,CONCAT12(uVar148,CONCAT11(uVar147,bVar146)));
                  in_d7 = CONCAT44(iVar140 + 8,iVar139 + 8);
                  iVar35 = iVar35 + 8;
                  iVar112 = iVar112 + 8;
                  uVar84 = uVar84 - 8;
                  pVar76 = pVar76 + 2;
                  pfVar58 = pfVar58 + 8;
                  auVar102 = auVar117;
                } while (uVar84 != 0);
                iVar35 = iVar113 + auVar117._0_4_ + iVar36 + auVar117._4_4_ +
                         iVar73 + auVar117._8_4_ + iVar124 + auVar117._12_4_;
                if (uVar44 == uVar55) goto LAB_00efa9d8;
              }
            }
          }
          iVar38 = (int)uVar44 - iVar38;
          do {
            fVar104 = *(float *)(uVar72 + uVar44 * 4);
            fVar111 = *(float *)(uVar72 + local_1a8 * 4 + uVar44 * 4);
            fVar96 = fVar95 + fVar122 * (float)iVar38;
            in_d7 = (ulong)(uint)fVar96;
            if (fVar104 <= fVar111) {
              fVar104 = fVar111;
            }
            fVar104 = (float)NEON_fminnm(fVar104,0);
            fVar104 = fVar104 - fVar96;
            if (0.25 < fVar104) {
              iVar35 = iVar35 + 1;
              *(float *)((long)local_250 + uVar44 * 4) = fVar104 + -0.25;
            }
            uVar44 = uVar44 + 1;
            iVar38 = iVar38 + 1;
          } while (uVar44 < uVar55);
        }
        else {
          if ((uVar53 < 8) ||
             ((local_250 < (undefined8 *)(uVar72 + uVar55 * 4) &&
              (uVar72 < (long)local_250 + uVar55 * 4)))) {
            uVar44 = 0;
            iVar112 = 0;
            iVar35 = 0;
          }
          else {
            iVar35 = 2;
            iVar112 = 3;
            in_d7 = 0x100000000;
            uVar44 = uVar55 & 0x7ffffff8;
            pauVar64 = (undefined1 (*) [16])(uVar72 + 0x10);
            pfVar58 = (float *)(local_250 + 2);
            auVar123 = NEON_fmov(0x3e800000,4);
            iVar113 = 0;
            iVar36 = 0;
            iVar73 = 0;
            iVar124 = 0;
            uVar84 = uVar44;
            auVar102 = ZEXT816(0);
            do {
              uVar103 = *(undefined8 *)(pauVar64[-1] + 8);
              uVar56 = *(undefined8 *)pauVar64[-1];
              auVar133 = *pauVar64;
              iVar120 = (int)in_d7;
              iVar121 = (int)(in_d7 >> 0x20);
              auVar154._0_4_ = iVar120 - iVar38;
              auVar154._4_4_ = iVar121 - iVar38;
              auVar154._8_4_ = iVar35 - iVar38;
              auVar154._12_4_ = iVar112 - iVar38;
              auVar155._0_4_ = (iVar120 + 4) - iVar38;
              auVar155._4_4_ = (iVar121 + 4) - iVar38;
              auVar155._8_4_ = (iVar35 + 4) - iVar38;
              auVar155._12_4_ = (iVar112 + 4) - iVar38;
              auVar154 = NEON_scvtf(auVar154,4);
              iVar129 = -(uint)((float)uVar56 < 0.0);
              iVar138 = -(uint)((float)((ulong)uVar56 >> 0x20) < 0.0);
              iVar139 = -(uint)((float)uVar103 < 0.0);
              iVar140 = -(uint)((float)((ulong)uVar103 >> 0x20) < 0.0);
              fVar104 = (float)CONCAT13((byte)((ulong)uVar56 >> 0x18) &
                                        (byte)((uint)iVar129 >> 0x18),
                                        CONCAT12((byte)((ulong)uVar56 >> 0x10) &
                                                 (byte)((uint)iVar129 >> 0x10),
                                                 CONCAT11((byte)((ulong)uVar56 >> 8) &
                                                          (byte)((uint)iVar129 >> 8),
                                                          (byte)uVar56 & (byte)iVar129)));
              auVar131._0_8_ =
                   CONCAT17((byte)((ulong)uVar56 >> 0x38) & (byte)((uint)iVar138 >> 0x18),
                            CONCAT16((byte)((ulong)uVar56 >> 0x30) & (byte)((uint)iVar138 >> 0x10),
                                     CONCAT15((byte)((ulong)uVar56 >> 0x28) &
                                              (byte)((uint)iVar138 >> 8),
                                              CONCAT14((byte)((ulong)uVar56 >> 0x20) & (byte)iVar138
                                                       ,fVar104))));
              auVar131[8] = (byte)uVar103 & (byte)iVar139;
              auVar131[9] = (byte)((ulong)uVar103 >> 8) & (byte)((uint)iVar139 >> 8);
              auVar131[10] = (byte)((ulong)uVar103 >> 0x10) & (byte)((uint)iVar139 >> 0x10);
              auVar131[0xb] = (byte)((ulong)uVar103 >> 0x18) & (byte)((uint)iVar139 >> 0x18);
              auVar137[0xc] = (byte)((ulong)uVar103 >> 0x20) & (byte)iVar140;
              auVar137._0_12_ = auVar131;
              auVar137[0xd] = (byte)((ulong)uVar103 >> 0x28) & (byte)((uint)iVar140 >> 8);
              auVar137[0xe] = (byte)((ulong)uVar103 >> 0x30) & (byte)((uint)iVar140 >> 0x10);
              auVar137[0xf] = (byte)((ulong)uVar103 >> 0x38) & (byte)((uint)iVar140 >> 0x18);
              fVar104 = fVar104 - (fVar95 + fVar122 * auVar154._0_4_);
              fVar111 = (float)((ulong)auVar131._0_8_ >> 0x20) - (fVar95 + fVar122 * auVar154._4_4_)
              ;
              fVar96 = auVar131._8_4_ - (fVar95 + fVar122 * auVar154._8_4_);
              fVar114 = auVar137._12_4_ - (fVar95 + fVar122 * auVar154._12_4_);
              fVar119 = auVar123._0_4_;
              uVar54 = (uint)(fVar119 < fVar104);
              fVar105 = auVar123._4_4_;
              uVar66 = (uint)(fVar105 < fVar111);
              uVar126 = -uVar66;
              fVar97 = auVar123._8_4_;
              uVar37 = (uint)(fVar97 < fVar96);
              uVar127 = -uVar37;
              fVar98 = auVar123._12_4_;
              uVar46 = (uint)(fVar98 < fVar114);
              uVar128 = -uVar46;
              auVar154 = NEON_scvtf(auVar155,4);
              if ((-uVar54 & 1) == 0) {
                iVar129 = -(uint)(auVar133._0_4_ < 0.0);
                bVar110 = (byte)iVar129;
                bVar157 = (byte)((uint)iVar129 >> 8);
                bVar158 = (byte)((uint)iVar129 >> 0x10);
                bVar159 = (byte)((uint)iVar129 >> 0x18);
                iVar129 = -(uint)(auVar133._4_4_ < 0.0);
                bVar160 = (byte)iVar129;
                bVar161 = (byte)((uint)iVar129 >> 8);
                bVar162 = (byte)((uint)iVar129 >> 0x10);
                bVar163 = (byte)((uint)iVar129 >> 0x18);
                iVar129 = -(uint)(auVar133._8_4_ < 0.0);
                bVar164 = (byte)iVar129;
                bVar165 = (byte)((uint)iVar129 >> 8);
                bVar166 = (byte)((uint)iVar129 >> 0x10);
                bVar167 = (byte)((uint)iVar129 >> 0x18);
                iVar129 = -(uint)(auVar133._12_4_ < 0.0);
                bVar168 = (byte)iVar129;
                bVar169 = (byte)((uint)iVar129 >> 8);
                bVar170 = (byte)((uint)iVar129 >> 0x10);
                bVar171 = (byte)((uint)iVar129 >> 0x18);
                if ((uVar126 & 1) != 0) goto LAB_00efa5e0;
LAB_00efa568:
                fVar104 = fVar95 + fVar122 * auVar154._0_4_;
                fVar111 = fVar95 + fVar122 * auVar154._4_4_;
                fVar99 = fVar95 + fVar122 * auVar154._8_4_;
                fVar156 = fVar95 + fVar122 * auVar154._12_4_;
                auVar153[0] = auVar133[0] & bVar110;
                auVar153[1] = auVar133[1] & bVar157;
                auVar153[2] = auVar133[2] & bVar158;
                auVar153[3] = auVar133[3] & bVar159;
                auVar153[4] = auVar133[4] & bVar160;
                auVar153[5] = auVar133[5] & bVar161;
                auVar153[6] = auVar133[6] & bVar162;
                auVar153[7] = auVar133[7] & bVar163;
                auVar153[8] = auVar133[8] & bVar164;
                auVar153[9] = auVar133[9] & bVar165;
                auVar153[10] = auVar133[10] & bVar166;
                auVar153[0xb] = auVar133[0xb] & bVar167;
                auVar153[0xc] = auVar133[0xc] & bVar168;
                auVar153[0xd] = auVar133[0xd] & bVar169;
                auVar153[0xe] = auVar133[0xe] & bVar170;
                auVar153[0xf] = auVar133[0xf] & bVar171;
                if ((uVar127 & 1) != 0) goto LAB_00efa578;
LAB_00efa5fc:
                fVar104 = auVar153._0_4_ - fVar104;
                fVar111 = auVar153._4_4_ - fVar111;
                fVar99 = auVar153._8_4_ - fVar99;
                fVar156 = auVar153._12_4_ - fVar156;
                if ((uVar128 & 1) != 0) goto LAB_00efa608;
LAB_00efa590:
                bVar31 = fVar119 < fVar104;
                iVar129 = -(uint)bVar31;
                uVar106 = (undefined1)((uint)iVar129 >> 8);
                uVar107 = (undefined1)((uint)iVar129 >> 0x10);
                uVar108 = (undefined1)((uint)iVar129 >> 0x18);
                bVar33 = fVar105 < fVar111;
                iVar129 = -(uint)bVar33;
                uVar109 = (undefined1)((uint)iVar129 >> 8);
                uVar141 = (undefined1)((uint)iVar129 >> 0x10);
                uVar142 = (undefined1)((uint)iVar129 >> 0x18);
                bVar32 = fVar97 < fVar99;
                iVar129 = -(uint)bVar32;
                uVar143 = (undefined1)((uint)iVar129 >> 8);
                uVar144 = (undefined1)((uint)iVar129 >> 0x10);
                uVar145 = (undefined1)((uint)iVar129 >> 0x18);
                bVar146 = fVar98 < fVar156;
                iVar129 = -(uint)bVar146;
                uVar147 = (undefined1)((uint)iVar129 >> 8);
                uVar148 = (undefined1)((uint)iVar129 >> 0x10);
                uVar149 = (undefined1)((uint)iVar129 >> 0x18);
                if (bVar31) goto LAB_00efa5a0;
LAB_00efa624:
                if (bVar33 != false) goto LAB_00efa62c;
LAB_00efa5b0:
                if (bVar32) goto LAB_00efa5b8;
LAB_00efa640:
                if (bVar146 != false) goto LAB_00efa648;
              }
              else {
                pfVar58[-4] = fVar104 + -0.25;
                iVar129 = -(uint)(auVar133._0_4_ < 0.0);
                bVar110 = (byte)iVar129;
                bVar157 = (byte)((uint)iVar129 >> 8);
                bVar158 = (byte)((uint)iVar129 >> 0x10);
                bVar159 = (byte)((uint)iVar129 >> 0x18);
                iVar129 = -(uint)(auVar133._4_4_ < 0.0);
                bVar160 = (byte)iVar129;
                bVar161 = (byte)((uint)iVar129 >> 8);
                bVar162 = (byte)((uint)iVar129 >> 0x10);
                bVar163 = (byte)((uint)iVar129 >> 0x18);
                iVar129 = -(uint)(auVar133._8_4_ < 0.0);
                bVar164 = (byte)iVar129;
                bVar165 = (byte)((uint)iVar129 >> 8);
                bVar166 = (byte)((uint)iVar129 >> 0x10);
                bVar167 = (byte)((uint)iVar129 >> 0x18);
                iVar129 = -(uint)(auVar133._12_4_ < 0.0);
                bVar168 = (byte)iVar129;
                bVar169 = (byte)((uint)iVar129 >> 8);
                bVar170 = (byte)((uint)iVar129 >> 0x10);
                bVar171 = (byte)((uint)iVar129 >> 0x18);
                if ((uVar126 & 1) == 0) goto LAB_00efa568;
LAB_00efa5e0:
                pfVar58[-3] = fVar111 + -0.25;
                fVar104 = fVar95 + fVar122 * auVar154._0_4_;
                fVar111 = fVar95 + fVar122 * auVar154._4_4_;
                fVar99 = fVar95 + fVar122 * auVar154._8_4_;
                fVar156 = fVar95 + fVar122 * auVar154._12_4_;
                auVar153[0] = auVar133[0] & bVar110;
                auVar153[1] = auVar133[1] & bVar157;
                auVar153[2] = auVar133[2] & bVar158;
                auVar153[3] = auVar133[3] & bVar159;
                auVar153[4] = auVar133[4] & bVar160;
                auVar153[5] = auVar133[5] & bVar161;
                auVar153[6] = auVar133[6] & bVar162;
                auVar153[7] = auVar133[7] & bVar163;
                auVar153[8] = auVar133[8] & bVar164;
                auVar153[9] = auVar133[9] & bVar165;
                auVar153[10] = auVar133[10] & bVar166;
                auVar153[0xb] = auVar133[0xb] & bVar167;
                auVar153[0xc] = auVar133[0xc] & bVar168;
                auVar153[0xd] = auVar133[0xd] & bVar169;
                auVar153[0xe] = auVar133[0xe] & bVar170;
                auVar153[0xf] = auVar133[0xf] & bVar171;
                if ((uVar127 & 1) == 0) goto LAB_00efa5fc;
LAB_00efa578:
                pfVar58[-2] = fVar96 + -0.25;
                fVar104 = auVar153._0_4_ - fVar104;
                fVar111 = auVar153._4_4_ - fVar111;
                fVar99 = auVar153._8_4_ - fVar99;
                fVar156 = auVar153._12_4_ - fVar156;
                if ((uVar128 & 1) == 0) goto LAB_00efa590;
LAB_00efa608:
                pfVar58[-1] = fVar114 + -0.25;
                bVar31 = fVar119 < fVar104;
                iVar129 = -(uint)bVar31;
                uVar106 = (undefined1)((uint)iVar129 >> 8);
                uVar107 = (undefined1)((uint)iVar129 >> 0x10);
                uVar108 = (undefined1)((uint)iVar129 >> 0x18);
                bVar33 = fVar105 < fVar111;
                iVar129 = -(uint)bVar33;
                uVar109 = (undefined1)((uint)iVar129 >> 8);
                uVar141 = (undefined1)((uint)iVar129 >> 0x10);
                uVar142 = (undefined1)((uint)iVar129 >> 0x18);
                bVar32 = fVar97 < fVar99;
                iVar129 = -(uint)bVar32;
                uVar143 = (undefined1)((uint)iVar129 >> 8);
                uVar144 = (undefined1)((uint)iVar129 >> 0x10);
                uVar145 = (undefined1)((uint)iVar129 >> 0x18);
                bVar146 = fVar98 < fVar156;
                iVar129 = -(uint)bVar146;
                uVar147 = (undefined1)((uint)iVar129 >> 8);
                uVar148 = (undefined1)((uint)iVar129 >> 0x10);
                uVar149 = (undefined1)((uint)iVar129 >> 0x18);
                if (!bVar31) goto LAB_00efa624;
LAB_00efa5a0:
                *pfVar58 = fVar104 + -0.25;
                if (!bVar33) goto LAB_00efa5b0;
LAB_00efa62c:
                pfVar58[1] = fVar111 + -0.25;
                if (bVar32 == false) goto LAB_00efa640;
LAB_00efa5b8:
                pfVar58[2] = fVar99 + -0.25;
                if (bVar146) {
LAB_00efa648:
                  pfVar58[3] = fVar156 + -0.25;
                }
              }
              auVar133._0_4_ = auVar102._0_4_ + uVar54;
              auVar133._4_4_ = auVar102._4_4_ + uVar66;
              auVar133._8_4_ = auVar102._8_4_ + uVar37;
              auVar133._12_4_ = auVar102._12_4_ + uVar46;
              iVar113 = iVar113 - CONCAT13(uVar108,CONCAT12(uVar107,CONCAT11(uVar106,bVar31)));
              iVar36 = iVar36 - CONCAT13(uVar142,CONCAT12(uVar141,CONCAT11(uVar109,bVar33)));
              iVar73 = iVar73 - CONCAT13(uVar145,CONCAT12(uVar144,CONCAT11(uVar143,bVar32)));
              iVar124 = iVar124 - CONCAT13(uVar149,CONCAT12(uVar148,CONCAT11(uVar147,bVar146)));
              in_d7 = CONCAT44(iVar121 + 8,iVar120 + 8);
              iVar35 = iVar35 + 8;
              iVar112 = iVar112 + 8;
              uVar84 = uVar84 - 8;
              pauVar64 = pauVar64 + 2;
              pfVar58 = pfVar58 + 8;
              auVar102 = auVar133;
            } while (uVar84 != 0);
            iVar35 = iVar113 + auVar133._0_4_ + iVar36 + auVar133._4_4_ +
                     iVar73 + auVar133._8_4_ + iVar124 + auVar133._12_4_;
            iVar112 = (int)uVar44;
            if (uVar44 == uVar55) goto LAB_00efa9d8;
          }
          iVar112 = iVar112 - iVar38;
          do {
            fVar104 = (float)NEON_fminnm(*(undefined4 *)(uVar72 + uVar44 * 4),0);
            fVar104 = fVar104 - (fVar95 + fVar122 * (float)iVar112);
            if (0.25 < fVar104) {
              iVar35 = iVar35 + 1;
              *(float *)((long)local_250 + uVar44 * 4) = fVar104 + -0.25;
            }
            uVar44 = uVar44 + 1;
            iVar112 = iVar112 + 1;
          } while (uVar44 < uVar55);
        }
LAB_00efa9d8:
        if (2 < iVar35) {
          fVar95 = fVar95 + 0.25;
          if (fVar95 <= 0.0) {
            if (0 < (int)uVar53) {
              if (uVar53 < 4) {
                uVar72 = 0;
              }
              else {
                uVar72 = uVar55 & 0x7ffffffc;
                auVar102 = NEON_fmov(0xbe800000,4);
                uVar50 = uVar72;
                puVar47 = local_250;
                do {
                  uVar50 = uVar50 - 4;
                  fVar104 = (float)*puVar47 + auVar102._0_4_;
                  fVar111 = (float)((ulong)*puVar47 >> 0x20) + auVar102._4_4_;
                  fVar96 = (float)puVar47[1] + auVar102._8_4_;
                  fVar114 = (float)((ulong)puVar47[1] >> 0x20) + auVar102._12_4_;
                  iVar35 = -(uint)(fVar104 < 0.0);
                  iVar38 = -(uint)(fVar111 < 0.0);
                  iVar112 = -(uint)(fVar96 < 0.0);
                  iVar113 = -(uint)(fVar114 < 0.0);
                  puVar47[1] = CONCAT17((byte)((uint)fVar114 >> 0x18) &
                                        ~(byte)((uint)iVar113 >> 0x18),
                                        CONCAT16((byte)((uint)fVar114 >> 0x10) &
                                                 ~(byte)((uint)iVar113 >> 0x10),
                                                 CONCAT15((byte)((uint)fVar114 >> 8) &
                                                          ~(byte)((uint)iVar113 >> 8),
                                                          CONCAT14(SUB41(fVar114,0) & ~(byte)iVar113
                                                                   ,CONCAT13((byte)((uint)fVar96 >>
                                                                                   0x18) &
                                                                             ~(byte)((uint)iVar112
                                                                                    >> 0x18),
                                                                             CONCAT12((byte)((uint)
                                                  fVar96 >> 0x10) & ~(byte)((uint)iVar112 >> 0x10),
                                                  CONCAT11((byte)((uint)fVar96 >> 8) &
                                                           ~(byte)((uint)iVar112 >> 8),
                                                           SUB41(fVar96,0) & ~(byte)iVar112)))))));
                  *puVar47 = CONCAT17((byte)((uint)fVar111 >> 0x18) & ~(byte)((uint)iVar38 >> 0x18),
                                      CONCAT16((byte)((uint)fVar111 >> 0x10) &
                                               ~(byte)((uint)iVar38 >> 0x10),
                                               CONCAT15((byte)((uint)fVar111 >> 8) &
                                                        ~(byte)((uint)iVar38 >> 8),
                                                        CONCAT14(SUB41(fVar111,0) & ~(byte)iVar38,
                                                                 CONCAT13((byte)((uint)fVar104 >>
                                                                                0x18) &
                                                                          ~(byte)((uint)iVar35 >>
                                                                                 0x18),
                                                                          CONCAT12((byte)((uint)
                                                  fVar104 >> 0x10) & ~(byte)((uint)iVar35 >> 0x10),
                                                  CONCAT11((byte)((uint)fVar104 >> 8) &
                                                           ~(byte)((uint)iVar35 >> 8),
                                                           SUB41(fVar104,0) & ~(byte)iVar35)))))));
                  puVar47 = puVar47 + 2;
                } while (uVar50 != 0);
                uVar50 = local_1b8 & 0xffffffff;
                if (uVar72 == uVar55) goto LAB_00efaaa8;
              }
              uVar50 = local_1b8 & 0xffffffff;
              do {
                lVar59 = uVar72 * 4;
                uVar72 = uVar72 + 1;
                fVar104 = *(float *)((long)local_250 + lVar59) + -0.25;
                if (fVar104 <= 0.0) {
                  fVar104 = 0.0;
                }
                *(float *)((long)local_250 + lVar59) = fVar104;
              } while (uVar72 < uVar55);
              goto LAB_00efaaa8;
            }
          }
          else {
            memset(local_250,0,uVar55 << 2);
            fVar95 = 0.0;
            fVar122 = 0.0;
          }
          uVar50 = local_1b8 & 0xffffffff;
        }
      }
LAB_00efaaa8:
      fVar95 = fVar95 + 0.2;
      fVar122 = fVar122 * 64.0;
      iVar35 = *(int *)((long)local_188 + 0x44);
      goto joined_r0x00ef76b4;
    }
joined_r0x00efabf8:
    if (!bVar34) goto LAB_00ef76c0;
LAB_00ef7738:
    if ((int)uVar50 != 0) goto LAB_00ef7744;
LAB_00ef76f0:
    uVar70 = local_1e8;
  }
  else {
    fVar122 = 0.0;
    fVar95 = 0.0;
    iVar35 = *(int *)((long)local_188 + 0x44);
joined_r0x00ef76b4:
    if (iVar35 == 0) {
      fVar111 = 0.0;
      fVar104 = (float)(int)uVar50 * 0.5;
      if (local_274 == 0.0) {
        fVar104 = 0.0;
      }
      if ((int)local_1d0 < iVar118) {
        if (iVar115 == 2) {
          fVar96 = -10.0;
          lVar59 = local_198 - local_1d0;
          fVar111 = 0.0;
          pfVar58 = local_230 + local_1d0;
          pfVar65 = local_230 + local_1d0 + local_1a8;
          do {
            fVar114 = fVar96 + -1.0;
            if (fVar96 + -1.0 <= *pfVar58 - fVar104) {
              fVar114 = *pfVar58 - fVar104;
            }
            fVar96 = fVar114;
            if (fVar114 <= *pfVar65 - fVar104) {
              fVar96 = *pfVar65 - fVar104;
            }
            lVar59 = lVar59 + -1;
            fVar111 = fVar111 + fVar96;
            pfVar58 = pfVar58 + 1;
            pfVar65 = pfVar65 + 1;
          } while (lVar59 != 0);
        }
        else {
          fVar96 = -10.0;
          fVar111 = 0.0;
          lVar59 = local_198 - local_1d0;
          pfVar58 = local_230 + local_1d0;
          do {
            fVar96 = fVar96 + -1.0;
            if (fVar96 <= *pfVar58 - fVar104) {
              fVar96 = *pfVar58 - fVar104;
            }
            lVar59 = lVar59 + -1;
            fVar111 = fVar111 + fVar96;
            pfVar58 = pfVar58 + 1;
          } while (lVar59 != 0);
        }
      }
      fVar104 = fVar111 / (float)(iVar118 - (int)local_1d0) - *(float *)(local_188 + 0x1f);
      if (fVar104 <= -1.5) {
        fVar104 = -1.5;
      }
      if (3.0 < fVar104) {
        fVar104 = 3.0;
      }
      *(float *)(local_188 + 0x1f) = *(float *)(local_188 + 0x1f) + fVar104 * 0.02;
      goto joined_r0x00efabf8;
    }
    fVar104 = 0.0;
    if (bVar34) goto LAB_00ef7738;
LAB_00ef76c0:
    memcpy(pvVar90,local_230,-(uVar88 >> 0x1f) & 0xfffffffc00000000 | uVar88 << 2);
    uVar50 = local_1b8 & 0xffffffff;
    if ((uint)local_1b8 == 0) goto LAB_00ef76f0;
LAB_00ef7744:
    puVar47 = local_188;
    uVar55 = local_190;
    uVar72 = local_1c0;
    iVar115 = *(int *)(param_6 + 0x18) + (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)) + -0x1d;
    if (((int)local_1e8 == 0) && (iVar115 <= (int)local_1d8)) {
      if ((*(int *)((long)local_188 + 0x1c) < 5) ||
         (uVar53 = (uint)local_1d0, *(int *)((long)local_188 + 0x44) != 0 || uVar53 != 0)) {
        uVar70 = 0;
      }
      else {
        fVar111 = *(float *)((long)local_220 + local_1d0 * 4);
        iVar115 = (int)local_198;
        if ((int)local_210 == 1) {
          uVar54 = uVar53 + 1;
          local_110[local_1d0] = fVar111;
          if ((int)uVar54 < iVar115) {
            uVar44 = -(ulong)(uVar54 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar54 << 2;
            lVar83 = (long)(int)uVar54;
            fVar114 = *(float *)((long)local_220 + uVar44);
            lVar59 = lVar83 + 1;
            fVar96 = fVar111 + -1.0;
            if (fVar111 + -1.0 <= fVar114) {
              fVar96 = fVar114;
            }
            *(float *)((long)local_110 + uVar44) = fVar96;
            if (iVar118 != (int)lVar59) {
              if (iVar118 + -2 < (int)uVar54) {
                lVar79 = lVar83 << 0x20;
                iVar118 = (iVar118 + -2) - uVar53;
                pfVar58 = (float *)((long)local_188 + local_1c8 * 4 + lVar83 * 4 + 0x100);
                pfVar65 = local_110 + lVar59;
                do {
                  lVar59 = lVar79 >> 0x1e;
                  lVar79 = lVar79 + 0x100000000;
                  fVar111 = *(float *)((long)local_110 + lVar59) + -1.0;
                  if (fVar111 <= *pfVar58) {
                    fVar111 = *pfVar58;
                  }
                  iVar118 = iVar118 + -1;
                  *pfVar65 = fVar111;
                  pfVar58 = pfVar58 + 1;
                  pfVar65 = pfVar65 + 1;
                } while (iVar118 != 0);
              }
              else {
                fVar111 = local_110[lVar83];
                iVar118 = (iVar118 + -2) - uVar53;
                pfVar58 = local_110 + lVar59;
                pfVar65 = (float *)((long)local_188 + lVar83 * 4 + local_1c8 * 4 + 0x100);
                do {
                  fVar111 = fVar111 + -1.0;
                  if (fVar111 <= *pfVar65) {
                    fVar111 = *pfVar65;
                  }
                  iVar118 = iVar118 + -1;
                  *pfVar58 = fVar111;
                  pfVar58 = pfVar58 + 1;
                  pfVar65 = pfVar65 + 1;
                } while (iVar118 != 0);
              }
            }
          }
        }
        else {
          fVar96 = *(float *)((long)local_220 + (long)(int)(uVar53 + (int)local_1a8) * 4);
          uVar54 = uVar53 + 1;
          if (fVar111 <= fVar96) {
            fVar111 = fVar96;
          }
          local_110[local_1d0] = fVar111;
          if ((int)uVar54 < iVar118) {
            lVar83 = (long)(int)uVar54;
            uVar44 = -(ulong)(uVar54 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar54 << 2;
            fVar114 = *(float *)((long)local_220 + uVar44);
            fVar96 = *(float *)((long)local_220 + (lVar83 + local_1a8) * 4);
            lVar59 = lVar83 + 1;
            if (fVar114 <= fVar96) {
              fVar114 = fVar96;
            }
            fVar96 = fVar111 + -1.0;
            if (fVar111 + -1.0 <= fVar114) {
              fVar96 = fVar114;
            }
            *(float *)((long)local_110 + uVar44) = fVar96;
            if (iVar118 != (int)lVar59) {
              if (iVar115 + -2 < (int)uVar54) {
                lVar79 = lVar83 << 0x20;
                iVar118 = (iVar115 + -2) - (int)local_1a0;
                pfVar58 = (float *)((long)local_188 + (local_1a8 + local_1c8 + lVar83) * 4 + 0x100);
                pfVar65 = local_110 + lVar59;
                pfVar41 = (float *)((long)local_188 + local_1c8 * 4 + lVar83 * 4 + 0x100);
                do {
                  lVar59 = lVar79 >> 0x1e;
                  lVar79 = lVar79 + 0x100000000;
                  fVar96 = *(float *)((long)local_110 + lVar59) + -1.0;
                  fVar111 = *pfVar41;
                  if (*pfVar41 <= *pfVar58) {
                    fVar111 = *pfVar58;
                  }
                  if (fVar96 <= fVar111) {
                    fVar96 = fVar111;
                  }
                  iVar118 = iVar118 + -1;
                  *pfVar65 = fVar96;
                  pfVar58 = pfVar58 + 1;
                  pfVar65 = pfVar65 + 1;
                  pfVar41 = pfVar41 + 1;
                } while (iVar118 != 0);
              }
              else {
                fVar111 = local_110[lVar83];
                iVar118 = (iVar115 + -2) - uVar53;
                pfVar58 = (float *)((long)local_188 + (local_1a8 + local_1c8 + lVar83) * 4 + 0x100);
                pfVar65 = local_110 + lVar59;
                pfVar41 = (float *)((long)local_188 + lVar83 * 4 + local_1c8 * 4 + 0x100);
                do {
                  fVar111 = fVar111 + -1.0;
                  fVar96 = *pfVar41;
                  if (*pfVar41 <= *pfVar58) {
                    fVar96 = *pfVar58;
                  }
                  if (fVar111 <= fVar96) {
                    fVar111 = fVar96;
                  }
                  iVar118 = iVar118 + -1;
                  *pfVar65 = fVar111;
                  pfVar58 = pfVar58 + 1;
                  pfVar65 = pfVar65 + 1;
                  pfVar41 = pfVar41 + 1;
                } while (iVar118 != 0);
              }
            }
          }
        }
        if ((int)uVar53 <= iVar115 + -2) {
          lVar59 = (long)(iVar115 + -2);
          do {
            fVar111 = local_110[lVar59];
            if (fVar111 <= local_110[lVar59 + 1] + -1.0) {
              fVar111 = local_110[lVar59 + 1] + -1.0;
            }
            local_110[lVar59] = fVar111;
            bVar34 = (long)local_1d0 < lVar59;
            lVar59 = lVar59 + -1;
          } while (bVar34);
        }
        fVar111 = 0.0;
        if ((int)local_1a0 < 3) {
          uVar53 = 2;
        }
        iVar118 = (int)(local_198 - 1);
        iVar115 = iVar118 - uVar53;
        if (iVar115 != 0 && (int)uVar53 <= iVar118) {
          lVar59 = 0;
          fVar111 = 0.0;
          pfVar58 = local_230;
          do {
            uVar44 = (ulong)uVar53;
            do {
              fVar114 = pfVar58[uVar44];
              fVar96 = local_110[uVar44];
              uVar106 = SUB41(fVar96,0);
              uVar107 = (undefined1)((uint)fVar96 >> 8);
              uVar108 = (undefined1)((uint)fVar96 >> 0x10);
              uVar109 = (undefined1)((uint)fVar96 >> 0x18);
              uVar44 = uVar44 + 1;
              if (fVar114 <= 0.0) {
                fVar114 = 0.0;
              }
              if (fVar96 <= 0.0) {
                uVar106 = 0;
                uVar107 = 0;
                uVar108 = 0;
                uVar109 = 0;
              }
              fVar114 = fVar114 - (float)CONCAT13(uVar109,CONCAT12(uVar108,CONCAT11(uVar107,uVar106)
                                                                  ));
              if (fVar114 <= 0.0) {
                fVar114 = 0.0;
              }
              fVar111 = fVar111 + fVar114;
            } while ((long)uVar44 < (long)(local_198 - 1));
            lVar59 = lVar59 + 1;
            pfVar58 = pfVar58 + local_1a8;
          } while (lVar59 < (long)local_1c0);
        }
        if (1.0 < fVar111 / (float)(iVar115 * (int)local_1c0)) {
          uVar39 = *(undefined4 *)(local_188 + 4);
          *(undefined4 *)(puVar40 + -2) = *(undefined4 *)((long)local_188 + 0x4c);
          FUN_00efb930(piVar60,local_284,local_170,lVar89,uVar72 & 0xffffffff,uVar55,uVar50,uVar39);
          FUN_00edbf8c(piVar60,lVar89,pfVar63,uVar67 & 0xffffffff,local_210,local_1b8 & 0xffffffff,
                       *(undefined4 *)((long)puVar47 + 0x4c));
          FUN_00ee3814(piVar60,uVar67 & 0xffffffff,uVar70 & 0xffffffff,pfVar63,local_230,
                       uVar72 & 0xffffffff);
          if (0 < (int)(uint)uVar88) {
            fVar111 = (float)(int)(uint)local_1b8 * 0.5;
            if ((uint)uVar88 < 8) {
              uVar50 = 0;
            }
            else {
              uVar50 = uVar88 & 0xfffffff8;
              puVar47 = (undefined8 *)((long)pvVar90 + 0x10);
              uVar70 = uVar50;
              do {
                uVar70 = uVar70 - 8;
                auVar123._0_8_ =
                     CONCAT44(fVar111 + *(float *)((long)puVar47 + -0xc),
                              fVar111 + *(float *)(puVar47 + -2));
                auVar123._8_4_ = fVar111 + *(float *)(puVar47 + -1);
                auVar123._12_4_ = fVar111 + *(float *)((long)puVar47 + -4);
                fVar96 = fVar111 + (float)((ulong)*puVar47 >> 0x20);
                fVar114 = fVar111 + (float)((ulong)puVar47[1] >> 0x20);
                puVar47[-1] = auVar123._8_8_;
                puVar47[-2] = auVar123._0_8_;
                puVar47[1] = CONCAT17((char)((uint)fVar114 >> 0x18),
                                      CONCAT16((char)((uint)fVar114 >> 0x10),
                                               CONCAT15((char)((uint)fVar114 >> 8),
                                                        CONCAT14(SUB41(fVar114,0),
                                                                 fVar111 + (float)puVar47[1]))));
                *puVar47 = CONCAT17((char)((uint)fVar96 >> 0x18),
                                    CONCAT16((char)((uint)fVar96 >> 0x10),
                                             CONCAT15((char)((uint)fVar96 >> 8),
                                                      CONCAT14(SUB41(fVar96,0),
                                                               fVar111 + (float)*puVar47))));
                puVar47 = puVar47 + 4;
              } while (uVar70 != 0);
              if (uVar50 == uVar88) goto LAB_00efa938;
            }
            lVar59 = uVar88 - uVar50;
            pfVar63 = (float *)((long)pvVar90 + uVar50 * 4);
            do {
              lVar59 = lVar59 + -1;
              *pfVar63 = fVar111 + *pfVar63;
              pfVar63 = pfVar63 + 1;
            } while (lVar59 != 0);
          }
LAB_00efa938:
          local_15c = 0.2;
          uVar70 = 1;
          local_274 = local_284;
        }
        else {
          uVar70 = 0;
        }
        iVar115 = *(int *)(param_6 + 0x18) + (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)) + -0x1d;
      }
    }
    else {
      uVar70 = local_1e8;
    }
    if (iVar115 <= (int)local_1d8) {
      FUN_00ee1e78(param_6,uVar70 & 0xffffffff,3);
    }
  }
  iVar115 = (int)local_210;
  lVar59 = (long)puVar40 - ((ulong)(uint)((int)local_1f0 * iVar115) * 4 + 0xf & 0x7fffffff0);
  local_200 = lVar59;
  local_1e8 = uVar70;
  FUN_00edc074(piVar60,lVar89,lVar59,local_238,uVar67 & 0xffffffff,local_1c0,local_284);
  uVar67 = local_1b8;
  uVar70 = local_1d0;
  piVar60 = local_1e0;
  psVar57 = local_1f8;
  bVar34 = false;
  iVar118 = (int)local_1d0;
  uVar39 = (uint)local_1b8;
  if ((iVar118 == 0) && (iVar115 * 0xf <= (int)local_204)) {
    if (*(int *)((long)local_188 + 0x1c) < 2) {
      bVar34 = false;
    }
    else {
      bVar34 = *(int *)((long)local_188 + 0x44) == 0;
    }
  }
  local_270 = local_290 * 4;
  uVar84 = local_270 + 0xfU & 0x7fffffff0;
  piVar51 = (int *)(lVar59 - uVar84);
  lVar83 = (long)piVar51 - uVar84;
  lVar89 = lVar83 - uVar84;
  uVar8 = *(undefined4 *)(local_188 + 6);
  uVar9 = *(undefined4 *)(local_188 + 7);
  uVar82 = *(undefined4 *)(local_188 + 8);
  uVar7 = *(undefined4 *)((long)local_188 + 0x44);
  uVar56 = *(undefined8 *)(local_1e0 + 0x10);
  local_260 = uVar88;
  *(undefined8 **)(lVar89 + -0x28) = local_250;
  piVar80 = local_240;
  *(undefined8 *)(lVar89 + -0x70) = uVar56;
  uVar50 = local_198;
  lVar59 = local_1a8;
  pfVar63 = local_230;
  *(int **)(lVar89 + -0x20) = piVar80;
  *(undefined4 *)(lVar89 + -0x60) = uVar8;
  uVar72 = local_1c0;
  uVar88 = local_1e8;
  fVar111 = local_204;
  *(undefined4 *)(lVar89 + -0x30) = uVar7;
  *(long *)(lVar89 + -0x18) = lVar83;
  local_308 = lVar89;
  *(long *)(lVar89 + -0x10) = lVar89;
  *(float *)(lVar89 + -0x40) = fVar111;
  *(undefined4 *)(lVar89 + -0x48) = uVar39;
  *(short **)(lVar89 + -0x50) = psVar57;
  *(undefined4 *)(lVar89 + -0x58) = uVar9;
  *(int *)(lVar89 + -0x68) = (int)uVar88;
  *(int **)(lVar89 + -0x38) = &local_160;
  local_170 = piVar51;
  fVar96 = (float)FUN_00efbc14(pfVar63,pvVar90,lVar59,uVar70 & 0xffffffff,uVar50,uVar72 & 0xffffffff
                               ,piVar51,uVar82);
  uVar39 = local_158;
  uVar44 = local_198;
  lVar59 = local_1a8;
  uVar55 = local_1b0;
  piVar80 = local_1e0;
  uVar50 = local_1e8;
  pfVar63 = local_230;
  pvVar90 = (void *)(lVar89 - uVar84);
  local_250 = pvVar90;
  if (bVar34) {
    iVar115 = 0;
    if (fVar111 != 0.0) {
      iVar115 = 0x5000 / (int)fVar111;
    }
    iVar35 = 0x50;
    if (0x4d < iVar115) {
      iVar35 = iVar115 + 2;
    }
    *(long *)((long)pvVar90 + -8) = lVar83;
    uVar55 = local_180;
    uVar50 = local_1f0;
    lVar59 = local_200;
    uVar44 = local_180 & 0xffffffff;
    *(undefined4 *)((long)pvVar90 + -0x10) = uVar39;
    uVar88 = FUN_00efcdf8(piVar60,uVar44,uVar88 & 0xffffffff,pvVar90,iVar35,lVar59,uVar50,
                          uVar67 & 0xffffffff);
    uVar88 = uVar88 & 0xffffffff;
    uVar82 = (undefined4)local_210;
    iVar35 = (int)local_1e8;
    pfVar63 = local_230;
    piVar80 = piVar60;
    iVar115 = (int)local_1d8;
    uVar39 = (uint)local_1b8;
    lVar59 = local_1a8;
    uVar44 = local_198;
    if ((int)local_2c4 < (int)local_1b0) {
      lVar89 = (long)(int)uVar55;
      do {
        *(undefined4 *)((long)local_250 + lVar89 * 4) =
             *(undefined4 *)((long)local_250 + (long)((int)uVar55 + -1) * 4);
        lVar89 = lVar89 + 1;
      } while (lVar89 < (long)local_198);
    }
    else {
    }
  }
  else {
    uVar53 = (uint)local_1b0;
    uVar39 = (uint)local_1b8;
    iVar115 = (int)local_1d8;
    iVar35 = (int)local_1e8;
    uVar82 = (undefined4)local_210;
    if ((iVar118 == 0) || (local_164 == 0)) {
      if ((iVar118 != 0) && (((int)local_204 < 0xf && (*(int *)((long)local_188 + 0xbc) != 2)))) {
        uVar88 = local_1e8 & 0xffffffff;
        if (0 < (int)uVar53) {
          memset(pvVar90,0,local_1b0 << 2);
          uVar88 = uVar50 & 0xffffffff;
          lVar59 = local_1a8;
          uVar39 = (uint)local_1b8;
        }
        goto LAB_00ef7ec4;
      }
      if (0 < (int)(uint)local_198) {
        if (uVar53 < 8) {
          uVar67 = 0;
        }
        else {
          uVar67 = local_1b0 & 0xfffffff8;
          piVar60 = (int *)((long)pvVar90 + 0x10);
          uVar88 = uVar67;
          do {
            piVar60[-2] = iVar35;
            piVar60[-1] = iVar35;
            piVar60[-4] = iVar35;
            piVar60[-3] = iVar35;
            piVar60[2] = iVar35;
            piVar60[3] = iVar35;
            *piVar60 = iVar35;
            piVar60[1] = iVar35;
            uVar88 = uVar88 - 8;
            piVar60 = piVar60 + 8;
          } while (uVar88 != 0);
          uVar82 = (undefined4)local_210;
          if (uVar67 == uVar55) goto LAB_00ef7ec0;
        }
        lVar89 = uVar55 - uVar67;
        piVar60 = (int *)((long)pvVar90 + uVar67 * 4);
        do {
          lVar89 = lVar89 + -1;
          *piVar60 = iVar35;
          piVar60 = piVar60 + 1;
        } while (lVar89 != 0);
      }
    }
    else if (0 < (int)uVar53) {
      if ((uint)local_198 < 8) {
        uVar67 = 0;
      }
      else {
        uVar67 = local_1b0 & 0xfffffff8;
        puVar40 = (undefined8 *)((long)pvVar90 + 0x10);
        uVar88 = uVar67;
        do {
          *(undefined4 *)(puVar40 + -1) = 1;
          *(undefined4 *)((long)puVar40 + -4) = 1;
          puVar40[-2] = 0x100000001;
          *(undefined4 *)(puVar40 + 1) = 1;
          *(undefined4 *)((long)puVar40 + 0xc) = 1;
          *puVar40 = 0x100000001;
          uVar88 = uVar88 - 8;
          puVar40 = puVar40 + 4;
        } while (uVar88 != 0);
        if (uVar67 == uVar55) goto LAB_00ef7ec0;
      }
      lVar89 = uVar55 - uVar67;
      puVar49 = (undefined4 *)((long)pvVar90 + uVar67 * 4);
      do {
        lVar89 = lVar89 + -1;
        *puVar49 = 1;
        puVar49 = puVar49 + 1;
      } while (lVar89 != 0);
    }
LAB_00ef7ec0:
    uVar88 = 0;
  }
LAB_00ef7ec4:
  lVar89 = (long)pvVar90 - (local_268 + 0xfU & 0x7fffffff0);
  iVar38 = (int)uVar44;
  if ((int)local_1a0 < iVar38) {
    uVar67 = uVar44 - uVar70;
    uVar50 = uVar67 & 0xfffffffffffffffe;
    lVar79 = 0;
    lVar83 = 0;
    pfVar58 = pfVar63 + uVar70 + 1;
    pfVar65 = (float *)((long)local_188 + uVar70 * 4 + local_1c8 * 4 + 0x100);
    do {
      uVar55 = uVar70;
      if (uVar67 < 2) {
LAB_00ef8008:
        pfVar41 = pfVar63 + uVar55 + lVar79;
        pfVar42 = (float *)((long)local_188 + (uVar55 + lVar79) * 4 + local_1c8 * 4 + 0xfc);
        lVar45 = uVar44 - uVar55;
        do {
          if (ABS(*pfVar41 - *pfVar42) < 2.0) {
            *pfVar41 = *pfVar41 + pfVar42[local_258 * 3] * -0.25;
          }
          pfVar41 = pfVar41 + 1;
          lVar45 = lVar45 + -1;
          pfVar42 = pfVar42 + 1;
        } while (lVar45 != 0);
      }
      else {
        pfVar41 = pfVar65;
        uVar55 = uVar50;
        pfVar42 = pfVar58;
        do {
          while( true ) {
            fVar119 = *pfVar41;
            fVar114 = ABS(pfVar42[-1] - pfVar41[-1]);
            fVar111 = ABS(*pfVar42 - fVar119);
            if (fVar114 < 2.0) break;
            if (fVar111 < 2.0) goto LAB_00ef7fcc;
LAB_00ef7f94:
            if (fVar114 < 2.0) goto LAB_00ef7f9c;
LAB_00ef7fd8:
            if (fVar111 < 2.0) goto LAB_00ef7fe0;
LAB_00ef7fb0:
            uVar55 = uVar55 - 2;
            pfVar41 = pfVar41 + 2;
            pfVar42 = pfVar42 + 2;
            if (uVar55 == 0) goto LAB_00ef7ffc;
          }
          fVar119 = pfVar41[local_258 * 3 + -1];
          if (2.0 <= fVar111) goto LAB_00ef7f94;
LAB_00ef7fcc:
          in_d7 = (ulong)(uint)pfVar41[local_258 * 3];
          if (2.0 <= fVar114) goto LAB_00ef7fd8;
LAB_00ef7f9c:
          pfVar42[-1] = pfVar42[-1] + fVar119 * -0.25;
          if (2.0 <= fVar111) goto LAB_00ef7fb0;
LAB_00ef7fe0:
          *pfVar42 = *pfVar42 + (float)in_d7 * -0.25;
          uVar55 = uVar55 - 2;
          pfVar41 = pfVar41 + 2;
          pfVar42 = pfVar42 + 2;
        } while (uVar55 != 0);
LAB_00ef7ffc:
        uVar55 = uVar50 + uVar70;
        if (uVar67 != uVar50) goto LAB_00ef8008;
      }
      lVar83 = lVar83 + 1;
      pfVar65 = pfVar65 + lVar59;
      pfVar58 = pfVar58 + lVar59;
      lVar79 = lVar79 + lVar59;
    } while (lVar83 < (long)uVar72);
  }
  iVar112 = *(int *)((long)local_188 + 0x1c);
  uVar7 = *(undefined4 *)((long)local_188 + 0x3c);
  uVar8 = *(undefined4 *)((long)local_188 + 0x44);
  puVar40 = local_188 + 0xb;
  *(undefined4 *)(lVar89 + -0x30) = *(undefined4 *)(local_188 + 2);
  uVar53 = (uint)local_178;
  *(undefined4 *)(lVar89 + -0x40) = uVar39;
  *(uint *)(lVar89 + -0x38) = uVar53;
  uVar50 = local_180;
  uVar67 = local_1a0;
  pvVar90 = local_220;
  *(undefined4 *)(lVar89 + -0x10) = uVar8;
  *(undefined4 *)(lVar89 + -0x18) = uVar7;
  *(uint *)(lVar89 + -0x20) = (uint)(3 < iVar112);
  *(undefined8 **)(lVar89 + -0x28) = puVar40;
  *(undefined4 *)(lVar89 + -0x48) = uVar82;
  *(undefined1 **)(lVar89 + -0x50) = param_6;
  local_268 = lVar89;
  FUN_00ee26e8(piVar80,uVar67,uVar44 & 0xffffffff,uVar50,pfVar63,pvVar90,iVar115);
  puVar40 = local_250;
  iVar112 = *(int *)(param_6 + 0x18) + (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)) + -0x20;
  uVar53 = 2;
  if (iVar35 == 0) {
    uVar53 = 4;
  }
  if ((uint)local_1b8 == 0) {
    uVar54 = 0;
    uVar66 = 0;
    if (iVar38 <= iVar118) goto LAB_00ef8180;
LAB_00ef8144:
    uVar54 = *(int *)(param_6 + 8) * 8 - uVar66;
    iVar38 = 4;
    if (iVar35 == 0) {
      iVar38 = 5;
    }
    if (uVar54 < uVar53 + iVar112) {
      uVar53 = 0;
      *(undefined4 *)((long)local_250 + uVar70 * 4) = 0;
    }
    else {
      FUN_00ee1e78(param_6,*(undefined4 *)((long)local_250 + uVar70 * 4));
      uVar53 = *(uint *)((long)puVar40 + uVar70 * 4);
      iVar112 = *(int *)(param_6 + 0x18) + (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)) + -0x20;
    }
    iVar35 = (uint)local_1b8;
    if ((int)local_1b0 != (int)(uVar70 + 1)) {
      iVar113 = ((int)local_1b0 + -1) - iVar118;
      puVar86 = (uint *)((long)local_250 + (uVar70 + 1) * 4);
      uVar37 = uVar53;
      do {
        while (uVar54 < (uint)(iVar38 + iVar112)) {
          *puVar86 = uVar37;
          iVar113 = iVar113 + -1;
          puVar86 = puVar86 + 1;
          if (iVar113 == 0) goto LAB_00ef8298;
        }
        FUN_00ee1e78(param_6,*puVar86 ^ uVar37,iVar38);
        uVar37 = *puVar86;
        iVar112 = *(int *)(param_6 + 0x18) + (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)) + -0x20;
        uVar53 = uVar37 | uVar53;
        iVar113 = iVar113 + -1;
        puVar86 = puVar86 + 1;
        iVar35 = (uint)local_1b8;
      } while (iVar113 != 0);
    }
LAB_00ef8298:
    if (uVar66 != 0) goto LAB_00ef829c;
LAB_00ef8188:
    iVar38 = 0;
    iVar139 = (int)local_1b0;
    lVar59 = local_308;
    iVar112 = uStack_300._4_4_;
    puVar40 = local_2f8;
    uVar53 = local_2ec;
    lVar83 = local_2e8;
    iVar113 = local_2dc;
    pvVar90 = local_2d8;
    pvVar18 = local_2d0;
    iVar36 = local_2c8;
    uVar54 = local_2c4;
    uVar88 = local_2c0;
    uVar66 = local_2b8;
    uVar39 = local_2b4;
    pvVar19 = local_2b0;
    iVar73 = local_2a4;
    puVar20 = local_2a0;
    uVar37 = local_298;
    iVar124 = local_294;
    uVar67 = local_290;
    fVar111 = local_284;
    lVar79 = local_280;
    lVar45 = local_280;
    fVar114 = local_274;
    lVar81 = local_270;
    lVar93 = local_268;
    uVar50 = local_260;
    uVar72 = local_258;
    puVar47 = local_250;
    uVar46 = local_244;
    piVar60 = local_240;
    pfVar63 = local_238;
    pfVar58 = local_230;
    uVar126 = local_224;
    pvVar21 = local_220;
    iVar120 = local_214;
    uVar55 = local_210;
    fVar119 = local_204;
    lVar22 = local_200;
    psVar57 = local_1f8;
    uVar44 = local_1f0;
    uVar84 = local_1e8;
    uVar3 = local_1e8;
    piVar80 = local_1e0;
    uVar4 = local_1d8;
    uVar5 = local_1d0;
    lVar23 = local_1c8;
    uVar87 = local_1c0;
    uVar24 = local_1c0;
    uVar25 = local_1b8;
    uVar26 = local_1b0;
    lVar27 = local_1a8;
    uVar28 = local_1a0;
    uVar85 = local_198;
    uVar29 = local_190;
    puVar91 = local_188;
    uVar30 = local_180;
    piVar51 = local_170;
    iVar121 = local_164;
    iVar129 = local_160;
    fVar105 = local_15c;
    uVar82 = local_158;
    uVar127 = local_154;
    fVar97 = local_150;
    iVar138 = local_14c;
    fVar98 = local_110[0];
    uVar128 = (uint)local_178;
    uVar7 = local_178._4_4_;
  }
  else {
    uVar66 = (uint)(iVar112 + (uVar53 | 1) <= (uint)(*(int *)(param_6 + 8) * 8));
    uVar54 = uVar66;
    if (iVar118 < iVar38) goto LAB_00ef8144;
LAB_00ef8180:
    uVar53 = 0;
    iVar35 = (uint)local_1b8;
    if (uVar54 == 0) goto LAB_00ef8188;
LAB_00ef829c:
    uVar87 = local_1c0;
    uVar84 = local_1e8;
    lVar79 = local_280;
    if ((&DAT_002dc044)[local_280 + (long)(int)uVar53 + (long)(int)((local_1e8 & 0xffffffff) << 2)]
        == (&DAT_002dc044)[local_280 + (long)(int)uVar53 + ((long)(int)local_1e8 << 2 | 2U)]) {
      iVar38 = 0;
    }
    else {
      FUN_00ee1e78(param_6,uVar88,1);
      iVar38 = (int)uVar88 << 1;
      iVar35 = (uint)local_1b8;
    }
    iVar139 = (int)local_1b0;
    lVar59 = local_308;
    iVar112 = uStack_300._4_4_;
    puVar40 = local_2f8;
    uVar53 = local_2ec;
    lVar83 = local_2e8;
    iVar113 = local_2dc;
    pvVar90 = local_2d8;
    pvVar18 = local_2d0;
    iVar36 = local_2c8;
    uVar54 = local_2c4;
    uVar88 = local_2c0;
    uVar66 = local_2b8;
    uVar39 = local_2b4;
    pvVar19 = local_2b0;
    iVar73 = local_2a4;
    puVar20 = local_2a0;
    uVar37 = local_298;
    iVar124 = local_294;
    uVar67 = local_290;
    fVar111 = local_284;
    lVar45 = local_280;
    fVar114 = local_274;
    lVar81 = local_270;
    lVar93 = local_268;
    uVar50 = local_260;
    uVar72 = local_258;
    puVar47 = local_250;
    uVar46 = local_244;
    piVar60 = local_240;
    pfVar63 = local_238;
    pfVar58 = local_230;
    uVar126 = local_224;
    pvVar21 = local_220;
    iVar120 = local_214;
    uVar55 = local_210;
    fVar119 = local_204;
    lVar22 = local_200;
    psVar57 = local_1f8;
    uVar44 = local_1f0;
    uVar3 = local_1e8;
    piVar80 = local_1e0;
    uVar4 = local_1d8;
    uVar5 = local_1d0;
    lVar23 = local_1c8;
    uVar24 = local_1c0;
    uVar25 = local_1b8;
    uVar26 = local_1b0;
    lVar27 = local_1a8;
    uVar28 = local_1a0;
    uVar85 = local_198;
    uVar29 = local_190;
    puVar91 = local_188;
    uVar30 = local_180;
    piVar51 = local_170;
    iVar121 = local_164;
    iVar129 = local_160;
    fVar105 = local_15c;
    uVar82 = local_158;
    uVar127 = local_154;
    fVar97 = local_150;
    iVar138 = local_14c;
    fVar98 = local_110[0];
    uVar128 = (uint)local_178;
    uVar7 = local_178._4_4_;
  }
  if (iVar118 < iVar139) {
    uVar61 = uVar85 - uVar70;
    iVar38 = iVar38 + (int)uVar84 * 4;
    uVar68 = uVar70;
    if (1 < uVar61) {
      uVar71 = uVar61 & 0xfffffffffffffffe;
      uVar68 = uVar71 + uVar70;
      piVar69 = (int *)((long)puVar47 + uVar70 * 4 + 4);
      uVar75 = uVar71;
      do {
        uVar75 = uVar75 - 2;
        cVar10 = (&DAT_002dc044)[lVar79 + (long)iVar38 + (long)*piVar69];
        piVar69[-1] = (int)(char)(&DAT_002dc044)[lVar79 + (long)iVar38 + (long)piVar69[-1]];
        *piVar69 = (int)cVar10;
        piVar69 = piVar69 + 2;
      } while (uVar75 != 0);
      if (uVar61 == uVar71) goto LAB_00ef83e0;
    }
    lVar62 = uVar85 - uVar68;
    piVar69 = (int *)((long)puVar47 + uVar68 * 4);
    do {
      lVar62 = lVar62 + -1;
      *piVar69 = (int)(char)(&DAT_002dc044)[lVar79 + (long)*piVar69 + (long)iVar38];
      piVar69 = piVar69 + 1;
    } while (lVar62 != 0);
  }
LAB_00ef83e0:
  local_308 = lVar59;
  uStack_300._4_4_ = iVar112;
  local_2f8 = puVar40;
  local_2ec = uVar53;
  local_2e8 = lVar83;
  local_2dc = iVar113;
  local_2d8 = pvVar90;
  local_2d0 = pvVar18;
  local_2c8 = iVar36;
  local_2c4 = uVar54;
  local_2c0 = uVar88;
  local_2b8 = uVar66;
  local_2b4 = uVar39;
  local_2b0 = pvVar19;
  local_2a4 = iVar73;
  local_2a0 = puVar20;
  local_298 = uVar37;
  local_294 = iVar124;
  local_290 = uVar67;
  local_284 = fVar111;
  local_280 = lVar45;
  local_274 = fVar114;
  local_270 = lVar81;
  local_268 = lVar93;
  local_260 = uVar50;
  local_258 = uVar72;
  local_250 = puVar47;
  local_244 = uVar46;
  local_240 = piVar60;
  local_238 = pfVar63;
  local_230 = pfVar58;
  local_224 = uVar126;
  local_220 = pvVar21;
  local_214 = iVar120;
  local_210 = uVar55;
  local_204 = fVar119;
  local_200 = lVar22;
  local_1f8 = psVar57;
  local_1f0 = uVar44;
  local_1e8 = uVar3;
  local_1e0 = piVar80;
  local_1d8 = uVar4;
  local_1d0 = uVar5;
  local_1c8 = lVar23;
  local_1c0 = uVar24;
  local_1b8 = uVar25;
  local_1b0 = uVar26;
  local_1a8 = lVar27;
  local_1a0 = uVar28;
  local_198 = uVar85;
  local_190 = uVar29;
  local_188 = puVar91;
  local_170 = piVar51;
  local_164 = iVar121;
  local_160 = iVar129;
  local_15c = fVar105;
  local_158 = uVar82;
  local_154 = uVar127;
  local_150 = fVar97;
  local_14c = iVar138;
  local_110[0] = fVar98;
  local_178._0_4_ = uVar128;
  local_178._4_4_ = uVar7;
  if (*(int *)(param_6 + 0x18) + (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)) + -0x1c <= iVar115) {
    local_180 = uVar30;
    if (*(int *)((long)puVar91 + 0x44) == 0) {
      if ((int)uVar28 == 0) {
        if (((fVar114 != 0.0) || ((int)uVar128 < (int)uVar87 * 10)) ||
           (*(int *)((long)puVar91 + 0x1c) < 3)) {
          if (*(int *)((long)puVar91 + 0x1c) == 0) goto LAB_00ef9e38;
          goto LAB_00ef8408;
        }
        uVar39 = *(undefined4 *)((long)puVar91 + 0x54);
        *(int *)(lVar89 + -0x20) = (int)uVar87;
        *(long *)(lVar89 + -0x10) = lVar59;
        *(float *)(lVar89 + -0x18) = local_284;
        uVar39 = FUN_00edc690(piVar80,local_200,(long)puVar91 + 0x5c,uVar39,(long)puVar91 + 100,
                              local_2f8,iVar112 != 0,local_180);
        *(undefined4 *)((long)puVar91 + 0x54) = uVar39;
      }
      else {
        if (*(int *)((long)puVar91 + 0x1c) != 0) {
          if ((int)uVar84 != 0) goto LAB_00ef8408;
          uVar39 = 3;
          goto LAB_00ef840c;
        }
LAB_00ef9e38:
        uVar39 = 0;
        *(undefined4 *)((long)puVar91 + 0x54) = 0;
      }
    }
    else {
      *(undefined4 *)(puVar91 + 0xd) = 0;
LAB_00ef8408:
      uVar39 = 2;
LAB_00ef840c:
      *(undefined4 *)((long)puVar91 + 0x54) = uVar39;
    }
    FUN_00ee1fa4(param_6,uVar39,&DAT_002e13fb,5);
    iVar35 = (uint)local_1b8;
  }
  if (*(int *)((long)puVar91 + 0x44) != 0) {
    iVar38 = 8;
    if ((int)local_204 < 0x1b) {
      iVar38 = (int)local_204 / 3;
    }
    *local_170 = iVar38;
  }
  lVar89 = lVar89 - (local_270 + 0xfU & 0x7fffffff0);
  local_180 = lVar89;
  FUN_00ee5e68(piVar80,lVar89,iVar35,uVar87 & 0xffffffff);
  local_204 = (float)(iVar115 << 3);
  iVar35 = FUN_00ee3bec(param_6);
  iVar115 = 0;
  fVar111 = local_204;
  local_178 = param_6;
  if (iVar118 < (int)uVar85) {
    uVar88 = local_1b8 & 0xffffffff;
    iVar118 = 6;
    psVar57 = local_1f8;
    do {
      uVar67 = uVar70 + 1;
      iVar38 = (int)fVar111 - iVar115;
      uVar53 = ((int)psVar57[uVar67] - (int)psVar57[uVar70]) * (int)uVar87 <<
               (ulong)((uint)uVar88 & 0x1f);
      uVar54 = uVar53 * 8;
      if ((int)uVar53 < 0x31) {
        uVar53 = 0x30;
      }
      uVar66 = uVar54;
      if ((int)uVar53 <= (int)uVar54) {
        uVar66 = uVar53;
      }
      if (iVar35 + iVar118 * 8 < iVar38) {
        if (*(int *)(local_180 + uVar70 * 4) < 1) {
          iVar113 = 0;
          iVar112 = 0;
        }
        else {
          local_1d8 = CONCAT44(local_1d8._4_4_,iVar115);
          uVar54 = ~uVar54;
          if ((int)uVar54 < (int)~uVar53) {
            uVar54 = ~uVar53;
          }
          iVar112 = 0;
          iVar113 = 0;
          iVar115 = iVar118;
          do {
            puVar20 = local_178;
            iVar36 = local_170[uVar70];
            FUN_00ee1e78(local_178,iVar113 < iVar36,iVar115);
            iVar35 = FUN_00ee3bec(puVar20);
            uVar87 = local_1c0;
            psVar57 = local_1f8;
            param_6 = local_178;
            fVar111 = local_204;
            if (iVar36 <= iVar113) goto LAB_00ef8608;
            iVar38 = iVar38 + uVar54 + 1;
            if (iVar38 <= iVar35 + 8) {
              iVar115 = uVar66 + (int)local_1d8 + iVar112;
              iVar112 = uVar66 + iVar112;
              uVar88 = local_1b8 & 0xffffffff;
              goto LAB_00ef86a0;
            }
            iVar112 = iVar112 + uVar66;
            iVar113 = iVar113 + 1;
            iVar115 = 1;
          } while (iVar112 < *(int *)(local_180 + uVar70 * 4));
          iVar113 = 1;
LAB_00ef8608:
          iVar115 = (int)local_1d8 + iVar112;
          uVar88 = local_1b8 & 0xffffffff;
        }
        if (iVar113 != 0) {
LAB_00ef86a0:
          iVar118 = iVar118 + -1;
          if (iVar118 < 3) {
            iVar118 = 2;
          }
        }
      }
      else {
        iVar112 = 0;
      }
      uVar53 = (uint)uVar88;
      local_170[uVar70] = iVar112;
      uVar85 = local_198;
      uVar70 = uVar67;
      puVar91 = local_188;
    } while (uVar67 != local_198);
  }
  else {
    uVar53 = (uint)local_1b8;
  }
  uVar88 = local_1d0;
  piVar60 = local_1e0;
  iVar118 = local_294;
  iVar38 = (int)uVar87;
  iVar112 = (int)local_1d0;
  if (iVar38 == 2) {
    if (uVar53 != 0) {
      psVar57 = *(short **)(local_1e0 + 8);
      fVar111 = 1e-15;
      lVar59 = 0;
      fVar114 = 1e-15;
      sVar17 = *psVar57;
      do {
        lVar59 = lVar59 + 1;
        iVar113 = (int)sVar17 << (ulong)(uVar53 & 0x1f);
        iVar36 = (int)psVar57[lVar59] << (ulong)(uVar53 & 0x1f);
        if (iVar113 < iVar36) {
          lVar83 = (long)iVar36 - (long)iVar113;
          pfVar63 = (float *)(local_200 + ((long)(int)local_1f0 + (long)iVar113) * 4);
          pfVar58 = (float *)(local_200 + (long)iVar113 * 4);
          do {
            fVar105 = *pfVar58;
            fVar119 = *pfVar63;
            lVar83 = lVar83 + -1;
            fVar111 = fVar111 + ABS(fVar105) + ABS(fVar119);
            fVar114 = fVar114 + ABS(fVar105 + fVar119) + ABS(fVar105 - fVar119);
            pfVar63 = pfVar63 + 1;
            pfVar58 = pfVar58 + 1;
          } while (lVar83 != 0);
        }
        sVar17 = psVar57[lVar59];
      } while (lVar59 != 0xd);
      iVar113 = 5;
      if (1 < uVar53) {
        iVar113 = 0xd;
      }
      iVar36 = (int)psVar57[0xd] << (ulong)(uVar53 + 1 & 0x1f);
      local_154 = (uint)(fVar111 * (float)iVar36 < fVar114 * 0.707107 * (float)(iVar36 + iVar113));
    }
    iVar36 = FUN_00edbeec(&DAT_002e1400,&DAT_002e1454,0x15,*(undefined4 *)((long)puVar91 + 0xec));
    uVar53 = (uint)local_1b8;
    iVar113 = iVar112;
    if (iVar112 <= iVar36) {
      iVar113 = iVar36;
    }
    iVar36 = (int)local_1b0;
    if (iVar113 <= (int)local_1b0) {
      iVar36 = iVar113;
    }
    *(int *)((long)puVar91 + 0xec) = iVar36;
    fVar111 = local_204;
  }
  lVar59 = local_200;
  if ((int)fVar111 - iVar115 < iVar35 + 0x30) {
    uVar54 = 5;
    if (local_214 < 1) goto LAB_00ef887c;
LAB_00ef88e4:
    iVar113 = piVar60[10];
    uVar37 = 0x4fb >> (ulong)(local_298 & 0x1f);
    uVar66 = local_224;
    if ((int)uVar37 <= (int)local_224) {
      uVar66 = uVar37;
    }
    if (iVar112 == 0) {
      uVar37 = local_214 + local_2dc * -8;
      iVar36 = *(int *)(puVar91 + 7);
    }
    else {
      uVar37 = (local_214 + iVar38 * -0x48) - 0x20;
      uVar37 = uVar37 & ((int)uVar37 >> 0x1f ^ 0xffffffffU);
      iVar36 = *(int *)(puVar91 + 7);
    }
    if (iVar36 != 0) {
      uVar37 = (*(int *)((long)puVar91 + 0xdc) >> (iVar113 - uVar53 & 0x1f)) + uVar37;
    }
    if (iVar112 == 0) {
      lVar59 = *(long *)(piVar60 + 8);
      iVar73 = piVar60[2];
      if (*(int *)(puVar91 + 0xc) != 0) {
        iVar73 = *(int *)(puVar91 + 0xc);
      }
      iVar120 = *(int *)((long)puVar91 + 0xec);
      iVar121 = *(int *)((long)puVar91 + 0x44);
      lVar83 = puVar91[0x1e];
      iVar124 = (int)*(short *)(lVar59 + (long)iVar73 * 2) << (ulong)(uVar53 & 0x1f);
      if (iVar38 == 2) {
        iVar129 = iVar120;
        if (iVar73 <= iVar120) {
          iVar129 = iVar73;
        }
        iVar124 = ((int)*(short *)(lVar59 + (long)iVar129 * 2) << (ulong)(uVar53 & 0x1f)) + iVar124;
      }
      uVar46 = uVar37;
      if ((*local_240 != 0) && (*(float *)((long)puVar91 + 0x8c) < 0.4)) {
        uVar46 = uVar37 - (int)((0.4 - *(float *)((long)puVar91 + 0x8c)) * (float)(iVar124 << 3));
      }
      if (iVar38 == 2) {
        if (iVar73 <= iVar120) {
          iVar120 = iVar73;
        }
        fVar111 = (float)NEON_fminnm(*(undefined4 *)(puVar91 + 0x1d),0x3f800000);
        iVar120 = ((int)*(short *)(lVar59 + (long)iVar120 * 2) << (ulong)(uVar53 & 0x1f)) - iVar120;
        fVar122 = (((float)iVar120 * 0.8) / (float)iVar124) * (float)(int)uVar46;
        fVar111 = (fVar111 + -0.1) * (float)(iVar120 * 8);
        if (fVar111 <= fVar122) {
          fVar122 = fVar111;
        }
        uVar46 = uVar46 - (int)fVar122;
      }
      iVar38 = uVar46 + (local_160 - (0x13 << (ulong)(uVar53 & 0x1f)));
      iVar38 = iVar38 + (int)((local_15c + -0.044) * (float)iVar38);
      if ((iVar121 == 0) && (*local_240 != 0)) {
        uVar106 = 0x8f;
        uVar107 = 0xc2;
        uVar108 = 0xf5;
        uVar109 = 0xbd;
        fVar122 = *(float *)(puVar91 + 0x10) + -0.15 + -0.12;
        if (0.0 <= *(float *)(puVar91 + 0x10) + -0.15) {
          uVar106 = SUB41(fVar122,0);
          uVar107 = (undefined1)((uint)fVar122 >> 8);
          uVar108 = (undefined1)((uint)fVar122 >> 0x10);
          uVar109 = (undefined1)((uint)fVar122 >> 0x18);
        }
        iVar38 = iVar38 + (int)((float)(iVar124 << 3) * 1.2 *
                               (float)CONCAT13(uVar109,CONCAT12(uVar108,CONCAT11(uVar107,uVar106))))
        ;
        if (local_2ec != 0) {
          iVar38 = iVar38 + (int)((float)(iVar124 << 3) * 0.8);
        }
      }
      if (iVar121 == 0 && lVar83 != 0) {
        iVar73 = iVar38 + 3;
        if (-1 < iVar38) {
          iVar73 = iVar38;
        }
        iVar124 = iVar38 + (int)(fVar95 * (float)(iVar124 << 3));
        iVar38 = iVar73 >> 2;
        if (iVar73 >> 2 <= iVar124) {
          iVar38 = iVar124;
        }
      }
      iVar73 = (int)(fVar96 * (float)((int)local_210 *
                                      ((int)*(short *)(lVar59 + (long)(piVar60[2] + -2) * 2) <<
                                      (ulong)(uVar53 & 0x1f)) * 8));
      if (iVar73 <= iVar38 >> 2) {
        iVar73 = iVar38 >> 2;
      }
      if (iVar73 <= iVar38) {
        iVar38 = iVar73;
      }
      if (iVar36 != 0 && (iVar121 != 0 || lVar83 == 0)) {
        iVar38 = uVar37 + (int)((float)(int)(iVar38 - uVar37) * 0.67);
      }
      if ((local_15c < 0.2) && (lVar83 == 0)) {
        iVar73 = 96000 - iVar118;
        if (31999 < iVar73) {
          iVar73 = 32000;
        }
        fVar122 = 0.0;
        if (-1 < iVar73) {
          fVar122 = (float)iVar73 * 3.1e-06;
        }
        iVar38 = iVar38 + (int)(fVar122 * fVar104 * (float)iVar38);
      }
      iVar73 = uVar37 * 2;
      if (iVar38 <= (int)(uVar37 * 2)) {
        iVar73 = iVar38;
      }
      uVar37 = (iVar115 + iVar35 + 0x3f >> 6) + 2;
    }
    else {
      uVar46 = 0x60 >> (ulong)(local_298 & 0x1f);
      if (99 < *(int *)(puVar91 + 0x18)) {
        uVar46 = 0;
      }
      iVar38 = 0;
      if (100 < *(int *)(puVar91 + 0x18)) {
        iVar38 = -(0x90U >> (ulong)(local_298 & 0x1f));
      }
      iVar38 = uVar46 + uVar37 + iVar38 + (int)((local_15c + -0.25) * 400.0);
      uVar46 = local_2c8 + iVar115 + 0x167 >> 6;
      uVar37 = (iVar115 + iVar35 + 0x3f >> 6) + 2;
      iVar73 = iVar38;
      if (iVar38 < 0x191) {
        iVar73 = 400;
      }
      if (local_15c <= 0.7) {
        iVar73 = iVar38;
      }
      if ((int)uVar37 <= (int)uVar46) {
        uVar37 = uVar46;
      }
    }
    uVar46 = iVar73 + iVar35 + 0x20 >> 6;
    if ((int)uVar37 <= (int)uVar46) {
      uVar37 = uVar46;
    }
    uVar46 = uVar66;
    if ((int)uVar37 <= (int)uVar66) {
      uVar46 = uVar37;
    }
    iVar115 = *(int *)(puVar91 + 0x1c);
    bVar34 = local_244 == 0;
    uVar37 = 2;
    if (bVar34) {
      uVar37 = uVar46;
    }
    iVar38 = 0x80;
    if (bVar34) {
      iVar38 = uVar46 << 6;
    }
    iVar124 = 0;
    if (bVar34) {
      iVar124 = (iVar73 + iVar35) - local_214;
    }
    if (iVar115 < 0x3ca) {
      fVar122 = 1.0 / (float)(iVar115 + 0x15);
      *(int *)(puVar91 + 0x1c) = iVar115 + 1;
    }
    else {
      fVar122 = 0.001;
    }
    if (iVar36 != 0) {
      iVar115 = (iVar38 - local_214) + *(int *)((long)puVar91 + 0xd4);
      iVar35 = *(int *)(puVar91 + 0x1b) +
               (int)(fVar122 *
                    (float)(((iVar124 << (ulong)(iVar113 - uVar53 & 0x1f)) -
                            *(int *)((long)puVar91 + 0xdc)) - *(int *)(puVar91 + 0x1b)));
      *(int *)((long)puVar91 + 0xd4) = iVar115;
      *(int *)(puVar91 + 0x1b) = iVar35;
      *(int *)((long)puVar91 + 0xdc) = -iVar35;
      if (iVar115 < 0) {
        iVar35 = iVar115 + 0x3f;
        if (-1 < iVar115) {
          iVar35 = iVar115;
        }
        *(undefined4 *)((long)puVar91 + 0xd4) = 0;
        iVar115 = 0;
        if (local_244 == 0) {
          iVar115 = -(iVar35 >> 6);
        }
        uVar37 = iVar115 + uVar37;
      }
    }
    if ((int)uVar37 <= (int)uVar66) {
      uVar66 = uVar37;
    }
    FUN_00ee2350(param_6,uVar66);
  }
  else {
    if ((iVar112 < 1) && (*(int *)((long)puVar91 + 0x44) == 0)) {
      uVar54 = *(uint *)((long)puVar91 + 0xec);
      if (iVar118 < 64000) {
        fVar111 = 4.0;
joined_r0x00efa2ac:
        if ((int)local_1c0 == 2) goto LAB_00ef9b44;
LAB_00ef9e88:
        pfVar63 = local_230;
        fVar114 = local_15c;
      }
      else {
        if (79999 < iVar118) {
          fVar111 = 5.0;
          goto joined_r0x00efa2ac;
        }
        fVar111 = (float)(iVar118 + -64000 >> 10) * 0.0625 + 4.0;
        if ((int)local_1c0 != 2) goto LAB_00ef9e88;
LAB_00ef9b44:
        local_284 = fVar111;
        local_204 = local_15c;
        local_1d8 = CONCAT44(local_1d8._4_4_,iVar115);
        local_1f8 = (short *)CONCAT44(local_1f8._4_4_,fVar104);
        iVar118 = (int)**(short **)(piVar60 + 8);
        iVar115 = iVar118 << (ulong)(uVar53 & 0x1f);
        iVar35 = (int)local_1f0;
        fVar104 = (float)FUN_00edbce8(local_200 + (long)iVar115 * 4,
                                      local_200 + (long)(iVar115 + iVar35) * 4,
                                      (*(short **)(piVar60 + 8))[1] - iVar118 <<
                                      (ulong)(uVar53 & 0x1f));
        iVar118 = (int)*(short *)(*(long *)(piVar60 + 8) + 2);
        iVar115 = iVar118 << (ulong)(uVar53 & 0x1f);
        fVar111 = (float)FUN_00edbce8(lVar59 + (long)iVar115 * 4,
                                      lVar59 + (long)(iVar115 + iVar35) * 4,
                                      *(short *)(*(long *)(piVar60 + 8) + 4) - iVar118 <<
                                      (ulong)(uVar53 & 0x1f));
        iVar118 = (int)*(short *)(*(long *)(piVar60 + 8) + 4);
        iVar115 = iVar118 << (ulong)(uVar53 & 0x1f);
        fVar114 = (float)FUN_00edbce8(lVar59 + (long)iVar115 * 4,
                                      lVar59 + (long)(iVar115 + iVar35) * 4,
                                      *(short *)(*(long *)(piVar60 + 8) + 6) - iVar118 <<
                                      (ulong)(uVar53 & 0x1f));
        iVar118 = (int)*(short *)(*(long *)(piVar60 + 8) + 6);
        iVar115 = iVar118 << (ulong)(uVar53 & 0x1f);
        fVar119 = (float)FUN_00edbce8(lVar59 + (long)iVar115 * 4,
                                      lVar59 + (long)(iVar115 + iVar35) * 4,
                                      *(short *)(*(long *)(piVar60 + 8) + 8) - iVar118 <<
                                      (ulong)(uVar53 & 0x1f));
        iVar118 = (int)*(short *)(*(long *)(piVar60 + 8) + 8);
        iVar115 = iVar118 << (ulong)(uVar53 & 0x1f);
        fVar105 = (float)FUN_00edbce8(lVar59 + (long)iVar115 * 4,
                                      lVar59 + (long)(iVar115 + iVar35) * 4,
                                      *(short *)(*(long *)(piVar60 + 8) + 10) - iVar118 <<
                                      (ulong)(uVar53 & 0x1f));
        iVar118 = (int)*(short *)(*(long *)(piVar60 + 8) + 10);
        iVar115 = iVar118 << (ulong)(uVar53 & 0x1f);
        fVar97 = (float)FUN_00edbce8(lVar59 + (long)iVar115 * 4,
                                     lVar59 + (long)(iVar115 + iVar35) * 4,
                                     *(short *)(*(long *)(piVar60 + 8) + 0xc) - iVar118 <<
                                     (ulong)(uVar53 & 0x1f));
        iVar118 = (int)*(short *)(*(long *)(piVar60 + 8) + 0xc);
        iVar115 = iVar118 << (ulong)(uVar53 & 0x1f);
        fVar98 = (float)FUN_00edbce8(lVar59 + (long)iVar115 * 4,
                                     lVar59 + (long)(iVar115 + iVar35) * 4,
                                     *(short *)(*(long *)(piVar60 + 8) + 0xe) - iVar118 <<
                                     (ulong)(uVar53 & 0x1f));
        iVar118 = (int)*(short *)(*(long *)(piVar60 + 8) + 0xe);
        iVar115 = iVar118 << (ulong)(uVar53 & 0x1f);
        fVar99 = (float)FUN_00edbce8(lVar59 + (long)iVar115 * 4,
                                     lVar59 + (long)(iVar115 + iVar35) * 4,
                                     *(short *)(*(long *)(piVar60 + 8) + 0x10) - iVar118 <<
                                     (ulong)(uVar53 & 0x1f));
        fVar104 = ABS((fVar104 + 0.0 + fVar111 + fVar114 + fVar119 + fVar105 + fVar97 + fVar98 +
                      fVar99) * 0.125);
        if (1.0 < fVar104) {
          fVar104 = 1.0;
        }
        fVar111 = fVar104;
        if (8 < (int)uVar54) {
          lVar83 = 0;
          do {
            lVar79 = *(long *)(piVar60 + 8) + lVar83 * 2;
            iVar118 = (int)*(short *)(lVar79 + 0x10);
            iVar115 = iVar118 << (ulong)(uVar53 & 0x1f);
            fVar114 = (float)FUN_00edbce8(lVar59 + (long)iVar115 * 4,
                                          lVar59 + (long)(iVar115 + iVar35) * 4,
                                          *(short *)(lVar79 + 0x12) - iVar118 <<
                                          (ulong)(uVar53 & 0x1f));
            lVar83 = lVar83 + 1;
            if (ABS(fVar114) <= fVar111) {
              fVar111 = ABS(fVar114);
            }
          } while ((ulong)uVar54 - 8 != lVar83);
        }
        fVar111 = ABS(fVar111);
        if (1.0 < fVar111) {
          fVar111 = 1.0;
        }
        dVar100 = log((double)(1.001 - fVar104 * fVar104));
        __x = (double)(1.001 - fVar111 * fVar111);
        fVar104 = (float)(dVar100 * 1.4426950408889634) * 0.5;
        dVar101 = log(__x);
        pfVar63 = local_230;
        if (fVar104 <= (float)(dVar101 * 1.4426950408889634)) {
          dVar101 = log(__x);
          fVar104 = (float)(dVar101 * 1.4426950408889634);
        }
        fVar111 = (float)(dVar100 * 1.4426950408889634) * 0.75;
        if (fVar111 <= -4.0) {
          fVar111 = -4.0;
        }
        fVar111 = local_284 + fVar111;
        fVar114 = *(float *)(puVar91 + 0x1d) + 0.25;
        if (fVar104 * -0.5 <= *(float *)(puVar91 + 0x1d) + 0.25) {
          fVar114 = fVar104 * -0.5;
        }
        *(float *)(puVar91 + 0x1d) = fVar114;
        iVar115 = (int)local_1d8;
        iVar118 = local_294;
        fVar104 = local_1f8._0_4_;
        fVar114 = local_204;
      }
      fVar119 = 0.0;
      iVar35 = (int)local_1b0;
      if (1 < iVar35) {
        lVar59 = 0;
        fVar119 = 0.0;
        do {
          uVar70 = (ulong)(iVar35 - 1U);
          pfVar58 = pfVar63;
          iVar38 = -iVar35;
          do {
            iVar38 = iVar38 + 2;
            uVar70 = uVar70 - 1;
            fVar119 = fVar119 + *pfVar58 * (float)iVar38;
            pfVar58 = pfVar58 + 1;
          } while (uVar70 != 0);
          lVar59 = lVar59 + 1;
          pfVar63 = pfVar63 + piVar60[2];
        } while (lVar59 < (long)local_1c0);
      }
      fVar97 = (fVar119 / (float)(int)((iVar35 - 1U) * (int)local_1c0) + 1.0) / 6.0;
      fVar105 = SUB164(ZEXT816(0x40000000),0);
      fVar119 = SUB164(ZEXT816(0xc0000000),0);
      bVar110 = SUB161(ZEXT816(0xc0000000),3);
      if (fVar119 <= fVar97 || fVar105 < fVar97) {
        bVar110 = SUB161(ZEXT816(0x40000000),3);
      }
      fVar98 = (float)((uint)bVar110 << 0x18);
      if (fVar119 <= fVar97 && fVar97 <= fVar105) {
        fVar98 = fVar97;
      }
      fVar122 = ((fVar111 - fVar98) - fVar122) - (fVar114 + fVar114);
      if (*local_240 != 0) {
        fVar111 = *(float *)((long)puVar91 + 0x84) + 0.05;
        fVar111 = fVar111 + fVar111;
        fVar114 = fVar119;
        if (fVar119 <= fVar111 || fVar105 < fVar111) {
          fVar114 = fVar105;
        }
        if (fVar119 <= fVar111 && fVar111 <= fVar105) {
          fVar114 = fVar111;
        }
        fVar122 = fVar122 - fVar114;
      }
      uVar54 = (uint)(fVar122 + 0.5);
      if (9 < (int)uVar54) {
        uVar54 = 10;
      }
      uVar54 = uVar54 & ((int)uVar54 >> 0x1f ^ 0xffffffffU);
      uVar87 = local_1c0;
    }
    else {
      *(undefined4 *)(puVar91 + 0x1d) = 0;
      uVar54 = 5;
    }
    iVar38 = (int)uVar87;
    FUN_00ee1fa4(param_6,uVar54,&DAT_002e14a8,7);
    iVar35 = FUN_00ee3bec(param_6);
    uVar53 = (uint)local_1b8;
    if (0 < local_214) goto LAB_00ef88e4;
LAB_00ef887c:
    uVar66 = local_224;
  }
  uVar70 = local_270 + 0xfU & 0x7fffffff0;
  lVar89 = lVar89 - uVar70;
  local_1d8 = lVar89 - uVar70;
  lVar59 = local_1d8 - uVar70;
  local_224 = uVar66;
  uVar37 = FUN_00ee3bec(param_6);
  uVar53 = (uint)local_1b8;
  local_204 = 0.0;
  iVar115 = uVar66 * 0x40 + ~uVar37;
  iVar35 = 0;
  if ((1 < (uint)local_1b8) && ((int)local_1e8 != 0)) {
    bVar34 = (int)local_280 + 0x10 <= iVar115;
    local_204 = (float)(uint)bVar34;
    iVar35 = (uint)bVar34 << 3;
  }
  if (*local_240 == 0) {
    iVar118 = (int)uVar85 + -1;
  }
  else {
    iVar38 = (int)local_1c0;
    if (iVar118 < iVar38 * 32000) {
      iVar38 = 0xd;
    }
    else if (iVar118 < iVar38 * 48000) {
      iVar38 = 0x10;
    }
    else if (iVar118 < iVar38 * 60000) {
      iVar38 = 0x12;
    }
    else {
      iVar38 = 0x13;
      if ((int)local_210 * 80000 <= iVar118) {
        iVar38 = 0x14;
      }
    }
    iVar118 = *(int *)((long)puVar91 + 0x9c);
    if (*(int *)((long)puVar91 + 0x9c) <= iVar38) {
      iVar118 = iVar38;
    }
  }
  uVar39 = *(undefined4 *)(puVar91 + 0xc);
  if (*(int *)((long)puVar91 + 0x44) != 0) {
    iVar118 = 1;
  }
  local_214 = uVar66 * 0x40;
  *(int *)(lVar59 + -0x60) = iVar115 - iVar35;
  *(int *)(lVar59 + -0x10) = iVar118;
  uVar50 = local_1b0;
  uVar70 = local_210;
  *(undefined4 *)(lVar59 + -0x20) = 1;
  piVar80 = local_170;
  uVar72 = local_180;
  uVar67 = local_1d8;
  *(int *)(lVar59 + -0x38) = (int)uVar70;
  local_1f8 = (short *)lVar59;
  *(undefined4 *)(lVar59 + -0x18) = uVar39;
  *(undefined1 **)(lVar59 + -0x28) = param_6;
  *(uint *)(lVar59 + -0x30) = uVar53;
  *(long *)(lVar59 + -0x48) = lVar89;
  *(long *)(lVar59 + -0x40) = lVar59;
  *(float **)(lVar59 + -0x58) = local_110;
  *(ulong *)(lVar59 + -0x50) = uVar67;
  iVar38 = FUN_00ee3c8c(piVar60,uVar88 & 0xffffffff,uVar50,piVar80,uVar72,uVar54,
                        (long)puVar91 + 0xec,&local_154);
  uVar67 = local_1b0;
  uVar70 = local_1c0;
  iVar118 = *(int *)(puVar91 + 0xc);
  iVar115 = iVar38;
  if (iVar118 != 0) {
    iVar115 = iVar118 + -1;
    if (iVar118 + -1 <= iVar38) {
      iVar115 = iVar38;
    }
    if (iVar118 + 1 < iVar115) {
      iVar115 = iVar118 + 1;
    }
  }
  *(int *)(puVar91 + 0xc) = iVar115;
  iVar115 = local_224 * 8;
  FUN_00ee2ffc(piVar60,uVar88 & 0xffffffff,local_1b0 & 0xffffffff,local_220,local_268,lVar89,param_6
               ,local_1c0 & 0xffffffff);
  uVar53 = local_154;
  piVar60 = local_1e0;
  lVar79 = local_200;
  lVar59 = lVar59 - (local_260 + 0xf & 0x1fffffff0);
  lVar83 = local_200 + (long)(int)local_1f0 * 4;
  if ((int)uVar70 != 2) {
    lVar83 = 0;
  }
  uVar7 = *(undefined4 *)((long)puVar91 + 0x54);
  uVar8 = *(undefined4 *)((long)puVar91 + 0xec);
  uVar9 = *(undefined4 *)((long)puVar91 + 0x1c);
  uVar39 = *(undefined4 *)(puVar91 + 9);
  uVar82 = *(undefined4 *)((long)puVar91 + 0x4c);
  *(int *)(lVar59 + -0x50) = local_214 - iVar35;
  puVar40 = local_250;
  *(undefined4 *)(lVar59 + -0x20) = uVar9;
  uVar9 = (uint)local_1b8;
  *(undefined8 **)(lVar59 + -0x58) = puVar40;
  *(float *)(lVar59 + -0x78) = local_274;
  uVar70 = local_1d8;
  *(undefined4 *)(lVar59 + -0x10) = uVar39;
  *(undefined4 *)(lVar59 + -0x18) = uVar82;
  *(ulong *)(lVar59 + -0x80) = uVar70;
  pfVar63 = local_238;
  *(undefined8 **)(lVar59 + -0x28) = puVar91 + 10;
  *(int *)(lVar59 + -0x30) = iVar38;
  *(undefined4 *)(lVar59 + -0x38) = uVar9;
  *(undefined1 **)(lVar59 + -0x40) = param_6;
  *(float *)(lVar59 + -0x48) = local_110[0];
  *(undefined4 *)(lVar59 + -0x60) = uVar8;
  *(uint *)(lVar59 + -0x68) = uVar53;
  *(undefined4 *)(lVar59 + -0x70) = uVar7;
  FUN_00edca74(1,piVar60,uVar88 & 0xffffffff,uVar67 & 0xffffffff,lVar79,lVar83,lVar59,pfVar63);
  if (local_204 != 0.0) {
    FUN_00ee2214(param_6,*(int *)(puVar91 + 0xf) < 2,1);
  }
  uVar70 = local_1a0;
  uVar67 = local_1c0;
  psVar57 = local_1f8;
  pvVar90 = local_220;
  lVar83 = local_268;
  uVar39 = *(undefined4 *)(param_6 + 0x20);
  iVar118 = *(int *)(param_6 + 0x18);
  *(int *)(lVar59 + -8) = (int)local_1c0;
  *(undefined1 **)(lVar59 + -0x10) = param_6;
  FUN_00ee3140(piVar60,uVar70,uVar85 & 0xffffffff,pvVar90,lVar83,lVar89,psVar57,
               ((iVar115 + 0x20) - iVar118) - (int)LZCOUNT(uVar39));
  uVar70 = local_258;
  __n = local_258 * 4;
  memset(local_2b0,0,__n);
  if (iVar112 < (int)local_1b0) {
    puVar74 = (ulong *)(lVar83 + uVar88 * 4);
    uVar50 = uVar85 - uVar88;
    uVar72 = uVar50 & 0xfffffffffffffffe;
    lVar89 = 0;
    lVar59 = 0;
    puVar77 = (ulong *)((long)puVar91 + uVar70 * 0xc + uVar88 * 4 + local_1c8 * 4 + 0xfc);
    do {
      uVar55 = uVar88;
      if (uVar50 < 2) {
LAB_00ef92a8:
        lVar45 = (uVar55 + lVar89) * 4;
        lVar79 = uVar85 - uVar55;
        pfVar63 = (float *)(lVar83 + lVar45);
        pfVar58 = (float *)((long)puVar91 + lVar45 + uVar70 * 0xc + local_1c8 * 4 + 0xfc);
        do {
          fVar95 = *pfVar63;
          fVar122 = 0.5;
          if (fVar95 <= 0.5) {
            fVar122 = fVar95;
          }
          fVar104 = -0.5;
          if (-0.5 <= fVar122) {
            fVar104 = 0.5;
          }
          bVar34 = false;
          bVar31 = false;
          bVar33 = false;
          if (-0.5 <= fVar122) {
            bVar34 = false;
            bVar31 = false;
            bVar33 = true;
            if (!NAN(fVar95)) {
              bVar34 = fVar95 < 0.5;
              bVar31 = fVar95 == 0.5;
              bVar33 = false;
            }
          }
          if (bVar31 || bVar34 != bVar33) {
            fVar104 = fVar95;
          }
          lVar79 = lVar79 + -1;
          *pfVar58 = fVar104;
          pfVar63 = pfVar63 + 1;
          pfVar58 = pfVar58 + 1;
        } while (lVar79 != 0);
      }
      else {
        puVar43 = puVar77;
        uVar55 = uVar72;
        puVar78 = puVar74;
        do {
          uVar44 = *puVar78;
          uVar55 = uVar55 - 2;
          iVar115 = -(uint)(0.5 < (float)uVar44);
          iVar118 = -(uint)(0.5 < (float)(uVar44 >> 0x20));
          uVar84 = uVar44 ^ (uVar44 ^ 0x3f0000003f000000) & CONCAT44(iVar118,iVar115);
          iVar35 = -(uint)((float)uVar84 < -0.5);
          iVar38 = -(uint)((float)(uVar84 >> 0x20) < -0.5);
          *puVar43 = uVar44 ^ (uVar44 ^ CONCAT44(iVar38,iVar35) & 0x8000000080000000 ^
                                        0x3f0000003f000000) &
                              CONCAT17((byte)((uint)iVar118 >> 0x18) | (byte)((uint)iVar38 >> 0x18),
                                       CONCAT16((byte)((uint)iVar118 >> 0x10) |
                                                (byte)((uint)iVar38 >> 0x10),
                                                CONCAT15((byte)((uint)iVar118 >> 8) |
                                                         (byte)((uint)iVar38 >> 8),
                                                         CONCAT14((byte)iVar118 | (byte)iVar38,
                                                                  CONCAT13((byte)((uint)iVar115 >>
                                                                                 0x18) |
                                                                           (byte)((uint)iVar35 >>
                                                                                 0x18),
                                                                           CONCAT12((byte)((uint)
                                                  iVar115 >> 0x10) | (byte)((uint)iVar35 >> 0x10),
                                                  CONCAT11((byte)((uint)iVar115 >> 8) |
                                                           (byte)((uint)iVar35 >> 8),
                                                           (byte)iVar115 | (byte)iVar35)))))));
          puVar43 = puVar43 + 1;
          puVar78 = puVar78 + 1;
        } while (uVar55 != 0);
        uVar55 = uVar72 + uVar88;
        if (uVar50 != uVar72) goto LAB_00ef92a8;
      }
      lVar59 = lVar59 + 1;
      puVar77 = (ulong *)((long)puVar77 + local_1a8 * 4);
      puVar74 = (ulong *)((long)puVar74 + local_1a8 * 4);
      lVar89 = lVar89 + local_1a8;
    } while (lVar59 < (long)uVar67);
  }
  if (((local_244 ^ 1) & 1) == 0 && 0 < (int)(uint)local_260) {
    if ((uint)local_260 < 8) {
      uVar67 = 0;
    }
    else {
      uVar67 = local_260 & 0xfffffff8;
      auVar102 = NEON_fmov(0xc1e00000,4);
      puVar40 = (undefined8 *)((long)puVar91 + local_1c8 * 4 + 0x10c);
      uVar88 = uVar67;
      do {
        puVar40[-1] = auVar102._8_8_;
        puVar40[-2] = auVar102._0_8_;
        puVar40[1] = auVar102._8_8_;
        *puVar40 = auVar102._0_8_;
        uVar88 = uVar88 - 8;
        puVar40 = puVar40 + 4;
      } while (uVar88 != 0);
      if (uVar67 == (local_260 & 0xffffffff)) goto LAB_00ef9394;
    }
    lVar59 = (local_260 & 0xffffffff) - uVar67;
    puVar49 = (undefined4 *)((long)puVar91 + uVar67 * 4 + local_1c8 * 4 + 0xfc);
    do {
      lVar59 = lVar59 + -1;
      *puVar49 = 0xc1e00000;
      puVar49 = puVar49 + 1;
    } while (lVar59 != 0);
  }
LAB_00ef9394:
  *(int *)((long)puVar91 + 0x6c) = local_14c;
  *(float *)(puVar91 + 0xe) = local_150;
  *(undefined4 *)((long)puVar91 + 0x74) = local_2b4;
  if (local_2b8 != 0) {
    memcpy((void *)((long)pvVar90 + local_1a8 * 4),pvVar90,local_1a8 * 4);
  }
  pvVar18 = local_2d0;
  if ((int)local_1e8 == 0) {
    memcpy(local_2d8,local_2d0,__n);
    memcpy(pvVar18,pvVar90,__n);
  }
  else if (0 < (int)(uint)uVar70) {
    if (((uint)uVar70 < 8) ||
       ((lVar59 = local_1c8 * 4,
        (long)puVar91 + __n + lVar59 + 0xfc < (ulong)((long)puVar91 + local_2e8 + lVar59 + 0xfc) &&
        ((ulong)((long)puVar91 + lVar59 + 0xfc) < (long)puVar91 + local_2e8 + __n + lVar59 + 0xfc)))
       ) {
      uVar88 = 0;
    }
    else {
      uVar88 = local_2c0 & 0xfffffff8;
      pauVar64 = (undefined1 (*) [16])((long)puVar91 + local_1c8 * 4 + 0x10c);
      uVar67 = uVar88;
      do {
        pVar76 = (unkbyte9 *)(*pauVar64 + __n);
        fVar122 = *(float *)pauVar64[-1];
        fVar95 = *(float *)(pauVar64[-1] + 4);
        fVar104 = *(float *)(pauVar64[-1] + 8);
        fVar111 = *(float *)(pauVar64[-1] + 0xc);
        auVar102 = *pauVar64;
        uVar56 = *(undefined8 *)((long)pVar76 + 8);
        uVar67 = uVar67 - 8;
        pauVar64 = pauVar64 + 2;
        auVar116._0_4_ = -(uint)((float)*(undefined8 *)pVar76 < auVar102._0_4_);
        auVar116._4_4_ = -(uint)((float)((ulong)*(undefined8 *)pVar76 >> 0x20) < auVar102._4_4_);
        auVar116._8_4_ = -(uint)((float)uVar56 < auVar102._8_4_);
        auVar116._12_4_ = -(uint)((float)((ulong)uVar56 >> 0x20) < auVar102._12_4_);
        auVar11[9] = (char)((ulong)uVar56 >> 8);
        auVar11._0_9_ = *pVar76;
        auVar11[10] = (char)((ulong)uVar56 >> 0x10);
        auVar11[0xb] = (char)((ulong)uVar56 >> 0x18);
        auVar11[0xc] = (char)((ulong)uVar56 >> 0x20);
        auVar11[0xd] = (char)((ulong)uVar56 >> 0x28);
        auVar11[0xe] = (char)((ulong)uVar56 >> 0x30);
        auVar11[0xf] = (char)((ulong)uVar56 >> 0x38);
        auVar102 = auVar102 ^ (auVar102 ^ auVar11) & auVar116;
        *(uint *)((long)pVar76 + -8) =
             (uint)fVar104 ^
             ((uint)fVar104 ^ (uint)*(float *)((long)pVar76 + -8)) &
             -(uint)(*(float *)((long)pVar76 + -8) < fVar104);
        *(uint *)((long)pVar76 + -4) =
             (uint)fVar111 ^
             ((uint)fVar111 ^ (uint)*(float *)((long)pVar76 + -4)) &
             -(uint)(*(float *)((long)pVar76 + -4) < fVar111);
        *(uint *)(pVar76 + -1) =
             (uint)fVar122 ^
             ((uint)fVar122 ^ (uint)*(float *)(pVar76 + -1)) &
             -(uint)(*(float *)(pVar76 + -1) < fVar122);
        *(uint *)((long)pVar76 + -0xc) =
             (uint)fVar95 ^
             ((uint)fVar95 ^ (uint)*(float *)((long)pVar76 + -0xc)) &
             -(uint)(*(float *)((long)pVar76 + -0xc) < fVar95);
        *(long *)((long)pVar76 + 8) = auVar102._8_8_;
        *(long *)pVar76 = auVar102._0_8_;
      } while (uVar67 != 0);
      if (uVar88 == local_2c0) goto LAB_00ef94d8;
    }
    pfVar63 = (float *)((long)puVar91 + uVar88 * 4 + local_1c8 * 4 + 0xfc);
    lVar59 = local_2c0 - uVar88;
    do {
      fVar122 = pfVar63[uVar70];
      if (*pfVar63 <= pfVar63[uVar70]) {
        fVar122 = *pfVar63;
      }
      lVar59 = lVar59 + -1;
      pfVar63[uVar70] = fVar122;
      pfVar63 = pfVar63 + 1;
    } while (lVar59 != 0);
  }
LAB_00ef94d8:
  puVar20 = local_178;
  uVar53 = local_224;
  if (iVar112 < 1) {
    puVar40 = puVar91;
    if ((int)local_1b0 < (int)local_290) {
      uVar88 = local_1a8 - local_198;
      uVar67 = uVar88 & 0xfffffffffffffff8;
      lVar89 = 0;
      lVar59 = 0;
      puVar47 = (undefined8 *)((long)puVar91 + (local_198 + local_1c8) * 4 + 0x10c);
      auVar102 = NEON_fmov(0xc1e00000,4);
      do {
        uVar50 = local_198;
        if (uVar88 < 8) {
LAB_00ef99d8:
          puVar49 = (undefined4 *)((long)puVar91 + (uVar50 + lVar89) * 4 + local_1c8 * 4 + 0xfc);
          lVar83 = local_1a8 - uVar50;
          do {
            *puVar49 = 0;
            puVar49[uVar70 * 2] = 0xc1e00000;
            puVar49[uVar70] = 0xc1e00000;
            lVar83 = lVar83 + -1;
            puVar49 = puVar49 + 1;
          } while (lVar83 != 0);
        }
        else {
          lVar83 = lVar59 * local_1a8;
          uVar72 = (long)puVar91 + (local_198 + local_1c8 + lVar83) * 4 + 0xfc;
          uVar55 = (long)puVar91 + (uVar70 * 2 + local_1a8 + local_1c8 + lVar83) * 4 + 0xfc;
          uVar44 = (long)puVar91 + (local_1a8 + local_1c8 + lVar83) * 4 + 0xfc;
          uVar84 = (long)puVar91 + (uVar70 * 2 + local_198 + local_1c8 + lVar83) * 4 + 0xfc;
          uVar3 = (long)puVar91 + (local_198 + uVar70 + local_1c8 + lVar83) * 4 + 0xfc;
          uVar4 = (long)puVar91 + (local_1a8 + uVar70 + local_1c8 + lVar83) * 4 + 0xfc;
          if (((uVar72 < uVar55 && uVar84 < uVar44) || (uVar72 < uVar4 && uVar3 < uVar44)) ||
             (uVar84 < uVar4 && uVar3 < uVar55)) goto LAB_00ef99d8;
          puVar48 = puVar47;
          uVar50 = uVar67;
          do {
            puVar48[-1] = 0;
            puVar48[-2] = 0;
            puVar48[1] = 0;
            *puVar48 = 0;
            puVar52 = puVar48 + uVar70;
            puVar94 = (undefined8 *)((long)puVar48 + __n);
            uVar50 = uVar50 - 8;
            puVar48 = puVar48 + 4;
            uVar103 = auVar102._8_8_;
            puVar52[-1] = uVar103;
            uVar56 = auVar102._0_8_;
            puVar52[-2] = uVar56;
            puVar52[1] = uVar103;
            *puVar52 = uVar56;
            puVar94[-1] = uVar103;
            puVar94[-2] = uVar56;
            puVar94[1] = uVar103;
            *puVar94 = uVar56;
          } while (uVar50 != 0);
          uVar50 = uVar67 + local_198;
          if (uVar88 != uVar67) goto LAB_00ef99d8;
        }
        lVar59 = lVar59 + 1;
        puVar47 = (undefined8 *)((long)puVar47 + local_1a8 * 4);
        lVar89 = lVar89 + local_1a8;
      } while (lVar59 < (long)local_190);
    }
  }
  else {
    lVar83 = uVar70 * 2;
    local_180 = local_1a8 + local_1c8;
    local_1b8 = uVar85 + uVar70 + local_1c8;
    local_1c0 = local_1a8 + uVar70 + local_1c8;
    local_170 = (int *)(uVar85 + local_1c8);
    lVar79 = local_1c8 * 4;
    uVar67 = local_1a8 - uVar85;
    local_1d0 = lVar83 + uVar85 + local_1c8;
    lVar45 = local_1a8 * 4;
    uVar88 = uVar67 & 0xfffffffffffffff8;
    puVar48 = (undefined8 *)((long)puVar91 + lVar79 + 0x10c);
    lVar89 = 0;
    lVar59 = 0;
    uVar50 = local_1a0 & 0xfffffff8;
    puVar52 = (undefined8 *)((long)puVar91 + (long)local_170 * 4 + 0x10c);
    local_1d8 = uVar88 + uVar85;
    puVar47 = (undefined8 *)((long)puVar91 + uVar70 * 8 + lVar79 + 0xfc);
    auVar102 = NEON_fmov(0xc1e00000,4);
    puVar40 = puVar91;
    do {
      lVar81 = lVar59 * local_1a8;
      uVar72 = 0;
      uVar56 = auVar102._0_8_;
      uVar103 = auVar102._8_8_;
      if ((uint)local_1a0 < 8) {
LAB_00ef97cc:
        puVar49 = (undefined4 *)((long)puVar91 + (uVar72 + lVar89) * 4 + lVar79 + 0xfc);
        lVar93 = local_1a0 - uVar72;
        do {
          *puVar49 = 0;
          puVar49[uVar70 * 2] = 0xc1e00000;
          puVar49[uVar70] = 0xc1e00000;
          lVar93 = lVar93 + -1;
          puVar49 = puVar49 + 1;
        } while (lVar93 != 0);
      }
      else {
        uVar55 = (long)puVar40 + (lVar81 + local_1c8) * 4 + 0xfc;
        uVar44 = (long)puVar40 + (lVar83 + local_1c8 + local_1a0 + lVar81) * 4 + 0xfc;
        uVar84 = (long)puVar40 + (local_1c8 + local_1a0 + lVar81) * 4 + 0xfc;
        uVar3 = (long)puVar40 + (lVar83 + local_1c8 + lVar81) * 4 + 0xfc;
        uVar4 = (long)puVar40 + (uVar70 + local_1c8 + local_1a0 + lVar81) * 4 + 0xfc;
        uVar5 = (long)puVar40 + (uVar70 + local_1c8 + lVar81) * 4 + 0xfc;
        if (((uVar55 < uVar44 && uVar3 < uVar84) || (uVar55 < uVar4 && uVar5 < uVar84)) ||
           (uVar3 < uVar4 && uVar5 < uVar44)) goto LAB_00ef97cc;
        puVar92 = puVar47;
        puVar94 = puVar48;
        uVar72 = uVar50;
        do {
          puVar94[-1] = 0;
          puVar94[-2] = 0;
          puVar94[1] = 0;
          *puVar94 = 0;
          puVar92[1] = uVar103;
          *puVar92 = uVar56;
          puVar92[3] = uVar103;
          puVar92[2] = uVar56;
          puVar2 = (undefined8 *)((long)puVar94 + __n);
          uVar72 = uVar72 - 8;
          puVar94 = puVar94 + 4;
          puVar2[-1] = uVar103;
          puVar2[-2] = uVar56;
          puVar2[1] = uVar103;
          *puVar2 = uVar56;
          puVar92 = puVar92 + 4;
        } while (uVar72 != 0);
        uVar72 = uVar50;
        if (uVar50 != local_1a0) goto LAB_00ef97cc;
      }
      if ((int)local_1b0 < (int)local_1a8) {
        uVar72 = local_198;
        if (7 < uVar67) {
          uVar55 = (long)puVar40 + (long)((long)local_170 + lVar81) * 4 + 0xfc;
          uVar44 = (long)puVar40 + (lVar83 + local_1a8 + local_1c8 + lVar81) * 4 + 0xfc;
          uVar84 = (long)puVar40 + (local_180 + lVar81) * 4 + 0xfc;
          uVar3 = (long)puVar40 + (local_1d0 + lVar81) * 4 + 0xfc;
          uVar4 = (long)puVar40 + (local_1b8 + lVar81) * 4 + 0xfc;
          uVar5 = (long)puVar40 + (local_1c0 + lVar81) * 4 + 0xfc;
          if (((uVar44 <= uVar55 || uVar84 <= uVar3) && (uVar5 <= uVar55 || uVar84 <= uVar4)) &&
             (uVar5 <= uVar3 || uVar44 <= uVar4)) {
            puVar40 = puVar52;
            uVar72 = uVar88;
            do {
              puVar40[-1] = 0;
              puVar40[-2] = 0;
              puVar40[1] = 0;
              *puVar40 = 0;
              puVar94 = puVar40 + uVar70;
              puVar92 = (undefined8 *)((long)puVar40 + __n);
              uVar72 = uVar72 - 8;
              puVar40 = puVar40 + 4;
              puVar94[-1] = uVar103;
              puVar94[-2] = uVar56;
              puVar94[1] = uVar103;
              *puVar94 = uVar56;
              puVar92[-1] = uVar103;
              puVar92[-2] = uVar56;
              puVar92[1] = uVar103;
              *puVar92 = uVar56;
            } while (uVar72 != 0);
            uVar72 = local_1d8;
            if (uVar67 == uVar88) goto LAB_00ef983c;
          }
        }
        puVar49 = (undefined4 *)((long)puVar91 + (uVar72 + lVar89) * 4 + lVar79 + 0xfc);
        lVar81 = local_1a8 - uVar72;
        do {
          *puVar49 = 0;
          puVar49[uVar70 * 2] = 0xc1e00000;
          puVar49[uVar70] = 0xc1e00000;
          lVar81 = lVar81 + -1;
          puVar49 = puVar49 + 1;
        } while (lVar81 != 0);
      }
LAB_00ef983c:
      lVar59 = lVar59 + 1;
      puVar48 = (undefined8 *)((long)puVar48 + lVar45);
      puVar47 = (undefined8 *)((long)puVar47 + lVar45);
      lVar89 = lVar89 + local_1a8;
      puVar52 = (undefined8 *)((long)puVar52 + lVar45);
      puVar40 = local_188;
    } while (lVar59 < (long)local_190);
  }
  iVar115 = 0;
  if ((int)local_1e8 != 0 || local_2a4 != 0) {
    iVar115 = *(int *)(puVar40 + 0xf) + 1;
  }
  *(int *)(puVar40 + 0xf) = iVar115;
  *(undefined4 *)(puVar40 + 10) = *(undefined4 *)(local_178 + 0x20);
  FUN_00ee238c(local_178);
  if (*(int *)(puVar20 + 0x30) != 0) {
    uVar53 = 0xfffffffd;
  }
  return uVar53;
}

