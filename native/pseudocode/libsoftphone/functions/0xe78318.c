// rea decompile_all
// name: FUN_00e78318
// address: 0xe78318
// body: available
// range: 0xe78318-0xe78443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e78318(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined4 local_28;
  
  uVar3 = *(uint *)(param_1 + 0x6bc);
  iVar1 = (*(int *)(param_1 + 0x6b8) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar7 = uVar6 - (uVar3 & 0xffffff80);
  }
  local_28 = 0;
  local_48 = (long *)0x0;
  *(char **)(param_1 + (long)iVar7 * 8 + 0x6c0) = "transferTo";
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  *(uint *)(param_1 + 0x6bc) = uVar6 + 1;
  plVar4 = *(long **)(param_3 + 0x28);
  uStack_38 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_51 = 0;
  uStack_50 = 0;
  local_30 = local_40;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00e783e8 to 00e783ef has its CatchHandler @ 00e78448 */
    local_48 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_70);
  }
                    /* try { // try from 00e783f4 to 00e78407 has its CatchHandler @ 00e78450 */
  uVar5 = FUN_00dda540(param_1,param_2,&local_30,&local_70);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00e7841c to 00e78423 has its CatchHandler @ 00e78444 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  FUN_0121c4d4(&local_40);
  return uVar5;
}

