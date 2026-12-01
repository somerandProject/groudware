// rea decompile_all
// name: FUN_00c9f780
// address: 0xc9f780
// body: available
// range: 0xc9f780-0xc9f9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c9f780(long param_1,long *param_2)

{
  long *plVar1;
  bool bVar2;
  undefined **ppuVar3;
  long *plVar4;
  uint uVar5;
  long *plVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined **local_a0;
  undefined8 local_98;
  undefined7 uStack_90;
  undefined1 local_89;
  undefined7 uStack_88;
  bool local_81;
  undefined **local_80;
  undefined8 local_78;
  undefined **local_70;
  long local_68;
  undefined **local_60;
  long *local_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined ***local_38;
  
  local_38 = &local_60;
  uStack_40 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_41 = 0;
  local_60 = &PTR_LAB_013e30a0;
  local_58 = (long *)0x0;
                    /* try { // try from 00c9f7bc to 00c9f7c3 has its CatchHandler @ 00c9fa2c */
  FUN_00c9faec(*(undefined8 *)(param_1 + 0x170),&local_60);
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00c9f7d4 to 00c9f7db has its CatchHandler @ 00c9fa10 */
    (*(code *)(*local_38)[3])(local_38,&local_60);
  }
  local_60 = (undefined **)0x0;
  local_58 = (long *)0x0;
  uVar5 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
  puVar8 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
  plVar4 = local_58;
  if (uVar5 == 0) {
    uVar10 = 0;
LAB_00c9f828:
    uVar9 = (uint)uVar10;
    if ((uVar9 != uVar5) && (puVar8 != (undefined8 *)0x0)) {
      plVar4 = (long *)puVar8[(long)(int)uVar9 * 3 + 2];
      ppuVar3 = (undefined **)0x0;
      if (puVar8[(long)(int)uVar9 * 3 + 1] != 0) {
        ppuVar3 = (undefined **)(puVar8[(long)(int)uVar9 * 3 + 1] + -8);
      }
      if (plVar4 == (long *)0x0) {
        local_58 = (long *)0x0;
        local_60 = ppuVar3;
        plVar4 = local_58;
      }
      else {
        FUN_013a0a00(1,plVar4 + 1);
        plVar6 = local_58;
        local_60 = ppuVar3;
        if ((local_58 != (long *)0x0) &&
           (plVar1 = local_58 + 1, local_58 = plVar4, iVar7 = FUN_013a0a00(0xffffffff,plVar1),
           plVar4 = local_58, iVar7 == 1)) {
                    /* try { // try from 00c9f884 to 00c9f88b has its CatchHandler @ 00c9f9e8 */
          (**(code **)(*plVar6 + 0x10))(plVar6);
          iVar7 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
          plVar4 = local_58;
          if (iVar7 == 1) {
            (**(code **)(*plVar6 + 8))(plVar6);
            plVar4 = local_58;
          }
        }
      }
    }
  }
  else {
    uVar10 = 0;
    puVar11 = puVar8;
    do {
      if ((undefined *)*puVar11 == &DAT_002d5838) goto LAB_00c9f828;
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 3;
    } while (uVar5 != uVar10);
  }
  local_58 = plVar4;
  ppuVar3 = local_60;
  local_78 = *(undefined8 *)((long)param_2 + *(long *)(*param_2 + -0x18) + 8);
  local_68 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  local_98 = 0;
  uStack_90 = 0;
  local_89 = 0;
  uStack_88 = 0;
  local_70 = &PTR_FUN_013a97c0;
  local_80 = &PTR_FUN_013b54f8;
  local_a0 = &PTR_FUN_013b54d0;
  local_81 = true;
  bVar2 = *(char *)((long)param_2 + 0x1f) == '\0';
  if (bVar2) {
                    /* try { // try from 00c9f92c to 00c9f937 has its CatchHandler @ 00c9f9f0 */
    FUN_0121c350(&local_98,param_2 + 1,0,0x7fffffff);
  }
  local_81 = !bVar2;
  local_a0 = &PTR_FUN_013b5450;
  local_80 = &PTR_FUN_013b5478;
                    /* try { // try from 00c9f950 to 00c9f95f has its CatchHandler @ 00c9fa14 */
  FUN_00702118(ppuVar3,&local_a0);
  FUN_012c2f94(&local_a0,&PTR_PTR_013b5490);
  local_80 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_70);
  plVar4 = local_58;
  if ((local_58 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar7 == 1)) {
                    /* try { // try from 00c9f9a8 to 00c9f9af has its CatchHandler @ 00c9f9ec */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar7 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar7 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  return;
}

