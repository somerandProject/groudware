// rea decompile_all
// name: FUN_00e048cc
// address: 0xe048cc
// body: available
// range: 0xe048cc-0xe04a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e048cc(long param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *local_30;
  undefined8 uStack_28;
  
  uVar7 = *(uint *)(param_1 + 0x494);
  iVar5 = *(int *)(param_1 + 0x490);
  iVar1 = (iVar5 - uVar7) + 0x80;
  iVar6 = (int)uVar7 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar4 = uVar7;
  if (iVar2 == 0) {
    iVar5 = iVar5 + 1;
    *(int *)(param_1 + 0x490) = iVar5;
    if (iVar5 == 0x80) {
      uVar4 = uVar7 - 0x80;
      iVar5 = 0;
      uVar7 = uVar7 - 1;
      if (-1 < (int)uVar4) {
        uVar7 = uVar4;
      }
      *(undefined4 *)(param_1 + 0x490) = 0;
      iVar6 = uVar4 - (uVar7 & 0xffffff80);
    }
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x498) = "leavingState";
  uVar7 = uVar4 + 1;
  *(uint *)(param_1 + 0x494) = uVar7;
  if (*(int *)(param_1 + 0x20) - 1U < 3) {
    iVar6 = (int)uVar7 % 0x80;
    iVar1 = (iVar5 - uVar7) + 0x80;
    iVar2 = 0x80 - iVar6;
    if (iVar1 <= 0x80 - iVar6) {
      iVar2 = iVar1;
    }
    if ((iVar2 == 0) && (*(int *)(param_1 + 0x490) = iVar5 + 1, iVar5 + 1 == 0x80)) {
      uVar7 = uVar4 - 0x7f;
      *(undefined4 *)(param_1 + 0x490) = 0;
      if (-1 < (int)uVar7) {
        uVar4 = uVar7;
      }
      iVar6 = uVar7 - (uVar4 & 0xffffff80);
    }
    *(char **)(param_1 + (long)iVar6 * 8 + 0x498) = "cancelReregistrationAndReconnectionTimers";
    *(uint *)(param_1 + 0x494) = uVar7 + 1;
    FUN_0109ef70(param_1 + 0x168);
    plVar3 = *(long **)(param_1 + 0x160);
    *(undefined8 *)(param_1 + 0x160) = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    if (*(int *)(param_1 + 0x20) == 3) {
      local_30 = (undefined1 *)((long)&uStack_28 + 4);
      uStack_28 = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
      FUN_0121c688(&local_30,param_1 + 0x138);
      FUN_0121c4d4(&local_30);
    }
  }
  return;
}

