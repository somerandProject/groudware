// rea decompile_all
// name: FUN_012105d8
// address: 0x12105d8
// body: available
// range: 0x12105d8-0x12108eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12108e8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012105d8(long param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  char *local_d0;
  undefined8 local_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined4 local_98;
  long local_90;
  int local_88;
  void *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined8 local_68;
  
  local_70 = (undefined4 *)((long)&local_68 + 4);
  local_68 = 0;
  lVar5 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  FUN_0121c688(*(long *)(lVar5 + 0x2d8) + (long)*(int *)(lVar5 + 0x2e0) * 0x10 + -0x10,&local_70);
  lVar5 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  lVar6 = (long)*(int *)(lVar5 + 0x2e0) + -1;
  *(int *)(lVar5 + 0x2e0) = (int)lVar6;
  FUN_0121c4d4(*(long *)(lVar5 + 0x2d8) + lVar6 * 0x10);
  puVar2 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    puVar2 = local_70;
  }
  uVar3 = (int)local_68 - 0x12;
  if (uVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      uVar8 = (uint)*(byte *)((long)puVar2 + uVar7 + 0x12);
      if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4)) goto LAB_012106b0;
      uVar7 = uVar7 + 1;
    } while (uVar3 != uVar7);
    uVar7 = (ulong)uVar3;
  }
LAB_012106b0:
  local_88 = uVar3 - (int)uVar7;
  local_90 = (long)puVar2 + (long)(int)uVar7 + 0x12;
  local_80 = (void *)0x0;
  local_78 = 0;
  local_98 = 1;
  local_a0 = &DAT_0027a833;
                    /* try { // try from 012106d8 to 012106ef has its CatchHandler @ 012108f0 */
  FUN_0121bcdc(&local_80,&local_90,&local_a0,0x7fffffff,1);
  iVar9 = (int)local_78;
  uVar3 = (int)local_78 / 3;
  uVar7 = (ulong)uVar3;
  if ((int)local_78 == uVar3 * 3) {
    lVar5 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
    if (*(int *)(lVar5 + 0xbc) < (int)uVar3) {
      if (0x8000000 < (int)local_78) {
        local_c8 = CONCAT44(local_c8._4_4_,0x1c);
        local_d0 = "Requested capacity too large";
                    /* try { // try from 012108d4 to 012108eb has its CatchHandler @ 012108ec */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_d0,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
      }
                    /* try { // try from 01210748 to 0121074f has its CatchHandler @ 012108ec */
      FUN_0121870c(lVar5 + 0xb0,uVar3);
    }
    if (4 < iVar9 + 2U) {
      uVar10 = 0;
      do {
        local_c8 = 0;
        uStack_b8 = 0;
        uStack_a8 = 0;
                    /* try { // try from 012107b0 to 012107b7 has its CatchHandler @ 012108f4 */
        local_d0 = (char *)((long)&local_c8 + 4);
        local_c0 = (undefined1 *)((long)&uStack_b8 + 4);
        local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
        plVar4 = (long *)FUN_010fe2b0(*(long *)(*(long *)(param_1 + 0x130) +
                                                (long)*(int *)(param_1 + 0x138) * 8 + -8) + 0xb0,
                                      &local_d0);
        lVar6 = *plVar4;
        lVar5 = (long)(int)plVar4[1] + -1;
        FUN_0121c4d4(&local_b0);
        FUN_0121c4d4(&local_c0);
        FUN_0121c4d4(&local_d0);
        puVar1 = (undefined8 *)((long)local_80 + uVar10 * 0x10);
        local_d0 = (char *)*puVar1;
                    /* try { // try from 012107fc to 0121085b has its CatchHandler @ 01210904 */
        local_c8._0_4_ = *(undefined4 *)(puVar1 + 1);
        FUN_0121cc9c(lVar6 + lVar5 * 0x30,&local_d0);
        iVar9 = (int)uVar10;
        puVar1 = (undefined8 *)((long)local_80 + (ulong)(iVar9 + 1) * 0x10);
        local_d0 = (char *)*puVar1;
        local_c8._0_4_ = *(undefined4 *)(puVar1 + 1);
        FUN_0121cc9c(lVar6 + lVar5 * 0x30 + 0x10,&local_d0);
        puVar1 = (undefined8 *)((long)local_80 + (ulong)(iVar9 + 2) * 0x10);
        local_d0 = (char *)*puVar1;
        local_c8 = CONCAT44(local_c8._4_4_,*(undefined4 *)(puVar1 + 1));
        FUN_0121cc9c(lVar6 + lVar5 * 0x30 + 0x20,&local_d0);
        uVar10 = (ulong)(iVar9 + 3);
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  if ((int)local_78 != 0) {
    local_78 = local_78 & 0xffffffff00000000;
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  FUN_0121c4d4(&local_70);
  return;
}

