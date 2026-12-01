// rea decompile_all
// name: FUN_00cb3558
// address: 0xcb3558
// body: available
// range: 0xcb3558-0xcb3647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb3558(long *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  void *local_40;
  int local_38;
  uint local_34;
  
  local_40 = operator_new__(-(ulong)(param_2 >> 0x1f) & 0xffffffe000000000 | (ulong)param_2 << 5);
  uVar6 = (ulong)*(uint *)(param_1 + 1);
  pvVar4 = (void *)*param_1;
  local_38 = 0;
  local_34 = param_2;
  if (*(uint *)(param_1 + 1) == 0) {
    local_38 = 0;
    iVar3 = 0;
  }
  else {
    lVar5 = (long)pvVar4 + 0x10;
    do {
      puVar1 = (undefined8 *)((long)local_40 + (long)local_38 * 0x20);
      *puVar1 = 0;
      puVar1[1] = 0;
      *puVar1 = *(undefined8 *)(lVar5 + -0x10);
      *(undefined8 *)(lVar5 + -0x10) = 0;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(lVar5 + -8);
      *(undefined4 *)(lVar5 + -8) = 0;
      uVar2 = *(undefined4 *)((long)puVar1 + 0xc);
      *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)(lVar5 + -4);
      *(undefined4 *)(lVar5 + -4) = uVar2;
      *(undefined1 *)((long)puVar1 + 0x1c) = 0;
      puVar1[2] = (undefined1 *)((long)puVar1 + 0x1c);
      *(undefined4 *)(puVar1 + 3) = 0;
      FUN_0121c688(puVar1 + 2,lVar5);
      uVar6 = uVar6 - 1;
      lVar5 = lVar5 + 0x20;
      iVar3 = local_38 + 1;
      local_38 = iVar3;
    } while (uVar6 != 0);
    pvVar4 = (void *)*param_1;
    local_38 = (int)param_1[1];
  }
  uVar2 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = (long)local_40;
  *(int *)(param_1 + 1) = iVar3;
  *(uint *)((long)param_1 + 0xc) = local_34;
  local_40 = pvVar4;
  local_34 = uVar2;
  FUN_00cb3294(&local_40);
  return;
}

