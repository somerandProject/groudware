// rea decompile_all
// name: FUN_00c8a6bc
// address: 0xc8a6bc
// body: available
// range: 0xc8a6bc-0xc8a89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c8a6bc(long *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *local_b0;
  undefined4 local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 local_78;
  void *local_70;
  undefined4 local_68;
  
  uStack_88 = param_3[1];
  local_90 = *param_3;
  local_80 = (void *)0x0;
  local_78 = 0;
                    /* try { // try from 00c8a6f4 to 00c8a70b has its CatchHandler @ 00c8a89c */
  FUN_00c853e0(*(undefined8 *)(param_2 + 0x88),&local_80,&local_90);
  FUN_00c8ac24(param_1,&local_80);
  if ((int)param_1[1] != 0) {
    lVar6 = *param_1;
    lVar1 = lVar6 + (long)(int)param_1[1] * 0x80;
    do {
      local_a8 = *(undefined4 *)(lVar6 + 0x10);
      local_b0 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar6 + 8) != (undefined4 *)0x0) {
        local_b0 = *(undefined4 **)(lVar6 + 8);
      }
                    /* try { // try from 00c8a764 to 00c8a773 has its CatchHandler @ 00c8a8b4 */
      FUN_00c8aaec(&local_a0,param_2,&local_b0);
      local_70 = local_a0;
      local_68 = (int)local_98;
                    /* try { // try from 00c8a788 to 00c8a78f has its CatchHandler @ 00c8a8a4 */
      FUN_00c81538(lVar6 + 0x68,&local_70);
      if ((int)local_98 != 0) {
        iVar2 = (int)local_98 + -1;
        local_98 = CONCAT44(local_98._4_4_,iVar2);
        (*(code *)**(undefined8 **)((long)local_a0 + (long)iVar2 * 0x38))();
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar3 = (long)(int)local_98;
          local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
          local_98 = CONCAT44(local_98._4_4_,(int)(lVar3 + -1));
          (*(code *)**(undefined8 **)((long)local_a0 + (lVar3 + -1) * 0x38))();
        }
      }
      if (local_98._4_4_ != 0) {
        memset(local_a0,0,(long)local_98._4_4_ * 0x38);
      }
      if (local_a0 != (void *)0x0) {
        operator_delete__(local_a0);
      }
      lVar6 = lVar6 + 0x80;
      local_a0 = (void *)0xffffffffffffffff;
      local_98 = 0x3fffffff7fffffff;
    } while (lVar6 != lVar1);
  }
  if ((int)local_78 != 0) {
    uVar5 = (long)(int)local_78 - 1;
    uVar4 = (uint)uVar5;
    local_78 = CONCAT44(local_78._4_4_,uVar4);
    (*(code *)**(undefined8 **)((long)local_80 + uVar5 * 0x80))();
    while (uVar4 != 0) {
      lVar6 = (long)(int)local_78;
      local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
      local_78 = CONCAT44(local_78._4_4_,(int)(lVar6 + -1));
      (*(code *)**(undefined8 **)((long)local_80 + (lVar6 + -1) * 0x80))();
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulong)uVar4;
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 7);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

