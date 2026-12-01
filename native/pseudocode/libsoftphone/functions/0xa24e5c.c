// rea decompile_all
// name: FUN_00a24e5c
// address: 0xa24e5c
// body: available
// range: 0xa24e5c-0xa24f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a24e5c(undefined8 param_1,long *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined4 *local_b0;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 *local_a0;
  long lStack_98;
  undefined4 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  undefined8 uStack_68;
  undefined4 *local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *local_48;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 local_38 [2];
  
  local_b0 = (undefined4 *)*param_2;
  uStack_a8 = (undefined4)param_2[1];
  uStack_68._4_4_ = uStack_a4;
  local_48 = (undefined4 *)0x0;
  uStack_40 = 0;
  local_58 = (undefined4 *)0x0;
  uStack_50 = 0;
  local_70 = local_b0;
  uStack_68._0_4_ = uStack_a8;
  FUN_0117da1c(&local_48,&local_58,&local_b0,&local_70);
  uStack_78._0_4_ = uStack_40;
  uStack_78._4_4_ = uStack_3c;
  local_80 = local_48;
  FUN_0117db64(param_1,&local_80);
  lStack_98 = CONCAT44(uStack_4c,uStack_50);
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_90 = (undefined4 *)*param_3;
  }
  uStack_88 = CONCAT44(uStack_88._4_4_,*(undefined4 *)(param_3 + 1));
  local_a0 = local_58;
  FUN_0117d7a0(param_1,&local_90,&local_a0);
  uStack_88 = CONCAT44(uStack_a4,uStack_a8);
  local_70 = (undefined4 *)0x0;
  uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
  local_80 = 0;
  uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
  local_90 = local_b0;
  FUN_0117da1c(&local_70,&local_80,&local_b0,&local_90);
  lStack_98 = uStack_68;
  local_a0 = local_70;
  FUN_0117db64(param_1,&local_a0);
  local_38[0] = *param_4;
  FUN_00dee1c4(&local_58,local_38);
  uStack_40 = uStack_50;
  uStack_50 = 0;
  local_48 = local_58;
  local_58 = &DAT_002bc31a;
  FUN_0121d03c(param_1,&local_48);
  FUN_0117dc58(param_1,&local_b0);
  return;
}

