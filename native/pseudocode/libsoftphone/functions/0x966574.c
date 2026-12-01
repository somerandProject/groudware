// rea decompile_all
// name: FUN_00966574
// address: 0x966574
// body: available
// range: 0x966574-0x96685b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00966574(long param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *local_b0 [2];
  undefined4 *local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [16];
  void *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined8 local_68;
  void *local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined8 local_48;
  
  iVar2 = *(int *)(param_1 + 0xf8);
  if (iVar2 < 0) {
    FUN_00c6d4bc(auStack_90);
                    /* try { // try from 009665a8 to 009665b3 has its CatchHandler @ 009668b4 */
    FUN_008bf0fc(local_b0,8);
    local_a0 = (undefined4 *)((long)&local_98 + 4);
    local_50 = &DAT_002bc31a;
    if (local_b0[0] != (undefined4 *)0x0) {
      local_50 = local_b0[0];
    }
    local_98 = 0;
                    /* try { // try from 009665e0 to 009665eb has its CatchHandler @ 0096689c */
    FUN_0121d03c(&local_a0,&local_50);
    local_50 = &DAT_002bc31a;
    if (local_a0 != (undefined4 *)0x0) {
      local_50 = local_a0;
    }
    local_48 = CONCAT44(local_48._4_4_,(undefined4)local_98);
                    /* try { // try from 00966604 to 0096660f has its CatchHandler @ 00966898 */
    FUN_00963450(auStack_90,&local_50);
    local_70 = (undefined4 *)((long)&local_68 + 4);
    local_68 = (ulong)local_68._5_3_ << 0x28;
    FUN_0121c688(&local_70,auStack_90);
    local_58 = local_78;
    local_60 = local_80;
    lVar1 = param_1 + 0xd8;
    local_80 = (void *)0x0;
    local_78 = 0;
    FUN_0121cd54(lVar1,&local_70,0,0x7fffffff);
    FUN_0072ec74(param_1 + 0xe8,&local_60);
    if ((int)local_58 != 0) {
      iVar2 = (int)local_58 + -1;
      local_58 = CONCAT44(local_58._4_4_,iVar2);
      FUN_0121c4d4((void *)((long)local_60 + (long)iVar2 * 0x10));
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar6 = (long)(int)local_58;
        local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)(lVar6 + -1));
        FUN_0121c4d4((void *)((long)local_60 + (lVar6 + -1) * 0x10));
      }
    }
    if (local_58._4_4_ != 0) {
      memset(local_60,0,(long)local_58._4_4_ << 4);
    }
    if (local_60 != (void *)0x0) {
      operator_delete__(local_60);
    }
    local_60 = (void *)0xffffffffffffffff;
    local_58 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(&local_a0);
    FUN_0121c4d4(local_b0);
    if ((int)local_78 != 0) {
      iVar2 = (int)local_78 + -1;
      local_78 = CONCAT44(local_78._4_4_,iVar2);
      FUN_0121c4d4((void *)((long)local_80 + (long)iVar2 * 0x10));
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar6 = (long)(int)local_78;
        local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
        local_78 = CONCAT44(local_78._4_4_,(int)(lVar6 + -1));
        FUN_0121c4d4((void *)((long)local_80 + (lVar6 + -1) * 0x10));
      }
    }
    if (local_78._4_4_ != 0) {
      memset(local_80,0,(long)local_78._4_4_ << 4);
    }
    if (local_80 != (void *)0x0) {
      operator_delete__(local_80);
    }
    local_78 = 0x3fffffff7fffffff;
    local_80 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(auStack_90);
    FUN_0123507c(lVar1);
    local_50 = (undefined4 *)((long)&local_48 + 4);
    local_48 = 0;
                    /* try { // try from 0096678c to 00966797 has its CatchHandler @ 0096688c */
    FUN_010816cc(lVar1,&local_50,*(undefined4 *)(param_1 + 0xf0));
    local_70 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_70 = local_50;
    }
    local_68 = CONCAT44(local_68._4_4_,(undefined4)local_48);
                    /* try { // try from 009667b0 to 009667c3 has its CatchHandler @ 00966888 */
    FUN_01233ffc(&local_a0,&local_70,0xd,0);
    FUN_0121c4d4(&local_50);
    iVar3 = (int)local_a0;
    uVar4 = 0xffffffff;
    iVar2 = *(int *)(param_1 + 0xf8);
    local_a0 = (undefined4 *)CONCAT44(local_a0._4_4_,0xffffffff);
    *(int *)(param_1 + 0xf8) = iVar3;
    if (iVar2 != iVar3) {
                    /* try { // try from 009667e8 to 009667ef has its CatchHandler @ 00966870 */
      FUN_012339fc(iVar2);
      uVar4 = (ulong)local_a0 & 0xffffffff;
    }
                    /* try { // try from 009667f4 to 009667f7 has its CatchHandler @ 00966884 */
    FUN_012339fc(uVar4);
    iVar2 = *(int *)(param_1 + 0xf8);
    if (iVar2 < 0) {
      local_68 = 0;
      local_60 = (void *)0x0;
      local_70 = (undefined4 *)CONCAT44(local_70._4_4_,4);
                    /* try { // try from 0096683c to 0096684b has its CatchHandler @ 0096685c */
      FUN_00965ba4(param_1,&local_70);
      FUN_009673c4(&local_68);
      return 0;
    }
  }
  local_70 = (undefined4 *)CONCAT44(local_70._4_4_,iVar2);
  uVar5 = FUN_01233dd8(&local_70,*param_2,*(undefined4 *)(param_2 + 1));
  return uVar5;
}

