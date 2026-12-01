// rea decompile_all
// name: FUN_00f976cc
// address: 0xf976cc
// body: available
// range: 0xf976cc-0xf979c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf979c4 to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f976cc(long param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  long local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  
  plVar17 = *(long **)(param_1 + 0x30);
  bVar2 = *(char *)((long)plVar17 + 0x3a) + 3;
  *(byte *)((long)plVar17 + 0x3a) = bVar2;
  iVar8 = *(int *)((long)plVar17 + 0x34) + (uint)bVar2;
  lVar12 = *(long *)(*plVar17 + 0x50);
  lVar10 = **(long **)(plVar17[2] + 0x58);
  uVar9 = (undefined4)plVar17[4];
  *(undefined4 *)(lVar12 + (long)*(short *)(lVar10 + (long)(iVar8 + -3) * 2) * 0x10 + 8) = uVar9;
  *(undefined4 *)(lVar12 + (long)*(short *)(lVar10 + (long)(iVar8 + -2) * 2) * 0x10 + 8) = uVar9;
  *(undefined4 *)(lVar12 + (long)*(short *)(lVar10 + (long)(iVar8 + -1) * 2) * 0x10 + 8) = uVar9;
  if (*(int *)(param_1 + 0x10) != 0x103) {
                    /* WARNING: Subroutine does not return */
    FUN_00f97694(param_1,0x103);
  }
  FUN_00f9a79c(param_1);
  if (param_5 == 0) {
    iVar8 = FUN_00f97e70(plVar17);
  }
  else {
    iVar8 = FUN_00f97f28(plVar17,0x28,param_2,0x1fffe);
  }
  local_7e = 0;
  local_80 = *(undefined1 *)((long)plVar17 + 0x3a);
  local_88 = *(undefined4 *)(*(long *)(plVar17[2] + 0x58) + 0x28);
  uStack_84 = *(undefined4 *)(*(long *)(plVar17[2] + 0x58) + 0x18);
  local_7f = 0;
  local_90 = plVar17[3];
  plVar17[3] = (long)&local_90;
  plVar11 = *(long **)(param_1 + 0x30);
  uVar4 = (uint)*(byte *)((long)plVar11 + 0x3a) + param_4;
  *(char *)((long)plVar11 + 0x3a) = (char)uVar4;
  if (param_4 != 0) {
    uVar9 = (undefined4)plVar11[4];
    lVar10 = *(long *)(*plVar11 + 0x50);
    lVar12 = **(long **)(plVar11[2] + 0x58);
    uVar3 = (ulong)(param_4 - 1) + 1;
    iVar5 = *(int *)((long)plVar11 + 0x34) + (uVar4 & 0xff);
    iVar13 = param_4;
    if ((1 < uVar3) && (iVar14 = iVar5 - param_4, iVar14 <= iVar5 + -1)) {
      uVar15 = uVar3 & 0x1fffffffe;
      iVar13 = param_4 - (int)uVar15;
      uVar16 = uVar15;
      do {
        lVar1 = (long)iVar14;
        sVar6 = *(short *)(lVar12 + (long)(iVar14 + 1) * 2);
        uVar16 = uVar16 - 2;
        iVar14 = iVar14 + 2;
        *(undefined4 *)(lVar10 + (long)*(short *)(lVar12 + lVar1 * 2) * 0x10 + 8) = uVar9;
        *(undefined4 *)(lVar10 + (long)sVar6 * 0x10 + 8) = uVar9;
      } while (uVar16 != 0);
      if (uVar3 == uVar15) goto LAB_00f97888;
    }
    iVar13 = -iVar13;
    do {
      iVar14 = iVar5 + iVar13;
      bVar7 = iVar13 != -1;
      iVar13 = iVar13 + 1;
      *(undefined4 *)(lVar10 + (long)*(short *)(lVar12 + (long)iVar14 * 2) * 0x10 + 8) = uVar9;
    } while (bVar7);
  }
LAB_00f97888:
  FUN_00f983a0(plVar17,param_4);
  lVar12 = *(long *)(param_1 + 0x30);
  local_66 = 0;
  local_68 = *(undefined1 *)(lVar12 + 0x3a);
  lVar10 = *(long *)(*(long *)(lVar12 + 0x10) + 0x58);
  local_70 = *(undefined4 *)(lVar10 + 0x28);
  uStack_6c = *(undefined4 *)(lVar10 + 0x18);
  local_67 = 0;
  local_78 = *(undefined8 *)(lVar12 + 0x18);
  *(undefined8 **)(lVar12 + 0x18) = &local_78;
  do {
    iVar13 = *(int *)(param_1 + 0x10);
    uVar4 = iVar13 - 0x104;
    if ((uVar4 < 0x1e) && ((1 << (ulong)(uVar4 & 0x1f) & 0x20020007U) != 0)) break;
    FUN_00f94c04(param_1);
  } while (iVar13 != 0x112);
  FUN_00f95ee4(lVar12);
  FUN_00f95ee4(plVar17);
  FUN_00f97f5c(plVar17,iVar8);
  if (param_5 == 0) {
    FUN_00f97d70(plVar17,0x29,param_2,0,param_4);
    FUN_00f9a08c(plVar17,param_3);
    uVar9 = FUN_00f97f28(plVar17,0x2a,param_2 + 2,0x1fffe);
  }
  else {
    uVar9 = FUN_00f97f28(plVar17,0x27,param_2,0x1fffe);
  }
  FUN_00f97ffc(plVar17,uVar9,iVar8 + 1);
  FUN_00f9a08c(plVar17,param_3);
  return;
}

