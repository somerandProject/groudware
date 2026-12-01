// rea decompile_all
// name: FUN_00add110
// address: 0xadd110
// body: available
// range: 0xadd110-0xadd26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00add110(long param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined **local_80;
  long lStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined3 uStack_5c;
  long *local_58;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  undefined4 local_38;
  long *local_18;
  
  local_40 = *param_2;
  local_38 = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 00add14c to 00add157 has its CatchHandler @ 00add290 */
  iVar2 = FUN_00805740((long *)(param_1 + 1000),auStack_50);
                    /* try { // try from 00add180 to 00add183 has its CatchHandler @ 00add28c */
  if (((iVar2 == *(int *)(param_1 + 0x3f0)) ||
      (plVar4 = *(long **)(*(long *)(param_1 + 1000) + (long)iVar2 * 0x18 + 0x10),
      plVar4 == (long *)0x0)) ||
     (plVar4 = (long *)(**(code **)(*plVar4 + 0x118))(), plVar4 == (long *)0x0)) {
    uVar3 = 0;
  }
  else {
    local_18 = (long *)*param_3;
    if (local_18 != (long *)0x0) {
      *(int *)((long)local_18 + 0xa4) = *(int *)((long)local_18 + 0xa4) + 1;
    }
    local_60 = 0;
    uStack_5c = 0;
    local_80 = &PTR_LAB_013d7a88;
    local_70 = &LAB_00add2a4;
    uStack_68 = 0;
                    /* try { // try from 00add1d8 to 00add1e3 has its CatchHandler @ 00add274 */
    lStack_78 = param_1;
    local_58 = (long *)&local_80;
    uVar3 = (**(code **)(*plVar4 + 0x40))
                      (plVar4,&local_18,*(long *)(param_1 + 0x408) + 0x140,&local_80);
    if (local_58 != (long *)0x0) {
                    /* try { // try from 00add1f8 to 00add1ff has its CatchHandler @ 00add270 */
      (**(code **)(*local_58 + 0x18))(local_58,&local_80);
      local_58 = (long *)0x0;
    }
    plVar4 = local_18;
    if (local_18 != (long *)0x0) {
      if ((int)local_18[0x14] - 1U < 2) {
                    /* try { // try from 00add21c to 00add223 has its CatchHandler @ 00add26c */
        FUN_0096ea60(local_18);
      }
      iVar2 = *(int *)((long)plVar4 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)plVar4 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  FUN_0121c4d4(auStack_50);
  return uVar3 & 1;
}

