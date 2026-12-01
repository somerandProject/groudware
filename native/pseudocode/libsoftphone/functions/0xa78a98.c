// rea decompile_all
// name: FUN_00a78a98
// address: 0xa78a98
// body: available
// range: 0xa78a98-0xa78cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a78a98(long *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  long *plVar7;
  undefined8 local_80;
  long *local_78;
  undefined *local_70;
  undefined *puStack_68;
  undefined **local_60;
  long *plStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  undefined8 local_18;
  
  (**(code **)(*param_1 + 0xa8))(param_1,1);
  if ((int)param_1[4] == 0) {
    bVar3 = false;
  }
  else {
    local_78 = (long *)param_1[2];
    if (local_78 != (long *)0x0) {
      *(int *)((long)local_78 + 0xa4) = *(int *)((long)local_78 + 0xa4) + 1;
    }
                    /* try { // try from 00a78ae8 to 00a78af7 has its CatchHandler @ 00a78d30 */
    (**(code **)(*param_1 + 0xf0))(&local_18,param_1,&local_78);
    plVar7 = local_78;
    if (local_78 != (long *)0x0) {
      if ((int)local_78[0x14] - 1U < 2) {
                    /* try { // try from 00a78b10 to 00a78b17 has its CatchHandler @ 00a78cac */
        FUN_0096ea60(local_78);
      }
      iVar1 = *(int *)((long)plVar7 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar7 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
    local_80 = local_18;
    local_18 = 0;
                    /* try { // try from 00a78b4c to 00a78b5b has its CatchHandler @ 00a78d0c */
    (**(code **)(*param_1 + 0x100))(&local_60,param_1,&local_80);
    ppuVar5 = local_60;
    local_60 = (undefined **)0x0;
    ppuVar4 = (undefined **)param_1[0x28];
    param_1[0x28] = (long)ppuVar5;
    if ((ppuVar4 != ppuVar5) && (ppuVar4 != (undefined **)0x0)) {
      (**(code **)(*ppuVar4 + 8))();
      if (local_60 != (undefined **)0x0) {
        (**(code **)(*local_60 + 8))();
      }
    }
    local_60 = (undefined **)0xffffffffffffffff;
    FUN_00a229fc(local_80);
    plVar7 = (long *)param_1[0x28];
    local_80 = 0xffffffffffffffff;
    if (plVar7 != (long *)0x0) {
      FUN_0109b820(&local_70);
      uStack_3c = 0;
      uStack_40 = 0;
      local_60 = &PTR_LAB_013d4de0;
      local_38 = &local_60;
      local_50 = &LAB_00a78d44;
      uStack_48 = 0;
      plStack_58 = param_1;
                    /* try { // try from 00a78bec to 00a78bf3 has its CatchHandler @ 00a78cec */
      ppuVar5 = operator_new(0x48);
      *ppuVar5 = (undefined *)&PTR_LAB_013b4b08;
      FUN_0109b820(ppuVar5 + 1);
      ppuVar5[8] = (undefined *)0x0;
      *ppuVar5 = (undefined *)&PTR_LAB_013ccaa8;
      ppuVar5[4] = (undefined *)0x0;
      ppuVar5[3] = (undefined *)0x0;
      ppuVar5[6] = (undefined *)0x0;
      ppuVar5[5] = (undefined *)0x0;
      *(undefined8 *)((long)ppuVar5 + 0x37) = 0;
      if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00a78c40 to 00a78c43 has its CatchHandler @ 00a78cb0 */
        puVar6 = (undefined *)(*(code *)(*local_38)[2])();
        ppuVar5[8] = puVar6;
      }
      ppuVar5[2] = puStack_68;
      ppuVar5[1] = local_70;
                    /* try { // try from 00a78c5c to 00a78c67 has its CatchHandler @ 00a78ccc */
      local_60 = ppuVar5;
      (**(code **)(*plVar7 + 0x20))(plVar7,&local_60);
      if (local_60 != (undefined **)0x0) {
        (**(code **)(*local_60 + 8))();
      }
    }
    bVar3 = plVar7 != (long *)0x0;
    FUN_00a229fc(local_18);
  }
  return bVar3;
}

