// rea decompile_all
// name: FUN_00a3f20c
// address: 0xa3f20c
// body: available
// range: 0xa3f20c-0xa3f437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a3f20c(long param_1,long *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined **local_a8;
  long lStack_a0;
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined3 uStack_84;
  undefined ***local_80;
  undefined *local_78;
  undefined4 local_70;
  long local_68;
  undefined **local_60;
  long local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  undefined8 local_18;
  
  if (*(long *)(param_1 + 0x1b8) == 0) {
    uVar1 = FUN_00a3f890(param_1);
    if ((uVar1 & 1) != 0) {
      if (*(long *)(*param_2 + 0x18) == 0) {
        if (*(char *)(param_1 + 0x120) != '\0') {
          local_60 = (undefined **)0x2a2806;
          local_58 = CONCAT44(local_58._4_4_,0x28);
          FUN_00a38c90(param_1 + 0x110,&local_60);
        }
      }
      else {
        local_18 = *(undefined8 *)(*(long *)(*param_2 + 0x18) + 0x20);
        if (*(char *)(param_1 + 0x120) != '\0') {
          local_60 = (undefined **)0x2bd629;
          local_58 = CONCAT44(local_58._4_4_,0x2f);
          FUN_00a4cb8c(param_1 + 0x110,&local_60,&local_18);
        }
      }
      lVar3 = *param_2;
      *param_2 = 0;
      FUN_00a4db70(param_1 + 0x1b8,lVar3);
      local_78 = &DAT_002b3b7f;
      local_70 = 3;
      FUN_00b669f0(*(undefined8 *)(param_1 + 400),&local_78);
      local_80 = &local_a8;
      local_a8 = &PTR_LAB_013d3ad8;
      local_60 = &PTR_LAB_013d3ad8;
      local_38 = &local_60;
      local_88 = 0;
      uStack_84 = 0;
      local_98 = &LAB_00a3f600;
      uStack_90 = 0;
      uStack_3c = 0;
      uStack_40 = 0;
      local_50 = &LAB_00a3f600;
      uStack_48 = 0;
                    /* try { // try from 00a3f3c4 to 00a3f3cf has its CatchHandler @ 00a3f440 */
      lStack_a0 = param_1;
      local_58 = param_1;
      uVar1 = (**(code **)(**(long **)(param_1 + 400) + 0x18))
                        (*(long **)(param_1 + 400),&local_60,*(undefined8 *)(param_1 + 0x1b8),
                         param_1 + 0x138,0);
      if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00a3f3e4 to 00a3f3eb has its CatchHandler @ 00a3f43c */
        (*(code *)(*local_38)[3])(local_38,&local_60);
      }
      if (local_80 != (undefined ***)0x0) {
                    /* try { // try from 00a3f3fc to 00a3f403 has its CatchHandler @ 00a3f438 */
        (*(code *)(*local_80)[3])(local_80,&local_a8);
      }
      if ((uVar1 & 1) != 0) {
        *(undefined4 *)(param_1 + 0x150) = 0;
        **(undefined1 **)(param_1 + 0x148) = 0;
        return 1;
      }
    }
    uVar2 = 0;
  }
  else {
    if (*(long *)(*param_2 + 0x18) == 0) {
      if (*(char *)(param_1 + 0x120) != '\0') {
        local_60 = (undefined **)0x2a2806;
        local_58 = CONCAT44(local_58._4_4_,0x28);
        FUN_00a38c90(param_1 + 0x110,&local_60);
      }
    }
    else {
      local_18 = *(undefined8 *)(*(long *)(*param_2 + 0x18) + 0x20);
      if (*(char *)(param_1 + 0x120) != '\0') {
        local_60 = (undefined **)0x272f94;
        local_58 = CONCAT44(local_58._4_4_,0x52);
        FUN_00a4cb8c(param_1 + 0x110,&local_60,&local_18);
      }
    }
    local_68 = *param_2;
    *param_2 = 0;
                    /* try { // try from 00a3f300 to 00a3f307 has its CatchHandler @ 00a3f45c */
    FUN_00a3f73c(param_1 + 0x1a0,&local_68);
    FUN_00a3d8ac(&local_68);
    uVar2 = 1;
  }
  return uVar2;
}

