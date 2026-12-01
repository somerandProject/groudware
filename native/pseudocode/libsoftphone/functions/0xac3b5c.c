// rea decompile_all
// name: FUN_00ac3b5c
// address: 0xac3b5c
// body: available
// range: 0xac3b5c-0xac3d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac3b5c(long param_1)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined **local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined **local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined ***local_38;
  undefined **local_18;
  
  lVar7 = *(long *)(param_1 + 8);
  if (*(char *)(*(long *)(lVar7 + 0x308) + 0xfd4) != '\0') {
    plVar4 = operator_new(0x238);
                    /* try { // try from 00ac3ba8 to 00ac3bab has its CatchHandler @ 00ac3db0 */
    FUN_00b5d2b0(plVar4,*(undefined8 *)(DAT_014693a0 + 0x118),*(long *)(lVar7 + 0x308) + 0xf58);
    plVar5 = *(long **)(param_1 + 0x10);
    *(long **)(param_1 + 0x10) = plVar4;
    *plVar4 = (long)&PTR_FUN_013da9b0;
    if ((plVar5 != plVar4) && (plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 8))();
    }
    local_70 = 0;
    local_68 = 0;
                    /* try { // try from 00ac3bec to 00ac3bf3 has its CatchHandler @ 00ac3dac */
    FUN_009f4ea0(&local_18,*(undefined8 *)(*(long *)(param_1 + 8) + 0x308));
    ppuVar2 = local_18;
    uVar1 = *(undefined4 *)((long)local_18 + -4);
    local_80 = "selector";
    local_78 = 8;
                    /* try { // try from 00ac3c10 to 00ac3c2b has its CatchHandler @ 00ac3de0 */
    uVar6 = FUN_0091b1b0(&local_70,&local_80);
    local_60 = ppuVar2;
    local_58 = CONCAT44(local_58._4_4_,uVar1);
    FUN_0121cc9c(uVar6,&local_60);
    if (*(int *)((long)local_18 + -4) != 0) {
      iVar3 = FUN_013a0a00(0xffffffff,local_18 + -1);
      if (iVar3 == 1) {
        operator_delete__(local_18 + -1);
      }
    }
    local_58._0_4_ = 9;
    local_60 = (undefined **)0x28d6d8;
                    /* try { // try from 00ac3c6c to 00ac3c8b has its CatchHandler @ 00ac3dcc */
    uVar6 = FUN_0091b1b0(&local_70,&local_60);
    FUN_0121cbc8(uVar6,param_1 + 0x28,0,0x7fffffff);
    local_58._0_4_ = 0xe;
    local_60 = (undefined **)0x2c9a32;
                    /* try { // try from 00ac3ca0 to 00ac3cbb has its CatchHandler @ 00ac3dc8 */
    uVar6 = FUN_0091b1b0(&local_70,&local_60);
    FUN_0121cbc8(uVar6,param_1 + 0x28,0,0x7fffffff);
    local_58 = CONCAT44(local_58._4_4_,0x15);
    local_60 = (undefined **)0x2c37f7;
                    /* try { // try from 00ac3cd0 to 00ac3ceb has its CatchHandler @ 00ac3dc4 */
    uVar6 = FUN_0091b1b0(&local_70,&local_60);
    FUN_0121cbc8(uVar6,param_1 + 0x18,0,0x7fffffff);
    local_a0 = 0;
    uStack_98 = 0;
    local_38 = &local_60;
    local_91 = 0;
    uStack_90 = 0;
    local_b0 = &PTR_LAB_013d6ca8;
    uStack_a8 = 0;
    uStack_40 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_41 = 0;
    local_60 = &PTR_LAB_013d6ca8;
    local_58 = 0;
                    /* try { // try from 00ac3d28 to 00ac3d3b has its CatchHandler @ 00ac3d94 */
    local_88 = (long *)&local_b0;
    (**(code **)(**(long **)(param_1 + 0x10) + 0x18))
              (*(long **)(param_1 + 0x10),&local_60,&local_70,0,0);
    if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00ac3d4c to 00ac3d53 has its CatchHandler @ 00ac3d90 */
      (*(code *)(*local_38)[3])(local_38,&local_60);
    }
    if (local_88 != (long *)0x0) {
                    /* try { // try from 00ac3d64 to 00ac3d6b has its CatchHandler @ 00ac3d8c */
      (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
      local_88 = (long *)0x0;
    }
    FUN_007f4930(&local_70);
  }
  return;
}

