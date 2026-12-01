// rea decompile_all
// name: FUN_01262a40
// address: 0x1262a40
// body: available
// range: 0x1262a40-0x1262cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01262a40(int param_1,long param_2,undefined4 *param_3,long param_4,uint param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  float *pfVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  float afStack_5d0 [168];
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined4 local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  float afStack_2d8 [162];
  
  uVar13 = (ulong)param_5;
  dVar15 = pow(10.0,(double)*(float *)(&DAT_0141fad0 + (long)param_1 * 4));
  auVar17 = NEON_rev64(*(undefined1 (*) [16])(param_3 + 7),4);
  auVar18 = NEON_rev64(*(undefined1 (*) [16])(param_3 + 3),4);
  pfVar2 = afStack_5d0 + 6;
  local_310 = NEON_rev64(*(undefined8 *)(param_3 + 1),4);
  uStack_2f8 = 0;
  local_300 = 0;
  uStack_2e8 = 0;
  uStack_2f0 = 0;
  uVar20 = 0;
  uVar19 = 0;
  afStack_5d0[2] = 0.0;
  afStack_5d0[3] = 0.0;
  afStack_5d0[0] = 0.0;
  afStack_5d0[1] = 0.0;
  auVar17 = NEON_ext(auVar17,auVar17,8,1);
  local_2e0 = 0;
  auVar18 = NEON_ext(auVar18,auVar18,8,1);
  afStack_5d0[4] = 0.0;
  afStack_5d0[5] = 0.0;
  uStack_328 = auVar17._8_8_;
  local_330 = auVar17._0_8_;
  uStack_318 = auVar18._8_8_;
  uStack_320 = auVar18._0_8_;
  local_308 = *param_3;
  if (0 < (int)param_5) {
    iVar8 = param_5 - 1;
    uVar6 = 0;
    fVar14 = (float)dVar15 / 4.5;
    if (((iVar8 != 0) && (iVar8 - (int)(uVar13 - 1) <= iVar8)) && (uVar13 - 1 >> 0x20 == 0)) {
      uVar6 = uVar13 & 0xfffffffe;
      uVar7 = 0;
      do {
        lVar4 = (long)iVar8;
        iVar8 = iVar8 + -2;
        fVar16 = *(float *)(&DAT_0141fab0 +
                           (long)*(int *)(param_2 +
                                         (long)(int)(((uint)uVar7 ^ 0xfffffffe) + param_5) * 4) * 4)
        ;
        uVar12 = uVar7 + 2;
        afStack_2d8[uVar7] =
             fVar14 * *(float *)(&DAT_0141fab0 + (long)*(int *)(param_2 + lVar4 * 4) * 4);
        afStack_2d8[uVar7 + 1] = fVar14 * fVar16;
        uVar7 = uVar12;
      } while (uVar6 != uVar12);
      if (uVar6 == uVar13) goto LAB_01262b9c;
    }
    iVar8 = ~(uint)uVar6 + param_5;
    lVar4 = uVar13 - uVar6;
    pfVar11 = afStack_2d8 + uVar6;
    do {
      lVar1 = (long)iVar8;
      iVar8 = iVar8 + -1;
      lVar4 = lVar4 + -1;
      *pfVar11 = fVar14 * *(float *)(&DAT_0141fab0 + (long)*(int *)(param_2 + lVar1 * 4) * 4);
      pfVar11 = pfVar11 + 1;
    } while (lVar4 != 0);
  }
LAB_01262b9c:
  uVar6 = -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
  memset((void *)((long)afStack_2d8 + uVar6),0,uVar6);
  iVar8 = param_5 * 2;
  FUN_0126a5bc(afStack_2d8,&local_330,param_3,iVar8,10,pfVar2,param_7,param_8,uVar19,uVar20);
  if (0 < (int)param_5) {
    if (param_5 < 8) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      uVar7 = uVar13 - 1;
      if ((((int)((param_5 - 1) - (int)uVar7) <= (int)(param_5 - 1)) && (uVar7 >> 0x20 == 0)) &&
         (iVar9 = iVar8 + -1, iVar9 - (int)uVar7 <= iVar9)) {
        uVar6 = uVar13 & 0xfffffff8;
        puVar10 = (undefined8 *)(param_4 + 0x10);
        uVar12 = uVar6;
        do {
          iVar5 = (int)uVar7;
          uVar12 = uVar12 - 8;
          uVar7 = (ulong)(iVar5 - 8);
          auVar17._0_4_ = afStack_5d0[(long)iVar5 + 3] + afStack_5d0[(long)iVar9 + 3];
          auVar17._4_4_ = afStack_5d0[(long)iVar5 + 4] + afStack_5d0[(long)iVar9 + 4];
          auVar17._8_4_ = afStack_5d0[(long)iVar5 + 5] + afStack_5d0[(long)iVar9 + 5];
          auVar17._12_4_ = afStack_5d0[(long)iVar5 + 6] + afStack_5d0[(long)iVar9 + 6];
          auVar18._0_4_ = afStack_5d0[(long)iVar5 + -1] + afStack_5d0[(long)iVar9 + -1];
          auVar18._4_4_ = afStack_5d0[iVar5] + afStack_5d0[iVar9];
          auVar18._8_4_ = afStack_5d0[(long)iVar5 + 1] + afStack_5d0[(long)iVar9 + 1];
          auVar18._12_4_ = afStack_5d0[(long)iVar5 + 2] + afStack_5d0[(long)iVar9 + 2];
          auVar17 = NEON_rev64(auVar17,4);
          auVar18 = NEON_rev64(auVar18,4);
          auVar17 = NEON_ext(auVar17,auVar17,8,1);
          auVar18 = NEON_ext(auVar18,auVar18,8,1);
          puVar10[-1] = auVar17._8_8_;
          puVar10[-2] = auVar17._0_8_;
          puVar10[1] = auVar18._8_8_;
          *puVar10 = auVar18._0_8_;
          puVar10 = puVar10 + 4;
          iVar9 = iVar9 + -8;
        } while (uVar12 != 0);
        if (uVar6 == uVar13) {
          return;
        }
      }
    }
    iVar9 = ~(uint)uVar6 + param_5;
    iVar8 = ~(uint)uVar6 + iVar8;
    lVar4 = uVar13 - uVar6;
    pfVar11 = (float *)(param_4 + uVar6 * 4);
    do {
      lVar1 = (long)iVar9;
      iVar9 = iVar9 + -1;
      lVar3 = (long)iVar8;
      iVar8 = iVar8 + -1;
      lVar4 = lVar4 + -1;
      *pfVar11 = pfVar2[lVar1] + pfVar2[lVar3];
      pfVar11 = pfVar11 + 1;
    } while (lVar4 != 0);
  }
  return;
}

