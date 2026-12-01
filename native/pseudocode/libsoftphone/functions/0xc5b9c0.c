// rea decompile_all
// name: FUN_00c5b9c0
// address: 0xc5b9c0
// body: available
// range: 0xc5b9c0-0xc5bbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5b9c0(long *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_a0 [16];
  void *local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  void *local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  void *local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 uStack_38;
  
  FUN_00c71034(auStack_a0);
  uStack_38 = CONCAT44(uStack_38._4_4_,0xb);
  local_40 = "provisioned";
                    /* try { // try from 00c5b9fc to 00c5ba07 has its CatchHandler @ 00c5bc28 */
  FUN_00963450(auStack_a0,&local_40);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,auStack_a0);
  local_68 = local_88;
  local_70 = local_90;
  local_90 = (void *)0x0;
  local_88 = 0;
  uStack_38 = param_2[1];
  local_40 = (char *)*param_2;
                    /* try { // try from 00c5ba44 to 00c5ba4f has its CatchHandler @ 00c5bc10 */
  FUN_00963450(&local_80,&local_40);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,&local_80);
  local_50 = local_70;
  local_48 = local_68;
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_80);
  if ((int)local_88 != 0) {
    iVar1 = (int)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_88;
      local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  local_88 = 0x3fffffff7fffffff;
  local_90 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_a0);
                    /* try { // try from 00c5bb14 to 00c5bb1b has its CatchHandler @ 00c5bc04 */
  iVar1 = FUN_012337f8(&local_60);
  if (iVar1 == 2) {
                    /* try { // try from 00c5bb24 to 00c5bb3b has its CatchHandler @ 00c5bc00 */
    FUN_0121c350(param_1,&local_60,0,0x7fffffff);
                    /* try { // try from 00c5bb44 to 00c5bb47 has its CatchHandler @ 00c5bbf0 */
    FUN_0078413c(param_1 + 2,&local_50);
  }
  else {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = (long)param_1 + 0xc;
    param_1[1] = 0;
  }
  if ((int)local_48 != 0) {
    iVar1 = (int)local_48 + -1;
    local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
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
  local_48 = 0x3fffffff7fffffff;
  local_50 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_60);
  return;
}

