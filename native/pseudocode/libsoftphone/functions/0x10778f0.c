// rea decompile_all
// name: FUN_010778f0
// address: 0x10778f0
// body: available
// range: 0x10778f0-0x10779bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010778f0(long *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_40;
  int local_38;
  undefined4 local_34;
  
  pvVar1 = operator_new__((long)param_2 * 0x30);
  uVar5 = (ulong)*(uint *)(param_1 + 1);
  local_40 = *param_1;
  local_38 = 0;
  uVar4 = 0;
  iVar2 = 0;
  if (*(uint *)(param_1 + 1) != 0) {
    puVar6 = (undefined8 *)(local_40 + 0x28);
    do {
      puVar3 = (undefined8 *)((long)pvVar1 + (long)local_38 * 0x30);
      uVar8 = puVar6[-2];
      uVar7 = puVar6[-3];
      uVar9 = puVar6[-5];
      uVar5 = uVar5 - 1;
      puVar3[1] = puVar6[-4];
      *puVar3 = uVar9;
      puVar3[3] = uVar8;
      puVar3[2] = uVar7;
      *(undefined4 *)(puVar3 + 4) = 0;
      puVar3[5] = 0;
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar6 + -1);
      *(undefined4 *)(puVar6 + -1) = 0;
      puVar3[5] = *puVar6;
      *puVar6 = 0;
      local_38 = local_38 + 1;
      puVar6 = puVar6 + 6;
    } while (uVar5 != 0);
    local_40 = *param_1;
    uVar4 = (undefined4)param_1[1];
    iVar2 = local_38;
  }
  local_34 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar1;
  *(int *)(param_1 + 1) = iVar2;
  *(int *)((long)param_1 + 0xc) = param_2;
  local_38 = uVar4;
  FUN_010777bc(&local_40);
  return;
}

