// rea decompile_all
// name: FUN_01219efc
// address: 0x1219efc
// body: available
// range: 0x1219efc-0x121a08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01219efc(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *local_70;
  int local_68;
  undefined8 local_60;
  undefined4 local_58;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  if (*(int *)(param_4 + 1) == 0) {
    puVar4 = (undefined8 *)FUN_00faf1f0(0);
  }
  else {
    puVar4 = (undefined8 *)FUN_00faf1f0(*param_4);
  }
  if (puVar4 != (undefined8 *)0x0) {
    iVar2 = *(int *)(param_3 + 1);
    iVar3 = *(int *)(param_2 + 1);
    iVar1 = iVar2 + iVar3 + 0xca;
    puVar5 = (undefined8 *)FUN_00fafe24(iVar1);
    if (puVar5 != (undefined8 *)0x0) {
      local_70 = puVar5 + 0x19;
      puVar5[0x16] = puVar5;
      local_68 = iVar2 + iVar3 + 2;
      puVar5[0x15] = puVar4;
      local_60 = *param_3;
      local_58 = *(undefined4 *)(param_3 + 1);
      FUN_0070e68c(&local_70,&local_60);
      *(undefined1 *)((long)local_70 + (long)*(int *)(param_3 + 1)) = 0;
      puVar5[0x17] = local_70;
      local_60 = *param_2;
      local_68 = local_68 - (int)((long)*(int *)(param_3 + 1) + 1);
      local_70 = (undefined8 *)((long)local_70 + (long)*(int *)(param_3 + 1) + 1);
      local_58 = *(undefined4 *)(param_2 + 1);
      FUN_0070e68c(&local_70,&local_60);
      *(undefined1 *)((long)local_70 + (long)*(int *)(param_2 + 1)) = 0;
      puVar5[0x18] = local_70;
      uVar9 = puVar4[0xe];
      uVar8 = puVar4[0x11];
      uVar7 = puVar4[0x10];
      uVar6 = puVar4[0x14];
      uVar11 = puVar4[0x13];
      uVar10 = puVar4[0x12];
      puVar5[0xf] = puVar4[0xf];
      puVar5[0xe] = uVar9;
      puVar5[0x11] = uVar8;
      puVar5[0x10] = uVar7;
      puVar5[0x14] = uVar6;
      puVar5[0x13] = uVar11;
      puVar5[0x12] = uVar10;
      uVar10 = puVar4[2];
      uVar7 = puVar4[5];
      uVar6 = puVar4[4];
      uVar9 = puVar4[1];
      uVar8 = *puVar4;
      puVar5[3] = puVar4[3];
      puVar5[2] = uVar10;
      puVar5[5] = uVar7;
      puVar5[4] = uVar6;
      puVar5[1] = uVar9;
      *puVar5 = uVar8;
      uVar7 = puVar4[7];
      uVar6 = puVar4[6];
      uVar9 = puVar4[9];
      uVar8 = puVar4[8];
      uVar11 = puVar4[0xb];
      uVar10 = puVar4[10];
      uVar13 = puVar4[0xd];
      uVar12 = puVar4[0xc];
      puVar5[3] = puVar5[0x17];
      puVar5[4] = puVar5 + 0x15;
      puVar5[5] = FUN_0121a08c;
      puVar5[7] = uVar7;
      puVar5[6] = uVar6;
      puVar5[9] = uVar9;
      puVar5[8] = uVar8;
      puVar5[0xb] = uVar11;
      puVar5[10] = uVar10;
      puVar5[0xd] = uVar13;
      puVar5[0xc] = uVar12;
      *(int *)((long)puVar5 + 4) = *(int *)((long)puVar5 + 4) + 0x608;
      *param_1 = (long)puVar5;
      *(int *)(param_1 + 1) = iVar1;
    }
  }
  return;
}

