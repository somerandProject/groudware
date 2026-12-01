// rea decompile_all
// name: FUN_00f8074c
// address: 0xf8074c
// body: available
// range: 0xf8074c-0xf80973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00f8074c(long param_1,ulong param_2)

{
  char *pcVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  char *pcVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  
  lVar13 = *(long *)(param_1 + 0x50);
  uVar16 = *(uint *)(param_1 + 0x9c);
  uVar15 = (ulong)(int)*(uint *)(param_1 + 0xa8);
  uVar4 = *(uint *)(param_1 + 0xa4);
  pcVar1 = (char *)(lVar13 + (ulong)uVar16);
  uVar6 = *(int *)(param_1 + 0x44) - 0x106;
  cVar8 = (pcVar1 + uVar15)[-1];
  cVar9 = pcVar1[uVar15];
  uVar3 = 0;
  if (uVar6 <= uVar16) {
    uVar3 = uVar16 - uVar6;
  }
  uVar16 = *(uint *)(param_1 + 0xac);
  if (*(uint *)(param_1 + 0xbc) <= *(uint *)(param_1 + 0xa8)) {
    uVar16 = *(uint *)(param_1 + 0xac) >> 2;
  }
  uVar6 = uVar4;
  if (*(uint *)(param_1 + 0xc0) <= uVar4) {
    uVar6 = *(uint *)(param_1 + 0xc0);
  }
  do {
    pcVar11 = (char *)(lVar13 + (param_2 & 0xffffffff));
    iVar14 = (int)uVar15;
    if ((((pcVar11[iVar14] == cVar9) && (pcVar11[(long)iVar14 + -1] == cVar8)) &&
        (*pcVar11 == *pcVar1)) && (pcVar11[1] == pcVar1[1])) {
      lVar2 = lVar13 + 5 + (param_2 & 0xffffffff);
      lVar7 = 0;
      do {
        lVar17 = lVar7;
        if (pcVar1[lVar17 + 3] != *(char *)(lVar2 + lVar17 + -2)) {
          pcVar11 = pcVar1 + lVar17 + 3;
          goto LAB_00f8090c;
        }
        if (pcVar1[lVar17 + 4] != *(char *)(lVar2 + lVar17 + -1)) {
          pcVar11 = pcVar1 + lVar17 + 4;
          goto LAB_00f8090c;
        }
        if (pcVar1[lVar17 + 5] != *(char *)(lVar2 + lVar17)) {
          pcVar11 = pcVar1 + lVar17 + 5;
          goto LAB_00f8090c;
        }
        if (pcVar1[lVar17 + 6] != *(char *)(lVar2 + lVar17 + 1)) {
          pcVar11 = pcVar1 + lVar17 + 6;
          goto LAB_00f8090c;
        }
        if (pcVar1[lVar17 + 7] != *(char *)(lVar2 + lVar17 + 2)) {
          pcVar11 = pcVar1 + lVar17 + 7;
          goto LAB_00f8090c;
        }
        if (pcVar1[lVar17 + 8] != *(char *)(lVar2 + lVar17 + 3)) {
          pcVar11 = pcVar1 + lVar17 + 8;
          goto LAB_00f8090c;
        }
        if (pcVar1[lVar17 + 9] != *(char *)(lVar2 + lVar17 + 4)) {
          pcVar11 = pcVar1 + lVar17 + 9;
          goto LAB_00f8090c;
        }
      } while ((lVar17 + 10U < 0x102) &&
              (lVar7 = lVar17 + 8, pcVar1[lVar17 + 10] == *(char *)(lVar2 + lVar17 + 5)));
      pcVar11 = pcVar1 + lVar17 + 10;
LAB_00f8090c:
      uVar12 = 0x102 - (long)(int)(pcVar1 + (0x102 - (long)pcVar11));
      uVar10 = (uint)uVar12;
      if (iVar14 < (int)uVar10) {
        *(int *)(param_1 + 0xa0) = (int)param_2;
        if ((int)uVar6 <= (int)uVar10) {
LAB_00f80954:
          if (uVar10 <= uVar4) {
            uVar4 = uVar10;
          }
          return uVar4;
        }
        cVar8 = pcVar1[0x10100000000 - ((long)(pcVar1 + (0x102 - (long)pcVar11)) << 0x20) >> 0x20];
        cVar9 = pcVar1[uVar12];
        uVar15 = uVar12 & 0xffffffff;
      }
    }
    uVar10 = (uint)uVar15;
    uVar5 = *(ushort *)(*(long *)(param_1 + 0x60) + (param_2 & *(uint *)(param_1 + 0x4c)) * 2);
    param_2 = (ulong)uVar5;
    if ((uVar5 <= uVar3) || (uVar16 = uVar16 - 1, uVar16 == 0)) goto LAB_00f80954;
  } while( true );
}

