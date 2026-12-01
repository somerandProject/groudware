// rea decompile_all
// name: FUN_01207800
// address: 0x1207800
// body: available
// range: 0x1207800-0x1207a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01207800(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  int *local_50;
  undefined4 local_48;
  long local_40;
  undefined4 local_38;
  
  if (((5 < *(int *)(param_2 + 1)) &&
      (piVar2 = (int *)*param_2, *piVar2 == 0x2d616873 && (short)piVar2[1] == 0x3a31)) &&
     (*(int *)(param_2 + 1) == 0x41)) {
    puVar1 = (undefined8 *)FUN_0121cf3c(param_1,0x28);
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)*puVar1 = 0;
    local_38 = 2;
    local_40 = (long)piVar2 + 6;
    FUN_0121d03c(param_1,&local_40);
    local_50 = (int *)((long)piVar2 + 9);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = piVar2 + 3;
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0xf);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0x12);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0x15);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = piVar2 + 6;
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0x1b);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0x1e);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0x21);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = piVar2 + 9;
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0x27);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0x2a);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0x2d);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = piVar2 + 0xc;
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0x33);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0x36);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0x39);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = piVar2 + 0xf;
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
    local_50 = (int *)((long)piVar2 + 0x3f);
    local_48 = 2;
    FUN_0121d03c(param_1,&local_50);
  }
  return;
}

