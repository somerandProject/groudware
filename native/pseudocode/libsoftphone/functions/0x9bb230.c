// rea decompile_all
// name: FUN_009bb230
// address: 0x9bb230
// body: available
// range: 0x9bb230-0x9bb42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009bb230(long param_1,undefined8 param_2)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  undefined4 *local_b8;
  undefined4 local_b0;
  void *local_a8;
  undefined8 local_a0;
  void *local_98;
  undefined4 local_90;
  int local_8c;
  undefined1 auStack_88 [20];
  undefined1 auStack_74 [4];
  char *local_70;
  undefined4 local_68;
  void *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_70 = "Source::Office365::onCloneResult\n";
  local_68 = 0x21;
  FUN_00c30fe4(&local_70);
  FUN_009c4e20(auStack_88,param_1 + 0x160,param_2,param_1 + 8,auStack_74);
                    /* try { // try from 009bb284 to 009bb293 has its CatchHandler @ 009bb46c */
  FUN_009c7400(&local_98,param_1 + 0x160,auStack_88);
                    /* try { // try from 009bb294 to 009bb29b has its CatchHandler @ 009bb468 */
  FUN_009bb490(&local_b8);
  pvVar2 = local_98;
  local_50 = (undefined4 *)((long)&local_48 + 4);
  local_48 = 0;
                    /* try { // try from 009bb2b4 to 009bb2bf has its CatchHandler @ 009bb444 */
  FUN_010816cc(&local_b8,&local_50,local_a0 & 0xffffffff);
  local_60 = pvVar2;
  local_58 = local_90;
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = (undefined4)local_48;
                    /* try { // try from 009bb2e8 to 009bb2f3 has its CatchHandler @ 009bb440 */
  FUN_0107fe18(&local_40,&local_60);
  FUN_0121c4d4(&local_50);
  if ((int)local_a0 != 0) {
    iVar1 = (int)local_a0 + -1;
    local_a0 = CONCAT44(local_a0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_a8 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_a0;
      local_a0._4_4_ = (int)(local_a0 >> 0x20);
      local_a0 = CONCAT44(local_a0._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_a8 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_a0._4_4_ != 0) {
    memset(local_a8,0,(long)local_a0._4_4_ << 4);
  }
  if (local_a8 != (void *)0x0) {
    operator_delete__(local_a8);
  }
  local_a8 = (void *)0xffffffffffffffff;
  local_a0 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_b8);
                    /* try { // try from 009bb37c to 009bb3a3 has its CatchHandler @ 009bb474 */
  lVar3 = FUN_00bb87e4();
  local_b8 = (undefined4 *)&DAT_00278081;
  local_b0 = 2;
  FUN_0121c414(&local_40,&local_b8);
  local_b0 = local_38;
  local_b8 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_b8 = local_40;
  }
                    /* try { // try from 009bb3cc to 009bb3d3 has its CatchHandler @ 009bb430 */
  (**(code **)(*(long *)(lVar3 + 0x5288) + 0x20))((long *)(lVar3 + 0x5288),&local_b8);
  FUN_0121c4d4(&local_40);
  *(undefined1 *)(param_1 + 0x27c) = 1;
  *(undefined4 *)(param_1 + 0x278) = 1;
                    /* try { // try from 009bb3e8 to 009bb3ef has its CatchHandler @ 009bb474 */
  FUN_009bb948(param_1);
  local_90 = 0;
  if (local_8c != 0) {
    memset(local_98,0,(long)local_8c);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  FUN_006772d4(auStack_88);
  return;
}

