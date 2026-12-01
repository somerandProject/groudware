// rea decompile_all
// name: FUN_00fd4ba0
// address: 0xfd4ba0
// body: available
// range: 0xfd4ba0-0xfd4cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd4ba0(undefined2 *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  short sVar8;
  char cVar9;
  short sVar10;
  long lVar11;
  undefined2 *puVar12;
  int iVar13;
  ulong uVar14;
  
  lVar2 = *(long *)(param_1 + 0x24);
  lVar3 = *(long *)(param_1 + 0x28);
  bVar5 = *(byte *)(param_1 + 3);
  uVar14 = (ulong)bVar5;
  if ((*(ushort *)(lVar2 + 0x26) >> 2 & 1) != 0) {
    memset((void *)(lVar3 + uVar14),0,(ulong)(*(int *)(lVar2 + 0x34) - (uint)bVar5));
  }
  lVar11 = lVar3 + uVar14;
  *(char *)(lVar3 + uVar14) = (char)param_2;
  *(undefined4 *)(lVar11 + 1) = 0;
  *(undefined1 *)(lVar11 + 7) = 0;
  *(char *)(lVar11 + 5) = (char)((uint)*(undefined4 *)(lVar2 + 0x34) >> 8);
  *(char *)(lVar11 + 6) = (char)*(undefined4 *)(lVar2 + 0x34);
  iVar13 = 0xc;
  if ((param_2 & 8) != 0) {
    iVar13 = 8;
  }
  uVar4 = *(uint *)(lVar2 + 0x34);
  uVar1 = (uint)bVar5 + iVar13;
  cVar9 = (char)(param_2 >> 3);
  *(char *)((long)param_1 + 5) = cVar9;
  sVar10 = (short)uVar1;
  *(char *)((long)param_1 + 7) = cVar9 * -4 + '\x04';
  lVar11 = *(long *)(param_1 + 0x24);
  param_1[8] = (short)uVar4 - sVar10;
  if ((param_2 & 0xfffffff7) == 2) {
    param_1[1] = 0;
    puVar12 = (undefined2 *)(lVar11 + 0x2a);
    uVar7 = *(undefined2 *)(lVar11 + 0x28);
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[5] = uVar7;
  }
  else {
    if ((param_2 & 0xfffffff7) != 5) {
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xd549,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      uVar4 = *(uint *)(lVar2 + 0x34);
      goto LAB_00fd4cc0;
    }
    uVar7 = *(undefined2 *)(lVar11 + 0x2c);
    *(char *)((long)param_1 + 3) = cVar9;
    puVar12 = (undefined2 *)(lVar11 + 0x2e);
    *(undefined1 *)(param_1 + 1) = 1;
    *(bool *)(param_1 + 2) = (param_2 >> 3 & 0xff) == 0;
    param_1[5] = uVar7;
  }
  uVar6 = *(undefined1 *)(lVar11 + 0x25);
  param_1[6] = *puVar12;
  *(undefined1 *)(param_1 + 4) = uVar6;
LAB_00fd4cc0:
  sVar8 = *(short *)(lVar2 + 0x30);
  param_1[7] = sVar10;
  param_1[9] = 0;
  *(ulong *)(param_1 + 0x2c) = lVar3 + (ulong)uVar4;
  *(ulong *)(param_1 + 0x30) = lVar3 + (ulong)uVar1;
  *param_1 = 1;
  param_1[10] = sVar8 + -1;
  return;
}

