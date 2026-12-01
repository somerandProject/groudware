// rea decompile_all
// name: FUN_0115915c
// address: 0x115915c
// body: available
// range: 0x115915c-0x11591f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0115915c(long param_1)

{
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined1 *local_30;
  undefined8 uStack_28;
  
  local_58 = (undefined1 *)((long)&uStack_50 + 4);
  uStack_50 = 0;
  local_30 = (undefined1 *)((long)&uStack_28 + 4);
  local_48 = 0;
  uStack_28 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_3a = 0;
  uStack_38 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  FUN_0121cd54(param_1 + 0x38,&local_58,0,0x7fffffff);
  *(ulong *)(param_1 + 0x50) = CONCAT26(uStack_3a,CONCAT24(uStack_3c,uStack_40));
  *(ulong *)(param_1 + 0x48) = CONCAT44(uStack_44,local_48);
  *(ulong *)(param_1 + 0x56) = CONCAT26(uStack_34,CONCAT42(uStack_38,uStack_3a));
  FUN_0121cd54(param_1 + 0x60,&local_30,0,0x7fffffff);
  FUN_0121c4d4(&local_30);
  FUN_0121c4d4(&local_58);
  return;
}

