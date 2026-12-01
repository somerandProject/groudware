// rea decompile_all
// name: FUN_00edafc8
// address: 0xedafc8
// body: available
// range: 0xedafc8-0xedb243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edafc8(undefined1 (*param_1) [16],long param_2,undefined8 *param_3,int param_4,
                 uint param_5)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined4 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  float *pfVar16;
  ulong uVar17;
  uint uVar18;
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float afStack_80 [2];
  undefined8 *local_78;
  undefined8 local_70 [2];
  
  uVar17 = (ulong)param_5;
  lVar8 = -(uVar17 * 4 + 0xf & 0x7fffffff0);
  pfVar16 = (float *)((long)afStack_80 + lVar8);
  iVar5 = param_5 - 1;
  if (0 < (int)param_5) {
    if (param_5 < 8) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      if ((iVar5 - (int)(uVar17 - 1) <= iVar5) && (uVar17 - 1 >> 0x20 == 0)) {
        uVar7 = uVar17 & 0xfffffff8;
        puVar13 = (undefined8 *)((long)local_70 + lVar8);
        uVar9 = uVar7;
        iVar15 = iVar5;
        do {
          lVar8 = param_2 + (long)iVar15 * 4;
          uVar9 = uVar9 - 8;
          iVar15 = iVar15 + -8;
          auVar21 = NEON_rev64(*(undefined1 (*) [16])(lVar8 + -0xc),4);
          auVar22 = NEON_rev64(*(undefined1 (*) [16])(lVar8 + -0x1c),4);
          auVar21 = NEON_ext(auVar21,auVar21,8,1);
          auVar22 = NEON_ext(auVar22,auVar22,8,1);
          puVar13[-1] = auVar21._8_8_;
          puVar13[-2] = auVar21._0_8_;
          puVar13[1] = auVar22._8_8_;
          *puVar13 = auVar22._0_8_;
          puVar13 = puVar13 + 4;
        } while (uVar9 != 0);
        if (uVar7 == uVar17) goto LAB_00edb0b8;
      }
    }
    lVar8 = uVar17 - uVar7;
    iVar5 = iVar5 - (int)uVar7;
    pfVar11 = pfVar16 + uVar7;
    do {
      lVar12 = (long)iVar5;
      lVar8 = lVar8 + -1;
      iVar5 = iVar5 + -1;
      *pfVar11 = *(float *)(param_2 + lVar12 * 4);
      pfVar11 = pfVar11 + 1;
    } while (lVar8 != 0);
  }
LAB_00edb0b8:
  local_78 = param_3;
  if (param_4 < 4) {
    uVar18 = 0;
    if (param_4 < 1) {
      return;
    }
  }
  else {
    uVar18 = 0;
    pauVar19 = param_1;
    do {
      local_70[1] = SUB168(*pauVar19,8);
      local_70[0] = SUB168(*pauVar19,0);
      FUN_00edb244(pfVar16,(long)pauVar19 + (long)(int)param_5 * -4,local_70,param_5);
      uVar18 = uVar18 + 4;
      param_3[1] = local_70[1];
      *param_3 = local_70[0];
      param_3 = param_3 + 2;
      pauVar19 = pauVar19 + 1;
    } while ((int)uVar18 < param_4 + -3);
    if (param_4 <= (int)uVar18) {
      return;
    }
  }
  uVar7 = (ulong)uVar18;
  if ((int)param_5 < 1) {
    uVar17 = (ulong)(~uVar18 + param_4);
    if (7 < uVar17 + 1) {
      lVar12 = uVar7 * 4;
      lVar8 = (uVar7 + uVar17) * 4 + 4;
      if ((*param_1 + lVar8 <= (undefined1 *)((long)local_78 + lVar12)) ||
         ((undefined1 *)((long)local_78 + lVar8) <= *param_1 + lVar12)) {
        uVar18 = ~uVar18 + param_4 + 1 & 7;
        puVar13 = (undefined8 *)(param_1[1] + lVar12);
        puVar14 = (undefined8 *)((long)local_78 + lVar12 + 0x10);
        uVar7 = ((uVar17 + 1) - (ulong)uVar18) + uVar7;
        lVar8 = (uVar17 + 1) - (ulong)uVar18;
        do {
          uVar1 = puVar13[-2];
          puVar2 = puVar13 + -1;
          uVar3 = *puVar13;
          uVar4 = puVar13[1];
          puVar13 = puVar13 + 4;
          lVar8 = lVar8 + -8;
          puVar14[-1] = *puVar2;
          puVar14[-2] = uVar1;
          puVar14[1] = uVar4;
          *puVar14 = uVar3;
          puVar14 = puVar14 + 4;
        } while (lVar8 != 0);
        if (uVar18 == 0) {
          return;
        }
      }
    }
    param_4 = param_4 - (int)uVar7;
    puVar6 = (undefined4 *)((long)local_78 + uVar7 * 4);
    puVar10 = (undefined4 *)(*param_1 + uVar7 * 4);
    do {
      param_4 = param_4 + -1;
      *puVar6 = *puVar10;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
    } while (param_4 != 0);
  }
  else {
    iVar5 = uVar18 - param_5;
    do {
      fVar20 = *(float *)(*param_1 + uVar7 * 4);
      uVar9 = uVar17;
      pfVar11 = pfVar16;
      iVar15 = iVar5;
      do {
        lVar8 = (long)iVar15;
        uVar9 = uVar9 - 1;
        iVar15 = iVar15 + 1;
        fVar20 = fVar20 + *pfVar11 * *(float *)(*param_1 + lVar8 * 4);
        pfVar11 = pfVar11 + 1;
      } while (uVar9 != 0);
      *(float *)((long)local_78 + uVar7 * 4) = fVar20;
      uVar7 = uVar7 + 1;
      iVar5 = iVar5 + 1;
    } while ((int)uVar7 != param_4);
  }
  return;
}

