// rea decompile_all
// name: FUN_00b1c844
// address: 0xb1c844
// body: available
// range: 0xb1c844-0xb1cb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b1c844(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 *local_e8;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined1 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  int iStack_48;
  undefined4 uStack_44;
  
  *(undefined4 *)(param_1 + 4) = 0;
  plVar4 = param_1 + 3;
  *(undefined1 *)*plVar4 = 0;
  local_a0 = "data[%{}]";
  uStack_98 = 9;
  uStack_58 = CONCAT44(uStack_94,9);
  local_e8 = (undefined4 *)0x0;
  iStack_e0 = 0;
  local_50 = 0;
  iStack_48 = 0;
  local_60 = "data[%{}]";
  FUN_0117da1c(&local_e8,&local_50,&local_a0,&local_60);
  uStack_68 = CONCAT44(uStack_dc,iStack_e0);
  local_70 = local_e8;
  FUN_0117db64(plVar4,&local_70);
  uStack_78 = param_2[1];
  uStack_80 = *param_2;
  uStack_88 = CONCAT44(uStack_44,iStack_48);
  local_90 = local_50;
  FUN_0117d7a0(plVar4,&uStack_80,&local_90);
  FUN_0117dc58(plVar4,&local_a0);
  *(undefined4 *)(param_1 + 2) = 0;
  plVar3 = param_1 + 1;
  *(undefined1 *)*plVar3 = 0;
  local_e8 = (undefined4 *)0x0;
  local_a8 = (undefined4)param_1[4];
  iStack_e0 = 0;
  local_d8 = 0;
  local_b0 = &DAT_002bc31a;
  if ((undefined4 *)*plVar4 != (undefined4 *)0x0) {
    local_b0 = (undefined4 *)*plVar4;
  }
  puVar2 = (undefined8 *)FUN_01223c54(&local_e8);
  uStack_c8 = puVar2[1];
  local_d0 = *puVar2;
  local_c0 = puVar2[2];
  FUN_01223c70(plVar3,&local_b0,&local_d0);
  puVar2 = (undefined8 *)*param_1;
  iVar1 = *(int *)(puVar2 + 1);
  if (iVar1 != 0) {
    if (iVar1 < *(int *)((long)puVar2 + 0xc)) {
      iStack_48 = iVar1 + 1;
      local_50 = *puVar2;
      *(int *)(puVar2 + 1) = iStack_48;
      local_e8 = (undefined4 *)&DAT_002ba3b1;
      iStack_e0 = 1;
      FUN_0070e430(&local_50,&local_e8);
    }
    else {
      iStack_e0 = 1;
      local_e8 = (undefined4 *)&DAT_002ba3b1;
      FUN_008eb614(puVar2,&local_e8);
    }
  }
  puVar2 = (undefined8 *)*param_1;
  iStack_e0 = (int)param_1[2];
  local_e8 = &DAT_002bc31a;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    local_e8 = (undefined4 *)param_1[1];
  }
  if (*(int *)((long)puVar2 + 0xc) - *(int *)(puVar2 + 1) < iStack_e0) {
    FUN_008eb614(puVar2,&local_e8);
  }
  else {
    iStack_48 = *(int *)(puVar2 + 1) + iStack_e0;
    local_50 = *puVar2;
    *(int *)(puVar2 + 1) = iStack_48;
    FUN_0070e430(&local_50,&local_e8);
  }
  if (*(int *)(puVar2 + 1) < *(int *)((long)puVar2 + 0xc)) {
    iStack_48 = *(int *)(puVar2 + 1) + 1;
    local_50 = *puVar2;
    *(int *)(puVar2 + 1) = iStack_48;
    local_e8 = (undefined4 *)&DAT_0029ee07;
    iStack_e0 = 1;
    FUN_0070e430(&local_50,&local_e8);
  }
  else {
    iStack_e0 = 1;
    local_e8 = (undefined4 *)&DAT_0029ee07;
    FUN_008eb614(puVar2,&local_e8);
  }
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)param_1[1] = 0;
  uStack_f8 = param_3[1];
  local_100 = *param_3;
  local_e8 = (undefined4 *)0x0;
  iStack_e0 = 0;
  local_d8 = 0;
  puVar2 = (undefined8 *)FUN_01223c54(&local_e8);
  uStack_118 = puVar2[1];
  local_120 = *puVar2;
  local_110 = puVar2[2];
  FUN_01223c70(plVar3,&local_100,&local_120);
  puVar2 = (undefined8 *)*param_1;
  iStack_e0 = (int)param_1[2];
  local_e8 = &DAT_002bc31a;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    local_e8 = (undefined4 *)param_1[1];
  }
  if (*(int *)((long)puVar2 + 0xc) - *(int *)(puVar2 + 1) < iStack_e0) {
    FUN_008eb614(puVar2,&local_e8);
  }
  else {
    iStack_48 = *(int *)(puVar2 + 1) + iStack_e0;
    local_50 = *puVar2;
    *(int *)(puVar2 + 1) = iStack_48;
    FUN_0070e430(&local_50,&local_e8);
  }
  return;
}

