// rea decompile_all
// name: FUN_00c6e64c
// address: 0xc6e64c
// body: available
// range: 0xc6e64c-0xc6e883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6e64c(undefined8 *param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_d0 [16];
  undefined8 *local_c0;
  undefined1 auStack_b0 [16];
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined8 local_88;
  long local_80;
  undefined8 uStack_78;
  void *local_70;
  undefined8 local_68;
  long local_60;
  undefined8 uStack_58;
  void *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_60 = (long)&uStack_58 + 4;
  local_50 = (void *)0x0;
  local_48 = 0;
  uStack_58 = 0;
                    /* try { // try from 00c6e67c to 00c6e683 has its CatchHandler @ 00c6e920 */
  FUN_009e7454(param_1,&local_60);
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
  FUN_0121c4d4(&local_60);
  *param_1 = &PTR_LAB_013e2760;
                    /* try { // try from 00c6e718 to 00c6e71f has its CatchHandler @ 00c6e8f0 */
  FUN_006f5be4(param_1 + 5);
                    /* try { // try from 00c6e720 to 00c6e72f has its CatchHandler @ 00c6e8d4 */
  FUN_006f67bc(auStack_d0,param_1 + 5,param_2 & 1);
                    /* try { // try from 00c6e730 to 00c6e73b has its CatchHandler @ 00c6e8b4 */
  FUN_00655d98(&local_a0,auStack_d0);
  local_90 = (undefined4 *)((long)&local_88 + 4);
  local_40 = &DAT_002bc31a;
  if (local_a0 != (undefined4 *)0x0) {
    local_40 = local_a0;
  }
  local_88 = 0;
  local_38 = local_98;
                    /* try { // try from 00c6e768 to 00c6e773 has its CatchHandler @ 00c6e89c */
  FUN_0121d03c(&local_90,&local_40);
  local_80 = (long)&uStack_78 + 4;
  local_70 = (void *)0x0;
  local_68 = 0;
  local_40 = &DAT_002bc31a;
  if (local_90 != (undefined4 *)0x0) {
    local_40 = local_90;
  }
  uStack_78 = 0;
  local_38 = (undefined4)local_88;
                    /* try { // try from 00c6e7a0 to 00c6e7ab has its CatchHandler @ 00c6e884 */
  FUN_0108146c(&local_80,&local_40);
  FUN_0121cd54(param_1 + 1,&local_80,0,0x7fffffff);
  FUN_0072ec74(param_1 + 3,&local_70);
  if ((int)local_68 != 0) {
    iVar1 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_68 = 0x3fffffff7fffffff;
  local_70 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  local_c0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_b0);
  return;
}

