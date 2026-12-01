// rea decompile_all
// name: FUN_00ed6ca4
// address: 0xed6ca4
// body: available
// range: 0xed6ca4-0xed8d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00ed6ca4(long *param_1,long param_2,uint param_3,long param_4,int param_5,long *param_6,
                undefined4 param_7)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  long lVar17;
  void *pvVar18;
  undefined4 uVar19;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  undefined8 uVar27;
  ulong uVar28;
  float *pfVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  undefined8 *puVar33;
  undefined4 *puVar34;
  ulong uVar35;
  float *pfVar36;
  undefined1 (*pauVar37) [16];
  int *piVar38;
  uint *puVar39;
  int iVar40;
  ulong uVar41;
  long *plVar42;
  ulong uVar43;
  uint uVar44;
  long *plVar45;
  ulong uVar46;
  size_t __n;
  ulong uVar47;
  long lVar48;
  uint uVar49;
  float fVar50;
  undefined1 auVar51 [16];
  undefined8 uVar52;
  int iVar53;
  int iVar56;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar57;
  long lVar58;
  long lVar59;
  float fVar60;
  long lVar61;
  long lVar62;
  long lStack_290;
  int aiStack_288 [8];
  long lStack_268;
  long lStack_260;
  long alStack_258 [2];
  uint auStack_248 [2];
  long lStack_240;
  uint auStack_238 [2];
  long lStack_230;
  long lStack_228;
  int aiStack_220 [4];
  int local_210;
  int local_20c;
  ulong local_208;
  undefined4 local_200;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  undefined1 *local_1f0;
  long local_1e8;
  undefined4 local_1dc;
  long local_1d8;
  ulong local_1d0;
  int local_1c4;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  void *local_1a0;
  void *local_198;
  long local_190;
  ulong local_188;
  ulong local_180;
  ulong local_178;
  long *local_170;
  int local_164;
  long local_160;
  ulong local_158;
  uint local_14c;
  ulong local_148;
  ulong local_140;
  long local_138;
  long local_130;
  ulong local_128;
  void *local_120;
  int local_114;
  ulong local_110;
  ulong local_108;
  long local_100;
  undefined4 local_f8;
  int local_f4;
  ulong local_f0;
  undefined8 local_e8;
  long *local_e0;
  undefined4 local_d4;
  long local_d0 [12];
  undefined8 local_68;
  
  local_100 = *param_1;
  local_68 = 0;
  iVar20 = *(int *)((long)param_1 + 0xc);
  uVar47 = (ulong)iVar20;
  if (*(int *)(local_100 + 0x28) < 0) {
    return -1;
  }
  iVar25 = *(int *)(local_100 + 4);
  local_180 = (ulong)*(uint *)(local_100 + 8);
  local_114 = (int)param_1[2];
  local_110 = (ulong)(int)*(uint *)(param_1 + 3);
  iVar24 = *(int *)((long)param_1 + 0x1c);
  local_148 = (ulong)iVar24;
  local_130 = (long)iVar25;
  uVar46 = (long)*(int *)((long)param_1 + 0x14) * (long)param_5;
  local_1b0 = (local_130 + 0x800) * uVar47;
  local_178 = *(long *)(local_100 + 0x20);
  local_190 = (long)(int)*(uint *)(local_100 + 8);
  local_1a8 = uVar47 * 0x18;
  local_120 = (void *)((long)param_1 + uVar47 * 0x60 + local_1b0 * 4 + 0x60);
  local_1d8 = local_190 * 8;
  local_198 = (void *)((long)local_120 + local_1d8);
  lVar48 = 0;
  local_188 = (ulong)*(uint *)(param_1 + 3);
  local_1d0 = local_190 << 1;
  local_1a0 = (void *)((long)local_198 + local_1d8);
  uVar49 = 0;
  while (*(int *)(local_100 + 0x30) << (ulong)(uVar49 & 0x1f) != (int)uVar46) {
    lVar48 = lVar48 + 8;
    bVar1 = *(int *)(local_100 + 0x28) <= (int)uVar49;
    uVar49 = uVar49 + 1;
    if (bVar1) {
      return -1;
    }
  }
  if (0x4fb < param_3) {
    return -1;
  }
  if (param_4 == 0) {
    return -1;
  }
  uVar31 = uVar47;
  if ((long)uVar47 < 2) {
    uVar31 = 1;
  }
  uVar28 = 0;
  if (uVar31 < 4) {
LAB_00ed6e90:
    iVar25 = iVar25 + 0x800;
    iVar40 = iVar25 * (int)uVar28;
    do {
      lVar58 = (long)param_1 + (long)iVar40 * 4 + 0x60;
      uVar31 = uVar28 + 1;
      local_d0[uVar28 + 2] = lVar58;
      iVar40 = iVar40 + iVar25;
      local_d0[uVar28] = lVar58 + uVar46 * -4 + 0x2000;
      uVar28 = uVar31;
    } while ((long)uVar31 < (long)uVar47);
  }
  else {
    auVar51 = ZEXT816(0x100000000);
    uVar28 = uVar31 & 0x7ffffffffffffffc;
    iVar40 = (int)(local_130 + 0x800);
    plVar45 = local_d0;
    plVar42 = local_d0 + 2;
    uVar26 = uVar28;
    do {
      plVar45 = plVar45 + 4;
      iVar53 = auVar51._0_4_;
      iVar56 = auVar51._4_4_;
      lVar61 = (long)param_1 + (long)(iVar40 * iVar53) * 4 + 0x60;
      lVar62 = (long)param_1 + (long)(iVar40 * iVar56) * 4 + 0x60;
      lVar58 = (long)param_1 + (long)(iVar40 * (iVar53 + SUB164(ZEXT816(0x200000002),0))) * 4 + 0x60
      ;
      lVar59 = (long)param_1 + (long)(iVar40 * (iVar56 + SUB164(ZEXT816(0x200000002),4))) * 4 + 0x60
      ;
      plVar45[-1] = lVar62;
      plVar45[-2] = lVar61;
      plVar45[1] = lVar59;
      *plVar45 = lVar58;
      auVar51._0_4_ = iVar53 + 4;
      auVar51._4_4_ = iVar56 + 4;
      auVar51._8_8_ = 0;
      uVar26 = uVar26 - 4;
      plVar42[-1] = lVar62 + uVar46 * -4 + 0x2000;
      plVar42[-2] = lVar61 + uVar46 * -4 + 0x2000;
      plVar42[1] = lVar59 + uVar46 * -4 + 0x2000;
      *plVar42 = lVar58 + uVar46 * -4 + 0x2000;
      plVar42 = plVar42 + 4;
    } while (uVar26 != 0);
    if (uVar31 != uVar28) goto LAB_00ed6e90;
  }
  local_1f4 = *(int *)(local_100 + 0xc);
  if (iVar24 <= *(int *)(local_100 + 0xc)) {
    local_1f4 = iVar24;
  }
  local_108 = local_148;
  if ((param_2 == 0) || ((int)param_3 < 2)) {
    FUN_00ed8da0(param_1,uVar46 & 0xffffffff,uVar49);
    FUN_00eda118(local_d0,param_4,uVar46 & 0xffffffff,iVar20,*(undefined4 *)((long)param_1 + 0x14),
                 local_100 + 0x10,param_1 + 0xb,param_7);
    iVar20 = 0;
    if (*(int *)((long)param_1 + 0x14) != 0) {
      iVar20 = (int)uVar46 / *(int *)((long)param_1 + 0x14);
    }
    return iVar20;
  }
  *(uint *)((long)param_1 + 0x3c) = (uint)((int)param_1[7] != 0);
  if (param_6 == (long *)0x0) {
    param_6 = local_d0 + 4;
    FUN_00ee153c(local_d0 + 4,param_2,param_3);
  }
  if ((local_114 == 1) && (0 < (int)(uint)local_180)) {
    if ((uint)local_180 < 4) {
LAB_00ed6ff4:
      uVar31 = 0;
    }
    else {
      lVar58 = local_190 * 4;
      lVar59 = local_1b0 * 4;
      lVar61 = local_1a8 * 4;
      if (((ulong)((long)param_1 + lVar59 + lVar61 + 0x60) <
           (long)param_1 + local_180 * 4 + lVar58 + lVar59 + lVar61 + 0x60) &&
         ((ulong)((long)param_1 + lVar58 + lVar59 + lVar61 + 0x60) <
          (long)param_1 + local_180 * 4 + lVar59 + lVar61 + 0x60)) goto LAB_00ed6ff4;
      uVar31 = local_180 & 0xfffffffc;
      pauVar37 = (undefined1 (*) [16])((long)param_1 + lVar59 + local_1a8 * 4 + 0x60);
      uVar28 = uVar31;
      do {
        auVar51 = *pauVar37;
        auVar55 = *(undefined1 (*) [16])(*pauVar37 + lVar58);
        uVar28 = uVar28 - 4;
        auVar54._0_4_ = -(uint)(auVar55._0_4_ < auVar51._0_4_);
        auVar54._4_4_ = -(uint)(auVar55._4_4_ < auVar51._4_4_);
        auVar54._8_4_ = -(uint)(auVar55._8_4_ < auVar51._8_4_);
        auVar54._12_4_ = -(uint)(auVar55._12_4_ < auVar51._12_4_);
        auVar55 = auVar55 ^ (auVar55 ^ auVar51) & auVar54;
        *(long *)(*pauVar37 + 8) = auVar55._8_8_;
        *(long *)*pauVar37 = auVar55._0_8_;
        pauVar37 = pauVar37 + 1;
      } while (uVar28 != 0);
      if (uVar31 == local_180) goto LAB_00ed7044;
    }
    lVar58 = local_180 - uVar31;
    pfVar29 = (float *)((long)param_1 + local_1b0 * 4 + uVar31 * 4 + local_1a8 * 4 + 0x60);
    pfVar36 = (float *)((long)param_1 +
                       local_1b0 * 4 + (uVar31 + local_190) * 4 + local_1a8 * 4 + 0x60);
    do {
      fVar60 = *pfVar29;
      if (*pfVar29 <= *pfVar36) {
        fVar60 = *pfVar36;
      }
      lVar58 = lVar58 + -1;
      *pfVar29 = fVar60;
      pfVar29 = pfVar29 + 1;
      pfVar36 = pfVar36 + 1;
    } while (lVar58 != 0);
  }
