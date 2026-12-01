// rea decompile_all
// name: FUN_010f6f24
// address: 0x10f6f24
// body: available
// range: 0x10f6f24-0x10f7123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_010f6f24(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 local_80;
  int local_78;
  undefined4 *local_70;
  int local_68;
  
  if ((int)param_1[1] != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      lVar5 = *param_1;
      puVar1 = (undefined8 *)(lVar5 + lVar3);
      puVar2 = (undefined4 *)*puVar1;
      local_68 = *(int *)(puVar1 + 1);
      local_70 = &DAT_002bc31a;
      if (puVar2 != (undefined4 *)0x0) {
        local_70 = puVar2;
      }
      if (*(int *)((long)param_2 + 0xc) - *(int *)(param_2 + 1) < local_68) {
        FUN_008eb614(param_2,&local_70);
      }
      else {
        local_78 = *(int *)(param_2 + 1) + local_68;
        local_80 = *param_2;
        *(int *)(param_2 + 1) = local_78;
        FUN_0070e430(&local_80,&local_70);
      }
      if (*(int *)((long)param_2 + 0xc) - *(int *)(param_2 + 1) < 2) {
        local_70 = (undefined4 *)&DAT_002a204e;
        local_68 = 2;
        FUN_008eb614(param_2,&local_70);
      }
      else {
        local_78 = *(int *)(param_2 + 1) + 2;
        local_80 = *param_2;
        local_70 = (undefined4 *)&DAT_002a204e;
        *(int *)(param_2 + 1) = local_78;
        local_68 = 2;
        FUN_0070e430(&local_80,&local_70);
      }
      lVar5 = lVar5 + lVar3;
      puVar2 = *(undefined4 **)(lVar5 + 0x10);
      local_68 = *(int *)(lVar5 + 0x18);
      local_70 = &DAT_002bc31a;
      if (puVar2 != (undefined4 *)0x0) {
        local_70 = puVar2;
      }
      if (*(int *)((long)param_2 + 0xc) - *(int *)(param_2 + 1) < local_68) {
        FUN_008eb614(param_2,&local_70);
      }
      else {
        local_78 = *(int *)(param_2 + 1) + local_68;
        local_80 = *param_2;
        *(int *)(param_2 + 1) = local_78;
        FUN_0070e430(&local_80,&local_70);
      }
      local_68 = *(int *)(param_3 + 1);
      local_70 = (undefined4 *)*param_3;
      if (*(int *)((long)param_2 + 0xc) - *(int *)(param_2 + 1) < local_68) {
        FUN_008eb614(param_2,&local_70);
      }
      else {
        local_78 = *(int *)(param_2 + 1) + local_68;
        local_80 = *param_2;
        *(int *)(param_2 + 1) = local_78;
        FUN_0070e430(&local_80,&local_70);
      }
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x20;
    } while (uVar4 != *(uint *)(param_1 + 1));
  }
  return param_2;
}

