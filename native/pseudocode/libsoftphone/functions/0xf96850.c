// rea decompile_all
// name: FUN_00f96850
// address: 0xf96850
// body: available
// range: 0xf96850-0xf96c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf96c40 to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf96c50 to 0xf9a530 FUN_00f9a530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf96c5c to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f96850(long param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined2 local_98;
  undefined1 local_96;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_54;
  
  plVar17 = *(long **)(param_1 + 0x30);
  uVar11 = *(undefined8 *)(param_1 + 0x38);
  lVar18 = *plVar17;
  iVar13 = *(int *)(lVar18 + 0x20);
  if (iVar13 <= (int)plVar17[6]) {
    lVar9 = FUN_00f92798(uVar11,*(undefined8 *)(lVar18 + 0x40),(int *)(lVar18 + 0x20),8,0x3ffff,
                         "functions");
    iVar6 = *(int *)(lVar18 + 0x20);
    *(long *)(lVar18 + 0x40) = lVar9;
    if (iVar13 < iVar6) {
      lVar10 = (long)iVar13 + 1;
      *(undefined8 *)(lVar9 + (long)iVar13 * 8) = 0;
      if (lVar10 < iVar6) {
        do {
          lVar9 = lVar10 + 1;
          *(undefined8 *)(*(long *)(lVar18 + 0x40) + lVar10 * 8) = 0;
          lVar10 = lVar9;
        } while (iVar6 != lVar9);
      }
    }
  }
  local_90 = FUN_00f8ff44(uVar11);
  lVar9 = plVar17[6];
  lVar10 = *(long *)(lVar18 + 0x40);
  *(int *)(plVar17 + 6) = (int)lVar9 + 1;
  *(long *)(lVar10 + (long)(int)lVar9 * 8) = local_90;
  if (((*(byte *)(lVar18 + 9) >> 2 & 1) != 0) && ((*(byte *)(local_90 + 9) & 3) != 0)) {
    FUN_00f900ac(uVar11,lVar18,local_90);
  }
  *(undefined4 *)(local_90 + 0x28) = param_4;
  local_88 = *(undefined8 *)(param_1 + 0x30);
  *(long **)(param_1 + 0x30) = &local_90;
  uStack_68 = 0xffffffff;
  local_70 = 0;
  local_58 = 0;
  local_60 = 0;
  local_54 = 0;
  lVar18 = *(long *)(param_1 + 0x58);
  local_5c = *(undefined4 *)(lVar18 + 8);
  uVar11 = *(undefined8 *)(param_1 + 0x60);
  *(undefined1 *)(local_90 + 0xc) = 2;
  *(undefined8 *)(local_90 + 0x68) = uVar11;
  local_96 = 0;
  local_98 = 0;
  local_a0 = *(undefined4 *)(lVar18 + 0x28);
  local_9c = *(undefined4 *)(lVar18 + 0x18);
  local_78 = &local_a8;
  local_a8 = 0;
  local_80 = param_1;
  if (*(int *)(param_1 + 0x10) != 0x28) {
                    /* WARNING: Subroutine does not return */
    FUN_00f97694(param_1,0x28);
  }
  FUN_00f9a79c(param_1);
  if (param_3 == 0) {
    plVar17 = *(long **)(param_1 + 0x30);
    lVar18 = *plVar17;
  }
  else {
    uVar11 = FUN_00f9a678(param_1,&DAT_002ab0ca,4);
    FUN_00f96f78(param_1,uVar11);
    plVar17 = *(long **)(param_1 + 0x30);
    lVar18 = *plVar17;
    bVar2 = *(char *)((long)plVar17 + 0x3a) + 1;
    *(byte *)((long)plVar17 + 0x3a) = bVar2;
    *(int *)(*(long *)(lVar18 + 0x50) +
             (long)*(short *)(**(long **)(plVar17[2] + 0x58) +
                             (long)(int)(*(int *)((long)plVar17 + 0x34) + (uint)bVar2 + -1) * 2) *
             0x10 + 8) = (int)plVar17[4];
  }
  *(undefined1 *)(lVar18 + 0xb) = 0;
  iVar6 = *(int *)(param_1 + 0x10);
  iVar13 = 0;
  if (iVar6 != 0x29) {
    iVar13 = 0;
    while (iVar6 == 0x124) {
      uVar11 = *(undefined8 *)(param_1 + 0x18);
      FUN_00f9a79c(param_1);
      FUN_00f96f78(param_1,uVar11);
      iVar13 = iVar13 + 1;
      if ((*(char *)(lVar18 + 0xb) != '\0') || (*(int *)(param_1 + 0x10) != 0x2c))
      goto LAB_00f96aa0;
      FUN_00f9a79c(param_1);
      iVar6 = *(int *)(param_1 + 0x10);
    }
    if (iVar6 != 0x119) {
                    /* WARNING: Subroutine does not return */
      FUN_00f9a530(param_1,"<name> or \'...\' expected");
    }
    FUN_00f9a79c(param_1);
    *(undefined1 *)(lVar18 + 0xb) = 1;
  }
