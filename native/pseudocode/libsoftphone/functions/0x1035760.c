// rea decompile_all
// name: FUN_01035760
// address: 0x1035760
// body: available
// range: 0x1035760-0x1035897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103586c to 0xfbc9d8 FUN_00fbc9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01035760(long *param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  ulong uVar8;
  char cVar9;
  long lVar10;
  uint uVar11;
  
  bVar1 = *param_2;
  uVar4 = (ulong)bVar1;
  uVar11 = bVar1 - 0x30;
  if (2 < uVar11) {
    if (bVar1 == 0) {
      pcVar6 = "memory";
    }
    else {
      pbVar7 = &DAT_002c7c5b;
      uVar8 = uVar4;
      pbVar5 = param_2;
      do {
        pbVar5 = pbVar5 + 1;
        cVar9 = (&DAT_002fed8a)[uVar8];
        cVar2 = (&DAT_002fed8a)[*pbVar7];
        if (cVar9 != cVar2) goto LAB_010357c8;
        uVar8 = (ulong)*pbVar5;
        pbVar7 = pbVar7 + 1;
      } while (*pbVar5 != 0);
      cVar9 = '\0';
      cVar2 = (&DAT_002fed8a)[*pbVar7];
LAB_010357c8:
      if (cVar9 == cVar2) {
        uVar11 = 1;
        goto LAB_01035830;
      }
      pcVar6 = "memory";
      do {
        param_2 = param_2 + 1;
        if ((&DAT_002fed8a)[uVar4] != (&DAT_002fed8a)[(byte)*pcVar6]) break;
        uVar4 = (ulong)*param_2;
        pcVar6 = pcVar6 + 1;
      } while (*param_2 != 0);
    }
    uVar11 = (uint)((&DAT_002fed8a)[uVar4] == (&DAT_002fed8a)[(byte)*pcVar6]) << 1;
  }
LAB_01035830:
  lVar10 = *param_1;
  if (uVar11 != *(byte *)(lVar10 + 0x50)) {
    lVar3 = *(long *)(*(long *)(lVar10 + 0x20) + 0x28);
    if (lVar3 != 0) {
      if ((*(char *)(lVar10 + 0x4f) == '\0') || (*(char *)(lVar3 + 0x10) != '\0')) {
        FUN_00fbc9d8(param_1,"temporary storage cannot be changed from within a transaction");
        return;
      }
      FUN_00fda094(lVar3);
      *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x28) = 0;
      FUN_00fb6080(lVar10);
    }
    *(char *)(lVar10 + 0x50) = (char)uVar11;
  }
  return;
}

