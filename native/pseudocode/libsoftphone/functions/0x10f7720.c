// rea decompile_all
// name: FUN_010f7720
// address: 0x10f7720
// body: available
// range: 0x10f7720-0x10f786b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f7720(undefined4 *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  void *__s;
  undefined8 uVar3;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined8 local_50;
  undefined8 uStack_48;
  void *local_40;
  long local_38;
  
  local_80 = local_74;
  local_70 = local_64;
  local_78 = 0;
  local_60 = local_54;
  local_74[0] = 0;
  local_68 = 0;
  local_64[0] = 0;
  local_58 = 0;
  local_54[0] = 0;
  uStack_48 = 0;
  local_50 = 0;
  local_38 = 0;
  local_40 = (void *)0x0;
  FUN_0121c688(param_1 + 10,&local_80);
  FUN_0121c688(param_1 + 0xe,&local_70);
  FUN_0121c688(param_1 + 0x12,&local_60);
  *(undefined8 *)(param_1 + 0x1e) = 0;
  uVar2 = *(undefined8 *)(param_1 + 0x16);
  param_1[0x22] = 0;
  *(undefined8 *)(param_1 + 0x16) = local_50;
  __s = *(void **)(param_1 + 0x1a);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uStack_48;
  *(void **)(param_1 + 0x1a) = local_40;
  uVar1 = param_1[0x1d];
  *(long *)(param_1 + 0x1c) = local_38;
  *param_1 = 2;
  **(undefined1 **)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  local_38 = (ulong)uVar1 << 0x20;
  local_50 = uVar2;
  uStack_48 = uVar3;
  local_40 = __s;
  if (uVar1 != 0) {
    memset(__s,0,(long)(int)uVar1);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  local_40 = (void *)0xffffffffffffffff;
  local_38 = 0x3fffffff7fffffff;
  FUN_009673c4(&local_50);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  return;
}