LAB_00f96aa0:
  plVar12 = *(long **)(param_1 + 0x30);
  uVar4 = (uint)*(byte *)((long)plVar12 + 0x3a) + iVar13;
  *(char *)((long)plVar12 + 0x3a) = (char)uVar4;
  if (iVar13 != 0) {
    uVar8 = (undefined4)plVar12[4];
    lVar9 = *(long *)(*plVar12 + 0x50);
    lVar10 = **(long **)(plVar12[2] + 0x58);
    uVar3 = (ulong)(iVar13 - 1) + 1;
    iVar6 = *(int *)((long)plVar12 + 0x34) + (uVar4 & 0xff);
    if ((1 < uVar3) && (iVar14 = iVar6 - iVar13, iVar14 <= iVar6 + -1)) {
      uVar15 = uVar3 & 0x1fffffffe;
      iVar13 = iVar13 - (int)uVar15;
      uVar16 = uVar15;
      do {
        lVar1 = (long)iVar14;
        sVar5 = *(short *)(lVar10 + (long)(iVar14 + 1) * 2);
        uVar16 = uVar16 - 2;
        iVar14 = iVar14 + 2;
        *(undefined4 *)(lVar9 + (long)*(short *)(lVar10 + lVar1 * 2) * 0x10 + 8) = uVar8;
        *(undefined4 *)(lVar9 + (long)sVar5 * 0x10 + 8) = uVar8;
      } while (uVar16 != 0);
      if (uVar3 == uVar15) goto LAB_00f96b54;
    }
    iVar13 = -iVar13;
    do {
      iVar14 = iVar6 + iVar13;
      bVar7 = iVar13 != -1;
      iVar13 = iVar13 + 1;
      *(undefined4 *)(lVar9 + (long)*(short *)(lVar10 + (long)iVar14 * 2) * 0x10 + 8) = uVar8;
    } while (bVar7);
  }
LAB_00f96b54:
  *(undefined1 *)(lVar18 + 10) = *(undefined1 *)((long)plVar17 + 0x3a);
  FUN_00f983a0(plVar17);
  if (*(int *)(param_1 + 0x10) != 0x29) {
                    /* WARNING: Subroutine does not return */
    FUN_00f97694(param_1,0x29);
  }
  FUN_00f9a79c(param_1);
  do {
    iVar13 = *(int *)(param_1 + 0x10);
    uVar4 = iVar13 - 0x104;
    if ((uVar4 < 0x1e) && ((1 << (ulong)(uVar4 & 0x1f) & 0x20020007U) != 0)) break;
    FUN_00f94c04(param_1);
  } while (iVar13 != 0x112);
  *(undefined4 *)(local_90 + 0x2c) = *(undefined4 *)(param_1 + 4);
  FUN_00f95ad8(param_1,0x106,0x109,param_4);
  lVar18 = *(long *)(*(long *)(param_1 + 0x30) + 8);
  uVar8 = FUN_00f97f28(lVar18,0x2c,0,*(int *)(lVar18 + 0x30) + -1);
  param_2[2] = uVar8;
  *(undefined8 *)(param_2 + 4) = 0xffffffffffffffff;
  *param_2 = 0xc;
  FUN_00f98840(lVar18,param_2);
  FUN_00f94a30(param_1);
  return;
}