LAB_00ed7044:
  local_164 = param_3 * 8;
  iVar25 = (int)LZCOUNT((int)param_6[4]);
  iVar20 = (int)param_6[3] + iVar25 + -0x20;
  local_1e8 = param_4;
  local_f0 = uVar46;
  if (iVar20 < local_164) {
    if (iVar20 == 1) {
      local_20c = FUN_00ee177c(param_6,0xf);
      if (local_20c != 0) {
        iVar25 = (int)LZCOUNT((int)param_6[4]);
        goto LAB_00ed70fc;
      }
      local_1f8 = 0;
      local_20c = 0;
      iVar20 = 1;
    }
    else {
      local_1f8 = 0;
      local_20c = 0;
    }
  }
  else {
    local_20c = 1;
LAB_00ed70fc:
    *(int *)(param_6 + 3) = (local_164 + 0x20) - iVar25;
    local_1f8 = 1;
    iVar20 = local_164;
  }
  local_f8 = 0;
  fVar60 = 0.0;
  if ((int)local_110 == 0) {
    iVar25 = 0;
    if (iVar20 + 0x10 <= local_164) {
      iVar20 = FUN_00ee177c(param_6,1);
      if (iVar20 == 0) {
        iVar25 = 0;
        fVar60 = 0.0;
        local_f8 = 0;
      }
      else {
        uVar21 = FUN_00ee18d4(param_6,6);
        iVar20 = FUN_00ee1b20(param_6,uVar21 + 4);
        iVar25 = iVar20 + (0x10 << (ulong)(uVar21 & 0x1f)) + -1;
        iVar20 = FUN_00ee1b20(param_6,3);
        if (local_164 < (int)param_6[3] + (int)LZCOUNT((int)param_6[4]) + -0x1e) {
          local_f8 = 0;
        }
        else {
          local_f8 = FUN_00ee1824(param_6,&DAT_002da9c8,2);
        }
        fVar60 = (float)(iVar20 + 1) * 0.09375;
      }
      iVar20 = (int)param_6[3] + (int)LZCOUNT((int)param_6[4]) + -0x20;
    }
  }
  else {
    iVar25 = 0;
  }
  uVar31 = local_110;
  uVar46 = local_148;
  iVar24 = 1 << (ulong)(uVar49 & 0x1f);
  iVar20 = iVar20 + 3;
  local_158 = 0;
  local_f4 = iVar25;
  if ((uVar49 != 0) && (iVar20 <= local_164)) {
    local_158 = FUN_00ee177c(param_6,3);
    iVar20 = (int)param_6[3] + (int)LZCOUNT((int)param_6[4]) + -0x1d;
  }
  uVar22 = 0;
  local_1fc = iVar24;
  if ((int)local_158 == 0) {
    local_1fc = 0;
  }
  if (iVar20 <= local_164) {
    uVar22 = FUN_00ee177c(param_6,3);
  }
  FUN_00ee3374(local_100,uVar31 & 0xffffffff,uVar46 & 0xffffffff,local_120,uVar22,param_6,local_114,
               uVar49);
  local_1c0 = local_180 * 4;
  lVar58 = (long)aiStack_220 + (0x10 - (local_1c0 + 0xfU & 0x7fffffff0));
  uVar10 = (int)param_6[1] * 8;
  iVar20 = (int)param_6[3] + (int)LZCOUNT((int)param_6[4]) + -0x20;
  uVar21 = 2;
  if ((int)local_158 == 0) {
    uVar21 = 4;
  }
  if (uVar49 == 0) {
    local_e8 = (ulong)local_e8._4_4_ << 0x20;
  }
  else {
    local_e8 = CONCAT44(local_e8._4_4_,(uint)(iVar20 + (uVar21 | 1) <= uVar10));
  }
  local_210 = iVar24;
  local_1dc = param_7;
  local_1b8 = lVar58;
  local_170 = param_1;
  local_128 = uVar47;
  local_e0 = param_6;
  if ((int)uVar31 < (int)uVar46) {
    uVar10 = uVar10 - (int)local_e8;
    iVar25 = 4;
    if ((int)local_158 == 0) {
      iVar25 = 5;
    }
    if (uVar10 < uVar21 + iVar20) {
      uVar21 = 0;
      local_1f0 = (undefined1 *)&local_210;
    }
    else {
      local_1f0 = (undefined1 *)&local_210;
      uVar21 = FUN_00ee177c(param_6);
      iVar20 = (int)param_6[3] + (int)LZCOUNT((int)param_6[4]) + -0x20;
    }
    plVar42 = local_e0;
    *(uint *)(local_1b8 + local_110 * 4) = uVar21;
    if ((int)local_148 != (int)(local_110 + 1)) {
      iVar24 = ((int)local_148 + -1) - (int)local_110;
      puVar39 = (uint *)(local_1b8 + (local_110 + 1) * 4);
      uVar44 = uVar21;
      do {
        if ((uint)(iVar25 + iVar20) <= uVar10) {
          uVar23 = FUN_00ee177c(plVar42,iVar25);
          uVar44 = uVar23 ^ uVar44;
          uVar21 = uVar44 | uVar21;
          iVar20 = (int)plVar42[3] + (int)LZCOUNT((int)plVar42[4]) + -0x20;
        }
        iVar24 = iVar24 + -1;
        *puVar39 = uVar44;
        puVar39 = puVar39 + 1;
      } while (iVar24 != 0);
    }
    piVar38 = (int *)local_1f0;
    if ((int)local_e8 == 0) goto LAB_00ed7444;
LAB_00ed7510:
    plVar45 = local_e0;
    uVar46 = local_110;
    uVar47 = local_128;
    plVar42 = local_170;
    iVar25 = (int)local_148;
    iVar24 = (int)local_110;
    if ((&DAT_002dc044)[lVar48 + (long)(int)uVar21 + (long)(int)((local_158 & 0xffffffff) << 2)] ==
        (&DAT_002dc044)[lVar48 + (long)(int)uVar21 + ((long)(int)local_158 << 2 | 2U)]) {
      iVar20 = 0;
    }
    else {
      iVar20 = FUN_00ee177c(local_e0,1);
      iVar20 = iVar20 << 1;
    }
    if (iVar24 < iVar25) {
LAB_00ed7598:
      uVar28 = local_108 - uVar46;
      iVar20 = iVar20 + (int)local_158 * 4;
      uVar31 = uVar46;
      if (1 < uVar28) {
        uVar41 = uVar28 & 0xfffffffffffffffe;
        uVar31 = uVar41 + uVar46;
        piVar38 = (int *)(local_1b8 + uVar46 * 4 + 4);
        uVar26 = uVar41;
        do {
          uVar26 = uVar26 - 2;
          cVar9 = (&DAT_002dc044)[lVar48 + (long)iVar20 + (long)*piVar38];
          piVar38[-1] = (int)(char)(&DAT_002dc044)[lVar48 + (long)iVar20 + (long)piVar38[-1]];
          *piVar38 = (int)cVar9;
          piVar38 = piVar38 + 2;
        } while (uVar26 != 0);
        if (uVar28 == uVar41) goto LAB_00ed764c;
      }
      lVar59 = local_108 - uVar31;
      piVar38 = (int *)(local_1b8 + uVar31 * 4);
      do {
        lVar59 = lVar59 + -1;
        *piVar38 = (int)(char)(&DAT_002dc044)[lVar48 + (long)*piVar38 + (long)iVar20];
        piVar38 = piVar38 + 1;
      } while (lVar59 != 0);
    }
  }
  else {
    uVar21 = 0;
    local_1f0 = (undefined1 *)&local_210;
    piVar38 = &local_210;
    if ((int)local_e8 != 0) goto LAB_00ed7510;
LAB_00ed7444:
    local_1f0 = (undefined1 *)piVar38;
    iVar20 = 0;
    iVar25 = (int)local_148;
    plVar45 = local_e0;
    uVar46 = local_110;
    uVar47 = local_128;
    plVar42 = local_170;
    if ((int)local_110 < iVar25) goto LAB_00ed7598;
  }
