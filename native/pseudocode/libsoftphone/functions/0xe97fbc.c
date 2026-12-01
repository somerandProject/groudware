// rea decompile_all
// name: FUN_00e97fbc
// address: 0xe97fbc
// body: available
// range: 0xe97fbc-0xe981af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e97fbc(long *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  long local_50;
  int local_48;
  long local_40;
  int local_38;
  
  FUN_0109f158(*param_1 + 0x48);
  *(undefined2 *)(param_1 + 2) = 0;
  FUN_0109f158(param_1 + 3);
  FUN_0109f158(param_1 + 6);
  *(undefined4 *)(param_1 + 0x4d) = 0;
  *(undefined4 *)(param_1 + 0x4f) = 0;
  *(undefined4 *)(param_1 + 0x4b) = 1;
  *(undefined1 *)param_1[0x4e] = 0;
  *(undefined4 *)(param_1 + 0x51) = 0;
  *(undefined1 *)param_1[0x50] = 0;
  *(undefined4 *)(param_1 + 0x53) = 0;
  *(undefined1 *)param_1[0x52] = 0;
  iVar3 = (int)param_1[0x4d];
  param_1[0x54] = 0;
  if (iVar3 == *(int *)((long)param_1 + 0x26c)) {
    FUN_00e9f664(param_1 + 0x4c,(long)iVar3,0,0x28,1);
  }
  else {
    *(undefined4 *)(param_1[0x4c] + (long)iVar3 * 4) = 0x28;
    *(int *)(param_1 + 0x4d) = iVar3 + 1;
  }
  (**(code **)(*(long *)param_1[0x4a] + 0x38))();
  uVar2 = *(uint *)(param_1 + 0x56);
  uVar4 = (ulong)uVar2;
  if (0 < (int)uVar2) {
    do {
      uVar7 = uVar4 - 1;
      lVar5 = param_1[0x55];
      pvVar6 = *(void **)(lVar5 + uVar7 * 8);
      if (pvVar6 != (void *)0x0) {
        FUN_0122c6f4(pvVar6);
        operator_delete(pvVar6);
        lVar5 = param_1[0x55];
      }
      *(undefined8 *)(lVar5 + uVar7 * 8) = 0;
      bVar1 = 1 < uVar4;
      uVar4 = uVar7;
    } while (bVar1);
  }
  if (uVar2 != 0) {
    local_50 = param_1[0x55];
    local_48 = (int)param_1[0x56];
    local_40 = local_50 + (long)(int)uVar2 * 8;
    local_38 = local_48 - uVar2;
    FUN_00cbb34c(&local_50,&local_40);
    *(uint *)(param_1 + 0x56) = (int)param_1[0x56] - uVar2;
  }
  uVar2 = *(uint *)(param_1 + 0x58);
  uVar4 = (ulong)uVar2;
  if (0 < (int)uVar2) {
    do {
      uVar7 = uVar4 - 1;
      lVar5 = param_1[0x57];
      pvVar6 = *(void **)(lVar5 + uVar7 * 8);
      if (pvVar6 != (void *)0x0) {
        FUN_0122c6f4(pvVar6);
        operator_delete(pvVar6);
        lVar5 = param_1[0x57];
      }
      *(undefined8 *)(lVar5 + uVar7 * 8) = 0;
      bVar1 = 1 < uVar4;
      uVar4 = uVar7;
    } while (bVar1);
  }
  if (uVar2 != 0) {
    local_50 = param_1[0x57];
    local_48 = (int)param_1[0x58];
    local_40 = local_50 + (long)(int)uVar2 * 8;
    local_38 = local_48 - uVar2;
    FUN_00cbb34c(&local_50,&local_40);
    *(uint *)(param_1 + 0x58) = (int)param_1[0x58] - uVar2;
  }
  param_1[0x59] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  return;
}

