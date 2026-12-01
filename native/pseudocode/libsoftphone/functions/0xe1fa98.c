// rea decompile_all
// name: FUN_00e1fa98
// address: 0xe1fa98
// body: available
// range: 0xe1fa98-0xe1ff3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e1fa98(undefined8 *param_1,long *param_2,long param_3)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  long *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  long *local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  long *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined **local_80;
  undefined8 *puStack_78;
  code *local_70;
  undefined7 uStack_68;
  undefined4 local_61;
  undefined4 uStack_5d;
  undefined ***local_58;
  
  uVar4 = *(uint *)((long)param_2 + 0x914);
  iVar1 = ((int)param_2[0x122] - uVar4) + 0x80;
  iVar9 = (int)uVar4 % 0x80;
  iVar3 = 0x80 - iVar9;
  if (iVar1 <= 0x80 - iVar9) {
    iVar3 = iVar1;
  }
  uVar8 = uVar4;
  if ((iVar3 == 0) &&
     (iVar1 = (int)param_2[0x122] + 1, *(int *)(param_2 + 0x122) = iVar1, iVar1 == 0x80)) {
    uVar8 = uVar4 - 0x80;
    *(undefined4 *)(param_2 + 0x122) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar8) {
      uVar4 = uVar8;
    }
    iVar9 = uVar8 - (uVar4 & 0xffffff80);
  }
  param_2[(long)iVar9 + 0x123] = (long)"channelAddresses";
  *(uint *)((long)param_2 + 0x914) = uVar8 + 1;
  *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  local_a0 = param_2;
                    /* try { // try from 00e1fb50 to 00e1fb57 has its CatchHandler @ 00e20000 */
  puVar5 = operator_new(0x130);
  plVar6 = *(long **)(param_3 + 0x28);
  local_a0 = (long *)0x0;
  puStack_78 = (undefined8 *)0x0;
  local_80 = (undefined **)0x0;
  uStack_68 = 0;
  local_70 = (code *)0x0;
  local_61 = 0;
  uStack_5d = 0;
  local_58 = (undefined ***)0x0;
  local_90 = param_2;
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 00e1fb88 to 00e1fb8f has its CatchHandler @ 00e1ffa8 */
    local_58 = (undefined ***)(**(code **)(*plVar6 + 8))(plVar6,&local_80);
  }
  *puVar5 = &PTR_FUN_013e83e0;
                    /* try { // try from 00e1fba4 to 00e1fbaf has its CatchHandler @ 00e1ffb0 */
  FUN_00e33a70(puVar5 + 1,&local_90);
  puVar5[0x1f] = 0;
  puVar5[0x1e] = 0;
  *(undefined8 *)((long)puVar5 + 0x10f) = 0;
  puVar5[0x21] = 0;
  puVar5[0x20] = 0;
  puVar5[0x23] = 0;
  if (local_58 == (undefined ***)0x0) {
    puVar5[0x24] = 0;
    puVar5[0x25] = 0;
  }
  else {
                    /* try { // try from 00e1fbd8 to 00e1fbdb has its CatchHandler @ 00e1ff98 */
    uVar7 = (**(code **)((long)*local_58 + 8))();
    puVar5[0x24] = 0;
    puVar5[0x25] = 0;
    puVar5[0x23] = uVar7;
    if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e1fbf8 to 00e1fbff has its CatchHandler @ 00e1ff94 */
      (**(code **)((long)*local_58 + 0x18))(local_58,&local_80);
      local_58 = (undefined ***)0x0;
    }
  }
  iVar1 = (int)param_2[1] + -1;
  *(int *)(param_2 + 1) = iVar1;
  if (iVar1 == 0) {
    FUN_00e10428(param_2);
    operator_delete(param_2);
  }
  lVar10 = puVar5[0x19];
  if ((((((*(int *)(lVar10 + 0x400) == 0 && *(int *)(lVar10 + 0x408) == 0) &&
         (*(short *)(lVar10 + 0x40c) == 0)) && (*(short *)(lVar10 + 0x40e) == 0)) &&
       ((*(short *)(lVar10 + 0x410) == 0 && (*(short *)(lVar10 + 0x412) == 0)))) &&
      ((*(short *)(lVar10 + 0x414) == 0 &&
       ((*(short *)(lVar10 + 0x416) == 0 && (*(short *)(lVar10 + 0x418) == 0)))))) &&
     (*(short *)(lVar10 + 0x41a) == 0)) {
                    /* try { // try from 00e1fcc8 to 00e1fcf7 has its CatchHandler @ 00e20014 */
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_80,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x77100000031,
                 lVar10 + 0x10,0,uVar7);
    ppuVar2 = local_80;
    if (local_80 != (undefined **)0x0) {
      local_90 = (long *)0x0;
      uStack_88 = 0;
      uStack_e8 = 3;
      local_f0 = &DAT_0029b1fb;
      uStack_a8 = CONCAT44(uStack_e4,3);
      local_a0 = (long *)0x0;
      uStack_98 = 0;
      local_b0 = &DAT_0029b1fb;
                    /* try { // try from 00e1fd2c to 00e1fe1b has its CatchHandler @ 00e1ff84 */
      FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
      uStack_b8 = CONCAT44(uStack_84,uStack_88);
      ppuVar2 = ppuVar2 + 8;
      local_c0 = local_90;
      FUN_0117db64(ppuVar2,&local_c0);
      uStack_d8 = CONCAT44(uStack_94,uStack_98);
      local_c8 = 0x20;
      local_d0 = "Sip::Shared::getChannelAddresses";
      local_e0 = local_a0;
      FUN_0117d7a0(ppuVar2,&local_d0,&local_e0);
      FUN_0117dc58(ppuVar2,&local_f0);
      ppuVar2 = local_80;
      local_f0 = &DAT_0029b1fb;
      local_90 = (long *)0x0;
      uStack_88 = 0;
      uStack_e8 = 3;
      uStack_a8 = CONCAT44(uStack_e4,3);
      local_a0 = (long *)0x0;
      uStack_98 = 0;
      local_b0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
      uStack_b8 = CONCAT44(uStack_84,uStack_88);
      ppuVar2 = ppuVar2 + 8;
      local_c0 = local_90;
      FUN_0117db64(ppuVar2,&local_c0);
      uStack_d8 = CONCAT44(uStack_94,uStack_98);
      local_c8 = 0x2b;
      local_d0 = "\nDiscovering transport channel addresses...";
      local_e0 = local_a0;
      FUN_0117d7a0(ppuVar2,&local_d0,&local_e0);
      FUN_0117dc58(ppuVar2,&local_f0);
    }
    FUN_0109275c(&local_80);
    plVar6 = (long *)puVar5[0xc];
    if (plVar6 != (long *)0x0) {
                    /* try { // try from 00e1fe38 to 00e1fe67 has its CatchHandler @ 00e20014 */
      (**(code **)(*plVar6 + 0x18))(plVar6,puVar5 + 7);
    }
    puVar5[0xc] = puVar5 + 7;
    puVar5[7] = &PTR_LAB_013e81f0;
    puVar5[8] = puVar5;
    puVar5[9] = FUN_00e36368;
    puVar5[10] = 0;
    FUN_00e16114(puVar5[0x19],1);
    local_58 = &local_80;
    uStack_5d = 0;
    local_80 = &PTR_LAB_013e81f0;
    local_70 = FUN_00e36368;
    uStack_68 = 0;
    local_61 = 0;
    puStack_78 = puVar5;
                    /* try { // try from 00e1fe80 to 00e1fe87 has its CatchHandler @ 00e1ff74 */
    plVar6 = operator_new(0x48);
    *plVar6 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar6 + 1);
    plVar6[8] = 0;
    *plVar6 = (long)&PTR_LAB_013ccaa8;
    plVar6[4] = 0;
    plVar6[3] = 0;
    plVar6[6] = 0;
    plVar6[5] = 0;
    *(undefined8 *)((long)plVar6 + 0x37) = 0;
    if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e1fed4 to 00e1fed7 has its CatchHandler @ 00e1ff3c */
      lVar10 = (*(code *)(*local_58)[2])();
      plVar6[8] = lVar10;
    }
    plVar6[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
    plVar6[2] = 0x78000000031;
                    /* try { // try from 00e1fef0 to 00e1fefb has its CatchHandler @ 00e1ff4c */
    local_90 = plVar6;
    FUN_0109ed60(puVar5 + 0x24,&local_90,30000);
    if (local_90 != (long *)0x0) {
      (**(code **)(*local_90 + 8))();
    }
  }
  else {
                    /* try { // try from 00e1ff14 to 00e1ff1b has its CatchHandler @ 00e20014 */
    FUN_00e36368(puVar5);
  }
  *param_1 = puVar5;
  return;
}

