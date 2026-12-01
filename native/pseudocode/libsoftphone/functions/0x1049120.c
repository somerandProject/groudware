// rea decompile_all
// name: FUN_01049120
// address: 0x1049120
// body: available
// range: 0x1049120-0x10492c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01049120(long param_1,void *param_2,uint param_3,ulong param_4,long param_5,void *param_6)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  if (1 < (int)param_3) {
    uVar6 = param_3 >> 1;
    iVar7 = param_3 - uVar6;
    param_4 = param_4 & 0xffffffff;
    pvVar3 = (void *)((long)param_2 + (ulong)uVar6 * 4);
    FUN_01049120(param_1,param_2,uVar6);
    FUN_01049120(param_1,pvVar3,iVar7,param_4,param_5,param_6);
    memcpy(param_6,param_2,(ulong)uVar6 * 4);
    uVar9 = 0;
    iVar10 = 0;
    cVar5 = *(char *)(param_1 + 0x25);
    lVar11 = (-(param_4 >> 0x1f) & 0xfffffffe00000000 | param_4 << 1) * 4;
    lVar12 = ((long)(int)(param_4 << 1) | 1U) * 4;
    do {
      iVar4 = *(int *)((long)param_6 + (long)(int)uVar9 * 4);
      if (cVar5 == '\0') {
        iVar13 = *(int *)((long)pvVar3 + (long)iVar10 * 4);
        lVar1 = param_5 + (long)iVar4 * 0x30 + 8;
        lVar2 = param_5 + (long)iVar13 * 0x30 + 8;
        dVar16 = (double)*(float *)(lVar1 + lVar11);
        dVar14 = (double)*(float *)(lVar1 + lVar12);
        dVar17 = (double)*(float *)(lVar2 + lVar11);
        dVar15 = (double)*(float *)(lVar2 + lVar12);
        if (uVar9 != uVar6) goto LAB_01049260;
LAB_01049278:
        iVar4 = uVar9 + iVar10;
        iVar10 = iVar10 + 1;
        *(int *)((long)param_2 + (long)iVar4 * 4) = iVar13;
      }
      else {
        iVar13 = *(int *)((long)pvVar3 + (long)iVar10 * 4);
        lVar1 = param_5 + (long)iVar4 * 0x30 + 8;
        lVar2 = param_5 + (long)iVar13 * 0x30 + 8;
        dVar16 = (double)(long)*(int *)(lVar1 + lVar11);
        dVar14 = (double)(long)*(int *)(lVar1 + lVar12);
        dVar17 = (double)(long)*(int *)(lVar2 + lVar11);
        dVar15 = (double)(long)*(int *)(lVar2 + lVar12);
        if (uVar9 == uVar6) goto LAB_01049278;
LAB_01049260:
        if ((iVar10 != iVar7) && (dVar17 <= dVar16)) {
          bVar8 = false;
          if ((dVar16 == dVar17) && (bVar8 = false, !NAN(dVar14) && !NAN(dVar15))) {
            bVar8 = dVar14 < dVar15;
          }
          if (!bVar8) goto LAB_01049278;
        }
        iVar13 = uVar9 + iVar10;
        uVar9 = uVar9 + 1;
        *(int *)((long)param_2 + (long)iVar13 * 4) = iVar4;
      }
    } while (((int)uVar9 < (int)uVar6) || (iVar10 < iVar7));
  }
  return;
}

