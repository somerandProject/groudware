// rea decompile_all
// name: FUN_00b8880c
// address: 0xb8880c
// body: available
// range: 0xb8880c-0xb8895f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b8880c(undefined8 *param_1,long param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  *(undefined1 *)((long)param_1 + 0x17) = 1;
  if (*(char *)(param_2 + 0x17) == '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
    FUN_0121c688(param_1,param_2);
    *(undefined1 *)((long)param_1 + 0x17) = 0;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined1 *)((long)param_1 + 0x2f) = 1;
  if (*(char *)(param_2 + 0x2f) == '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[3] = (undefined1 *)((long)param_1 + 0x24);
    FUN_0121c688(param_1 + 3,param_2 + 0x18);
    *(undefined1 *)((long)param_1 + 0x2f) = 0;
  }
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
  *(undefined1 *)((long)param_1 + 0x47) = 1;
  if (*(char *)(param_2 + 0x47) == '\0') {
    *(undefined1 *)((long)param_1 + 0x3c) = 0;
    param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
    FUN_0121c688(param_1 + 6,param_2 + 0x30);
    *(undefined1 *)((long)param_1 + 0x47) = 0;
  }
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  param_1[9] = (undefined1 *)((long)param_1 + 0x54);
  FUN_0121c688(param_1 + 9,param_2 + 0x48);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  *(undefined1 *)((long)param_1 + 0x6f) = 1;
  if (*(char *)(param_2 + 0x6f) == '\0') {
    *(undefined1 *)((long)param_1 + 100) = 0;
    param_1[0xb] = (undefined1 *)((long)param_1 + 100);
    FUN_0121c688(param_1 + 0xb,param_2 + 0x58);
    *(undefined1 *)((long)param_1 + 0x6f) = 0;
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined8 *)((long)param_1 + 0x7f) = 0;
  *(undefined1 *)((long)param_1 + 0x87) = 1;
  if (*(char *)(param_2 + 0x87) == '\0') {
    *(undefined1 *)((long)param_1 + 0x7c) = 0;
    param_1[0xe] = (undefined1 *)((long)param_1 + 0x7c);
    FUN_0121c688(param_1 + 0xe,param_2 + 0x70);
    *(undefined1 *)((long)param_1 + 0x87) = 0;
  }
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x90);
  param_1[0x11] = &PTR_LAB_013acfd8;
  return;
}

