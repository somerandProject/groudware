// rea decompile_all
// name: FUN_0103db44
// address: 0x103db44
// body: available
// range: 0x103db44-0x103dd4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0103db44(long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  long local_60;
  int local_58;
  int local_54;
  int iStack_50;
  int local_4c;
  int iStack_48;
  int local_44;
  double local_40;
  char local_38;
  char cStack_37;
  char local_36;
  char local_35;
  
  iVar4 = FUN_0103e9f4();
  if (iVar4 == 0) {
    if (local_36 == '\0') {
      iVar4 = 3;
      if (local_38 != '\0') {
        iVar4 = iStack_50 + 2;
      }
      else {
        local_54 = 1;
      }
      iVar2 = 2000;
      if (local_38 != '\0') {
        iVar2 = local_58;
      }
      iVar1 = local_54 + 0xc;
      if (2 < local_54) {
        iVar1 = local_54;
      }
      iVar2 = iVar2 - (uint)(local_54 < 3);
      iVar3 = (int)((ulong)((long)iVar2 * -0x51eb851f) >> 0x20);
      local_60 = (long)(((double)(((iVar3 >> 5) - (iVar3 >> 0x1f)) + iVar4 + iVar2 / 400 +
                                  (iVar1 * 0x4ab51 + 0x4ab51) / 10000 +
                                 (iVar2 * 0x8ead + 0xa445afc) / 100) + -1524.5) * 86400000.0);
      if ((cStack_37 != '\0') &&
         (local_60 = (long)(local_40 * 1000.0) + local_60 +
                     (long)local_4c * 3600000 + (long)iStack_48 * 60000, local_35 != '\0')) {
        local_60 = local_60 + (long)local_44 * -60000;
      }
    }
    pdVar5 = (double *)*param_1;
    if (((ulong)pdVar5[1] & 0x2460) == 0) {
      *(undefined2 *)(pdVar5 + 1) = 1;
    }
    else {
      FUN_00fdb73c(pdVar5);
    }
    *pdVar5 = (double)local_60 / 86400000.0;
    *(undefined2 *)(pdVar5 + 1) = 8;
  }
  return;
}

