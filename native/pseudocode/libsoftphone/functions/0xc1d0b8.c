// rea decompile_all
// name: FUN_00c1d0b8
// address: 0xc1d0b8
// body: available
// range: 0xc1d0b8-0xc1d25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c1d0b8(long *param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  iVar3 = (int)param_1[1];
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  while( true ) {
    if (iVar3 >> 1 <= param_2) {
      return;
    }
    uVar2 = (long)param_2 << 1 | 1;
    iVar1 = param_2 * 2 + 2;
    lVar10 = *param_1 + uVar2 * 0x38;
    lVar8 = *param_1 + (long)param_2 * 0x38;
    puVar11 = *(undefined4 **)(lVar10 + 0x28);
    puVar13 = *(undefined4 **)(lVar8 + 0x28);
    local_68 = *(undefined4 *)(lVar10 + 0x30);
    local_78 = *(undefined4 *)(lVar8 + 0x30);
    local_70 = &DAT_002bc31a;
    if (puVar11 != (undefined4 *)0x0) {
      local_70 = puVar11;
    }
    local_80 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_80 = puVar13;
    }
    iVar6 = FUN_0108f464(*param_3,&local_70,&local_80);
    iVar4 = (int)uVar2;
    if (iVar6 * 0x1000000 < 1) {
      iVar4 = param_2;
    }
    iVar6 = iVar4;
    if (iVar1 != (int)param_1[1]) {
      lVar10 = *param_1 + (long)iVar1 * 0x38;
      lVar8 = *param_1 + (long)iVar4 * 0x38;
      puVar11 = *(undefined4 **)(lVar10 + 0x28);
      puVar13 = *(undefined4 **)(lVar8 + 0x28);
      local_68 = *(undefined4 *)(lVar10 + 0x30);
      local_78 = *(undefined4 *)(lVar8 + 0x30);
      local_70 = &DAT_002bc31a;
      if (puVar11 != (undefined4 *)0x0) {
        local_70 = puVar11;
      }
      local_80 = &DAT_002bc31a;
      if (puVar13 != (undefined4 *)0x0) {
        local_80 = puVar13;
      }
      iVar7 = FUN_0108f464(*param_3,&local_70,&local_80);
      iVar6 = iVar1;
      if (iVar7 * 0x1000000 < 1) {
        iVar6 = iVar4;
      }
    }
    if (iVar6 == param_2) break;
    puVar15 = (undefined8 *)(*param_1 + (long)iVar6 * 0x38);
    puVar14 = (undefined8 *)(*param_1 + (long)param_2 * 0x38);
    uVar5 = *(undefined2 *)(puVar14 + 1);
    uVar12 = puVar15[2];
    *(undefined2 *)(puVar14 + 1) = *(undefined2 *)(puVar15 + 1);
    uVar9 = puVar14[2];
    uVar16 = *puVar15;
    *(undefined2 *)(puVar15 + 1) = uVar5;
    uVar17 = *puVar14;
    puVar14[2] = uVar12;
    puVar15[2] = uVar9;
    *puVar14 = uVar16;
    *puVar15 = uVar17;
    FUN_0121c688(puVar14 + 3,puVar15 + 3);
    FUN_0121c688(puVar14 + 5,puVar15 + 5);
    param_2 = iVar6;
  }
  return;
}