LAB_00ed764c:
  if (local_164 < (int)plVar45[3] + (int)LZCOUNT((int)plVar45[4]) + -0x1c) {
    local_200 = 2;
  }
  else {
    local_200 = FUN_00ee1824(plVar45,&DAT_002da9cb,5);
  }
  uVar31 = local_1c0 + 0xfU & 0x7fffffff0;
  lVar58 = lVar58 - uVar31;
  local_e8 = lVar58;
  FUN_00ee5e68(local_100,lVar58,uVar49,local_114);
  iVar20 = param_3 << 6;
  local_208 = uVar31;
  local_160 = lVar58 - uVar31;
  iVar24 = FUN_00ee3bec(plVar45);
  local_1c4 = iVar20;
  local_14c = uVar49;
  if ((int)uVar46 < iVar25) {
    iVar25 = 6;
    uVar28 = local_108;
    uVar26 = local_178;
    lVar59 = local_160;
    iVar40 = local_114;
    do {
      while( true ) {
        uVar41 = uVar46 + 1;
        uVar21 = ((int)*(short *)(uVar26 + uVar41 * 2) - (int)*(short *)(uVar26 + uVar46 * 2)) *
                 iVar40 << (ulong)(uVar49 & 0x1f);
        uVar10 = uVar21 * 8;
        if ((int)uVar21 < 0x31) {
          uVar21 = 0x30;
        }
        uVar44 = uVar10;
        if ((int)uVar21 <= (int)uVar10) {
          uVar44 = uVar21;
        }
        if (iVar20 <= iVar24 + iVar25 * 8) break;
        if (*(int *)(local_e8 + uVar46 * 4) < 1) {
          *(undefined4 *)(lVar59 + uVar46 * 4) = 0;
        }
        else {
          uVar49 = ~uVar10;
          if ((int)uVar49 < (int)~uVar21) {
            uVar49 = ~uVar21;
          }
          local_138 = CONCAT44(local_138._4_4_,iVar25);
          iVar40 = 0;
          local_140 = uVar41;
          iVar53 = iVar20;
          do {
            iVar20 = iVar53;
            iVar56 = iVar40;
            plVar42 = local_e0;
            iVar25 = FUN_00ee177c(local_e0,iVar25);
            iVar24 = FUN_00ee3bec(plVar42);
            if (iVar25 == 0) goto LAB_00ed7844;
            if ((int)(uVar49 + iVar20 + 1) <= iVar24 + 8) break;
            iVar25 = 1;
            iVar40 = iVar56 + uVar44;
            iVar53 = iVar20 - uVar44;
          } while ((int)(iVar56 + uVar44) < *(int *)(local_e8 + uVar46 * 4));
          uVar10 = ~uVar10;
          if ((int)uVar10 < (int)~uVar21) {
            uVar10 = ~uVar21;
          }
          iVar20 = uVar10 + iVar20 + 1;
          iVar56 = uVar44 + iVar56;
LAB_00ed7844:
          *(int *)(local_160 + uVar46 * 4) = iVar56;
          uVar28 = local_108;
          uVar26 = local_178;
          lVar59 = local_160;
          uVar41 = local_140;
          plVar42 = local_170;
          uVar49 = local_14c;
          iVar40 = local_114;
          iVar25 = (int)local_138;
          if ((0 < iVar56) && (iVar25 = (int)local_138 + -1, iVar25 < 3)) {
            iVar25 = 2;
          }
        }
        uVar46 = uVar41;
        uVar47 = local_128;
        if (uVar41 == uVar28) goto LAB_00ed78bc;
      }
      *(undefined4 *)(lVar59 + uVar46 * 4) = 0;
      uVar46 = uVar41;
    } while (uVar41 != uVar28);
  }
  else {
  }
