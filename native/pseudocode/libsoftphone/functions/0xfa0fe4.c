// rea decompile_all
// name: FUN_00fa0fe4
// address: 0xfa0fe4
// body: available
// range: 0xfa0fe4-0xfa13f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfa102c to 0xf8daa8 FUN_00f8daa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa13f0 to 0xf8daa8 FUN_00f8daa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fa0fe4(undefined8 param_1,long param_2,double *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  double dVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  int iVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  double local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if (*(int *)(param_3 + 1) == 3) {
    iVar4 = FUN_00fa38d8(param_3,&local_e0,0);
    if (iVar4 == 0) {
      if (NAN(*param_3)) {
                    /* WARNING: Subroutine does not return */
        FUN_00f8daa8(param_1,"table index is NaN");
      }
    }
    else {
      local_e8 = 0x13;
      local_f0 = local_e0;
      param_3 = &local_f0;
    }
  }
  else if (*(int *)(param_3 + 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00f8daa8(param_1,"table index is nil");
  }
  puVar5 = (undefined8 *)FUN_00fa13f4(param_2,param_3);
  puVar12 = *(undefined8 **)(param_2 + 0x20);
  if (*(int *)(puVar5 + 1) == 0) {
    if (puVar12 != (undefined8 *)0x0) goto LAB_00fa1384;
  }
  else if (puVar12 != (undefined8 *)0x0) {
    do {
      puVar13 = puVar12;
      if (puVar13 <= *(undefined8 **)(param_2 + 0x18)) goto LAB_00fa1110;
      puVar12 = puVar13 + -4;
      *(undefined8 **)(param_2 + 0x20) = puVar12;
    } while (*(int *)(puVar13 + -1) != 0);
    puVar6 = (undefined8 *)FUN_00fa13f4(param_2,puVar5 + 2);
    if (puVar6 == puVar5) {
      if (*(int *)((long)puVar5 + 0x1c) != 0) {
        *(int *)((long)puVar13 - 4) =
             (int)((ulong)((long)puVar5 +
                          ((long)*(int *)((long)puVar5 + 0x1c) * 0x20 - (long)puVar12)) >> 5);
      }
      *(int *)((long)puVar5 + 0x1c) = (int)((ulong)((long)puVar12 - (long)puVar5) >> 5);
      puVar5 = puVar12;
    }
    else {
      do {
        puVar7 = puVar6;
        puVar6 = puVar7 + (long)*(int *)((long)puVar7 + 0x1c) * 4;
      } while (puVar7 + (long)*(int *)((long)puVar7 + 0x1c) * 4 != puVar5);
      *(int *)((long)puVar7 + 0x1c) = (int)((ulong)((long)puVar12 - (long)puVar7) >> 5);
      uVar24 = *puVar5;
      uVar26 = puVar5[3];
      uVar25 = puVar5[2];
      puVar13[-3] = puVar5[1];
      *puVar12 = uVar24;
      puVar13[-1] = uVar26;
      puVar13[-2] = uVar25;
      if (*(int *)((long)puVar5 + 0x1c) != 0) {
        *(int *)((long)puVar13 - 4) =
             *(int *)((long)puVar13 - 4) + (int)((ulong)((long)puVar5 - (long)puVar12) >> 5);
        *(undefined4 *)((long)puVar5 + 0x1c) = 0;
      }
      *(undefined4 *)(puVar5 + 1) = 0;
    }
LAB_00fa1384:
    puVar5[2] = *param_3;
    *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(param_3 + 1);
    if ((((*(byte *)(param_3 + 1) >> 6 & 1) != 0) && ((*(byte *)(param_2 + 9) >> 2 & 1) != 0)) &&
       ((*(byte *)((long)*param_3 + 9) & 3) != 0)) {
      FUN_00f901f0(param_1,param_2);
    }
    return puVar5;
  }
LAB_00fa1110:
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = 0.0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uVar10 = *(uint *)(param_2 + 0xc);
  lVar14 = 0;
  iVar4 = 0;
  uVar15 = 1;
  uVar16 = 1;
  do {
    uVar20 = uVar16;
    if ((uVar10 < uVar16) && (uVar20 = uVar10, uVar10 < uVar15)) break;
    if (uVar20 < uVar15) {
      iVar18 = 0;
    }
    else {
      iVar18 = 0;
      do {
        uVar19 = uVar15 - 1;
        uVar15 = uVar15 + 1;
        if (*(int *)(*(long *)(param_2 + 0x10) + (ulong)uVar19 * 0x10 + 8) != 0) {
          iVar18 = iVar18 + 1;
        }
      } while (uVar15 <= uVar20);
    }
    lVar21 = lVar14 * 4;
    lVar14 = lVar14 + 1;
    iVar4 = iVar18 + iVar4;
    uVar16 = uVar16 << 1;
    *(int *)((long)&local_e0 + lVar21) = *(int *)((long)&local_e0 + lVar21) + iVar18;
  } while (lVar14 != 0x20);
  iVar18 = 0;
  iVar22 = 0;
  uVar15 = ~(-1 << (ulong)(*(byte *)(param_2 + 0xb) & 0x1f));
  uVar23 = -(ulong)(uVar15 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar15 << 5;
  lVar14 = (long)(int)uVar15 + 1;
  do {
    lVar21 = *(long *)(param_2 + 0x18) + uVar23;
    if (*(int *)(lVar21 + 8) != 0) {
      if (*(int *)(lVar21 + 0x18) == 0x13) {
        uVar8 = *(ulong *)(*(long *)(param_2 + 0x18) + uVar23 + 0x10);
        iVar11 = 0;
        if (((uVar8 < 0x80000001) && (0 < (long)uVar8)) && ((int)uVar8 != 0)) {
          uVar8 = FUN_00f938c0();
          uVar8 = -(uVar8 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar8 & 0xffffffff) << 2;
          *(int *)((long)&local_e0 + uVar8) = *(int *)((long)&local_e0 + uVar8) + 1;
          iVar11 = 1;
        }
      }
      else {
        iVar11 = 0;
      }
      iVar22 = iVar11 + iVar22;
      iVar18 = iVar18 + 1;
    }
    lVar14 = lVar14 + -1;
    uVar23 = uVar23 - 0x20;
  } while (lVar14 != 0);
  uVar15 = iVar22 + iVar4;
  if (*(int *)(param_3 + 1) == 0x13) {
    dVar9 = *param_3;
    iVar22 = 0;
    if ((((ulong)dVar9 < 0x80000001) && (0 < (long)dVar9)) && (SUB84(dVar9,0) != 0)) {
      uVar23 = FUN_00f938c0();
      uVar23 = -(uVar23 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar23 & 0xffffffff) << 2;
      *(int *)((long)&local_e0 + uVar23) = *(int *)((long)&local_e0 + uVar23) + 1;
      iVar22 = 1;
    }
    uVar15 = uVar15 + iVar22;
  }
  if (uVar15 == 0) {
    uVar16 = 0;
    uVar10 = 0;
  }
  else {
    uVar19 = 0;
    uVar16 = 0;
    uVar20 = 0;
    uVar17 = 1;
    piVar1 = (int *)&local_e0;
    iVar22 = (int)local_e0;
    uVar2 = 0;
    while( true ) {
      uVar10 = uVar2;
      if (iVar22 != 0) {
        uVar20 = iVar22 + uVar20;
        uVar10 = uVar17;
        uVar3 = uVar20;
        if (uVar20 <= uVar19) {
          uVar10 = uVar2;
          uVar3 = uVar16;
        }
        uVar16 = uVar3;
      }
      uVar19 = uVar17 & 0x7fffffff;
      uVar17 = uVar17 << 1;
      piVar1 = piVar1 + 1;
      if (uVar15 <= uVar19) break;
      iVar22 = *piVar1;
      uVar2 = uVar10;
    }
  }
  FUN_00fa0b04(param_1,param_2,uVar10,((iVar4 + iVar18) - uVar16) + 1);
  puVar12 = (undefined8 *)FUN_00fa16e8(param_2,param_3);
  if (puVar12 == &DAT_002fc400) {
    puVar12 = (undefined8 *)FUN_00fa0fe4(param_1,param_2,param_3);
    return puVar12;
  }
  return puVar12;
}

