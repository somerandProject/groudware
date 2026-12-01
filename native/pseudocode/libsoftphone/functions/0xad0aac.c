// rea decompile_all
// name: FUN_00ad0aac
// address: 0xad0aac
// body: available
// range: 0xad0aac-0xad0c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ad0aac(long param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined **local_70;
  long lStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined3 uStack_4c;
  long *local_48;
  long *local_40;
  long *local_38;
  
  lVar6 = *(long *)(*(long *)(param_1 + 0x10) + 0x308);
  iVar1 = *(int *)(lVar6 + 0x1dc);
  if (iVar1 == 1 || iVar1 == 4) {
    FUN_00ace28c(param_1);
    if ((*(int *)(param_1 + 0x30) != 0) ||
       (uVar3 = FUN_009f3674(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x308)), (uVar3 & 1) != 0))
    {
      plVar7 = *(long **)(param_1 + 0x168);
      plVar4 = *(long **)(param_3 + 0x28);
      if (plVar7 != plVar4) {
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 0x18))(plVar7,param_1 + 0x140);
          *(undefined8 *)(param_1 + 0x168) = 0;
          plVar4 = *(long **)(param_3 + 0x28);
        }
        if (plVar4 != (long *)0x0) {
          uVar5 = (**(code **)(*plVar4 + 8))(plVar4,param_1 + 0x140);
          *(undefined8 *)(param_1 + 0x168) = uVar5;
        }
      }
      local_70 = &PTR_LAB_013d7450;
      local_50 = 0;
      uStack_4c = 0;
      local_60 = &LAB_00ad0de0;
      uStack_58 = 0;
      lStack_68 = param_1;
      local_48 = (long *)&local_70;
                    /* try { // try from 00ad0b80 to 00ad0b87 has its CatchHandler @ 00ad0cb4 */
      uVar2 = FUN_00b1267c(*(undefined8 *)(param_1 + 8),param_2,&local_70);
      if (local_48 != (long *)0x0) {
                    /* try { // try from 00ad0b9c to 00ad0ba3 has its CatchHandler @ 00ad0cb0 */
        (**(code **)(*local_48 + 0x18))(local_48,&local_70);
      }
      goto LAB_00ad0c5c;
    }
    local_38 = (long *)CONCAT44(local_38._4_4_,2);
    FUN_00ad0cc8(&local_40,param_3,*(long *)(*(long *)(param_1 + 0x10) + 0x308) + 0x58,&local_38);
    local_38 = local_40;
    local_40 = (long *)0x0;
                    /* try { // try from 00ad0c18 to 00ad0c2f has its CatchHandler @ 00ad0c74 */
    FUN_0130ac14(&local_38,0,0,param_1,0);
  }
  else {
    local_38 = (long *)CONCAT44(local_38._4_4_,1);
    FUN_00ad0cc8(&local_40,param_3,lVar6 + 0x58,&local_38);
    local_38 = local_40;
    local_40 = (long *)0x0;
                    /* try { // try from 00ad0bd0 to 00ad0be7 has its CatchHandler @ 00ad0c78 */
    FUN_0130ac14(&local_38,0,0,param_1,0);
  }
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  if (local_40 != (long *)0x0) {
    (**(code **)(*local_40 + 8))();
  }
  uVar2 = 1;
LAB_00ad0c5c:
  return uVar2 & 1;
}

