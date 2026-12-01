// rea decompile_all
// name: FUN_01050310
// address: 0x1050310
// body: available
// range: 0x1050310-0x1050553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01050310(double param_1,char *param_2,int param_3,byte param_4)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  pcVar9 = param_2;
  if (param_1 < 0.0) {
    param_1 = -param_1;
    pcVar9 = param_2 + 1;
    *param_2 = '-';
  }
  dVar13 = (double)(long)param_1;
  dVar10 = pow(10.0,(double)param_3);
  dVar11 = (double)(float)dVar10;
  dVar12 = (param_1 - dVar13) * dVar11;
  dVar10 = dVar12 + -0.5;
  if (0.0 <= dVar12) {
    dVar10 = dVar12 + 0.5;
  }
  dVar12 = (double)(long)dVar10;
  dVar10 = dVar13 + 1.0;
  if (dVar12 != dVar11) {
    dVar10 = dVar13;
  }
  dVar13 = 0.0;
  if (dVar12 != dVar11) {
    dVar13 = dVar12;
  }
  if ((long)dVar10 == 0) {
    uVar5 = 1;
    *pcVar9 = '0';
  }
  else {
    uVar5 = 0;
    uVar7 = (long)dVar10;
    do {
      uVar8 = uVar5;
      uVar5 = uVar8 + 1;
      pcVar9[uVar8] = "0123456789ABCDEF"[uVar7 % 10];
      bVar1 = 9 < uVar7;
      uVar7 = uVar7 / 10;
    } while (bVar1);
    if ((int)uVar5 != 1) {
      lVar6 = 0;
      uVar8 = uVar8 & 0xffffffff;
      do {
        cVar2 = pcVar9[lVar6];
        pcVar9[lVar6] = pcVar9[uVar8];
        lVar6 = lVar6 + 1;
        pcVar9[uVar8] = cVar2;
        uVar8 = uVar8 - 1;
      } while (lVar6 < (long)uVar8);
    }
  }
  pcVar3 = pcVar9 + (int)uVar5;
  *pcVar3 = '\0';
  if (((0 < param_3 & param_4) != 0) || (0.0 < dVar13)) {
    *pcVar3 = '.';
    if (dVar13 == 0.0) {
      uVar4 = 1;
    }
    else {
      dVar10 = log10(dVar13);
      uVar4 = (uint)(dVar10 + 1.0);
    }
    pcVar3 = pcVar3 + 1;
    if ((int)uVar4 < param_3) {
      memset(pcVar3,0x30,(ulong)(~uVar4 + param_3) + 1);
      pcVar3 = pcVar9 + (long)(int)uVar5 + (ulong)(~uVar4 + param_3) + 2;
    }
    if ((long)dVar13 == 0) {
      uVar5 = 1;
      *pcVar3 = '0';
    }
    else {
      uVar5 = 0;
      uVar7 = (long)dVar13;
      do {
        uVar8 = uVar5;
        uVar5 = uVar8 + 1;
        pcVar3[uVar8] = "0123456789ABCDEF"[uVar7 % 10];
        bVar1 = 9 < uVar7;
        uVar7 = uVar7 / 10;
      } while (bVar1);
      if ((int)uVar5 != 1) {
        lVar6 = 0;
        uVar8 = uVar8 & 0xffffffff;
        do {
          cVar2 = pcVar3[lVar6];
          pcVar3[lVar6] = pcVar3[uVar8];
          lVar6 = lVar6 + 1;
          pcVar3[uVar8] = cVar2;
          uVar8 = uVar8 - 1;
        } while (lVar6 < (long)uVar8);
      }
    }
    pcVar3 = pcVar3 + (int)uVar5;
    *pcVar3 = '\0';
  }
  *pcVar3 = '\0';
  return;
}

