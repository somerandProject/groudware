// rea decompile_all
// name: FUN_00cb0e2c
// address: 0xcb0e2c
// body: available
// range: 0xcb0e2c-0xcb0f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb0e2c(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  uStack_58 = param_2[1];
  local_60 = *param_2;
  iVar4 = FUN_00aa517c(param_1 + 0x60,&local_60);
  iVar5 = *(int *)(param_1 + 0x68) - iVar4;
  if (iVar5 != 0) {
    lVar7 = (long)iVar4 + 1;
    iVar1 = *(int *)(param_1 + 0x68) - (int)lVar7;
    if (iVar5 <= iVar1) {
      iVar1 = iVar5;
    }
    FUN_00cb2fb8(*(long *)(param_1 + 0x60) + (long)iVar4 * 0x20,
                 *(long *)(param_1 + 0x60) + lVar7 * 0x20,iVar1);
    lVar6 = (long)*(int *)(param_1 + 0x68) + -1;
    lVar7 = *(long *)(param_1 + 0x60) + lVar6 * 0x20;
    *(int *)(param_1 + 0x68) = (int)lVar6;
    FUN_0121c4d4(lVar7 + 0x10);
    FUN_006a769c(lVar7);
  }
  iVar4 = FUN_00cb3648((long *)(param_1 + 0x88),param_2);
  iVar5 = *(int *)(param_1 + 0x90);
  uVar3 = iVar5 - iVar4;
  if (uVar3 != 0) {
    uVar2 = iVar5 - (int)((long)iVar4 + 1);
    if ((int)uVar3 <= (int)uVar2) {
      uVar2 = uVar3;
    }
    uVar8 = (ulong)uVar2;
    lVar7 = *(long *)(param_1 + 0x88);
    if (uVar2 != 0) {
      lVar6 = lVar7 + ((long)iVar4 + 1) * 0x10;
      lVar7 = lVar7 + (long)iVar4 * 0x10;
      do {
        FUN_0121cd54(lVar7,lVar6,0,0x7fffffff);
        uVar8 = uVar8 - 1;
        lVar7 = lVar7 + 0x10;
        lVar6 = lVar6 + 0x10;
      } while (uVar8 != 0);
      iVar5 = *(int *)(param_1 + 0x90);
      lVar7 = *(long *)(param_1 + 0x88);
    }
    *(int *)(param_1 + 0x90) = (int)((long)iVar5 + -1);
    FUN_0121c4d4(lVar7 + ((long)iVar5 + -1) * 0x10);
  }
  local_50 = *param_2;
  local_48 = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_70,&local_50);
                    /* try { // try from 00cb0f54 to 00cb0f63 has its CatchHandler @ 00cb0f94 */
  FUN_00a1d2f0(param_1 + 0x98,auStack_70,0);
  FUN_0121c4d4(auStack_70);
  FUN_0109f05c(param_1 + 0x70);
  FUN_0109f05c(param_1 + 0xa8);
  return;
}

