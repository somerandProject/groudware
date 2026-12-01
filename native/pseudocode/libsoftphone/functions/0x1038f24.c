// rea decompile_all
// name: FUN_01038f24
// address: 0x1038f24
// body: available
// range: 0x1038f24-0x10390f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01038f24(undefined8 param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  lVar3 = 0;
  do {
    pbVar1 = param_2 + lVar3;
    lVar3 = lVar3 + 1;
  } while (*pbVar1 != 0);
  if (((int)lVar3 - 1U & 0x3fffffff) < 7) {
    return 0;
  }
  bVar2 = *param_2;
  if (bVar2 == 0) {
    cVar5 = '\0';
    pcVar4 = "sqlite_";
  }
  else {
    if ((bVar2 & 0xdf) == 0x53) {
      bVar2 = param_2[1];
      if (bVar2 == 0) {
        cVar5 = '\0';
        pcVar4 = "qlite_";
        goto LAB_010390b4;
      }
      if ((bVar2 & 0xdf) == 0x51) {
        bVar2 = param_2[2];
        if (bVar2 == 0) {
          cVar5 = '\0';
          pcVar4 = "lite_";
          goto LAB_010390b4;
        }
        if ((bVar2 & 0xdf) == 0x4c) {
          bVar2 = param_2[3];
          if (bVar2 == 0) {
            cVar5 = '\0';
            pcVar4 = "ite_";
            goto LAB_010390b4;
          }
          if ((bVar2 & 0xdf) == 0x49) {
            bVar2 = param_2[4];
            if (bVar2 == 0) {
              cVar5 = '\0';
              pcVar4 = "te_";
              goto LAB_010390b4;
            }
            if ((bVar2 & 0xdf) == 0x54) {
              bVar2 = param_2[5];
              if (bVar2 == 0) {
                cVar5 = '\0';
                pcVar4 = "e_";
                goto LAB_010390b4;
              }
              if ((bVar2 & 0xdf) == 0x45) {
                bVar2 = param_2[6];
                if (bVar2 == 0) {
                  cVar5 = '\0';
                  pcVar4 = "_";
                  goto LAB_010390b4;
                }
                if (bVar2 == 0x5f) goto LAB_010390c4;
                pcVar6 = &DAT_002fed8a + bVar2;
                pcVar4 = "_";
              }
              else {
                pcVar6 = &DAT_002fed8a + bVar2;
                pcVar4 = "e_";
              }
            }
            else {
              pcVar6 = &DAT_002fed8a + bVar2;
              pcVar4 = "te_";
            }
          }
          else {
            pcVar6 = &DAT_002fed8a + bVar2;
            pcVar4 = "ite_";
          }
        }
        else {
          pcVar6 = &DAT_002fed8a + bVar2;
          pcVar4 = "lite_";
        }
      }
      else {
        pcVar6 = &DAT_002fed8a + bVar2;
        pcVar4 = "qlite_";
      }
    }
    else {
      pcVar6 = &DAT_002fed8a + bVar2;
      pcVar4 = "sqlite_";
    }
    cVar5 = *pcVar6;
  }
LAB_010390b4:
  if (cVar5 != (&DAT_002fed8a)[(byte)*pcVar4]) {
    return 0;
  }
LAB_010390c4:
  FUN_00fbc9d8(param_1,"table %s may not be altered");
  return 1;
}

