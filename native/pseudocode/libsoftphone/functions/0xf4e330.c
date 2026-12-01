// rea decompile_all
// name: FUN_00f4e330
// address: 0xf4e330
// body: available
// range: 0xf4e330-0xf4e413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f4e330(long *param_1)

{
  int iVar1;
  size_t __n;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  byte *__s1;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar4 = (byte *)*param_1;
  pbVar5 = (byte *)param_1[1];
  if ((pbVar5 == pbVar4) || (__n = strlen(PTR_s_segments_0141b830), pbVar5 == pbVar4)) {
    return -1;
  }
  pbVar6 = pbVar4 + 0x18;
  lVar2 = -1;
  if ((*pbVar4 & 1) == 0) goto LAB_00f4e3ac;
  do {
    __s1 = *(byte **)(pbVar6 + -8);
    lVar3 = lVar2;
    pbVar4 = pbVar6;
    while( true ) {
      iVar1 = strncmp((char *)__s1,PTR_s_segments_0141b830,__n);
      lVar2 = lVar3;
      if ((iVar1 == 0) && (iVar1 = strcmp((char *)__s1,PTR_s_segments_gen_0141b838), iVar1 != 0)) {
        lVar2 = FUN_00f4e414(__s1);
        pbVar5 = (byte *)param_1[1];
        if (lVar2 <= lVar3) {
          lVar2 = lVar3;
        }
      }
      pbVar6 = pbVar4 + 0x18;
      if (pbVar4 == pbVar5) {
        return lVar2;
      }
      if ((*pbVar4 & 1) != 0) break;
LAB_00f4e3ac:
      __s1 = pbVar4 + 1;
      lVar3 = lVar2;
      pbVar4 = pbVar6;
    }
  } while( true );
}

