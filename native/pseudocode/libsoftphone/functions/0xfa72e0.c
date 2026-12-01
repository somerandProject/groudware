// rea decompile_all
// name: WebRtcAecm_set_config
// address: 0xfa72e0
// body: available
// range: 0xfa72e0-0xfa7403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 WebRtcAecm_set_config(long param_1,uint param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(short *)(param_1 + 0x150) != 0x2a) {
    return 0x2ee2;
  }
  if (1 < (param_2 & 0xffff)) {
    return 0x2ee4;
  }
  lVar1 = *(long *)(param_1 + 0x180);
  *(short *)(lVar1 + 0x434e) = (short)param_2;
  if (4 < param_2 >> 0x10) {
    return 0x2ee4;
  }
  *(short *)(param_1 + 0x172) = (short)(param_2 >> 0x10);
  switch(param_2 >> 0x10) {
  case 0:
    uVar3 = 0x20018000200020;
    uVar2 = 0xa000c0;
    break;
  case 1:
    uVar3 = 0x40030000400040;
    uVar2 = 0x1400180;
    break;
  case 2:
    uVar3 = 0x80060000800080;
    uVar2 = 0x2800300;
    break;
  case 3:
    uVar3 = 0x1000c0001000100;
    uVar2 = 0x5000600;
    break;
  case 4:
    uVar3 = 0x200180002000200;
    uVar2 = 0xa000c00;
    break;
  default:
    return 0;
  }
  *(undefined8 *)(lVar1 + 0x4372) = uVar3;
  *(undefined4 *)(lVar1 + 0x437a) = uVar2;
  return 0;
}

