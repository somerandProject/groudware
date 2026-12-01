// rea decompile_all
// name: FUN_00bb39fc
// address: 0xbb39fc
// body: available
// range: 0xbb39fc-0xbb3d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb39fc(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_90 [16];
  void *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  void *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  if (*(int *)(param_3 + 1) == 8) {
    if (*(long *)*param_3 == 0x7377656976657270) {
      FUN_00c71034(auStack_90);
      local_38 = 8;
      local_40 = "previews";
                    /* try { // try from 00bb3b8c to 00bb3b97 has its CatchHandler @ 00bb3d54 */
      FUN_00963450(auStack_90,&local_40);
      local_70 = (undefined4 *)local_64;
      local_68 = 0;
      local_64[0] = 0;
      FUN_0121c688(&local_70,auStack_90);
      local_58 = local_78;
      local_60 = local_80;
      local_80 = (void *)0x0;
      local_78 = 0;
      local_50 = (char *)((long)&local_48 + 4);
      local_48 = 0;
                    /* try { // try from 00bb3bdc to 00bb3be7 has its CatchHandler @ 00bb3d30 */
      FUN_010816cc(&local_70,&local_50,local_58 & 0xffffffff);
      local_40 = "";
      if (local_50 != (char *)0x0) {
        local_40 = local_50;
      }
      *param_1 = (long)param_1 + 0xc;
      param_1[1] = 0;
      local_38 = (undefined4)local_48;
                    /* try { // try from 00bb3c10 to 00bb3c1b has its CatchHandler @ 00bb3d20 */
      FUN_01237b54(param_1,&local_40);
      FUN_0121c4d4(&local_50);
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
      local_60 = (void *)0xffffffffffffffff;
      local_58 = 0x3fffffff7fffffff;
      FUN_0121c4d4(&local_70);
      if ((int)local_78 != 0) {
        iVar1 = (int)local_78 + -1;
        local_78 = CONCAT44(local_78._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_80 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar2 = (long)(int)local_78;
          local_78._4_4_ = (int)(local_78 >> 0x20);
          local_78 = CONCAT44(local_78._4_4_,(int)(lVar2 + -1));
          FUN_0121c4d4((void *)((long)local_80 + (lVar2 + -1) * 0x10));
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
      return;
    }
  }
  else if ((*(int *)(param_3 + 1) == 4) && ((int)*(long *)*param_3 == 0x61746164)) {
    FUN_00c71034(&local_70);
    local_50 = (char *)((long)&local_48 + 4);
    local_48 = 0;
                    /* try { // try from 00bb3a58 to 00bb3a63 has its CatchHandler @ 00bb3d7c */
    FUN_010816cc(&local_70,&local_50,local_58 & 0xffffffff);
    local_40 = "";
    if (local_50 != (char *)0x0) {
      local_40 = local_50;
    }
    *param_1 = (long)param_1 + 0xc;
    param_1[1] = 0;
    local_38 = (undefined4)local_48;
                    /* try { // try from 00bb3a8c to 00bb3a97 has its CatchHandler @ 00bb3d6c */
    FUN_01237b54(param_1,&local_40);
    FUN_0121c4d4(&local_50);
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
    local_60 = (void *)0xffffffffffffffff;
    local_58 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_70);
    return;
  }
  local_68 = 0;
  local_70 = &DAT_002bc31a;
  FUN_0121c414(param_1,&local_70);
  return;
}

