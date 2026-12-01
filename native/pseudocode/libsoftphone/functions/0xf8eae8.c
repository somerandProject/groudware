// rea decompile_all
// name: FUN_00f8eae8
// address: 0xf8eae8
// body: available
// range: 0xf8eae8-0xf8f04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf8f024 to 0xf8da5c FUN_00f8da5c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf8f030 to 0xf8e38c FUN_00f8e38c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf8f04c to 0xf8daa8 FUN_00f8daa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f8eae8(long param_1,long *param_2,undefined2 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  undefined8 uVar9;
  uint uVar10;
  long *plVar11;
  long *plVar12;
  uint uVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  undefined4 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long lVar20;
  code *pcVar21;
  long lVar22;
  long lVar23;
  
  iVar7 = 1000000;
  while (uVar10 = *(uint *)(param_2 + 1) & 0x3f, uVar10 != 6) {
    if (uVar10 == 0x16) {
      plVar8 = param_2;
LAB_00f8ed90:
      pcVar21 = (code *)*plVar8;
      if (*(long *)(param_1 + 0x30) - *(long *)(param_1 + 0x10) < 0x150) {
        lVar20 = *(long *)(param_1 + 0x38);
        if (0 < *(long *)(*(long *)(param_1 + 0x18) + 0x18)) {
          FUN_00f90d50(param_1);
        }
        if (1000000 < *(int *)(param_1 + 0xb8)) goto LAB_00f8f028;
        iVar6 = *(int *)(param_1 + 0xb8) * 2;
        if (999999 < iVar6) {
          iVar6 = iVar7;
        }
        iVar7 = (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0x38)) >> 4) + 0x19;
        if (iVar7 <= iVar6) {
          iVar7 = iVar6;
        }
        if (1000000 < iVar7) goto LAB_00f8f034;
        FUN_00f8e4f0(param_1);
        param_2 = (long *)((long)param_2 + (*(long *)(param_1 + 0x38) - lVar20));
      }
      plVar8 = *(long **)(*(long *)(param_1 + 0x20) + 0x18);
      if (plVar8 == (long *)0x0) {
        plVar8 = (long *)FUN_00f9c8a8(param_1);
      }
      *(long **)(param_1 + 0x20) = plVar8;
      *(undefined2 *)(plVar8 + 8) = param_3;
      *plVar8 = (long)param_2;
      lVar20 = *(long *)(param_1 + 0x10);
      *(undefined2 *)((long)plVar8 + 0x42) = 0;
      plVar8[1] = lVar20 + 0x140;
      if ((*(byte *)(param_1 + 200) & 1) != 0) {
        FUN_00f8e814(param_1,0,0xffffffff);
      }
      iVar7 = (*pcVar21)(param_1);
      FUN_00f8e940(param_1,plVar8,*(long *)(param_1 + 0x10) + (long)iVar7 * -0x10,iVar7);
      return 1;
    }
    if (uVar10 == 0x26) {
      plVar8 = (long *)(*param_2 + 0x18);
      goto LAB_00f8ed90;
    }
    if (*(long *)(param_1 + 0x30) - *(long *)(param_1 + 0x10) < 0x20) {
      lVar20 = *(long *)(param_1 + 0x38);
      if (0 < *(long *)(*(long *)(param_1 + 0x18) + 0x18)) {
        FUN_00f90d50(param_1);
      }
      if (1000000 < *(int *)(param_1 + 0xb8)) goto LAB_00f8f028;
      iVar6 = *(int *)(param_1 + 0xb8) * 2;
      if (999999 < iVar6) {
        iVar6 = iVar7;
      }
      iVar2 = (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0x38)) >> 4) + 6;
      if (iVar2 <= iVar6) {
        iVar2 = iVar6;
      }
      if (1000000 < iVar2) goto LAB_00f8f034;
      FUN_00f8e4f0(param_1);
      param_2 = (long *)((long)param_2 + (*(long *)(param_1 + 0x38) - lVar20));
    }
    plVar8 = (long *)FUN_00fa2920(param_1,param_2,0x17);
    if ((*(uint *)(plVar8 + 1) & 0xf) != 6) {
                    /* WARNING: Subroutine does not return */
      FUN_00f8da5c(param_1,param_2,&DAT_00274eaa);
    }
    plVar11 = *(long **)(param_1 + 0x10);
    if (param_2 < plVar11) {
      do {
        plVar12 = plVar11 + -2;
        plVar11[1] = plVar11[-1];
        *plVar11 = plVar11[-2];
        plVar11 = plVar12;
      } while (param_2 < plVar12);
      plVar11 = *(long **)(param_1 + 0x10);
    }
    *(long **)(param_1 + 0x10) = plVar11 + 2;
    lVar20 = *plVar8;
    param_2[1] = plVar8[1];
    *param_2 = lVar20;
  }
  lVar23 = *(long *)(param_1 + 0x10);
  lVar20 = *(long *)(*param_2 + 0x18);
  bVar4 = *(byte *)(lVar20 + 0xc);
  plVar8 = param_2;
  if (*(long *)(param_1 + 0x30) - lVar23 >> 4 <= (long)(ulong)bVar4) {
    lVar22 = *(long *)(param_1 + 0x38);
    if (0 < *(long *)(*(long *)(param_1 + 0x18) + 0x18)) {
      FUN_00f90d50(param_1);
    }
    if (1000000 < *(int *)(param_1 + 0xb8)) {
LAB_00f8f028:
                    /* WARNING: Subroutine does not return */
      FUN_00f8e38c(param_1,6);
    }
    iVar6 = *(int *)(param_1 + 0xb8) * 2;
    if (999999 < iVar6) {
      iVar6 = iVar7;
    }
    iVar7 = (uint)bVar4 + (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0x38)) >> 4)
            + 5;
    if (iVar7 <= iVar6) {
      iVar7 = iVar6;
    }
    if (1000000 < iVar7) {
LAB_00f8f034:
      FUN_00f8e4f0(param_1,0xf4308);
                    /* WARNING: Subroutine does not return */
      FUN_00f8daa8(param_1,"stack overflow");
    }
    FUN_00f8e4f0(param_1);
    plVar8 = (long *)((long)param_2 + (*(long *)(param_1 + 0x38) - lVar22));
  }
  bVar5 = *(byte *)(lVar20 + 10);
  uVar13 = (uint)((ulong)(lVar23 - (long)param_2) >> 4);
  iVar7 = uVar13 - 1;
  uVar10 = (uint)bVar5;
  if (*(char *)(lVar20 + 0xb) == '\0') {
    if ((int)uVar13 <= (int)uVar10) {
      lVar23 = *(long *)(param_1 + 0x10);
      uVar3 = uVar10;
      if ((int)uVar10 <= (int)uVar13) {
        uVar3 = uVar13;
      }
      uVar14 = (ulong)(uVar3 - uVar13) + 1;
      if (uVar14 < 2) {
        lVar22 = lVar23;
LAB_00f8ef30:
        lVar23 = lVar22;
        do {
          lVar22 = lVar23 + 0x10;
          iVar7 = iVar7 + 1;
          *(undefined4 *)(lVar23 + 8) = 0;
          lVar23 = lVar22;
        } while (iVar7 < (int)uVar10);
      }
      else {
        uVar16 = uVar14 & 0x1fffffffe;
        lVar22 = lVar23 + uVar16 * 0x10;
        iVar7 = iVar7 + (int)uVar16;
        puVar17 = (undefined4 *)(lVar23 + 0x18);
        uVar18 = uVar16;
        do {
          puVar17[-4] = 0;
          *puVar17 = 0;
          uVar18 = uVar18 - 2;
          puVar17 = puVar17 + 8;
        } while (uVar18 != 0);
        if (uVar14 != uVar16) goto LAB_00f8ef30;
      }
      *(long *)(param_1 + 0x10) = lVar22;
    }
    plVar11 = plVar8 + 2;
    goto LAB_00f8ef54;
  }
  plVar11 = *(long **)(param_1 + 0x10);
  uVar13 = 0;
  if ((0 < iVar7) && (uVar10 != 0)) {
    *(long **)(param_1 + 0x10) = plVar11 + 2;
    lVar22 = plVar11[(long)iVar7 * -2];
    lVar23 = (long)iVar7;
    plVar11[1] = (plVar11 + (long)iVar7 * -2)[1];
    *plVar11 = lVar22;
    *(undefined4 *)(plVar11 + lVar23 * -2 + 1) = 0;
    uVar13 = 1;
    if ((1 < uVar10) && (1 < iVar7)) {
      plVar12 = plVar11 + (1 - lVar23) * 2 + 1;
      uVar14 = 2;
      do {
        plVar15 = *(long **)(param_1 + 0x10);
        *(long **)(param_1 + 0x10) = plVar15 + 2;
        lVar22 = plVar12[-1];
        plVar15[1] = *plVar12;
        *plVar15 = lVar22;
        uVar18 = uVar14 + 1;
        *(undefined4 *)plVar12 = 0;
        if (bVar5 <= uVar14) break;
        plVar12 = plVar12 + 2;
        bVar1 = (long)uVar14 < lVar23;
        uVar14 = uVar18;
      } while (bVar1);
      uVar13 = (int)uVar18 - 1;
    }
  }
  if (uVar10 <= uVar13) goto LAB_00f8ef54;
  lVar23 = *(long *)(param_1 + 0x10);
  uVar14 = (ulong)(~uVar13 + uVar10) + 1;
  if (uVar14 < 2) {
    lVar22 = lVar23;
LAB_00f8eee0:
    iVar7 = uVar10 - uVar13;
    lVar23 = lVar22;
    do {
      lVar22 = lVar23 + 0x10;
      iVar7 = iVar7 + -1;
      *(undefined4 *)(lVar23 + 8) = 0;
      lVar23 = lVar22;
    } while (iVar7 != 0);
  }
  else {
    uVar16 = uVar14 & 0x1fffffffe;
    lVar22 = lVar23 + uVar16 * 0x10;
    uVar13 = uVar13 + (int)uVar16;
    puVar17 = (undefined4 *)(lVar23 + 0x18);
    uVar18 = uVar16;
    do {
      puVar17[-4] = 0;
      *puVar17 = 0;
      uVar18 = uVar18 - 2;
      puVar17 = puVar17 + 8;
    } while (uVar18 != 0);
    if (uVar14 != uVar16) goto LAB_00f8eee0;
  }
  *(long *)(param_1 + 0x10) = lVar22;
