// rea decompile_all
// name: FUN_0110c8dc
// address: 0x110c8dc
// body: available
// range: 0x110c8dc-0x110c9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0110c8dc(long *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = 3;
  local_60 = &DAT_002c1b01;
  local_70 = "Trying";
  local_68 = 6;
  FUN_0110af08(param_1,&local_60,&local_70,param_2);
  local_80 = "Headers";
  local_78 = 7;
                    /* try { // try from 0110c954 to 0110c95b has its CatchHandler @ 0110c9f0 */
  lVar2 = FUN_0081a9b4(*param_1 + 0x10,&local_80);
  local_50 = "Headers";
  local_48 = 7;
                    /* try { // try from 0110c96c to 0110c98f has its CatchHandler @ 0110c9f4 */
  uVar1 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_50,0xffffffff);
  if (((int)uVar1 < 0) ||
     (lVar3 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar1 * 8), lVar3 == 0)) {
    lVar3 = FUN_0122c33c();
  }
  local_50 = "Timestamp";
  local_48 = 9;
                    /* try { // try from 0110c9a8 to 0110c9b7 has its CatchHandler @ 0110c9ec */
  uVar1 = FUN_0122bc3c((long *)(lVar3 + 0x10),&local_50,0xffffffff);
  if (-1 < (int)uVar1) {
    if (*(long *)(*(long *)(lVar3 + 0x10) + (ulong)uVar1 * 8) != 0) {
                    /* try { // try from 0110c9cc to 0110c9cf has its CatchHandler @ 0110c9e8 */
      FUN_0122b374(lVar2 + 0x10);
    }
  }
  return;
}

