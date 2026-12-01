// rea decompile_all
// name: FUN_0115ae44
// address: 0x115ae44
// body: available
// range: 0x115ae44-0x115b007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0115ae44(long *param_1,int param_2,long *param_3)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long local_68;
  long local_48;
  
  iVar3 = (int)param_1[1];
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  while( true ) {
    if (iVar3 >> 1 <= param_2) {
      return;
    }
    lVar6 = *param_3;
    lVar12 = (long)param_2;
    lVar13 = *param_1;
    local_48 = 0;
    uVar2 = lVar12 << 1 | 1;
    iVar1 = param_2 * 2 + 2;
    local_68 = 0;
    FUN_01108a40(*(undefined8 *)(*(long *)(lVar6 + 0x28) + 0x1c0),lVar13 + uVar2 * 0x40,param_3[1],
                 &local_48);
    FUN_01108a40(*(undefined8 *)(*(long *)(lVar6 + 0x28) + 0x1c0),lVar13 + lVar12 * 0x40,param_3[1],
                 &local_68);
    iVar4 = (int)uVar2;
    if (local_68 <= local_48) {
      iVar4 = param_2;
    }
    iVar5 = iVar4;
    if (iVar1 != (int)param_1[1]) {
      lVar6 = *param_3;
      lVar13 = *param_1;
      local_48 = 0;
      local_68 = 0;
      FUN_01108a40(*(undefined8 *)(*(long *)(lVar6 + 0x28) + 0x1c0),lVar13 + (long)iVar1 * 0x40,
                   param_3[1],&local_48);
      FUN_01108a40(*(undefined8 *)(*(long *)(lVar6 + 0x28) + 0x1c0),lVar13 + (long)iVar4 * 0x40,
                   param_3[1],&local_68);
      iVar5 = iVar1;
      if (local_68 <= local_48) {
        iVar5 = iVar4;
      }
    }
    if (iVar5 == param_2) break;
    lVar6 = *param_1 + lVar12 * 0x40;
    lVar12 = *param_1 + (long)iVar5 * 0x40;
    FUN_0121c688(lVar6,lVar12);
    uVar7 = *(undefined4 *)(lVar6 + 0x10);
    uVar15 = *(undefined8 *)(lVar12 + 0x1c);
    uVar14 = *(undefined8 *)(lVar12 + 0x14);
    uVar17 = *(undefined8 *)(lVar6 + 0x1c);
    uVar16 = *(undefined8 *)(lVar6 + 0x14);
    *(undefined4 *)(lVar6 + 0x10) = *(undefined4 *)(lVar12 + 0x10);
    *(undefined4 *)(lVar12 + 0x10) = uVar7;
    uVar9 = *(undefined2 *)(lVar12 + 0x24);
    uVar10 = *(undefined2 *)(lVar6 + 0x24);
    *(undefined8 *)(lVar6 + 0x1c) = uVar15;
    *(undefined8 *)(lVar6 + 0x14) = uVar14;
    *(undefined8 *)(lVar12 + 0x1c) = uVar17;
    *(undefined8 *)(lVar12 + 0x14) = uVar16;
    *(undefined2 *)(lVar6 + 0x24) = uVar9;
    *(undefined2 *)(lVar12 + 0x24) = uVar10;
    FUN_0121c688(lVar6 + 0x28,lVar12 + 0x28);
    uVar9 = *(undefined2 *)(lVar6 + 0x38);
    uVar10 = *(undefined2 *)(lVar12 + 0x3a);
    uVar11 = *(undefined2 *)(lVar6 + 0x3a);
    *(undefined2 *)(lVar6 + 0x38) = *(undefined2 *)(lVar12 + 0x38);
    *(undefined2 *)(lVar12 + 0x38) = uVar9;
    uVar7 = *(undefined4 *)(lVar12 + 0x3c);
    uVar8 = *(undefined4 *)(lVar6 + 0x3c);
    *(undefined2 *)(lVar6 + 0x3a) = uVar10;
    *(undefined2 *)(lVar12 + 0x3a) = uVar11;
    *(undefined4 *)(lVar6 + 0x3c) = uVar7;
    *(undefined4 *)(lVar12 + 0x3c) = uVar8;
    param_2 = iVar5;
  }
  return;
}

