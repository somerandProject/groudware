// rea decompile_all
// name: FUN_011803c8
// address: 0x11803c8
// body: available
// range: 0x11803c8-0x118056b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011803c8(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *local_a0;
  undefined4 local_98;
  undefined8 *local_90;
  undefined4 local_88;
  undefined8 *local_80;
  undefined4 local_78;
  undefined8 *local_70;
  undefined4 local_68;
  undefined8 *local_60;
  undefined4 local_58;
  undefined8 *local_50;
  undefined4 local_48;
  undefined4 local_24;
  
  iVar6 = *(int *)(param_1 + 0x9c);
  iVar3 = *(int *)(param_1 + 0xa0);
  puVar1 = (undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x30);
  if (iVar3 - iVar6 < 1) {
    if (iVar3 - iVar6 < 0) {
      iVar6 = iVar6 - iVar3;
      do {
        local_48 = 6;
        local_50 = puVar1;
        FUN_0109ceec(&local_60,&local_50,9);
        local_24 = 10;
        local_48 = 6;
        local_50 = puVar1;
        FUN_0109d9b8(&local_60,&local_50,&local_24);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  else {
    uVar8 = (ulong)*(uint *)(param_1 + 0x78);
    uVar7 = (ulong)*(uint *)(param_1 + 0x7c);
    uVar10 = (ulong)*(uint *)(param_1 + 0x70);
    uVar9 = (ulong)*(uint *)(param_1 + 0x74);
    iVar6 = iVar6 - iVar3;
    uVar12 = (ulong)*(uint *)(param_1 + 0x68);
    uVar11 = (ulong)*(uint *)(param_1 + 0x6c);
    do {
      uVar7 = (uVar7 & 0xffffffff) * 10;
      bVar4 = iVar6 != -1;
      iVar6 = iVar6 + 1;
      uVar8 = (uVar7 >> 0x20) + (uVar8 & 0xffffffff) * 10;
      uVar9 = (uVar8 >> 0x20) + (uVar9 & 0xffffffff) * 10;
      uVar10 = (uVar9 >> 0x20) + (uVar10 & 0xffffffff) * 10;
      uVar11 = (uVar10 >> 0x20) + (uVar11 & 0xffffffff) * 10;
      uVar12 = (uVar11 >> 0x20) + (uVar12 & 0xffffffff) * 10;
    } while (bVar4);
    *(int *)(param_1 + 0x78) = (int)uVar8;
    *(int *)(param_1 + 0x7c) = (int)uVar7;
    *(int *)(param_1 + 0x70) = (int)uVar10;
    *(int *)(param_1 + 0x74) = (int)uVar9;
    *(int *)(param_1 + 0x68) = (int)uVar12;
    *(int *)(param_1 + 0x6c) = (int)uVar11;
  }
  local_68 = 6;
  local_78 = 6;
  local_80 = (undefined8 *)(param_1 + 0x38);
  local_70 = puVar1;
  iVar6 = FUN_0109c854(&local_70,&local_80);
  if (0 < iVar6 * 0x1000000) {
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x38) = *puVar1;
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x78);
  }
  puVar2 = (undefined8 *)(param_1 + 0x50);
  local_88 = 6;
  local_98 = 6;
  local_a0 = puVar2;
  local_90 = puVar1;
  iVar6 = FUN_0109c854(&local_90,&local_a0);
  if (0 < iVar6 * 0x1000000) {
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x70);
    *puVar2 = *puVar1;
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x78);
  }
  local_48 = 6;
  local_58 = 6;
  local_60 = puVar2;
  local_50 = puVar1;
  cVar5 = FUN_0109c854(&local_50,&local_60);
  *(bool *)(param_1 + 0xa4) = cVar5 == '\0';
  return;
}

