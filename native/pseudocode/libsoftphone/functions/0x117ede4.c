// rea decompile_all
// name: FUN_0117ede4
// address: 0x117ede4
// body: available
// range: 0x117ede4-0x117eeeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0117ede4(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  uint local_50;
  uint local_4c;
  byte local_48;
  undefined1 local_47;
  undefined1 local_46;
  uint *local_40;
  undefined4 local_38;
  
  local_4c = (uint)param_1 >> 0x17 & 0xff;
  local_50 = (uint)param_1 & 0x7fffff;
  local_48 = (byte)((ulong)param_1 >> 0x18) >> 7;
  if (local_4c == 0xff) {
    local_38 = 1;
    local_40 = &local_50;
    iVar1 = FUN_0109c3a4(&local_40);
    local_47 = iVar1 < 0 || local_50 != 0;
    if (local_4c == 0xff) {
      local_38 = 1;
      local_40 = &local_50;
      iVar1 = FUN_0109c3a4(&local_40);
      if (-1 < iVar1) {
        local_46 = local_50 == 0;
        goto LAB_0117ee90;
      }
    }
    local_46 = false;
  }
  else {
    local_46 = false;
    local_47 = 0;
  }
LAB_0117ee90:
  if (local_4c - 1 < 0xfe) {
    local_4c = local_4c - 0x96;
    local_50 = local_50 | 0x800000;
  }
  else {
    local_4c = local_4c - 0x95;
  }
  uStack_58 = param_3[1];
  local_60 = *param_3;
  FUN_0117eeec(param_2,&local_50,&local_60);
  return;
}

