// rea decompile_all
// name: FUN_00eecf10
// address: 0xeecf10
// body: available
// range: 0xeecf10-0xeed04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eecf10(long param_1,char *param_2,long param_3)

{
  bool bVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  short sVar6;
  long lVar7;
  short sVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  short asStack_82 [17];
  undefined1 auStack_60 [31];
  byte abStack_41 [17];
  
  FUN_00eecbb0(auStack_60,abStack_41 + 1,param_3,(long)*param_2);
  sVar8 = *(short *)(param_3 + 2);
  lVar9 = (long)sVar8;
  if (0 < lVar9) {
    sVar6 = *(short *)(param_3 + 4);
    iVar13 = 0;
    lVar10 = lVar9;
    do {
      cVar5 = param_2[lVar10];
      uVar11 = cVar5 * 0x400;
      if (cVar5 < '\x01') {
        if (cVar5 != 0) {
          uVar11 = uVar11 | 0x66;
        }
      }
      else {
        uVar11 = uVar11 - 0x66;
      }
      iVar13 = ((int)((int)(short)iVar13 * (uint)abStack_41[lVar10]) >> 8) +
               (int)((ulong)((long)(int)uVar11 * (long)sVar6) >> 0x10);
      asStack_82[lVar10] = (short)iVar13;
      bVar1 = 1 < lVar10;
      lVar10 = lVar10 + -1;
    } while (bVar1);
  }
  if (0 < sVar8) {
    cVar5 = *param_2;
    lVar3 = *(long *)(param_3 + 8);
    lVar4 = *(long *)(param_3 + 0x10);
    lVar10 = 0;
    do {
      lVar12 = lVar10 * 2;
      lVar7 = lVar10 + 1;
      pbVar2 = (byte *)(lVar3 + lVar9 * cVar5 + lVar10);
      lVar10 = lVar10 + 1;
      iVar13 = 0;
      iVar14 = (int)*(short *)(lVar4 + lVar9 * cVar5 * 2 + lVar12);
      if (iVar14 != 0) {
        iVar13 = ((int)asStack_82[lVar7] << 0xe) / iVar14;
      }
      uVar11 = iVar13 + (uint)*pbVar2 * 0x80;
      uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
      if (0x7ffe < (int)uVar11) {
        uVar11 = 0x7fff;
      }
      *(short *)(param_1 + lVar12) = (short)uVar11;
      sVar8 = *(short *)(param_3 + 2);
    } while (lVar10 < sVar8);
  }
  FUN_00eed050(param_1,*(undefined8 *)(param_3 + 0x40),(int)sVar8);
  return;
}

