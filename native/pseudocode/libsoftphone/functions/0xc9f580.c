// rea decompile_all
// name: FUN_00c9f580
// address: 0xc9f580
// body: available
// range: 0xc9f580-0xc9f737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c9f580(long param_1,undefined8 param_2,uint param_3)

{
  long *plVar1;
  undefined **ppuVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined **local_70;
  long *local_68;
  undefined8 local_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  
  local_48 = (long *)&local_70;
  uStack_50 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_51 = 0;
  local_70 = &PTR_LAB_013e30a0;
  local_68 = (long *)0x0;
                    /* try { // try from 00c9f5c4 to 00c9f5cb has its CatchHandler @ 00c9f754 */
  FUN_00c9faec(*(undefined8 *)(param_1 + 0x170),&local_70);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00c9f5dc to 00c9f5e3 has its CatchHandler @ 00c9f740 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
  }
  local_70 = (undefined **)0x0;
  local_68 = (long *)0x0;
  uVar4 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
  puVar7 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
  plVar3 = local_68;
  if (uVar4 == 0) {
    uVar9 = 0;
LAB_00c9f630:
    uVar8 = (uint)uVar9;
    if ((uVar8 != uVar4) && (puVar7 != (undefined8 *)0x0)) {
      plVar3 = (long *)puVar7[(long)(int)uVar8 * 3 + 2];
      ppuVar2 = (undefined **)0x0;
      if (puVar7[(long)(int)uVar8 * 3 + 1] != 0) {
        ppuVar2 = (undefined **)(puVar7[(long)(int)uVar8 * 3 + 1] + -8);
      }
      if (plVar3 == (long *)0x0) {
        local_68 = (long *)0x0;
        local_70 = ppuVar2;
        plVar3 = local_68;
      }
      else {
        FUN_013a0a00(1,plVar3 + 1);
        plVar5 = local_68;
        local_70 = ppuVar2;
        if ((local_68 != (long *)0x0) &&
           (plVar1 = local_68 + 1, local_68 = plVar3, iVar6 = FUN_013a0a00(0xffffffff,plVar1),
           plVar3 = local_68, iVar6 == 1)) {
                    /* try { // try from 00c9f68c to 00c9f693 has its CatchHandler @ 00c9f738 */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          iVar6 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
          plVar3 = local_68;
          if (iVar6 == 1) {
            (**(code **)(*plVar5 + 8))(plVar5);
            plVar3 = local_68;
          }
        }
      }
    }
  }
  else {
    uVar9 = 0;
    puVar10 = puVar7;
    do {
      if ((undefined *)*puVar10 == &DAT_002d5839) goto LAB_00c9f630;
      uVar9 = uVar9 + 1;
      puVar10 = puVar10 + 3;
    } while (uVar4 != uVar9);
  }
  local_68 = plVar3;
                    /* try { // try from 00c9f6c4 to 00c9f6cf has its CatchHandler @ 00c9f744 */
  FUN_00704bd4(local_70,param_2,param_3 & 1);
  plVar3 = local_68;
  if ((local_68 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,local_68 + 1), iVar6 == 1)) {
                    /* try { // try from 00c9f6f4 to 00c9f6fb has its CatchHandler @ 00c9f73c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar6 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar6 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  return;
}

