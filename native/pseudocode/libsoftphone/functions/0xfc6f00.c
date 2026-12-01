// rea decompile_all
// name: FUN_00fc6f00
// address: 0xfc6f00
// body: available
// range: 0xfc6f00-0xfc6fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00fc6f00(char *param_1,char *param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    lVar6 = 0;
    do {
      pcVar8 = param_1 + lVar6;
      lVar6 = lVar6 + 1;
    } while (*pcVar8 != '\0');
    uVar1 = (int)lVar6 - 1;
    while( true ) {
      pcVar8 = param_1 + ((ulong)uVar1 & 0x3fffffff) + 1;
      if (*pcVar8 == '\0') break;
      iVar5 = strcmp(pcVar8,param_2);
      uVar7 = 0;
      do {
        lVar6 = uVar7 + ((ulong)uVar1 & 0x3fffffff) + 2;
        uVar7 = uVar7 + 1;
      } while (param_1[lVar6] != '\0');
      param_1 = pcVar8 + (uVar7 & 0x3fffffff) + 1;
      if (iVar5 == 0) {
        cVar4 = FUN_01035900(param_1,1,param_3 != 0);
        bVar3 = cVar4 == '\0';
        goto LAB_00fc6f98;
      }
      lVar6 = 1;
      do {
        lVar2 = lVar6 + (uVar7 & 0x3fffffff);
        lVar6 = lVar6 + 1;
      } while (pcVar8[lVar2] != '\0');
      uVar1 = (int)lVar6 - 2;
    }
  }
  bVar3 = param_3 == 0;
LAB_00fc6f98:
  return !bVar3;
}