LAB_00f8ef54:
  puVar19 = *(undefined8 **)(*(long *)(param_1 + 0x20) + 0x18);
  if (puVar19 == (undefined8 *)0x0) {
    puVar19 = (undefined8 *)FUN_00f9c8a8(param_1);
  }
  *(undefined8 **)(param_1 + 0x20) = puVar19;
  *(undefined2 *)(puVar19 + 8) = param_3;
  puVar19[4] = plVar11;
  *puVar19 = plVar8;
  puVar19[1] = plVar11 + (ulong)bVar4 * 2;
  *(long **)(param_1 + 0x10) = plVar11 + (ulong)bVar4 * 2;
  lVar20 = *(long *)(lVar20 + 0x38);
  *(undefined2 *)((long)puVar19 + 0x42) = 2;
  puVar19[5] = lVar20;
  if ((*(byte *)(param_1 + 200) & 1) != 0) {
    puVar19[5] = lVar20 + 4;
    if (((*(byte *)(puVar19[2] + 0x42) >> 1 & 1) == 0) ||
       ((*(uint *)(*(long *)(puVar19[2] + 0x28) + -4) & 0x3f) != 0x25)) {
      uVar9 = 0;
    }
    else {
      uVar9 = 4;
      *(undefined2 *)((long)puVar19 + 0x42) = 0x22;
    }
    FUN_00f8e814(param_1,uVar9,0xffffffff);
    puVar19[5] = puVar19[5] + -4;
  }
  return 0;
}

