// rea decompile_all
// name: FUN_00f8936c
// address: 0xf8936c
// body: available
// range: 0xf8936c-0xf8946b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8936c(undefined8 param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 auStack_b0 [8];
  undefined *local_a8;
  char *local_a0;
  
  iVar1 = FUN_00f8d234(param_1,0,auStack_b0);
  if (iVar1 == 0) {
    FUN_00f8946c(param_1,"bad argument #%d (%s)",param_2,param_3);
  }
  else {
    FUN_00f8d584(param_1,&DAT_002a2d22,auStack_b0);
    iVar1 = strcmp(local_a0,"method");
    if ((iVar1 == 0) && (param_2 = param_2 + -1, param_2 == 0)) {
      FUN_00f8946c(param_1,"calling \'%s\' on bad self (%s)",local_a8,param_3);
    }
    else {
      if (local_a8 == (undefined *)0x0) {
        iVar1 = FUN_00f89564(param_1,auStack_b0);
        if (iVar1 == 0) {
          local_a8 = &DAT_0028d7c3;
        }
        else {
          local_a8 = (undefined *)FUN_00f86764(param_1,0xffffffff,0);
        }
      }
      FUN_00f8946c(param_1,"bad argument #%d to \'%s\' (%s)",param_2,local_a8,param_3);
    }
  }
  return;
}

