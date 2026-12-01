// rea decompile_all
// name: FUN_00e840ac
// address: 0xe840ac
// body: available
// range: 0xe840ac-0xe841d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e840ac(long param_1,int param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  FUN_00e9e7bc(*(undefined8 *)(param_1 + 0x278));
  if (*(int *)(*(long *)(param_1 + 0x278) + 8) != 0) {
    FUN_00e839a0(param_1);
    return param_1;
  }
  lVar1 = *(long *)(param_1 + 0x168);
  if (lVar1 == 0) {
    if (param_2 == 1) goto LAB_00e8411c;
  }
  else if (*(int *)(lVar1 + 0x11cc) == param_2) goto LAB_00e8411c;
  if (lVar1 != 0) {
    FUN_00d32a7c(lVar1,param_2 == 1);
  }
LAB_00e8411c:
  if (*(long *)(param_1 + 0x168) != 0) {
    FUN_00d33380(*(long *)(param_1 + 0x168),param_3);
    if (*(long *)(param_1 + 0x168) != 0) {
      param_3 = *(undefined4 *)(*(long *)(param_1 + 0x168) + 0x11d0);
    }
  }
  *(undefined4 *)(param_1 + 0x78) = param_3;
  if (*(uint *)(param_1 + 0x60) < 2) {
    FUN_00e739d8(param_1,8);
  }
  else if (*(uint *)(param_1 + 0x60) != 2) {
    FUN_00e73b98(param_1,0xb);
  }
  if (*(long *)(*(long *)(param_1 + 0x278) + 0x60) == 0) {
    if (*(int *)(param_1 + 0x60) == 8) {
      if (*(int *)(*(long *)(param_1 + 0x168) + 0x988) == 0) {
        FUN_00d3264c();
        FUN_00d3377c(*(undefined8 *)(param_1 + 0x168));
        FUN_00e742e0(param_1);
        return param_1;
      }
      uVar2 = 0xd;
    }
    else {
      uVar2 = 0xb;
    }
    FUN_00e73b98(param_1,uVar2);
  }
  else {
    FUN_00e74600(param_1);
  }
  return param_1;
}

