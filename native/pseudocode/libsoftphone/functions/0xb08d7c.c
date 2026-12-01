// rea decompile_all
// name: FUN_00b08d7c
// address: 0xb08d7c
// body: available
// range: 0xb08d7c-0xb08f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b08d7c(long *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 *local_70;
  undefined4 local_68;
  void *local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 local_28 [2];
  
  if (*(char *)((long)param_1 + 0x17c) == '\0') {
    uVar2 = 0;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x40))();
    if ((uVar3 & 1) != 0) {
      (**(code **)(*param_1 + 0x30))(param_1);
    }
    lVar9 = param_1[0x1f];
    if (lVar9 == 0) {
      plVar5 = operator_new(0x238);
      lVar9 = param_1[0x43];
                    /* try { // try from 00b08e24 to 00b08e5f has its CatchHandler @ 00b08fbc */
      FUN_00bb88d4();
      puVar4 = (undefined8 *)FUN_009ccf00();
      puVar8 = (undefined4 *)*puVar4;
      local_70 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_70 = puVar8;
      }
      local_68 = puVar8[-1];
      FUN_00b5d074(plVar5,lVar9,param_1 + 0x20,&local_70);
      plVar6 = (long *)param_1[0x1f];
      param_1[0x1f] = (long)plVar5;
      *plVar5 = (long)&PTR_FUN_013da9b0;
      if ((plVar6 != plVar5) && (plVar6 != (long *)0x0)) {
        (**(code **)(*plVar6 + 8))();
      }
    }
    else {
      FUN_00bb88d4();
      puVar4 = (undefined8 *)FUN_009ccf00();
      puVar8 = (undefined4 *)*puVar4;
      local_50 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_50 = puVar8;
      }
      local_48 = puVar8[-1];
      FUN_00b5d774(lVar9,param_1 + 0x20,&local_50);
    }
    FUN_00b08b90(&local_70);
                    /* try { // try from 00b08ea0 to 00b08ea7 has its CatchHandler @ 00b08f98 */
    if ((*param_2 == '\0') && (iVar1 = FUN_012337f8(&local_70), iVar1 == 2)) {
      local_28[0] = 0;
                    /* try { // try from 00b08eb4 to 00b08ec7 has its CatchHandler @ 00b08f94 */
      uVar7 = FUN_01233898(&local_70);
      FUN_01220188(local_28,uVar7);
      *(undefined4 *)(param_1[0x1f] + 200) = local_28[0];
    }
    else {
      *(undefined4 *)(param_1[0x1f] + 200) = 0;
    }
                    /* try { // try from 00b08ee8 to 00b08ef3 has its CatchHandler @ 00b08f9c */
    uVar2 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
    if ((int)local_58 != 0) {
      iVar1 = (int)local_58 + -1;
      local_58 = CONCAT44(local_58._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_60 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar9 = (long)(int)local_58;
        local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)(lVar9 + -1));
        FUN_0121c4d4((void *)((long)local_60 + (lVar9 + -1) * 0x10));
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
  }
  return uVar2 & 1;
}

