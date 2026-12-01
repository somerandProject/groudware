// rea decompile_all
// name: FUN_00ef6434
// address: 0xef6434
// body: available
// range: 0xef6434-0xef6527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ef6434(long *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = FUN_00ee5f04(48000,0x3c0,0);
  if (2 < param_3) {
    return 0xffffffff;
  }
  uVar3 = 0xfffffff9;
  if ((param_1 != (long *)0x0) && (lVar2 != 0)) {
    memset(param_1,0,
           (long)(int)((*(int *)(lVar2 + 4) * 4 + *(int *)(lVar2 + 8) * 0x10 + 0x1000) * param_3 +
                      0xfc));
    *param_1 = lVar2;
    *(uint *)(param_1 + 1) = param_3;
    *(uint *)((long)param_1 + 0xc) = param_3;
    param_1[4] = 1;
    uVar1 = *(undefined4 *)(lVar2 + 0xc);
    *(undefined8 *)((long)param_1 + 0x34) = 0x100000001;
    *(undefined8 *)((long)param_1 + 0x2c) = 0xffffffff;
    *(undefined4 *)((long)param_1 + 0x4c) = param_4;
    *(undefined4 *)((long)param_1 + 0x1c) = 5;
    param_1[2] = 0x100000000;
    *(undefined4 *)(param_1 + 5) = uVar1;
    *(undefined4 *)(param_1 + 8) = 0x18;
    FUN_00efd578(param_1,0xfbc);
    uVar1 = FUN_00ee5b9c(param_2);
    uVar3 = 0;
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return uVar3;
}