LAB_00ed78bc:
  plVar45 = local_e0;
  lVar58 = (lVar58 - uVar31) - local_208;
  local_138 = lVar58;
  if (iVar20 < iVar24 + 0x30) {
    local_178 = CONCAT44(local_178._4_4_,5);
  }
  else {
    uVar22 = FUN_00ee1824(local_e0,&DAT_002da9cf,7);
    local_178 = CONCAT44(local_178._4_4_,uVar22);
  }
  uVar46 = local_f0;
  uVar21 = FUN_00ee3bec(plVar45);
  iVar25 = local_114;
  lVar59 = local_160;
  bVar1 = false;
  iVar20 = 0;
  if ((1 < uVar49) && ((int)local_158 != 0)) {
    bVar1 = (int)lVar48 + 0x10 <= (int)(local_1c4 + ~uVar21);
    iVar20 = (uint)bVar1 << 3;
  }
  uVar31 = local_1c0 + 0xfU & 0x7fffffff0;
  lVar58 = lVar58 - uVar31;
  lVar32 = lVar58 - uVar31;
  *(uint *)(lVar32 + -0x60) = (local_1c4 + ~uVar21) - iVar20;
  lVar62 = local_e8;
  lVar61 = local_100;
  uVar28 = local_110;
  lVar48 = local_138;
  uVar31 = local_148;
  uVar26 = local_178 & 0xffffffff;
  local_160 = lVar32;
  *(long *)(lVar32 + -0x40) = lVar32;
  *(undefined4 **)(lVar32 + -0x58) = &local_d4;
  *(undefined4 *)(lVar32 + -0x10) = 0;
  *(undefined4 *)(lVar32 + -0x18) = 0;
  *(undefined4 *)(lVar32 + -0x20) = 0;
  *(long **)(lVar32 + -0x28) = plVar45;
  *(uint *)(lVar32 + -0x30) = uVar49;
  *(int *)(lVar32 + -0x38) = iVar25;
  *(long *)(lVar32 + -0x48) = lVar48;
  local_140 = lVar58;
  *(long *)(lVar32 + -0x50) = lVar58;
  uVar22 = FUN_00ee3c8c(lVar61,uVar28,uVar31 & 0xffffffff,lVar59,lVar62,uVar26,(long)&local_68 + 4,
                        &local_68);
  local_e8 = CONCAT44(local_e8._4_4_,uVar22);
  FUN_00ee3568(lVar61,local_188,uVar31 & 0xffffffff,local_120,lVar48,plVar45,iVar25);
  lVar48 = 0;
  iVar25 = (int)local_130;
  if (iVar25 < 0) {
    iVar25 = iVar25 + 1;
  }
  uVar49 = ((iVar25 >> 1) + 0x800) - (int)uVar46;
  do {
    memmove((void *)local_d0[lVar48 + 2],(void *)(local_d0[lVar48 + 2] + uVar46 * 4),
            -(ulong)(uVar49 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar49 << 2);
    iVar25 = local_114;
    lVar48 = lVar48 + 1;
  } while (lVar48 < (long)uVar47);
  local_178 = (ulong)(uint)((int)local_180 * local_114);
  lVar32 = lVar32 - (local_178 + 0xf & 0x1fffffff0);
  lVar58 = lVar32 - ((ulong)(uint)((int)uVar46 * local_114) * 4 + 0xf & 0x7fffffff0);
  lVar48 = lVar58 + uVar46 * 4;
  if (local_114 != 2) {
    lVar48 = 0;
  }
  uVar8 = (undefined4)local_68;
  uVar19 = local_68._4_4_;
  uVar22 = *(undefined4 *)((long)plVar42 + 0x24);
  lVar59 = plVar42[5];
  *(int *)(lVar58 + -0x50) = local_1c4 - iVar20;
  lVar61 = local_1b8;
  *(undefined4 *)(lVar58 + -0x10) = uVar22;
  lVar62 = local_100;
  uVar7 = (int)local_e8;
  *(long *)(lVar58 + -0x58) = lVar61;
  uVar22 = local_200;
  *(undefined4 *)(lVar58 + -0x30) = uVar7;
  uVar31 = local_110;
  *(undefined4 *)(lVar58 + -0x70) = uVar22;
  plVar45 = local_e0;
  uVar49 = local_14c;
  *(int *)(lVar58 + -0x78) = local_1fc;
  *(ulong *)(lVar58 + -0x80) = local_140;
  uVar47 = local_148;
  *(int *)(lVar58 + -0x18) = (int)lVar59;
  *(undefined4 *)(lVar58 + -0x20) = 0;
  *(long *)(lVar58 + -0x28) = (long)plVar42 + 0x2c;
  *(uint *)(lVar58 + -0x38) = uVar49;
  *(long **)(lVar58 + -0x40) = plVar45;
  *(undefined4 *)(lVar58 + -0x48) = local_d4;
  *(undefined4 *)(lVar58 + -0x60) = uVar19;
  *(undefined4 *)(lVar58 + -0x68) = uVar8;
  FUN_00edca74(0,lVar62,uVar31 & 0xffffffff,uVar47 & 0xffffffff,lVar58,lVar48,lVar32,0);
  if (bVar1) {
    iVar24 = FUN_00ee1b20(plVar45,1);
    lVar48 = plVar45[4];
    lVar59 = plVar45[3];
    iVar20 = local_164 + 0x20;
    *(int *)(lVar58 + -0x10) = iVar25;
    FUN_00ee3654(lVar62,uVar31 & 0xffffffff,uVar47 & 0xffffffff,local_120,local_138,local_160,
                 (iVar20 - (int)lVar59) - (int)LZCOUNT((int)lVar48),plVar45);
    uVar49 = local_14c;
    if (iVar24 != 0) {
      uVar22 = *(undefined4 *)((long)plVar42 + 0x2c);
      *(int *)(lVar58 + -8) = (int)plVar42[5];
      lVar48 = local_100;
      uVar47 = local_110;
      *(void **)(lVar58 + -0x20) = local_1a0;
      *(ulong *)(lVar58 + -0x18) = local_140;
      pvVar18 = local_120;
      *(undefined4 *)(lVar58 + -0x10) = uVar22;
      *(void **)(lVar58 + -0x30) = pvVar18;
      *(void **)(lVar58 + -0x28) = local_198;
      FUN_00edc394(lVar48,lVar58,lVar32,uVar49,local_114,uVar46 & 0xffffffff,uVar47,local_148);
    }
    if (local_1f8 == 0) goto LAB_00ed7d54;
LAB_00ed7cac:
    lVar59 = local_100;
    uVar46 = local_110;
    iVar20 = local_114;
    uVar47 = local_128;
    uVar22 = (undefined4)local_130;
    if (0 < (int)(uint)local_178) {
      if ((uint)local_178 < 8) {
        uVar28 = 0;
      }
      else {
        uVar28 = local_178 & 0xfffffff8;
        auVar51 = NEON_fmov(0xc1e00000,4);
        puVar33 = (undefined8 *)((long)plVar42 + (local_1b0 + local_1a8) * 4 + 0x70);
        uVar31 = uVar28;
        do {
          puVar33[-1] = auVar51._8_8_;
          puVar33[-2] = auVar51._0_8_;
          puVar33[1] = auVar51._8_8_;
          *puVar33 = auVar51._0_8_;
          uVar31 = uVar31 - 8;
          puVar33 = puVar33 + 4;
        } while (uVar31 != 0);
        if (uVar28 == local_178) goto LAB_00ed7eb0;
      }
      lVar48 = local_178 - uVar28;
      puVar34 = (undefined4 *)((long)plVar42 + uVar28 * 4 + local_1b0 * 4 + local_1a8 * 4 + 0x60);
      do {
        lVar48 = lVar48 + -1;
        *puVar34 = 0xc1e00000;
        puVar34 = puVar34 + 1;
      } while (lVar48 != 0);
    }
LAB_00ed7eb0:
    lVar48 = plVar42[5];
    *(undefined4 *)(lVar58 + -0x20) = *(undefined4 *)((long)plVar42 + 0x14);
    uVar31 = local_158;
    *(int *)(lVar58 + -0x10) = (int)lVar48;
    iVar25 = local_20c;
    *(int *)(lVar58 + -0x30) = (int)uVar31;
    pvVar18 = local_120;
    iVar24 = local_1f4;
    *(int *)(lVar58 + -0x18) = iVar25;
    *(uint *)(lVar58 + -0x28) = uVar49;
    FUN_00eda3b0(lVar59,lVar58,local_d0,pvVar18,uVar46,iVar24,iVar20,uVar47);
    if (uVar49 == 0) goto LAB_00ed7dcc;
LAB_00ed7f0c:
    uVar47 = local_128;
    lVar48 = 0;
    do {
      iVar20 = (int)plVar42[8];
      iVar25 = *(int *)((long)plVar42 + 0x44);
      lVar61 = local_d0[lVar48];
      lVar62 = plVar42[10];
      uVar7 = *(undefined4 *)((long)plVar42 + 0x54);
      if (iVar20 < 0x10) {
        iVar20 = 0xf;
      }
      if (iVar25 < 0x10) {
        iVar25 = 0xf;
      }
      *(int *)(plVar42 + 8) = iVar20;
      *(int *)((long)plVar42 + 0x44) = iVar25;
      uVar8 = *(undefined4 *)(lVar59 + 0x30);
      uVar27 = *(undefined8 *)(lVar59 + 0x48);
      *(int *)(lVar58 + -8) = (int)plVar42[5];
      *(undefined4 *)(lVar58 + -0x10) = uVar22;
      FUN_00ee5c14(lVar61,lVar61,iVar25,iVar20,uVar8,uVar7,(int)lVar62,uVar27);
      iVar25 = local_f4;
      uVar7 = local_f8;
      iVar20 = *(int *)(lVar59 + 0x30);
      lVar62 = plVar42[8];
      lVar32 = plVar42[9];
      lVar17 = plVar42[10];
      uVar27 = *(undefined8 *)(lVar59 + 0x48);
      lVar61 = lVar61 + (long)iVar20 * 4;
      iVar24 = (int)local_f0;
      *(int *)(lVar58 + -8) = (int)plVar42[5];
      *(undefined4 *)(lVar58 + -0x10) = uVar22;
      FUN_00ee5c14((int)lVar32,fVar60,lVar61,lVar61,(int)lVar62,iVar25,iVar24 - iVar20,(int)lVar17,
                   uVar7,uVar27);
      lVar48 = lVar48 + 1;
    } while (lVar48 < (long)uVar47);
  }
  else {
    lVar48 = plVar45[4];
    lVar59 = plVar45[3];
    iVar20 = local_164 + 0x20;
    *(int *)(lVar58 + -0x10) = iVar25;
    FUN_00ee3654(lVar62,uVar31 & 0xffffffff,uVar47 & 0xffffffff,local_120,local_138,local_160,
                 (iVar20 - (int)lVar59) - (int)LZCOUNT((int)lVar48),plVar45);
    uVar49 = local_14c;
    if (local_1f8 != 0) goto LAB_00ed7cac;
LAB_00ed7d54:
    lVar48 = plVar42[5];
    *(undefined4 *)(lVar58 + -0x20) = *(undefined4 *)((long)plVar42 + 0x14);
    lVar59 = local_100;
    *(int *)(lVar58 + -0x30) = (int)local_158;
    iVar25 = local_114;
    pvVar18 = local_120;
    uVar46 = local_128;
    uVar47 = local_188;
    iVar20 = local_1f4;
    *(int *)(lVar58 + -0x10) = (int)lVar48;
    *(undefined4 *)(lVar58 + -0x18) = 0;
    *(uint *)(lVar58 + -0x28) = uVar49;
    FUN_00eda3b0(lVar59,lVar58,local_d0,pvVar18,uVar47,iVar20,iVar25,uVar46);
    uVar22 = (undefined4)local_130;
    if (uVar49 != 0) goto LAB_00ed7f0c;
LAB_00ed7dcc:
    uVar47 = local_128;
    lVar48 = 0;
    do {
      iVar20 = (int)plVar42[8];
      iVar25 = *(int *)((long)plVar42 + 0x44);
      lVar62 = local_d0[lVar48];
      lVar61 = plVar42[10];
      uVar7 = *(undefined4 *)((long)plVar42 + 0x54);
      if (iVar20 < 0x10) {
        iVar20 = 0xf;
      }
      if (iVar25 < 0x10) {
        iVar25 = 0xf;
      }
      *(int *)(plVar42 + 8) = iVar20;
      *(int *)((long)plVar42 + 0x44) = iVar25;
      uVar8 = *(undefined4 *)(lVar59 + 0x30);
      uVar27 = *(undefined8 *)(lVar59 + 0x48);
      *(int *)(lVar58 + -8) = (int)plVar42[5];
      *(undefined4 *)(lVar58 + -0x10) = uVar22;
      FUN_00ee5c14(lVar62,lVar62,iVar25,iVar20,uVar8,uVar7,(int)lVar61,uVar27);
      lVar48 = lVar48 + 1;
    } while (lVar48 < (long)uVar47);
  }
  uVar46 = local_108;
  uVar47 = local_128;
  uVar22 = local_1dc;
  lVar61 = local_1e8;
  lVar48 = plVar42[8];
  lVar58 = plVar42[9];
  *(float *)(plVar42 + 9) = fVar60;
  *(int *)(plVar42 + 8) = local_f4;
  *(int *)((long)plVar42 + 0x44) = (int)lVar48;
  *(int *)((long)plVar42 + 0x54) = (int)plVar42[10];
  *(int *)((long)plVar42 + 0x4c) = (int)lVar58;
  *(undefined4 *)(plVar42 + 10) = local_f8;
  if (uVar49 != 0) {
    *(int *)((long)plVar42 + 0x44) = local_f4;
    *(float *)((long)plVar42 + 0x4c) = fVar60;
    *(undefined4 *)((long)plVar42 + 0x54) = local_f8;
  }
  if (local_114 == 1) {
    memcpy((void *)((long)local_120 + local_190 * 4),local_120,local_190 * 4);
  }
  plVar45 = local_e0;
  pvVar18 = local_198;
  if ((int)local_158 == 0) {
    __n = local_1d0 << 2;
    memcpy(local_1a0,local_198,__n);
    uVar46 = local_108;
    memcpy(pvVar18,local_120,__n);
    fVar60 = (float)local_210 * 0.001;
    if (9 < (int)plVar42[7]) {
      fVar60 = 1.0;
    }
    if ((int)local_190 < 1) goto LAB_00ed829c;
    uVar31 = local_1d0;
    if ((long)local_1d0 < 2) {
      uVar31 = 1;
    }
    if (uVar31 < 4) {
LAB_00ed8240:
      uVar28 = 0;
    }
    else {
      uVar28 = local_1d0;
      if ((long)local_1d0 < 2) {
        uVar28 = 1;
      }
      lVar48 = local_1b0 * 4;
      lVar58 = (local_1b0 + local_1a8) * 4;
      if (((long)plVar42 + local_1d0 * 0xc + lVar58 + 0x60 <
           (long)plVar42 + uVar28 * 4 + lVar48 + local_1a8 * 4 + 0x60) &&
         ((ulong)((long)plVar42 + lVar48 + local_1a8 * 4 + 0x60) <
          (long)plVar42 + uVar28 * 4 + local_1d0 * 0xc + lVar58 + 0x60)) goto LAB_00ed8240;
      uVar28 = uVar31 & 0x7ffffffffffffffc;
      puVar39 = (uint *)((long)plVar42 + lVar48 + local_1a8 * 4 + 0x60);
      uVar26 = uVar28;
      pfVar29 = (float *)((long)plVar42 + local_1d0 * 0xc + (local_1b0 + local_1a8) * 4 + 0x60);
      do {
        fVar50 = (float)((ulong)*(undefined8 *)(puVar39 + 2) >> 0x20);
        uVar27 = *(undefined8 *)puVar39;
        uVar49 = *puVar39;
        uVar21 = puVar39[1];
        uVar10 = *puVar39;
        uVar44 = puVar39[1];
        uVar26 = uVar26 - 4;
        pfVar29[2] = (float)(puVar39[2] ^
                            (puVar39[2] ^ (uint)(fVar60 + pfVar29[2])) &
                            -(uint)(fVar60 + pfVar29[2] < (float)*(undefined8 *)(puVar39 + 2)));
        pfVar29[3] = (float)((uint)fVar50 ^
                            ((uint)fVar50 ^ (uint)(fVar60 + pfVar29[3])) &
                            -(uint)(fVar60 + pfVar29[3] < fVar50));
        *pfVar29 = (float)(uVar49 ^ (uVar10 ^ (uint)(fVar60 + *pfVar29)) &
                                    -(uint)(fVar60 + *pfVar29 < (float)uVar27));
        pfVar29[1] = (float)(uVar21 ^ (uVar44 ^ (uint)(fVar60 + pfVar29[1])) &
                                      -(uint)(fVar60 + pfVar29[1] < (float)((ulong)uVar27 >> 0x20)))
        ;
        puVar39 = puVar39 + 4;
        pfVar29 = pfVar29 + 4;
      } while (uVar26 != 0);
      if (uVar31 == uVar28) goto LAB_00ed829c;
    }
    lVar58 = local_1d0 * 0xc + (local_1b0 + local_1a8) * 4;
    lVar48 = uVar28 + 0x18;
    pfVar29 = (float *)((long)plVar42 + uVar28 * 4 + local_1b0 * 4 + local_1a8 * 4 + 0x60);
    do {
      lVar62 = lVar48 * 4;
      lVar32 = lVar48 + -0x17;
      lVar48 = lVar48 + 1;
      fVar50 = fVar60 + *(float *)((long)plVar42 + lVar62 + lVar58);
      if (*pfVar29 <= fVar50) {
        fVar50 = *pfVar29;
      }
      *(float *)((long)plVar42 + lVar62 + lVar58) = fVar50;
      pfVar29 = pfVar29 + 1;
    } while (lVar32 < (long)local_1d0);
  }
  else if (0 < (int)local_180) {
    uVar31 = local_1d0;
    if ((long)local_1d0 < 2) {
      uVar31 = 1;
    }
    if (uVar31 < 8) {
LAB_00ed8100:
      uVar28 = 0;
    }
    else {
      uVar28 = local_1d0;
      if ((long)local_1d0 < 2) {
        uVar28 = 1;
      }
      lVar48 = local_1b0 * 4 + local_1a8 * 4;
      lVar58 = local_1b0 * 4 + uVar28 * 4 + local_1a8 * 4;
      if (((long)plVar42 + lVar48 + local_1d0 * 4 + 0x60 < (ulong)((long)plVar42 + lVar58 + 0x60))
         && ((ulong)((long)plVar42 + lVar48 + 0x60) < (long)plVar42 + lVar58 + local_1d0 * 4 + 0x60)
         ) goto LAB_00ed8100;
      uVar28 = uVar31 & 0x7ffffffffffffff8;
      pfVar29 = (float *)((long)plVar42 + (local_1b0 + local_1a8) * 4 + 0x70);
      uVar26 = uVar28;
      do {
        pfVar36 = pfVar29 + local_1d0;
        fVar13 = pfVar29[-4];
        fVar14 = pfVar29[-3];
        fVar15 = pfVar29[-2];
        fVar16 = pfVar29[-1];
        fVar60 = *pfVar29;
        fVar50 = pfVar29[1];
        fVar11 = pfVar29[2];
        fVar12 = pfVar29[3];
        fVar57 = (float)((ulong)*(undefined8 *)(pfVar36 + 2) >> 0x20);
        uVar27 = *(undefined8 *)pfVar36;
        uVar26 = uVar26 - 8;
        pfVar29 = pfVar29 + 8;
        pfVar36[-2] = (float)((uint)fVar15 ^
                             ((uint)fVar15 ^ (uint)pfVar36[-2]) & -(uint)(pfVar36[-2] < fVar15));
        pfVar36[-1] = (float)((uint)fVar16 ^
                             ((uint)fVar16 ^ (uint)pfVar36[-1]) & -(uint)(pfVar36[-1] < fVar16));
        pfVar36[-4] = (float)((uint)fVar13 ^
                             ((uint)fVar13 ^ (uint)pfVar36[-4]) & -(uint)(pfVar36[-4] < fVar13));
        pfVar36[-3] = (float)((uint)fVar14 ^
                             ((uint)fVar14 ^ (uint)pfVar36[-3]) & -(uint)(pfVar36[-3] < fVar14));
        pfVar36[2] = (float)((uint)fVar11 ^
                            ((uint)fVar11 ^ (uint)pfVar36[2]) &
                            -(uint)((float)*(undefined8 *)(pfVar36 + 2) < fVar11));
        pfVar36[3] = (float)((uint)fVar12 ^ ((uint)fVar12 ^ (uint)fVar57) & -(uint)(fVar57 < fVar12)
                            );
        *pfVar36 = (float)((uint)fVar60 ^
                          ((uint)fVar60 ^ (uint)*pfVar36) & -(uint)((float)uVar27 < fVar60));
        pfVar36[1] = (float)((uint)fVar50 ^
                            ((uint)fVar50 ^ (uint)pfVar36[1]) &
                            -(uint)((float)((ulong)uVar27 >> 0x20) < fVar50));
      } while (uVar26 != 0);
      if (uVar31 == uVar28) goto LAB_00ed829c;
    }
    pfVar29 = (float *)((long)plVar42 + uVar28 * 4 + local_1b0 * 4 + local_1a8 * 4 + 0x60);
    do {
      uVar28 = uVar28 + 1;
      fVar60 = pfVar29[local_1d0];
      if (*pfVar29 <= pfVar29[local_1d0]) {
        fVar60 = *pfVar29;
      }
      pfVar29[local_1d0] = fVar60;
      pfVar29 = pfVar29 + 1;
    } while ((long)uVar28 < (long)local_1d0);
  }
LAB_00ed829c:
  uVar31 = local_f0;
  iVar20 = (int)local_190;
  iVar25 = (int)local_148;
  if ((int)(uint)local_188 < 1) {
    if (iVar20 <= iVar25) goto LAB_00ed8a24;
    uVar26 = local_190 - uVar46;
    uVar28 = local_148;
    if (uVar26 < 8) {
LAB_00ed83f4:
      lVar58 = uVar28 * 4 + local_1b0 * 4 + local_1a8 * 4;
      lVar48 = 0;
      do {
        lVar62 = lVar48 * 4;
        lVar48 = lVar48 + 1;
        *(undefined4 *)((long)plVar42 + lVar62 + lVar58 + 0x60) = 0;
        *(undefined4 *)
         ((long)plVar42 + lVar62 + uVar28 * 4 + local_1d0 * 8 + local_1b0 * 4 + local_1a8 * 4 + 0x60
         ) = 0xc1e00000;
        *(undefined4 *)((long)plVar42 + lVar62 + lVar58 + local_1d0 * 4 + 0x60) = 0xc1e00000;
      } while (local_190 - uVar28 != lVar48);
    }
    else {
      lVar32 = uVar46 * 4;
      lVar48 = local_190 + local_1b0 + local_1a8;
      lVar58 = lVar32 + local_1b0 * 4 + local_1a8 * 4;
      lVar62 = lVar48 * 4;
      uVar41 = (long)plVar42 + lVar58 + 0x60;
      uVar43 = (long)plVar42 + local_1d0 * 8 + lVar62 + 0x60;
      uVar3 = (long)plVar42 + lVar62 + 0x60;
      uVar4 = (long)plVar42 + local_1d0 * 8 + lVar32 + local_1b0 * 4 + local_1a8 * 4 + 0x60;
      uVar30 = (long)plVar42 + (lVar48 + local_1d0) * 4 + 0x60;
      uVar35 = (long)plVar42 + lVar58 + local_1d0 * 4 + 0x60;
      if (((uVar41 < uVar43 && uVar4 < uVar3) || (uVar41 < uVar30 && uVar35 < uVar3)) ||
         (uVar4 < uVar30 && uVar35 < uVar43)) goto LAB_00ed83f4;
      uVar43 = uVar26 & 0xfffffffffffffff8;
      uVar28 = uVar43 + uVar46;
      puVar33 = (undefined8 *)((long)plVar42 + lVar32 + local_1b0 * 4 + local_1a8 * 4 + 0x60);
      auVar51 = NEON_fmov(0xc1e00000,4);
      uVar41 = uVar43;
      do {
        puVar33[1] = 0;
        *puVar33 = 0;
        puVar33[3] = 0;
        puVar33[2] = 0;
        puVar5 = puVar33 + local_1d0;
        puVar6 = (undefined8 *)((long)puVar33 + local_1d0 * 4);
        uVar41 = uVar41 - 8;
        puVar33 = puVar33 + 4;
        uVar52 = auVar51._8_8_;
        puVar5[1] = uVar52;
        uVar27 = auVar51._0_8_;
        *puVar5 = uVar27;
        puVar5[3] = uVar52;
        puVar5[2] = uVar27;
        puVar6[1] = uVar52;
        *puVar6 = uVar27;
        puVar6[3] = uVar52;
        puVar6[2] = uVar27;
      } while (uVar41 != 0);
      if (uVar26 != uVar43) goto LAB_00ed83f4;
    }
    uVar28 = local_190 - uVar46;
    if (7 < uVar28) {
      lVar58 = (uVar46 + local_190) * 4;
      lVar62 = (local_1b0 + local_1a8) * 4;
      lVar48 = lVar58 + local_1b0 * 4 + local_1a8 * 4;
      uVar26 = (long)plVar42 + lVar62 + (local_190 + local_1d0) * 8 + 0x60;
      uVar41 = (long)plVar42 + local_190 * 8 + (local_1b0 + local_1a8 + local_1d0) * 4 + 0x60;
      uVar43 = (long)plVar42 + lVar48 + 0x60;
      uVar3 = (long)plVar42 + local_190 * 8 + lVar62 + 0x60;
      uVar4 = (long)plVar42 + lVar58 + local_1d0 * 8 + local_1b0 * 4 + local_1a8 * 4 + 0x60;
      uVar30 = (long)plVar42 + lVar48 + local_1d0 * 4 + 0x60;
      if (((uVar26 <= uVar43 || uVar3 <= uVar4) && (uVar41 <= uVar43 || uVar3 <= uVar30)) &&
         (uVar41 <= uVar4 || uVar26 <= uVar30)) {
        uVar26 = uVar28 & 0xfffffffffffffff8;
        local_148 = uVar26 + uVar46;
        puVar33 = (undefined8 *)
                  ((long)plVar42 + (uVar46 + local_190 + local_1b0 + local_1a8) * 4 + 0x70);
        auVar51 = NEON_fmov(0xc1e00000,4);
        uVar46 = uVar26;
        do {
          puVar33[-1] = 0;
          puVar33[-2] = 0;
          puVar33[1] = 0;
          *puVar33 = 0;
          puVar5 = puVar33 + local_1d0;
          puVar6 = (undefined8 *)((long)puVar33 + local_1d0 * 4);
          uVar46 = uVar46 - 8;
          puVar33 = puVar33 + 4;
          uVar52 = auVar51._8_8_;
          puVar5[-1] = uVar52;
          uVar27 = auVar51._0_8_;
          puVar5[-2] = uVar27;
          puVar5[1] = uVar52;
          *puVar5 = uVar27;
          puVar6[-1] = uVar52;
          puVar6[-2] = uVar27;
          puVar6[1] = uVar52;
          *puVar6 = uVar27;
        } while (uVar46 != 0);
        if (uVar28 == uVar26) goto LAB_00ed8a24;
      }
    }
    lVar58 = local_1b0 * 4;
    lVar62 = local_1a8 * 4;
    lVar48 = 0;
    do {
      lVar32 = lVar48 * 4;
      lVar48 = lVar48 + 1;
      *(undefined4 *)((long)plVar42 + lVar32 + lVar58 + (local_148 + local_190) * 4 + lVar62 + 0x60)
           = 0;
      *(undefined4 *)
       ((long)plVar42 +
       lVar32 + local_148 * 4 + local_1d0 * 8 + local_190 * 4 + lVar58 + lVar62 + 0x60) = 0xc1e00000
      ;
      *(undefined4 *)
       ((long)plVar42 +
       lVar32 + local_148 * 4 + local_190 * 4 + lVar58 + lVar62 + local_1d0 * 4 + 0x60) = 0xc1e00000
      ;
    } while (local_190 - local_148 != lVar48);
    goto LAB_00ed8a24;
  }
  if ((uint)local_188 < 8) {
    uVar30 = 0;
LAB_00ed8708:
    lVar58 = uVar30 * 4 + local_1b0 * 4 + local_1a8 * 4;
    lVar48 = 0;
    do {
      lVar62 = lVar48 * 4;
      lVar48 = lVar48 + 1;
      *(undefined4 *)((long)plVar42 + lVar62 + lVar58 + 0x60) = 0;
      *(undefined4 *)
       ((long)plVar42 + lVar62 + uVar30 * 4 + local_1d0 * 8 + local_1b0 * 4 + local_1a8 * 4 + 0x60)
           = 0xc1e00000;
      *(undefined4 *)((long)plVar42 + lVar62 + lVar58 + local_1d0 * 4 + 0x60) = 0xc1e00000;
    } while ((uVar30 - local_188) + lVar48 != 0);
    uVar30 = uVar30 + lVar48;
  }
  else {
    lVar62 = local_1b0 * 4;
    lVar32 = local_1a8 * 4;
    lVar58 = local_1d0 * 4;
    lVar48 = local_188 * 4 + lVar62 + lVar32;
    uVar28 = (long)plVar42 + lVar62 + lVar32 + 0x60;
    uVar26 = (long)plVar42 + local_188 * 4 + local_1d0 * 8 + lVar62 + lVar32 + 0x60;
    uVar41 = (long)plVar42 + lVar48 + 0x60;
    uVar43 = (long)plVar42 + local_1d0 * 8 + lVar62 + lVar32 + 0x60;
    uVar3 = (long)plVar42 + lVar48 + lVar58 + 0x60;
    uVar4 = (long)plVar42 + lVar62 + lVar32 + lVar58 + 0x60;
    uVar30 = 0;
    if (((uVar28 < uVar26 && uVar43 < uVar41) || (uVar28 < uVar3 && uVar4 < uVar41)) ||
       (uVar43 < uVar3 && uVar4 < uVar26)) goto LAB_00ed8708;
    uVar30 = local_188 & 0xfffffff8;
    puVar33 = (undefined8 *)((long)plVar42 + lVar62 + local_1a8 * 4 + 0x60);
    auVar51 = NEON_fmov(0xc1e00000,4);
    uVar28 = uVar30;
    do {
      puVar33[1] = 0;
      *puVar33 = 0;
      puVar33[3] = 0;
      puVar33[2] = 0;
      puVar5 = puVar33 + local_1d0;
      puVar6 = (undefined8 *)((long)puVar33 + lVar58);
      uVar28 = uVar28 - 8;
      puVar33 = puVar33 + 4;
      uVar52 = auVar51._8_8_;
      puVar5[1] = uVar52;
      uVar27 = auVar51._0_8_;
      *puVar5 = uVar27;
      puVar5[3] = uVar52;
      puVar5[2] = uVar27;
      puVar6[1] = uVar52;
      *puVar6 = uVar27;
      puVar6[3] = uVar52;
      puVar6[2] = uVar27;
    } while (uVar28 != 0);
    if (uVar30 != local_188) goto LAB_00ed8708;
  }
  if (iVar25 < iVar20) {
    uVar26 = local_190 - uVar46;
    uVar28 = local_148;
    if (7 < uVar26) {
      lVar32 = uVar46 * 4;
      lVar48 = local_190 + local_1b0 + local_1a8;
      lVar58 = lVar32 + local_1b0 * 4 + local_1a8 * 4;
      lVar62 = lVar48 * 4;
      uVar41 = (long)plVar42 + lVar58 + 0x60;
      uVar43 = (long)plVar42 + local_1d0 * 8 + lVar62 + 0x60;
      uVar3 = (long)plVar42 + lVar62 + 0x60;
      uVar4 = (long)plVar42 + local_1d0 * 8 + lVar32 + local_1b0 * 4 + local_1a8 * 4 + 0x60;
      uVar35 = (long)plVar42 + (lVar48 + local_1d0) * 4 + 0x60;
      uVar2 = (long)plVar42 + lVar58 + local_1d0 * 4 + 0x60;
      if (((uVar43 <= uVar41 || uVar3 <= uVar4) && (uVar35 <= uVar41 || uVar3 <= uVar2)) &&
         (uVar35 <= uVar4 || uVar43 <= uVar2)) {
        uVar43 = uVar26 & 0xfffffffffffffff8;
        uVar28 = uVar43 + uVar46;
        puVar33 = (undefined8 *)((long)plVar42 + lVar32 + local_1b0 * 4 + local_1a8 * 4 + 0x60);
        auVar51 = NEON_fmov(0xc1e00000,4);
        uVar41 = uVar43;
        do {
          puVar33[1] = 0;
          *puVar33 = 0;
          puVar33[3] = 0;
          puVar33[2] = 0;
          puVar5 = puVar33 + local_1d0;
          puVar6 = (undefined8 *)((long)puVar33 + local_1d0 * 4);
          uVar41 = uVar41 - 8;
          puVar33 = puVar33 + 4;
          uVar52 = auVar51._8_8_;
          puVar5[1] = uVar52;
          uVar27 = auVar51._0_8_;
          *puVar5 = uVar27;
          puVar5[3] = uVar52;
          puVar5[2] = uVar27;
          puVar6[1] = uVar52;
          *puVar6 = uVar27;
          puVar6[3] = uVar52;
          puVar6[2] = uVar27;
        } while (uVar41 != 0);
        if (uVar26 == uVar43) goto LAB_00ed87f8;
      }
    }
    lVar58 = uVar28 * 4 + local_1b0 * 4 + local_1a8 * 4;
    lVar48 = 0;
    do {
      lVar62 = lVar48 * 4;
      lVar48 = lVar48 + 1;
      *(undefined4 *)((long)plVar42 + lVar62 + lVar58 + 0x60) = 0;
      *(undefined4 *)
       ((long)plVar42 + lVar62 + uVar28 * 4 + local_1d0 * 8 + local_1b0 * 4 + local_1a8 * 4 + 0x60)
           = 0xc1e00000;
      *(undefined4 *)((long)plVar42 + lVar62 + lVar58 + local_1d0 * 4 + 0x60) = 0xc1e00000;
    } while (local_190 - uVar28 != lVar48);
  }
LAB_00ed87f8:
  if (uVar30 < 8) {
    uVar35 = 0;
LAB_00ed8908:
    lVar58 = local_1b0 * 4;
    lVar62 = local_1a8 * 4;
    lVar48 = 0;
    do {
      lVar32 = lVar48 * 4;
      lVar48 = lVar48 + 1;
      *(undefined4 *)((long)plVar42 + lVar32 + lVar58 + lVar62 + (uVar35 + local_190) * 4 + 0x60) =
           0;
      *(undefined4 *)
       ((long)plVar42 + lVar32 + local_190 * 4 + local_1d0 * 8 + lVar58 + lVar62 + uVar35 * 4 + 0x60
       ) = 0xc1e00000;
      *(undefined4 *)
       ((long)plVar42 + lVar32 + local_190 * 4 + lVar58 + lVar62 + local_1d0 * 4 + uVar35 * 4 + 0x60
       ) = 0xc1e00000;
    } while (uVar30 - uVar35 != lVar48);
  }
  else {
    lVar48 = local_190 * 4 + local_1b0 * 4 + local_1a8 * 4;
    lVar32 = uVar30 * 4;
    lVar58 = lVar48 + local_1d0 * 4;
    lVar62 = local_190 * 4 + local_1d0 * 8 + local_1b0 * 4 + local_1a8 * 4;
    uVar28 = (long)plVar42 + lVar48 + 0x60;
    uVar26 = (long)plVar42 + lVar62 + lVar32 + 0x60;
    uVar41 = (long)plVar42 + lVar48 + lVar32 + 0x60;
    uVar43 = (long)plVar42 + lVar62 + 0x60;
    uVar3 = (long)plVar42 + lVar58 + lVar32 + 0x60;
    uVar4 = (long)plVar42 + lVar58 + 0x60;
    uVar35 = 0;
    if (((uVar28 < uVar26 && uVar43 < uVar41) || (uVar28 < uVar3 && uVar4 < uVar41)) ||
       (uVar43 < uVar3 && uVar4 < uVar26)) goto LAB_00ed8908;
    uVar35 = uVar30 & 0xfffffffffffffff8;
    puVar33 = (undefined8 *)((long)plVar42 + (local_190 + local_1b0 + local_1a8) * 4 + 0x70);
    auVar51 = NEON_fmov(0xc1e00000,4);
    uVar28 = uVar35;
    do {
      puVar33[-1] = 0;
      puVar33[-2] = 0;
      puVar33[1] = 0;
      *puVar33 = 0;
      puVar5 = puVar33 + local_1d0;
      puVar6 = (undefined8 *)((long)puVar33 + local_1d0 * 4);
      uVar28 = uVar28 - 8;
      puVar33 = puVar33 + 4;
      uVar52 = auVar51._8_8_;
      puVar5[-1] = uVar52;
      uVar27 = auVar51._0_8_;
      puVar5[-2] = uVar27;
      puVar5[1] = uVar52;
      *puVar5 = uVar27;
      puVar6[-1] = uVar52;
      puVar6[-2] = uVar27;
      puVar6[1] = uVar52;
      *puVar6 = uVar27;
    } while (uVar28 != 0);
    if (uVar30 != uVar35) goto LAB_00ed8908;
  }
  if (iVar25 < iVar20) {
    uVar28 = local_190 - uVar46;
    if (7 < uVar28) {
      lVar58 = (uVar46 + local_190) * 4;
      lVar62 = (local_1b0 + local_1a8) * 4;
      lVar48 = lVar58 + local_1b0 * 4 + local_1a8 * 4;
      uVar26 = (long)plVar42 + lVar62 + (local_190 + local_1d0) * 8 + 0x60;
      uVar41 = (long)plVar42 + lVar48 + 0x60;
      uVar43 = (long)plVar42 + local_1d8 + lVar62 + 0x60;
      uVar3 = (long)plVar42 + local_1d8 + (local_1b0 + local_1a8 + local_1d0) * 4 + 0x60;
      uVar4 = (long)plVar42 + lVar58 + local_1d0 * 8 + local_1b0 * 4 + local_1a8 * 4 + 0x60;
      uVar30 = (long)plVar42 + lVar48 + local_1d0 * 4 + 0x60;
      if (((uVar26 <= uVar41 || uVar43 <= uVar4) && (uVar3 <= uVar41 || uVar43 <= uVar30)) &&
         (uVar3 <= uVar4 || uVar26 <= uVar30)) {
        uVar26 = uVar28 & 0xfffffffffffffff8;
        local_148 = uVar26 + uVar46;
        puVar33 = (undefined8 *)
                  ((long)plVar42 + (uVar46 + local_190 + local_1b0 + local_1a8) * 4 + 0x70);
        auVar51 = NEON_fmov(0xc1e00000,4);
        uVar46 = uVar26;
        do {
          puVar33[-1] = 0;
          puVar33[-2] = 0;
          puVar33[1] = 0;
          *puVar33 = 0;
          puVar5 = puVar33 + local_1d0;
          puVar6 = (undefined8 *)((long)puVar33 + local_1d0 * 4);
          uVar46 = uVar46 - 8;
          puVar33 = puVar33 + 4;
          uVar52 = auVar51._8_8_;
          puVar5[-1] = uVar52;
          uVar27 = auVar51._0_8_;
          puVar5[-2] = uVar27;
          puVar5[1] = uVar52;
          *puVar5 = uVar27;
          puVar6[-1] = uVar52;
          puVar6[-2] = uVar27;
          puVar6[1] = uVar52;
          *puVar6 = uVar27;
        } while (uVar46 != 0);
        if (uVar28 == uVar26) goto LAB_00ed8a24;
      }
    }
    lVar58 = local_1b0 * 4;
    lVar62 = local_1a8 * 4;
    lVar48 = 0;
    do {
      lVar32 = lVar48 * 4;
      lVar48 = lVar48 + 1;
      *(undefined4 *)((long)plVar42 + lVar32 + lVar58 + (local_148 + local_190) * 4 + lVar62 + 0x60)
           = 0;
      *(undefined4 *)
       ((long)plVar42 +
       lVar32 + local_148 * 4 + local_1d0 * 8 + local_190 * 4 + lVar58 + lVar62 + 0x60) = 0xc1e00000
      ;
      *(undefined4 *)
       ((long)plVar42 +
       lVar32 + local_148 * 4 + local_190 * 4 + lVar58 + lVar62 + local_1d0 * 4 + 0x60) = 0xc1e00000
      ;
    } while (local_190 - local_148 != lVar48);
  }
LAB_00ed8a24:
  *(int *)((long)plVar42 + 0x2c) = (int)plVar45[4];
  FUN_00eda118(local_d0,lVar61,local_f0 & 0xffffffff,uVar47 & 0xffffffff,
               *(undefined4 *)((long)plVar42 + 0x14),lVar59 + 0x10,plVar42 + 0xb,uVar22);
  *(undefined4 *)(plVar42 + 7) = 0;
  if (local_164 < (int)plVar45[3] + (int)LZCOUNT((int)plVar45[4]) + -0x20) {
    return -3;
  }
  if ((int)plVar45[6] != 0) {
    *(undefined4 *)(plVar42 + 6) = 1;
  }
  iVar20 = 0;
  if (*(int *)((long)plVar42 + 0x14) != 0) {
    iVar20 = (int)uVar31 / *(int *)((long)plVar42 + 0x14);
  }
  return iVar20;
}

