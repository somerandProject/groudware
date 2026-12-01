// rea decompile_all
// name: FUN_0076b8c0
// address: 0x76b8c0
// body: available
// range: 0x76b8c0-0x76bbcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0076b8c0(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  ushort uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  void *local_c0;
  undefined8 local_b8;
  undefined **local_b0;
  void *pvStack_a8;
  undefined8 local_a0;
  ushort local_98;
  undefined5 uStack_96;
  undefined1 uStack_91;
  undefined7 uStack_90;
  undefined ***local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  void *local_50;
  undefined8 local_48;
  void *local_40;
  undefined4 local_38;
  
  uVar3 = FUN_00677724(param_3);
  if ((uVar3 & 1) == 0) {
    lVar4 = FUN_00c52b58();
    plVar5 = *(long **)(lVar4 + 0x20);
    FUN_00674d90(&local_70,param_2 + 0x20);
    local_80 = &DAT_002bc31a;
    if (local_70 != (undefined4 *)0x0) {
      local_80 = local_70;
    }
    local_78 = local_68;
                    /* try { // try from 0076ba18 to 0076ba23 has its CatchHandler @ 0076bbf4 */
    FUN_0076abdc(&local_c0,param_3);
                    /* try { // try from 0076ba28 to 0076ba37 has its CatchHandler @ 0076bc14 */
    uVar2 = FUN_00677928(param_3 + 0x18);
    uVar3 = FUN_00677928(param_3 + 0x28);
    local_a0 = local_b8;
    pvStack_a8 = local_c0;
    local_98 = 0x100;
    if ((uVar3 & 1) == 0) {
      local_98 = 0;
    }
    local_88 = &local_b0;
    local_98 = local_98 | uVar2 & 1;
    local_c0 = (void *)0x0;
    local_b8 = 0;
    uStack_96 = 0;
    uStack_91 = 0;
    uStack_90 = 0;
    local_b0 = &PTR_LAB_013ba7c8;
                    /* try { // try from 0076ba80 to 0076ba93 has its CatchHandler @ 0076bbe4 */
    (**(code **)(*plVar5 + 0x80))(&local_50,plVar5,&local_80,&local_b0);
    local_40 = local_50;
    local_38 = (int)local_48;
                    /* try { // try from 0076baa4 to 0076baaf has its CatchHandler @ 0076bbd4 */
    FUN_00772c4c(param_1,&local_40);
    if ((int)local_48 != 0) {
      iVar1 = (int)local_48 + -1;
      local_48 = CONCAT44(local_48._4_4_,iVar1);
      FUN_0121c8d0((void *)((long)local_50 + (long)iVar1 * 0x18));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)(int)local_48;
        local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
        local_48 = CONCAT44(local_48._4_4_,(int)(lVar4 + -1));
        FUN_0121c8d0((void *)((long)local_50 + (lVar4 + -1) * 0x18));
      }
    }
    if (local_48._4_4_ != 0) {
      memset(local_50,0,(long)local_48._4_4_ * 0x18);
    }
    if (local_50 != (void *)0x0) {
      operator_delete__(local_50);
    }
    local_50 = (void *)0xffffffffffffffff;
    local_48 = 0x3fffffff7fffffff;
    if (local_88 != (undefined ***)0x0) {
                    /* try { // try from 0076bb44 to 0076bb4b has its CatchHandler @ 0076bbd0 */
      (*(code *)(*local_88)[3])(local_88,&local_b0);
      local_88 = (undefined ***)0x0;
    }
    if ((int)local_b8 != 0) {
      iVar1 = (int)local_b8 + -1;
      local_b8 = CONCAT44(local_b8._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_c0 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)(int)local_b8;
        local_b8._4_4_ = (int)((ulong)local_b8 >> 0x20);
        local_b8 = CONCAT44(local_b8._4_4_,(int)(lVar4 + -1));
        FUN_0121c4d4((void *)((long)local_c0 + (lVar4 + -1) * 0x10));
      }
    }
    if (local_b8._4_4_ != 0) {
      memset(local_c0,0,(long)local_b8._4_4_ << 4);
    }
    if (local_c0 != (void *)0x0) {
      operator_delete__(local_c0);
    }
  }
  else {
    lVar4 = FUN_00c52b58();
    plVar5 = *(long **)(lVar4 + 0x20);
    FUN_00674d90(&local_70,param_2 + 0x20);
    local_60 = &DAT_002bc31a;
    if (local_70 != (undefined4 *)0x0) {
      local_60 = local_70;
    }
    local_58 = local_68;
                    /* try { // try from 0076b92c to 0076b93b has its CatchHandler @ 0076bc0c */
    (**(code **)(*plVar5 + 0x78))(&local_50,plVar5,&local_60);
    local_40 = local_50;
    local_38 = (int)local_48;
                    /* try { // try from 0076b94c to 0076b957 has its CatchHandler @ 0076bbfc */
    FUN_00772c4c(param_1,&local_40);
    if ((int)local_48 != 0) {
      iVar1 = (int)local_48 + -1;
      local_48 = CONCAT44(local_48._4_4_,iVar1);
      FUN_0121c8d0((void *)((long)local_50 + (long)iVar1 * 0x18));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)(int)local_48;
        local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
        local_48 = CONCAT44(local_48._4_4_,(int)(lVar4 + -1));
        FUN_0121c8d0((void *)((long)local_50 + (lVar4 + -1) * 0x18));
      }
    }
    if (local_48._4_4_ != 0) {
      memset(local_50,0,(long)local_48._4_4_ * 0x18);
    }
    if (local_50 != (void *)0x0) {
      operator_delete__(local_50);
    }
    local_50 = (void *)0xffffffffffffffff;
    local_48 = 0x3fffffff7fffffff;
  }
  FUN_0121c4d4(&local_70);
  return;
}

