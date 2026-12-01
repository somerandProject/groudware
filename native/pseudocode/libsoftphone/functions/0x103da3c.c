// rea decompile_all
// name: FUN_0103da3c
// address: 0x103da3c
// body: available
// range: 0x103da3c-0x103db43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0103da3c(long param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  
  pbVar5 = *(byte **)(param_2 + 0x30);
  if (pbVar5 == (byte *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0xffffffff;
    pbVar8 = pbVar5;
    do {
      bVar2 = *pbVar8;
      uVar6 = uVar6 + 1;
      pbVar8 = pbVar8 + 1;
    } while (bVar2 != 0);
    uVar6 = uVar6 & 0x3fffffff;
  }
  plVar1 = (long *)(param_1 + (ulong)((uVar6 + (byte)(&DAT_002fed8a)[*pbVar5]) % 0x17) * 8);
  lVar7 = *plVar1;
  if (lVar7 != 0) {
    do {
      pbVar8 = *(byte **)(lVar7 + 0x30);
      if (pbVar8 != (byte *)0x0) {
        if (uVar6 != 0) {
          pbVar9 = pbVar5;
          pbVar11 = pbVar8;
          uVar10 = uVar6 + 1;
          do {
            if ((ulong)*pbVar11 == 0) {
              cVar4 = '\0';
              cVar3 = (&DAT_002fed8a)[*pbVar9];
LAB_0103db10:
              if (cVar4 != cVar3) goto LAB_0103dab0;
              break;
            }
            cVar4 = (&DAT_002fed8a)[*pbVar11];
            cVar3 = (&DAT_002fed8a)[*pbVar9];
            if (cVar4 != cVar3) goto LAB_0103db10;
            pbVar11 = pbVar11 + 1;
            pbVar9 = pbVar9 + 1;
            uVar10 = uVar10 - 1;
          } while (1 < uVar10);
        }
        if (pbVar8[uVar6] == 0) {
          if (lVar7 != 0) {
            *(long *)(param_2 + 0x10) = *(long *)(lVar7 + 0x10);
            *(long *)(lVar7 + 0x10) = param_2;
            return;
          }
          break;
        }
      }
LAB_0103dab0:
      lVar7 = *(long *)(lVar7 + 0x38);
    } while (lVar7 != 0);
  }
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(long *)(param_2 + 0x38) = *plVar1;
  *plVar1 = param_2;
  return;
}

