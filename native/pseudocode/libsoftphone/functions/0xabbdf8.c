// rea decompile_all
// name: FUN_00abbdf8
// address: 0xabbdf8
// body: available
// range: 0xabbdf8-0xabbf63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abbdf8(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *local_58;
  undefined4 *local_50;
  undefined4 local_48;
  void *local_40;
  undefined8 local_38;
  
  FUN_00c71034(&local_50);
                    /* try { // try from 00abbe24 to 00abbe33 has its CatchHandler @ 00abbfbc */
  FUN_00abb478(param_1,param_2 + 0x58,&local_50);
  if ((int)local_38 != 0) {
    iVar1 = (int)local_38 + -1;
    local_38 = CONCAT44(local_38._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_40 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_38;
      local_38._4_4_ = (int)((ulong)local_38 >> 0x20);
      local_38 = CONCAT44(local_38._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_40 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_38._4_4_ != 0) {
    memset(local_40,0,(long)local_38._4_4_ << 4);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  local_40 = (void *)0xffffffffffffffff;
  local_38 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_50);
  *param_1 = &PTR_FUN_013d6748;
                    /* try { // try from 00abbec8 to 00abbecf has its CatchHandler @ 00abbfa8 */
  FUN_007fb294(param_1 + 9,param_2 + 0xdd8);
                    /* try { // try from 00abbed0 to 00abbedb has its CatchHandler @ 00abbf98 */
  FUN_009f4ea0(&local_58,param_2);
  local_50 = &DAT_002bc31a;
  if (local_58 != (undefined4 *)0x0) {
    local_50 = local_58;
  }
  local_48 = local_58[-1];
                    /* try { // try from 00abbf00 to 00abbf07 has its CatchHandler @ 00abbf64 */
  FUN_0121c414(param_1 + 0x19,&local_50);
  if (local_58[-1] != 0) {
    iVar1 = FUN_013a0a00(0xffffffff,local_58 + -2);
    if (iVar1 == 1) {
      operator_delete__(local_58 + -2);
    }
  }
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x23] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  *(undefined8 *)((long)param_1 + 0x10f) = 0;
  *(undefined8 *)((long)param_1 + 0x107) = 0;
  return;
}

