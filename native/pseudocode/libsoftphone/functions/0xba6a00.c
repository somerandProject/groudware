// rea decompile_all
// name: FUN_00ba6a00
// address: 0xba6a00
// body: available
// range: 0xba6a00-0xba6c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba6a00(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  size_t __n;
  long lVar4;
  void *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined8 local_a8;
  undefined1 auStack_a0 [16];
  void *local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  void *local_70;
  undefined8 local_68;
  void *local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 uStack_38;
  
  local_60 = (void *)0x0;
  local_58 = 0;
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00ba6a28 to 00ba6a2f has its CatchHandler @ 00ba6cb0 */
  FUN_00c70fdc(auStack_a0);
  uStack_38 = param_2[1];
  local_40 = (undefined4 *)*param_2;
  local_b0 = (undefined4 *)((long)&local_a8 + 4);
  local_a8 = 0;
                    /* try { // try from 00ba6a44 to 00ba6a4f has its CatchHandler @ 00ba6c8c */
  FUN_0121d03c(&local_b0,&local_40);
  local_40 = &DAT_002bc31a;
  if (local_b0 != (undefined4 *)0x0) {
    local_40 = local_b0;
  }
  uStack_38._0_4_ = (undefined4)local_a8;
                    /* try { // try from 00ba6a70 to 00ba6a7b has its CatchHandler @ 00ba6c88 */
  FUN_00963450(auStack_a0,&local_40);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,auStack_a0);
  local_68 = local_88;
  local_70 = local_90;
  local_90 = (void *)0x0;
  local_88 = 0;
  local_50 = (undefined4 *)((long)&local_48 + 4);
  local_48 = 0;
                    /* try { // try from 00ba6ac0 to 00ba6acb has its CatchHandler @ 00ba6c64 */
  FUN_010816cc(&local_80,&local_50,local_68 & 0xffffffff);
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  uStack_38 = CONCAT44(uStack_38._4_4_,(undefined4)local_48);
                    /* try { // try from 00ba6ae4 to 00ba6aef has its CatchHandler @ 00ba6c60 */
  uVar3 = FUN_0107f9d0(&local_40,&local_60);
  FUN_0121c4d4(&local_50);
  if ((int)local_68 != 0) {
    iVar1 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_68;
      local_68._4_4_ = (int)(local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_b0);
  if ((int)local_88 != 0) {
    iVar1 = (int)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_88;
      local_88._4_4_ = (int)(local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar4 + -1) * 0x10));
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
  if ((uVar3 & 1) != 0) {
    local_c0 = local_60;
    local_b8 = (undefined4)local_58;
                    /* try { // try from 00ba6c10 to 00ba6c1f has its CatchHandler @ 00ba6c5c */
    FUN_010972a4(param_1,&local_c0,0);
  }
  uVar2 = local_58._4_4_;
  __n = (size_t)(int)local_58._4_4_;
  local_58 = (ulong)local_58._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_60,0,__n);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return;
}

