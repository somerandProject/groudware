// rea decompile_all
// name: FUN_00f98d5c
// address: 0xf98d5c
// body: available
// range: 0xf98d5c-0xf98e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f98d5c(long param_1,undefined4 *param_2)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  long local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  plVar3 = &local_40;
  if (param_2[4] == param_2[5]) {
    FUN_00f98720();
  }
  else {
    FUN_00f98c30();
  }
  switch(*param_2) {
  case 1:
    local_38 = 0;
    local_30 = *(long *)(*(long *)(param_1 + 0x10) + 0x50);
    local_28 = 0x45;
    goto LAB_00f98e38;
  case 2:
    local_28 = 1;
    local_30 = CONCAT44(local_30._4_4_,1);
    break;
  case 3:
    local_28 = 1;
    local_30 = (ulong)local_30._4_4_ << 0x20;
    break;
  case 4:
    uVar1 = param_2[2];
    goto LAB_00f98e44;
  case 5:
    local_30 = *(long *)(param_2 + 2);
    local_28 = 3;
    break;
  case 6:
    local_40 = *(long *)(param_2 + 2);
    local_28 = 2;
    local_38 = 0x13;
    local_30 = local_40;
    goto LAB_00f98e38;
  default:
    goto switchD_00f98db0_default;
  }
  plVar3 = &local_30;
LAB_00f98e38:
  uVar1 = FUN_00f9841c(param_1,&local_30,plVar3);
  param_2[2] = uVar1;
LAB_00f98e44:
  *param_2 = 4;
  if ((int)uVar1 < 0x100) {
    uVar2 = (ulong)(uVar1 | 0x100);
  }
  else {
switchD_00f98db0_default:
    uVar2 = FUN_00f98c30(param_1,param_2);
  }
  return uVar2;
}

