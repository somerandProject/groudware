// rea decompile_all
// name: FUN_00b797e8
// address: 0xb797e8
// body: available
// range: 0xb797e8-0xb7992b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b797e8(undefined8 *param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  char *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  void *local_50;
  undefined8 local_48;
  
  FUN_00b767c8(param_1,0);
  *param_1 = &PTR_FUN_013db390;
                    /* try { // try from 00b79824 to 00b7983b has its CatchHandler @ 00b7996c */
  FUN_0121c350(auStack_60,param_2,0,0x7fffffff);
                    /* try { // try from 00b79844 to 00b7984b has its CatchHandler @ 00b7995c */
  FUN_0078413c(&local_50,param_2 + 0x10);
  local_68 = 9;
  local_70 = "rewriting";
                    /* try { // try from 00b79860 to 00b7986f has its CatchHandler @ 00b7994c */
  FUN_00b79994(param_1 + 6,auStack_60,&local_70);
  if ((int)local_48 != 0) {
    iVar1 = (int)local_48 + -1;
    local_48 = CONCAT44(local_48._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_50 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_50 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 4);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  local_50 = (void *)0xffffffffffffffff;
  local_48 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_60);
                    /* try { // try from 00b798f4 to 00b79907 has its CatchHandler @ 00b7993c */
  FUN_0121c350(param_1 + 0x12,param_3,0,0x7fffffff);
                    /* try { // try from 00b79910 to 00b79913 has its CatchHandler @ 00b7992c */
  FUN_0078413c(param_1 + 0x14,param_3 + 0x10);
  return;
}

