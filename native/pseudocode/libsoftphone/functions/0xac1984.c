// rea decompile_all
// name: FUN_00ac1984
// address: 0xac1984
// body: available
// range: 0xac1984-0xac1a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac1984(long *param_1,uint param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long local_50;
  int local_48;
  long local_40;
  int local_38;
  
  uVar4 = *(uint *)(param_1 + 1);
  if (uVar4 == param_2) {
    puVar1 = (undefined4 *)(*param_1 + (long)(int)param_2 * 0x10);
    *puVar1 = *param_4;
    uVar7 = *(undefined8 *)(param_4 + 2);
    *(undefined8 *)(param_4 + 2) = 0;
    *(undefined8 *)(puVar1 + 2) = uVar7;
    *(uint *)(param_1 + 1) = param_2 + 1;
  }
  else {
    plVar8 = *(long **)(param_4 + 2);
    *(undefined8 *)(param_4 + 2) = 0;
    lVar6 = *param_1;
    iVar2 = uVar4 + 1;
    uVar3 = *param_4;
    puVar1 = (undefined4 *)(lVar6 + (long)(int)uVar4 * 0x10);
    uVar7 = *(undefined8 *)(puVar1 + -2);
    *(undefined8 *)(puVar1 + -2) = 0;
    *puVar1 = puVar1[-4];
    *(undefined8 *)(puVar1 + 2) = uVar7;
    *(int *)(param_1 + 1) = iVar2;
    if (2 < (int)(iVar2 - param_2)) {
      local_40 = lVar6 + (long)(int)param_2 * 0x10;
      local_38 = uVar4 + ~param_2;
      local_48 = iVar2 - (int)((long)(int)param_2 + 1);
      local_50 = lVar6 + ((long)(int)param_2 + 1) * 0x10;
      FUN_00ac1a90(&local_50,&local_40);
      lVar6 = *param_1;
    }
    puVar1 = (undefined4 *)(lVar6 + (long)(int)param_2 * 0x10);
    plVar5 = *(long **)(puVar1 + 2);
    *puVar1 = uVar3;
    *(long **)(puVar1 + 2) = plVar8;
    if ((plVar5 != plVar8) && (plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 8))();
    }
  }
  return;
}

