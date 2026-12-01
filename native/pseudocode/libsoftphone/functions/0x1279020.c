// rea decompile_all
// name: FUN_01279020
// address: 0x1279020
// body: available
// range: 0x1279020-0x1279243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01279020(undefined8 *param_1,long *param_2,byte param_3,undefined4 param_4)

{
  ulong uVar1;
  void *pvVar2;
  char *pcVar3;
  undefined **local_98;
  long local_90;
  undefined4 local_88;
  byte local_84 [4];
  undefined **local_80;
  undefined **local_78;
  undefined **local_70;
  undefined *local_68;
  undefined **local_60;
  long local_58;
  
  pcVar3 = *(char **)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 != '\0')) {
    *param_1 = 0;
  }
  else {
    local_88 = param_4;
    local_84[0] = param_3;
    uVar1 = FUN_012b7790();
    if ((uVar1 & 1) == 0) {
      uVar1 = FUN_01270520(&DAT_0149fe80,(long)param_2 + *(long *)(*param_2 + -0x18));
      if ((uVar1 & 1) == 0) {
        FUN_0127a1f0(&local_80,uVar1,param_2,local_84,&local_88);
        *param_1 = local_80;
      }
      else {
        FUN_012702f0(&local_80,&DAT_0149fe80,(long)param_2 + *(long *)(*param_2 + -0x18));
        local_90 = (long)local_78;
        if (local_78 != (undefined **)0x0) {
          *(int *)((long)local_78 + 4) = *(int *)((long)local_78 + 4) + 1;
        }
        local_98 = &PTR_FUN_013a97c0;
        FUN_0126cb58(&local_80);
                    /* try { // try from 012791a8 to 012791af has its CatchHandler @ 01279268 */
        pvVar2 = operator_new(200);
        local_68 = &DAT_0149fe80;
        local_58 = (long)local_78;
        if (local_78 != (undefined **)0x0) {
          *(int *)((long)local_78 + 4) = *(int *)((long)local_78 + 4) + 1;
        }
        local_60 = &PTR_FUN_013a97c0;
        local_80 = &PTR_LAB_013f7f88;
        local_78 = &PTR_LAB_013f7fb0;
        local_70 = &PTR_LAB_013f7fd8;
                    /* try { // try from 012791e0 to 012791f7 has its CatchHandler @ 01279244 */
        FUN_01279d14(pvVar2,&local_80,param_3 & 1,param_4);
        local_70 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_60);
        *param_1 = pvVar2;
        FUN_0126cb58(&local_98);
      }
    }
    else {
      pvVar2 = operator_new(0xa8);
      local_68 = *(undefined **)((long)param_2 + *(long *)(*param_2 + -0x18) + 8);
      local_58 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
      if (local_58 != 0) {
        *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
      }
      local_60 = &PTR_FUN_013a97c0;
      local_78 = &PTR_LAB_013b99d0;
      local_70 = &PTR_LAB_013b99f8;
      local_80 = &PTR_FUN_013b99a8;
                    /* try { // try from 012790f4 to 0127910b has its CatchHandler @ 0127928c */
      FUN_012798b0(pvVar2,&local_80,param_3 & 1,param_4);
      local_70 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_60);
      *param_1 = pvVar2;
    }
  }
  return;
}

