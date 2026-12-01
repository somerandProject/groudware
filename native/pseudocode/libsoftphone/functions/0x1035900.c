// rea decompile_all
// name: FUN_01035900
// address: 0x1035900
// body: available
// range: 0x1035900-0x1035a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01035900(byte *param_1,int param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_14;
  
  bVar2 = *param_1;
  if ((ulong)bVar2 - 0x3a < 0xfffffffffffffff5 || (ulong)bVar2 == 0x2f) {
    pbVar8 = param_1;
    if (bVar2 != 0) {
      do {
        pbVar8 = pbVar8 + 1;
      } while (*pbVar8 != 0);
    }
    if (param_2 < 7) {
      uVar3 = 7 - param_2;
      uVar1 = (int)pbVar8 - (int)param_1 & 0x3fffffff;
      uVar7 = 0;
      if ((int)uVar3 < 2) {
        uVar3 = 1;
      }
      do {
        if (uVar1 == (byte)(&DAT_0030159b)[uVar7]) {
          if (uVar1 == 0) {
LAB_01035a00:
            return (uint)(byte)(&DAT_003015a2)[uVar7 & 0xffffffff];
          }
          pbVar8 = (byte *)("onoffalseyestruefull" + (byte)(&DAT_00301594)[uVar7]);
          pbVar9 = param_1;
          uVar4 = uVar1 + 1;
          while ((ulong)*pbVar8 != 0) {
            cVar6 = (&DAT_002fed8a)[*pbVar8];
            cVar5 = (&DAT_002fed8a)[*pbVar9];
            if (cVar6 != cVar5) goto LAB_0103599c;
            pbVar8 = pbVar8 + 1;
            pbVar9 = pbVar9 + 1;
            uVar4 = uVar4 - 1;
            if (uVar4 < 2) goto LAB_01035a00;
          }
          cVar6 = '\0';
          cVar5 = (&DAT_002fed8a)[*pbVar9];
LAB_0103599c:
          if (cVar6 == cVar5) goto LAB_01035a00;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar3);
    }
  }
  else {
    local_14 = 0;
    FUN_00ff06d4(param_1,&local_14);
    param_3 = local_14;
  }
  return param_3;
}

