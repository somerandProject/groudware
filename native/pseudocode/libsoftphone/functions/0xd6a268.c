// rea decompile_all
// name: FUN_00d6a268
// address: 0xd6a268
// body: available
// range: 0xd6a268-0xd6a33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6a268(long param_1)

{
  void *pvVar1;
  
  FUN_0121c4d4(param_1 + 0x160);
  FUN_0121c4d4(param_1 + 0x140);
  FUN_0121c4d4(param_1 + 0x100);
  FUN_0121c4d4(param_1 + 0xf0);
  pvVar1 = *(void **)(param_1 + 0xd8);
  if (pvVar1 != (void *)0x0) {
    FUN_00d24de0(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0xd8) = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    *(undefined8 *)((long)pvVar1 + 0x104) = 0;
    *(undefined8 *)((long)pvVar1 + 0xfc) = 0;
    *(undefined8 *)((long)pvVar1 + 0xf4) = 0;
    *(undefined8 *)((long)pvVar1 + 0xec) = 0;
    *(undefined8 *)((long)pvVar1 + 0xe4) = 0;
    *(undefined8 *)((long)pvVar1 + 0xdc) = 0;
    *(undefined8 *)((long)pvVar1 + 0xd4) = 0;
    *(undefined8 *)((long)pvVar1 + 0xcc) = 0;
    *(undefined8 *)((long)pvVar1 + 0xc4) = 0;
    *(undefined8 *)((long)pvVar1 + 0xbc) = 0;
    *(undefined8 *)((long)pvVar1 + 0xb4) = 0;
    *(undefined8 *)((long)pvVar1 + 0xac) = 0;
    *(undefined8 *)((long)pvVar1 + 0xa4) = 0;
    *(undefined8 *)((long)pvVar1 + 0x9c) = 0;
    *(undefined8 *)((long)pvVar1 + 0x94) = 0;
    *(undefined8 *)((long)pvVar1 + 0x8c) = 0;
    *(undefined8 *)((long)pvVar1 + 0x84) = 0;
    *(undefined8 *)((long)pvVar1 + 0x7c) = 0;
    *(undefined8 *)((long)pvVar1 + 0x74) = 0;
    *(undefined8 *)((long)pvVar1 + 0x6c) = 0;
    *(undefined8 *)((long)pvVar1 + 100) = 0;
    *(undefined8 *)((long)pvVar1 + 0x5c) = 0;
    *(undefined8 *)((long)pvVar1 + 0x54) = 0;
    *(undefined8 *)((long)pvVar1 + 0x4c) = 0;
    *(undefined8 *)((long)pvVar1 + 0x44) = 0;
    *(undefined8 *)((long)pvVar1 + 0x3c) = 0;
    *(undefined8 *)((long)pvVar1 + 0x124) = 0;
    *(undefined8 *)((long)pvVar1 + 0x11c) = 0;
    *(undefined8 *)((long)pvVar1 + 0x134) = 0;
    *(undefined8 *)((long)pvVar1 + 300) = 0;
    *(undefined8 *)((long)pvVar1 + 0x114) = 0;
    *(undefined8 *)((long)pvVar1 + 0x10c) = 0;
    operator_delete(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x70) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x20));
  }
  *(undefined8 *)(param_1 + 0x20) = 0xffffffffffffffff;
  return;
}

