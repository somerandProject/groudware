// rea decompile_all
// name: FUN_010931f0
// address: 0x10931f0
// body: available
// range: 0x10931f0-0x10932df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010931f0(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long local_50;
  uint local_48;
  
  thunk_FUN_0130ad24(param_1);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  plVar4 = (long *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x50) = 0;
  *plVar4 = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
                    /* try { // try from 01093240 to 01093273 has its CatchHandler @ 010932e0 */
  FUN_01093038(plVar4,*(undefined4 *)((long)param_2 + 0xc));
  iVar2 = *(int *)(param_1 + 0x50);
  local_48 = *(uint *)(param_2 + 1);
  uVar6 = (ulong)local_48;
  local_50 = *param_2;
  if (*(int *)(param_1 + 0x54) - iVar2 < (int)local_48) {
    FUN_01093320(plVar4,&local_50);
  }
  else if (local_48 != 0) {
    plVar5 = (long *)(local_50 + 8);
    do {
      plVar1 = (long *)(*plVar4 + (long)iVar2 * 0x10);
      *plVar1 = plVar5[-1];
      lVar3 = *plVar5;
      plVar1[1] = lVar3;
      if (lVar3 != 0) {
        FUN_013a0a00(1,lVar3 + 8);
        iVar2 = *(int *)(param_1 + 0x50);
      }
      iVar2 = iVar2 + 1;
      uVar6 = uVar6 - 1;
      plVar5 = plVar5 + 2;
      *(int *)(param_1 + 0x50) = iVar2;
    } while (uVar6 != 0);
  }
  return;
}

