// rea decompile_all
// name: FUN_009cc68c
// address: 0x9cc68c
// body: available
// range: 0x9cc68c-0x9cc7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009cc68c(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_50 [16];
  void *local_40;
  undefined8 local_38;
  
  FUN_0121c350(auStack_50,param_2,0,0x7fffffff);
                    /* try { // try from 009cc6c4 to 009cc6cb has its CatchHandler @ 009cc7e8 */
  FUN_0078413c(&local_40,param_2 + 0x10);
  *param_1 = &PTR_FUN_013d9a10;
                    /* try { // try from 009cc6e0 to 009cc6f3 has its CatchHandler @ 009cc7d8 */
  FUN_0121c350(param_1 + 1,auStack_50,0,0x7fffffff);
                    /* try { // try from 009cc6f8 to 009cc703 has its CatchHandler @ 009cc7c8 */
  FUN_0078413c(param_1 + 3,&local_40);
                    /* try { // try from 009cc708 to 009cc70b has its CatchHandler @ 009cc7b8 */
  FUN_0122c3b8(param_1 + 5);
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((long)param_1 + 0x5a) = 0;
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
  FUN_0121c4d4(auStack_50);
  *param_1 = &PTR_FUN_013d99b8;
  return;
}

