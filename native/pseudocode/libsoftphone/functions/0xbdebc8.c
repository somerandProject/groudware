// rea decompile_all
// name: FUN_00bdebc8
// address: 0xbdebc8
// body: available
// range: 0xbdebc8-0xbded8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bdebc8(long param_1)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_90 [16];
  void *local_80;
  ulong local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  void *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  uint local_38;
  
  FUN_00c71034(auStack_90);
                    /* try { // try from 00bdebe8 to 00bdebfb has its CatchHandler @ 00bdedd4 */
  local_38 = __strlen_chk("eventHistory_duplicate.db",0x1a);
  local_38 = local_38 & ((int)local_38 >> 0x1f ^ 0xffffffffU);
  local_40 = "eventHistory_duplicate.db";
                    /* try { // try from 00bdec08 to 00bdec17 has its CatchHandler @ 00bdedcc */
  FUN_00963450(auStack_90,&local_40);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c688(&local_70,auStack_90);
  local_60 = local_80;
  local_58 = local_78;
  local_80 = (void *)0xffffffffffffffff;
  local_78 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_90);
  local_50 = (char *)((long)&local_48 + 4);
  local_48 = 0;
                    /* try { // try from 00bdec74 to 00bdec7f has its CatchHandler @ 00bdeda4 */
  FUN_010816cc(&local_70,&local_50,local_58 & 0xffffffff);
  local_40 = "";
  if (local_50 != (char *)0x0) {
    local_40 = local_50;
  }
  local_38 = (undefined4)local_48;
                    /* try { // try from 00bdeca0 to 00bdeca7 has its CatchHandler @ 00bdeda0 */
  FUN_012342e4(&local_40);
  FUN_0121c4d4(&local_50);
  local_40 = "";
  local_38 = 0;
                    /* try { // try from 00bdecbc to 00bdecc3 has its CatchHandler @ 00bded98 */
  FUN_0121cc9c(param_1 + 0xd0,&local_40);
  local_40 = "";
  local_38 = 0;
                    /* try { // try from 00bdecd0 to 00bdecd7 has its CatchHandler @ 00bded94 */
  FUN_0121cc9c(param_1 + 0xe0,&local_40);
  local_40 = "";
  local_38 = 0;
                    /* try { // try from 00bdece4 to 00bdeceb has its CatchHandler @ 00bded90 */
  FUN_0121cc9c(param_1 + 0xf0,&local_40);
  local_40 = "";
  local_38 = 0;
                    /* try { // try from 00bdecf8 to 00bdecff has its CatchHandler @ 00bded8c */
  FUN_0121cc9c(param_1 + 0x100,&local_40);
  if ((int)local_58 != 0) {
    iVar1 = (int)local_58 + -1;
    local_58 = CONCAT44(local_58._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_60 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_58;
      local_58._4_4_ = (int)(local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_60 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  local_58 = 0x3fffffff7fffffff;
  local_60 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_70);
  return;
}

