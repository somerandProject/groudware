// rea decompile_all
// name: FUN_010d4424
// address: 0x10d4424
// body: available
// range: 0x10d4424-0x10d4527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d4424(long *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *local_50;
  int local_48;
  int local_44;
  
  local_50 = operator_new__((long)param_2 * 0x30);
  uVar5 = (ulong)*(uint *)(param_1 + 1);
  pvVar3 = (void *)*param_1;
  local_48 = 0;
  local_44 = param_2;
  if (*(uint *)(param_1 + 1) == 0) {
    local_48 = 0;
    iVar2 = 0;
  }
  else {
    do {
      puVar4 = (undefined8 *)((long)local_50 + (long)local_48 * 0x30);
      *(undefined4 *)(puVar4 + 1) = 0;
      *(undefined1 *)((long)puVar4 + 0xc) = 0;
      *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
      FUN_0121c688(puVar4,pvVar3);
      uVar7 = *(undefined8 *)((long)pvVar3 + 0x18);
      uVar6 = *(undefined8 *)((long)pvVar3 + 0x10);
      puVar4[4] = 0;
      puVar4[5] = 0;
      uVar5 = uVar5 - 1;
      puVar4[3] = uVar7;
      puVar4[2] = uVar6;
      puVar4[4] = *(undefined8 *)((long)pvVar3 + 0x20);
      *(undefined8 *)((long)pvVar3 + 0x20) = 0;
      *(undefined4 *)(puVar4 + 5) = *(undefined4 *)((long)pvVar3 + 0x28);
      *(undefined4 *)((long)pvVar3 + 0x28) = 0;
      uVar1 = *(undefined4 *)((long)puVar4 + 0x2c);
      *(undefined4 *)((long)puVar4 + 0x2c) = *(undefined4 *)((long)pvVar3 + 0x2c);
      *(undefined4 *)((long)pvVar3 + 0x2c) = uVar1;
      pvVar3 = (void *)((long)pvVar3 + 0x30);
      iVar2 = local_48 + 1;
      local_48 = iVar2;
    } while (uVar5 != 0);
    pvVar3 = (void *)*param_1;
    local_48 = (int)param_1[1];
  }
  uVar1 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = (long)local_50;
  *(int *)(param_1 + 1) = iVar2;
  *(int *)((long)param_1 + 0xc) = local_44;
  local_50 = pvVar3;
  local_44 = uVar1;
  FUN_010d3428(&local_50);
  return;
}

