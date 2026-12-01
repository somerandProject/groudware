// rea decompile_all
// name: FUN_01013264
// address: 0x1013264
// body: available
// range: 0x1013264-0x1013433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_01013264(long *param_1,byte *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  
  if ((*(char *)(*param_1 + 0xa1) == '\0') && (*(char *)((long)param_1 + 0x1e) == '\0')) {
    if (param_2 == (byte *)0x0) {
      return 0;
    }
    if ((*(uint *)(*param_1 + 0x2c) >> 0xb & 1) != 0) {
      return 0;
    }
    bVar1 = *param_2;
    if (bVar1 == 0) {
      cVar4 = '\0';
      pcVar3 = "sqlite_";
LAB_01013400:
      if (cVar4 != (&DAT_002fed8a)[(byte)*pcVar3]) goto LAB_01013280;
    }
    else {
      if ((bVar1 & 0xdf) != 0x53) {
        pcVar5 = &DAT_002fed8a + bVar1;
        pcVar3 = "sqlite_";
LAB_010133fc:
        cVar4 = *pcVar5;
        goto LAB_01013400;
      }
      bVar1 = param_2[1];
      if (bVar1 == 0) {
        cVar4 = '\0';
        pcVar3 = "qlite_";
        goto LAB_01013400;
      }
      if ((bVar1 & 0xdf) != 0x51) {
        pcVar5 = &DAT_002fed8a + bVar1;
        pcVar3 = "qlite_";
        goto LAB_010133fc;
      }
      bVar1 = param_2[2];
      if (bVar1 == 0) {
        cVar4 = '\0';
        pcVar3 = "lite_";
        goto LAB_01013400;
      }
      if ((bVar1 & 0xdf) != 0x4c) {
        pcVar5 = &DAT_002fed8a + bVar1;
        pcVar3 = "lite_";
        goto LAB_010133fc;
      }
      bVar1 = param_2[3];
      if (bVar1 == 0) {
        cVar4 = '\0';
        pcVar3 = "ite_";
        goto LAB_01013400;
      }
      if ((bVar1 & 0xdf) != 0x49) {
        pcVar5 = &DAT_002fed8a + bVar1;
        pcVar3 = "ite_";
        goto LAB_010133fc;
      }
      bVar1 = param_2[4];
      if (bVar1 == 0) {
        cVar4 = '\0';
        pcVar3 = "te_";
        goto LAB_01013400;
      }
      if ((bVar1 & 0xdf) != 0x54) {
        pcVar5 = &DAT_002fed8a + bVar1;
        pcVar3 = "te_";
        goto LAB_010133fc;
      }
      bVar1 = param_2[5];
      if (bVar1 == 0) {
        cVar4 = '\0';
        pcVar3 = "e_";
        goto LAB_01013400;
      }
      if ((bVar1 & 0xdf) != 0x45) {
        pcVar5 = &DAT_002fed8a + bVar1;
        pcVar3 = "e_";
        goto LAB_010133fc;
      }
      bVar1 = param_2[6];
      if (bVar1 == 0) {
        cVar4 = '\0';
        pcVar3 = "_";
        goto LAB_01013400;
      }
      if (bVar1 != 0x5f) {
        pcVar5 = &DAT_002fed8a + bVar1;
        pcVar3 = "_";
        goto LAB_010133fc;
      }
    }
    FUN_00fbc9d8(param_1,"object name reserved for internal use: %s");
    uVar2 = 1;
  }
  else {
LAB_01013280:
    uVar2 = 0;
  }
  return uVar2;
}

