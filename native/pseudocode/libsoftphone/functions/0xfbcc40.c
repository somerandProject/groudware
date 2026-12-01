// rea decompile_all
// name: FUN_00fbcc40
// address: 0xfbcc40
// body: available
// range: 0xfbcc40-0xfbcd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fbcc40(long param_1,uint param_2,long param_3)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  long *plVar11;
  
  plVar11 = *(long **)(param_1 + 0x30);
  iVar7 = *(int *)(param_1 + 0x3c);
  iVar4 = (int)plVar11[0xc];
  if (iVar4 < (int)(iVar7 + param_2)) {
    lVar9 = 0x3f0;
    if (iVar4 != 0) {
      lVar9 = (long)iVar4 * 0x30;
    }
    uVar8 = FUN_00fc76fc(*plVar11,*(undefined8 *)(param_1 + 8),lVar9);
    if (uVar8 == 0) {
      return;
    }
    lVar9 = *plVar11;
    if (((lVar9 == 0) || (uVar8 < *(ulong *)(lVar9 + 0x170))) ||
       (*(ulong *)(lVar9 + 0x178) <= uVar8)) {
      uVar6 = (*DAT_0141bc18)(uVar8);
    }
    else {
      uVar6 = (uint)*(ushort *)(lVar9 + 0x150);
    }
    iVar7 = *(int *)(param_1 + 0x3c);
    *(ulong *)(param_1 + 8) = uVar8;
    *(int *)(plVar11 + 0xc) = (int)((ulong)(long)(int)uVar6 / 0x18);
  }
  if (0 < (int)param_2) {
    lVar9 = 0;
    pcVar10 = (char *)(param_3 + 3);
    do {
      bVar3 = pcVar10[-1];
      pcVar1 = (char *)(*(long *)(param_1 + 8) + (long)iVar7 * 0x18 + lVar9);
      cVar5 = pcVar10[-3];
      lVar9 = lVar9 + 0x18;
      *(uint *)(pcVar1 + 4) = (uint)(byte)pcVar10[-2];
      *(uint *)(pcVar1 + 8) = (uint)bVar3;
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 4;
      *pcVar1 = cVar5;
      pcVar1[1] = '\0';
      pcVar1[0x10] = '\0';
      pcVar1[0x11] = '\0';
      pcVar1[0x12] = '\0';
      pcVar1[0x13] = '\0';
      pcVar1[0x14] = '\0';
      pcVar1[0x15] = '\0';
      pcVar1[0x16] = '\0';
      pcVar1[0x17] = '\0';
      *(int *)(pcVar1 + 0xc) = (int)cVar2;
      pcVar1[3] = '\0';
    } while ((ulong)param_2 * 0x18 != lVar9);
    iVar7 = *(int *)(param_1 + 0x3c);
  }
  *(uint *)(param_1 + 0x3c) = iVar7 + param_2;
  return;
}

