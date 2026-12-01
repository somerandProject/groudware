// rea decompile_all
// name: FUN_00a522e4
// address: 0xa522e4
// body: available
// range: 0xa522e4-0xa523f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a522e4(long param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined8 uStack_38;
  
  lVar7 = *(long *)(param_1 + 0x10);
  uStack_38 = 2;
  local_40 = &DAT_00286a4e;
  iVar4 = FUN_006b734c(lVar7 + 0x38,&local_40);
  bVar3 = iVar4 != *(int *)(lVar7 + 0x40);
  puVar1 = (undefined4 *)0x0;
  if (bVar3) {
    puVar1 = (undefined4 *)(*(long *)(lVar7 + 0x38) + (long)iVar4 * 0x28 + 0x10);
  }
  plVar6 = *(long **)(param_1 + 0x50);
  puVar2 = &DAT_0145a300;
  if (bVar3) {
    puVar2 = puVar1;
  }
  local_48 = puVar2[4];
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  local_58 = (long *)0x0;
  local_50 = &DAT_002bc31a;
  if (*(undefined4 **)(puVar2 + 2) != (undefined4 *)0x0) {
    local_50 = *(undefined4 **)(puVar2 + 2);
  }
  if (plVar6 != (long *)0x0) {
    local_58 = (long *)(**(code **)(*plVar6 + 8))(plVar6,&local_80);
  }
                    /* try { // try from 00a523a8 to 00a523bb has its CatchHandler @ 00a523f8 */
  uVar5 = (**(code **)(*param_2 + 0x110))(param_2,&local_50,param_1 + 0x18,&local_80);
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00a523d0 to 00a523d7 has its CatchHandler @ 00a523f4 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
  }
  return uVar5 & 1;
}

