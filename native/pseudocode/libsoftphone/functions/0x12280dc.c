// rea decompile_all
// name: FUN_012280dc
// address: 0x12280dc
// body: available
// range: 0x12280dc-0x12281cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012280dc(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 *local_30;
  undefined4 local_28;
  
  if ((param_2 & 0xff) == 0x78) {
    FUN_0121d138(param_1 + 0x40,0x78,1);
    *(undefined4 *)(param_1 + 8) = 0x2d;
  }
  else if ((param_2 - 0x30 & 0xff) < 10) {
    FUN_0121d138(param_1 + 0x40,param_2,1);
    *(undefined4 *)(param_1 + 8) = 0x2c;
  }
  else {
    local_30 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x40) != (undefined4 *)0x0) {
      local_30 = *(undefined4 **)(param_1 + 0x40);
    }
    local_28 = *(undefined4 *)(param_1 + 0x48);
    FUN_0121d03c(*(undefined8 *)(param_1 + 0x50),&local_30);
    *(undefined4 *)(param_1 + 0x48) = 0;
    **(undefined1 **)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    lVar2 = (long)*(int *)(param_1 + 0x18) + -1;
    uVar1 = *(uint *)(*(long *)(param_1 + 0x10) + lVar2 * 4);
    *(int *)(param_1 + 0x18) = (int)lVar2;
    *(uint *)(param_1 + 8) = uVar1;
    (*(code *)(&PTR_LAB_013f7250)[(ulong)uVar1 * 2])
              (param_1 + (*(long *)(&DAT_013f7258 + (ulong)uVar1 * 0x10) >> 1),param_2);
  }
  return;
}

