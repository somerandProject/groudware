// rea decompile_all
// name: FUN_00adcccc
// address: 0xadcccc
// body: available
// range: 0xadcccc-0xadce4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00adcccc(long param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined **local_88;
  long lStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined3 uStack_64;
  undefined ***local_60;
  long *local_58;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  undefined4 local_38;
  
  local_40 = *param_2;
  local_38 = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 00adcd0c to 00adcd17 has its CatchHandler @ 00adce78 */
  iVar2 = FUN_00805740((long *)(param_1 + 1000),auStack_50);
                    /* try { // try from 00adcd40 to 00adcd43 has its CatchHandler @ 00adce74 */
  if (((iVar2 != *(int *)(param_1 + 0x3f0)) &&
      (plVar3 = *(long **)(*(long *)(param_1 + 1000) + (long)iVar2 * 0x18 + 0x10),
      plVar3 != (long *)0x0)) &&
     (plVar3 = (long *)(**(code **)(*plVar3 + 0x118))(), plVar3 != (long *)0x0)) {
    local_58 = (long *)*param_3;
    if (local_58 != (long *)0x0) {
      *(int *)((long)local_58 + 0xa4) = *(int *)((long)local_58 + 0xa4) + 1;
    }
    local_68 = 0;
    uStack_64 = 0;
    local_88 = &PTR_LAB_013d7a48;
    local_60 = &local_88;
    local_78 = &LAB_00adce8c;
    uStack_70 = 0;
                    /* try { // try from 00adcd98 to 00adcda3 has its CatchHandler @ 00adce5c */
    lStack_80 = param_1;
    uVar4 = (**(code **)(*plVar3 + 0x30))
                      (plVar3,&local_58,*(long *)(param_1 + 0x408) + 0x140,&local_88);
    if (local_60 != (undefined ***)0x0) {
                    /* try { // try from 00adcdb8 to 00adcdbf has its CatchHandler @ 00adce58 */
      (*(code *)(*local_60)[3])(local_60,&local_88);
      local_60 = (undefined ***)0x0;
    }
    plVar3 = local_58;
    if (local_58 != (long *)0x0) {
      if ((int)local_58[0x14] - 1U < 2) {
                    /* try { // try from 00adcddc to 00adcde3 has its CatchHandler @ 00adce50 */
        FUN_0096ea60(local_58);
      }
      iVar2 = *(int *)((long)plVar3 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)plVar3 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    if ((uVar4 & 1) != 0) {
      local_40 = *param_2;
      local_38 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 00adce1c to 00adce23 has its CatchHandler @ 00adce54 */
      FUN_0121cc9c(param_1 + 0x420,&local_40);
      uVar5 = 1;
      goto LAB_00adce30;
    }
  }
  uVar5 = 0;
LAB_00adce30:
  FUN_0121c4d4(auStack_50);
  return uVar5;
}

