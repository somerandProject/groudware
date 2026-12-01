// rea decompile_all
// name: FUN_0096c0d4
// address: 0x96c0d4
// body: available
// range: 0x96c0d4-0x96c3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096c0d4(long *param_1,ulong *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 uStack_e0;
  undefined3 uStack_dc;
  undefined1 local_d9;
  undefined4 local_d8;
  undefined3 uStack_d4;
  undefined1 local_d1;
  undefined4 local_d0;
  ulong local_c8;
  long *local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  int local_98;
  int iStack_94;
  undefined7 uStack_90;
  undefined8 uStack_89;
  char local_81;
  undefined7 local_80;
  undefined1 uStack_79;
  undefined7 uStack_78;
  char local_71;
  void *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  
  iVar1 = FUN_00971d68(&DAT_0145a318,param_2);
  if (iVar1 == DAT_0145a320) {
    local_80 = 0;
    uStack_79 = 0;
    uStack_78 = 0;
    local_81 = '\x01';
    local_71 = '\x01';
    local_c8 = *param_2;
    uStack_89 = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    local_b0 = (void *)0x0;
    local_98 = 0;
    iStack_94 = 0;
    local_a0 = (void *)0x0;
    uStack_68 = 0;
    local_70 = (void *)0x0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_48 = 0;
    local_50 = 0;
    local_40 = 0;
    local_c0 = (long *)CONCAT44(local_c0._4_4_,(int)param_2[1]);
                    /* try { // try from 0096c150 to 0096c15b has its CatchHandler @ 0096c400 */
    FUN_0121c414(&uStack_e0,&local_c8);
                    /* try { // try from 0096c15c to 0096c16b has its CatchHandler @ 0096c3f0 */
    FUN_006aa684(&local_b0,&uStack_e0,0);
    FUN_0121c4d4(&uStack_e0);
    local_c8 = local_c8 & 0xffffffff00000000;
    local_c0 = (long *)0x0;
    uStack_b8 = 0;
    uStack_dc = 0;
    uStack_e0 = 0;
    local_d9 = 1;
    local_d8 = 0;
    uStack_d4 = 0;
    local_d1 = 1;
    local_d0 = 1;
                    /* try { // try from 0096c1b4 to 0096c1c7 has its CatchHandler @ 0096c3e0 */
    (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x60))
              (*(long **)(DAT_014693a0 + 0x6c0),&local_c8,&local_b0,&uStack_e0);
    if ((int)local_c8 == 1) {
      lVar2 = *local_c0;
      *param_1 = lVar2;
      if (lVar2 != 0) {
        *(int *)(lVar2 + 0x68) = *(int *)(lVar2 + 0x68) + 1;
      }
    }
    else {
      *param_1 = 0;
    }
    FUN_00777f04(&local_c0);
    FUN_006abbb0(&local_50);
    FUN_006abbb0(&uStack_60);
    if ((int)uStack_68 != 0) {
      iVar1 = (int)uStack_68 + -1;
      uStack_68 = CONCAT44(uStack_68._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar2 = (long)(int)uStack_68;
        uStack_68._4_4_ = (int)((ulong)uStack_68 >> 0x20);
        uStack_68 = CONCAT44(uStack_68._4_4_,(int)(lVar2 + -1));
        FUN_0121c4d4((void *)((long)local_70 + (lVar2 + -1) * 0x10));
      }
    }
    if (uStack_68._4_4_ != 0) {
      memset(local_70,0,(long)uStack_68._4_4_ << 4);
    }
    if (local_70 != (void *)0x0) {
      operator_delete__(local_70);
    }
    local_70 = (void *)0xffffffffffffffff;
    uStack_68 = 0x3fffffff7fffffff;
    if (local_71 == '\0') {
      local_71 = '\x01';
    }
    if (local_81 == '\0') {
      local_81 = '\x01';
    }
    if (local_98 != 0) {
      iVar1 = local_98 + -1;
      local_98 = iVar1;
      FUN_0121c4d4((void *)((long)local_a0 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar2 = (long)local_98;
        local_98 = (int)(lVar2 + -1);
        FUN_0121c4d4((void *)((long)local_a0 + (lVar2 + -1) * 0x10));
      }
    }
    if (iStack_94 != 0) {
      memset(local_a0,0,(long)iStack_94 << 4);
    }
    if (local_a0 != (void *)0x0) {
      operator_delete__(local_a0);
    }
    local_98 = 0x7fffffff;
    iStack_94 = 0x3fffffff;
    local_a0 = (void *)0xffffffffffffffff;
    if ((int)uStack_a8 != 0) {
      iVar1 = (int)uStack_a8 + -1;
      uStack_a8 = CONCAT44(uStack_a8._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_b0 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar2 = (long)(int)uStack_a8;
        uStack_a8._4_4_ = (int)((ulong)uStack_a8 >> 0x20);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,(int)(lVar2 + -1));
        FUN_0121c4d4((void *)((long)local_b0 + (lVar2 + -1) * 0x10));
      }
    }
    if (uStack_a8._4_4_ != 0) {
      memset(local_b0,0,(long)uStack_a8._4_4_ << 4);
    }
    if (local_b0 != (void *)0x0) {
      operator_delete__(local_b0);
    }
  }
  else {
    lVar2 = *(long *)(DAT_0145a318 + (long)iVar1 * 0x18 + 0x10);
    *param_1 = lVar2;
    if (lVar2 != 0) {
      *(int *)(lVar2 + 0x68) = *(int *)(lVar2 + 0x68) + 1;
    }
  }
  return;
}

